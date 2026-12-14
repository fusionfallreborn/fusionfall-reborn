
/* F1500   WASM index 1500  Address 0x8019fc0e */

void unnamed_function_1500(undefined4 *param1,undefined4 *param2,undefined8 *param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar4 = *param2;
  iVar5 = param2[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  uVar6 = *param3;
  *(undefined8 *)(param1 + 1) = 0;
  *param3 = 0;
  *param1 = 0x197fec;
  iRam001e4880 = iRam001e4880 + 1;
  param1[3] = iRam001e4880;
  memory_fill(0,0x4c,0,param1 + 5);
  *(undefined1 (*) [16])(param1 + 0x20) = ZEXT816(0x3ff0000000000000) << 0x40;
  auVar1._8_8_ = 0x3ff0000000000000;
  auVar1._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x1c) = auVar1;
  auVar2._8_8_ = 0x3ff0000000000000;
  auVar2._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x18) = auVar2;
  *(undefined8 *)(param1 + 0x24) = 0;
  memory_copy(0,0,0x80,0x1778b8,param1 + 0x26);
  memory_copy(0,0,0x80,0x1778b8,param1 + 0x46);
  param1[0x66] = 0x101;
  memory_fill(0,0x50,0,param1 + 0x68);
  param1[0x80] = 1;
  *(undefined8 *)(param1 + 0x7e) = 0;
  param1[0x7c] = 0x1000001;
  *(undefined1 (*) [16])(param1 + 0x81) = ZEXT816(0);
  param1[0x85] = 0x3f800000;
  *(undefined1 (*) [16])(param1 + 0x86) = ZEXT816(0);
  param1[0x8a] = 0x3f800000;
  *(undefined1 (*) [16])(param1 + 0x8b) = ZEXT816(0);
  param1[0x97] = 0x1743cc;
  param1[0x96] = 0x173;
  param1[0x93] = 0x1743cc;
  param1[0x92] = 0x173;
  param1[0x8f] = 0x3f800000;
  memory_copy(0,0,0x80,0x1778b8,param1 + 0x98);
  memory_copy(0,0,0x48,0x177938,param1 + 0xb8);
  param1[0xcf] = 0;
  *(undefined1 (*) [16])(param1 + 0xca) = ZEXT816(0);
  *(undefined1 *)(param1 + 0xce) = 0;
  *(undefined8 *)(param1 + 0xd2) = 0;
  *(undefined8 *)(param1 + 0xd0) = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0xd4) = ZEXT816(0);
  param1[0xdf] = 0x1743cc;
  param1[0xde] = 0x174;
  *(undefined8 *)(param1 + 0xda) = 0;
  *(undefined8 *)(param1 + 0xd8) = 0x3ff0000000000000;
  *(undefined8 *)(param1 + 0xe5) = 0;
  param1[0xe1] = iVar5;
  param1[0xe0] = uVar4;
  *param1 = 0x17579c;
  *(undefined8 *)((int)param1 + 0x399) = 0;
  *(undefined1 *)(param1 + 4) = 3;
  puVar3 = (undefined8 *)export::_Znwm(8);
  param1[0xe2] = puVar3;
  *puVar3 = uVar6;
  *(undefined8 *)(param1 + 0xe3) = 0x100000001;
  return;
}



/* F1501   WASM index 1501  Address 0x8019feb5 */

double unnamed_function_1501(char *param1)

{
  char cVar1;
  undefined4 param1_00;
  double dVar2;
  undefined4 auStack_c [2];
  char cStack_1;
  
  dVar2 = 0.0;
  cVar1 = *param1;
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      dVar2 = 1.0;
      if (*(double *)(param1 + 8) == 0.0) {
        dVar2 = 0.0;
      }
    }
    else if (cVar1 == '\x02') {
      dVar2 = *(double *)(param1 + 8);
    }
    else if (cVar1 == '\x03') {
      param1_00 = 0x1c0b90;
      if (*param1 == '\x03') {
        param1_00 = *(undefined4 *)(param1 + 0x10);
      }
      dVar2 = unnamed_function_1505(param1_00);
    }
    else if (cVar1 == '\x04') {
      unnamed_function_1502(auStack_c,param1);
      dVar2 = unnamed_function_1505(auStack_c);
      if (cStack_1 < '\0') {
        unnamed_function_14769(auStack_c[0]);
      }
    }
    else {
      dVar2 = NAN;
    }
  }
  return dVar2;
}



/* F1502   WASM index 1502  Address 0x8019ff6f */

void unnamed_function_1502(undefined8 *param1,char *param2)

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
    unnamed_function_1195(param1,*(double *)(param2 + 8));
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
          unnamed_function_1502((undefined8 *)&pppuStack_c,(char *)uVar5);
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



/* F1503   WASM index 1503  Address 0x801a0256 */

void unnamed_function_1503(int *param1,undefined4 *param2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  uVar8 = (uint)*(char *)((int)param2 + 0xb);
  uVar4 = param2[1];
  if (-1 < (int)uVar8) {
    uVar4 = uVar8;
  }
  uVar1 = uVar4;
  uVar6 = uVar4;
  if (uVar4 != 0) {
    puVar7 = (undefined4 *)*param2;
    if (-1 < (int)uVar8) {
      puVar7 = param2;
    }
    uVar2 = 0;
    do {
      if (4 < *(byte *)((int)puVar7 + uVar2) - 9 && *(byte *)((int)puVar7 + uVar2) != 0x20) {
        if (uVar4 <= uVar2) goto code_r0x801a030d;
        puVar7 = (undefined4 *)*param2;
        if (-1 < (int)uVar8) {
          puVar7 = param2;
        }
        goto code_r0x801a02e3;
      }
      uVar2 = uVar2 + 1;
    } while (uVar4 != uVar2);
  }
  goto code_r0x801a0315;
  while (uVar6 = uVar6 - 1, uVar1 = uVar2, uVar2 < uVar6) {
code_r0x801a02e3:
    uVar5 = (uint)*(byte *)((int)puVar7 + (uVar6 - 1));
    uVar1 = uVar6;
    if (4 < uVar5 - 9 && uVar5 != 0x20) break;
  }
code_r0x801a030d:
  uVar6 = uVar2;
  if (uVar4 < uVar2) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
code_r0x801a0315:
  uVar2 = uVar4 - uVar6;
  if (uVar1 - uVar6 <= uVar4 - uVar6) {
    uVar2 = uVar1 - uVar6;
  }
  if (0x7fffffee < uVar2) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  puVar7 = (undefined4 *)*param2;
  if (uVar2 < 0xb) {
    *(char *)((int)param1 + 0xb) = (char)uVar2;
  }
  else {
    iVar3 = export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
    param1[2] = (uVar2 & 0x7ffffff0) + 0x80000010;
    param1[1] = uVar2;
    *param1 = iVar3;
    param1 = (int *)iVar3;
  }
  if (uVar2 != 0) {
    if (-1 < (int)uVar8) {
      puVar7 = param2;
    }
    memory_copy(0,0,uVar2,(int)puVar7 + uVar6,param1);
  }
  *(undefined1 *)((int)param1 + uVar2) = 0;
  return;
}



/* F1504   WASM index 1504  Address 0x801a03b4 */

undefined4 unnamed_function_1504(char *param1,double *param2)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  double dVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  int *piVar12;
  uint uVar13;
  char acStack_78 [8];
  undefined8 uStack_70;
  int *piStack_68;
  int *piStack_64;
  undefined1 auStack_60 [12];
  int *piStack_54;
  char acStack_50 [8];
  undefined8 uStack_48;
  int *piStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [12];
  int *piStack_2c;
  char acStack_28 [8];
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  uVar4 = 0;
  iVar5 = unnamed_function_7010(param1);
  if (iVar5 == 0) {
    return 0;
  }
  if (*param1 != '\x03') {
    if (*param1 != '\x04') {
      return 0;
    }
    uVar6 = unnamed_function_7011(param1);
    if (uVar6 < 3) {
      return 0;
    }
    pcVar7 = (char *)unnamed_function_7012(param1,0);
    cVar1 = *pcVar7;
    if (cVar1 == '\0') {
      return 0;
    }
    if (((cVar1 != '\x01') && (cVar1 != '\x02')) && (cVar1 == '\x03')) {
      iVar5 = 0x1c0b90;
      if (*pcVar7 == '\x03') {
        iVar5 = *(int *)(pcVar7 + 0x10);
      }
      iVar9 = *(int *)(iVar5 + 4);
      if (-1 < *(char *)(iVar5 + 0xb)) {
        iVar9 = (int)*(char *)(iVar5 + 0xb);
      }
      if (iVar9 == 0) {
        return 0;
      }
    }
    dVar8 = unnamed_function_1501(pcVar7);
    if (0xffdfffffffffffff < (ulonglong)((longlong)dVar8 << 1)) {
      return 0;
    }
    *param2 = dVar8;
    pcVar7 = (char *)unnamed_function_7012(param1,1);
    cVar1 = *pcVar7;
    if (cVar1 == '\0') {
      return 0;
    }
    if (((cVar1 != '\x01') && (cVar1 != '\x02')) && (cVar1 == '\x03')) {
      iVar5 = 0x1c0b90;
      if (*pcVar7 == '\x03') {
        iVar5 = *(int *)(pcVar7 + 0x10);
      }
      iVar9 = *(int *)(iVar5 + 4);
      if (-1 < *(char *)(iVar5 + 0xb)) {
        iVar9 = (int)*(char *)(iVar5 + 0xb);
      }
      if (iVar9 == 0) {
        return 0;
      }
    }
    dVar8 = unnamed_function_1501(pcVar7);
    if (0xffdfffffffffffff < (ulonglong)((longlong)dVar8 << 1)) {
      return 0;
    }
    param2[1] = dVar8;
    pcVar7 = (char *)unnamed_function_7012(param1,2);
    cVar1 = *pcVar7;
    if (cVar1 == '\0') {
      return 0;
    }
    if (((cVar1 != '\x01') && (cVar1 != '\x02')) && (cVar1 == '\x03')) {
      iVar5 = 0x1c0b90;
      if (*pcVar7 == '\x03') {
        iVar5 = *(int *)(pcVar7 + 0x10);
      }
      iVar9 = *(int *)(iVar5 + 4);
      if (-1 < *(char *)(iVar5 + 0xb)) {
        iVar9 = (int)*(char *)(iVar5 + 0xb);
      }
      if (iVar9 == 0) {
        return 0;
      }
    }
    dVar8 = unnamed_function_1501(pcVar7);
    if (0xffdfffffffffffff < (ulonglong)((longlong)dVar8 << 1)) {
      return 0;
    }
    param2[2] = dVar8;
    return 1;
  }
  pbVar10 = (byte *)0x1c0b90;
  if (*param1 == '\x03') {
    pbVar10 = *(byte **)(param1 + 0x10);
  }
  uVar13 = (uint)(char)pbVar10[0xb];
  uVar6 = *(uint *)(pbVar10 + 4);
  if (-1 < (int)uVar13) {
    uVar6 = uVar13;
  }
  if (uVar6 < 3) {
    return 0;
  }
  pbVar11 = *(byte **)pbVar10;
  if (-1 < (int)uVar13) {
    pbVar11 = pbVar10;
  }
  bVar2 = *pbVar11;
  uStack_20 = 0;
  acStack_28[0] = '\x03';
  piStack_14 = (int *)export::_Znwm(0x18);
  piStack_14[4] = 0;
  piStack_14[5] = 0x1000000;
  piStack_14[3] = (uint)bVar2;
  *piStack_14 = 0x174328;
  piStack_14[1] = 0;
  piStack_14[2] = 0;
  _auStack_10 = ZEXT816(0);
  piStack_18 = piStack_14 + 3;
  piVar12 = (int *)0x1c0b90;
  if (acStack_28[0] == '\x03') {
    piVar12 = piStack_18;
  }
  iVar5 = piVar12[1];
  if (-1 < *(char *)((int)piVar12 + 0xb)) {
    iVar5 = (int)*(char *)((int)piVar12 + 0xb);
  }
  if ((iVar5 == 0) ||
     (dVar8 = unnamed_function_1501(acStack_28),
     0xffdfffffffffffff < (ulonglong)((longlong)dVar8 << 1))) goto code_r0x801a09a5;
  *param2 = dVar8;
  acStack_50[0] = '\x03';
  pbVar11 = *(byte **)pbVar10;
  if (-1 < (char)pbVar10[0xb]) {
    pbVar11 = pbVar10;
  }
  bVar2 = pbVar11[1];
  uStack_48 = 0;
  piStack_3c = (int *)export::_Znwm(0x18);
  piStack_3c[4] = 0;
  piStack_3c[5] = 0x1000000;
  piStack_3c[3] = (uint)bVar2;
  *piStack_3c = 0x174328;
  piStack_3c[1] = 0;
  piStack_3c[2] = 0;
  _auStack_38 = ZEXT816(0);
  piStack_40 = piStack_3c + 3;
  piVar12 = (int *)0x1c0b90;
  if (acStack_50[0] == '\x03') {
    piVar12 = piStack_40;
  }
  iVar5 = piVar12[1];
  if (-1 < *(char *)((int)piVar12 + 0xb)) {
    iVar5 = (int)*(char *)((int)piVar12 + 0xb);
  }
  if ((iVar5 != 0) &&
     (dVar8 = unnamed_function_1501(acStack_50),
     (ulonglong)((longlong)dVar8 << 1) < 0xffe0000000000000)) {
    param2[1] = dVar8;
    acStack_78[0] = '\x03';
    pbVar11 = *(byte **)pbVar10;
    if (-1 < (char)pbVar10[0xb]) {
      pbVar11 = pbVar10;
    }
    bVar2 = pbVar11[2];
    uStack_70 = 0;
    piStack_64 = (int *)export::_Znwm(0x18);
    piStack_64[4] = 0;
    piStack_64[5] = 0x1000000;
    piStack_64[3] = (uint)bVar2;
    *piStack_64 = 0x174328;
    piStack_64[1] = 0;
    piStack_64[2] = 0;
    _auStack_60 = ZEXT816(0);
    piStack_68 = piStack_64 + 3;
    uVar4 = 0;
    if (acStack_78[0] != '\0') {
      uVar4 = 0;
      if (((acStack_78[0] != '\x01') && (acStack_78[0] != '\x02')) && (acStack_78[0] == '\x03')) {
        iVar5 = piStack_64[4];
        if (-1 < *(char *)((int)piStack_64 + 0x17)) {
          iVar5 = (int)*(char *)((int)piStack_64 + 0x17);
        }
        if (iVar5 == 0) goto code_r0x801a07a5;
      }
      dVar8 = unnamed_function_1501(acStack_78);
      if ((ulonglong)((longlong)dVar8 << 1) < 0xffe0000000000000) {
        param2[2] = dVar8;
        uVar4 = 1;
      }
    }
code_r0x801a07a5:
    piVar12 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar5 = piStack_54[1], piStack_54[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar5 = piVar12[2];
      if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    uVar3 = auStack_60._4_4_;
    if (((int *)auStack_60._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(auStack_60._4_4_);
      iVar5 = *(int *)(uVar3 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar12 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar5 = piVar12[2];
      if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
  }
  piVar12 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar5 = piVar12[2];
    if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  uVar3 = auStack_38._4_4_;
  if (((int *)auStack_38._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar12 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar5 = piVar12[2];
    if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
code_r0x801a09a5:
  piVar12 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piVar12[2];
    if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  uVar3 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar12 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piVar12[2];
    if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  return uVar4;
}



/* F1505   WASM index 1505  Address 0x801a0aad */

double unnamed_function_1505(undefined4 param1)

{
  bool bVar1;
  longlong ****pppplVar2;
  double dVar3;
  longlong ****pppplVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  double dVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  char *pcStack_10;
  longlong ***ppplStack_c;
  uint uStack_8;
  char cStack_1;
  
  dVar9 = 0.0;
  unnamed_function_1503(&ppplStack_c,param1);
  uVar10 = (uint)cStack_1;
  bVar1 = -1 < (int)uVar10;
  if (bVar1) {
    uStack_8 = uVar10;
  }
  if (uStack_8 == 0) goto code_r0x801a0d22;
  pppplVar2 = (longlong ****)ppplStack_c;
  if ((((uStack_8 == 1) || (uStack_8 == 2)) || (uStack_8 == 3)) ||
     (((uStack_8 == 4 || (uStack_8 == 5)) || ((uStack_8 == 6 || (uStack_8 == 7)))))) {
code_r0x801a0b97:
    if (2 < uStack_8) goto code_r0x801a0ba6;
    if (-1 < (int)uVar10) {
      pppplVar2 = &ppplStack_c;
    }
    if (uStack_8 != 0) goto code_r0x801a0c89;
  }
  else {
    if (uStack_8 == 8) {
      pppplVar4 = (longlong ****)ppplStack_c;
      if (bVar1) {
        pppplVar4 = &ppplStack_c;
      }
      if (*(longlong *)pppplVar4 == 0x7974696e69666e49) {
        dVar9 = INFINITY;
        goto code_r0x801a0d22;
      }
    }
    else {
      if (uStack_8 != 9) goto code_r0x801a0b97;
      pppplVar4 = (longlong ****)ppplStack_c;
      if (bVar1) {
        pppplVar4 = &ppplStack_c;
      }
      if (*(longlong *)pppplVar4 == 0x74696e69666e492b && *(char *)(pppplVar4 + 2) == 'y') {
        dVar9 = INFINITY;
        goto code_r0x801a0d22;
      }
      if (*(longlong *)pppplVar4 == 0x74696e69666e492d && *(char *)(pppplVar4 + 2) == 'y') {
        dVar9 = -INFINITY;
        goto code_r0x801a0d22;
      }
    }
code_r0x801a0ba6:
    if (-1 < (int)uVar10) {
      pppplVar2 = &ppplStack_c;
    }
    if (*(char *)pppplVar2 == '0') {
      pppplVar4 = (longlong ****)ppplStack_c;
      if (-1 < (int)uVar10) {
        pppplVar4 = &ppplStack_c;
      }
      uVar12 = *(byte *)((int)pppplVar4 + 1) - 0x42;
      if (((uVar12 & 0xff) < 0x37) && ((0x40200100402001U >> ((ulonglong)uVar12 & 0x3f) & 1) != 0))
      {
        pcVar5 = (char *)((int)pppplVar2 + 2);
        iVar6 = uStack_8 - 2;
        uVar12 = (uint)*(byte *)((uVar12 & 0xff) + 0x177a28);
        do {
          iVar11 = (int)*pcVar5;
          if ((iVar11 - 0x30U & 0xff) < 10) {
            iVar7 = -0x30;
          }
          else if ((iVar11 - 0x61U & 0xff) < 0x1a) {
            iVar7 = -0x57;
          }
          else {
            if (0x19 < (iVar11 - 0x41U & 0xff)) goto code_r0x801a0d16;
            iVar7 = -0x37;
          }
          if (uVar12 <= (uint)(iVar7 + iVar11)) goto code_r0x801a0d16;
          pcVar5 = pcVar5 + 1;
          dVar9 = dVar9 * (double)uVar12 + (double)(uint)(iVar7 + iVar11);
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        goto code_r0x801a0d22;
      }
    }
code_r0x801a0c89:
    uVar12 = 0;
    do {
      uVar8 = (uint)*(byte *)(uVar12 + (int)pppplVar2);
      if (((9 < (uVar8 - 0x30 & 0xff)) &&
          ((1 << (uVar8 - 0x2b & 0x1f) & 0x400000dU) == 0 || 0x1a < uVar8 - 0x2b)) &&
         (uVar8 != 0x65)) goto code_r0x801a0d16;
      uVar12 = uVar12 + 1;
    } while (uStack_8 != uVar12);
  }
  pcStack_10 = (char *)0x0;
  dVar3 = unnamed_function_14765(pppplVar2,&pcStack_10);
  if (pcStack_10 == (char *)0x0) {
    dVar9 = NAN;
  }
  else {
    dVar9 = NAN;
    if (*pcStack_10 == '\0') {
      dVar9 = dVar3;
    }
  }
code_r0x801a0d22:
  if ((int)uVar10 < 0) {
    unnamed_function_14769(ppplStack_c);
  }
  return dVar9;
code_r0x801a0d16:
  dVar9 = NAN;
  goto code_r0x801a0d22;
}



/* F1506   WASM index 1506  Address 0x801a0d43 */

void unnamed_function_1506(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1dfb5c;
  unnamed_function_1507(&uStack_4,uRam001dfb60);
  return;
}



/* F1507   WASM index 1507  Address 0x801a0d77 */

void unnamed_function_1507(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_1507(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    piVar2 = (int *)param2[8];
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F1508   WASM index 1508  Address 0x801a0e0b */

void unnamed_function_1508(double param1,double *param2)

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
  
  dVar10 = dRam001dfbf8;
  dVar6 = dRam001dfbf0;
  dVar7 = dRam001dfbe0;
  dVar5 = dRam001dfbd8;
  dVar3 = SQRT(dRam001dfbe8 * dRam001dfbe8 +
               dRam001dfbd8 * dRam001dfbd8 + dRam001dfbe0 * dRam001dfbe0);
  if ((1e-06 <= dVar3) &&
     (dVar4 = SQRT(dRam001dfc00 * dRam001dfc00 +
                   dRam001dfbf0 * dRam001dfbf0 + dRam001dfbf8 * dRam001dfbf8), 1e-06 <= dVar4)) {
    dVar7 = 1.0 / dVar3;
    dVar5 = dRam001dfbe8 * dVar7;
    dVar8 = 1.0 / dVar4;
    dVar9 = dVar8 * dRam001dfc00;
    dVar10 = dRam001dfbd8 * dVar7;
    dVar11 = dVar8 * dRam001dfbf0;
    dVar8 = dVar8 * dRam001dfbf8;
    dVar7 = dRam001dfbe0 * dVar7;
    dVar6 = dVar5 * dVar9 + dVar10 * dVar11 + dVar8 * dVar7;
    if (1.0 <= dVar6) {
      dVar6 = 1.0;
    }
    if (dVar6 <= -1.0) {
      dVar6 = -1.0;
    }
    dVar6 = unnamed_function_14690(dVar6);
    if (dVar6 < 0.0001 || 3.141492653589793 < dVar6) {
      dVar5 = (dVar9 - dVar5) * param1 + dVar5;
      param2[2] = dVar5;
      dVar7 = (dVar8 - dVar7) * param1 + dVar7;
      param2[1] = dVar7;
      dVar10 = (dVar11 - dVar10) * param1 + dVar10;
    }
    else {
      dVar1 = unnamed_function_14710(param1 * dVar6);
      dVar2 = unnamed_function_14710(dVar6);
      dVar1 = dVar1 / dVar2;
      dVar6 = unnamed_function_14710((1.0 - param1) * dVar6);
      dVar6 = dVar6 / dVar2;
      dVar7 = dVar8 * dVar1 + dVar7 * dVar6;
      param2[1] = dVar7;
      dVar5 = dVar9 * dVar1 + dVar5 * dVar6;
      param2[2] = dVar5;
      dVar10 = dVar11 * dVar1 + dVar10 * dVar6;
    }
    *param2 = dVar10;
    dVar6 = SQRT(dVar5 * dVar5 + dVar10 * dVar10 + dVar7 * dVar7);
    if (1e-06 < dVar6) {
      dVar6 = ((dVar4 - dVar3) * param1 + dVar3) / dVar6;
      param2[2] = dVar5 * dVar6;
      param2[1] = dVar7 * dVar6;
      *param2 = dVar10 * dVar6;
    }
    return;
  }
  param2[2] = (dRam001dfc00 - dRam001dfbe8) * param1 + dRam001dfbe8;
  param2[1] = (dVar10 - dVar7) * param1 + dVar7;
  *param2 = (dVar6 - dVar5) * param1 + dVar5;
  return;
}



/* F1509   WASM index 1509  Address 0x801a1044 */

void unnamed_function_1509
               (undefined8 *param1,undefined4 *param2,undefined4 *param3,undefined4 *param4,
               undefined4 param5,int param6)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  float *pfVar3;
  short sVar4;
  short *psVar5;
  undefined1 (*pauVar6) [16];
  undefined1 auVar7 [16];
  undefined4 *puVar8;
  undefined1 (*pauVar9) [16];
  short *psVar10;
  undefined1 (*param1_00) [16];
  undefined4 *puVar11;
  undefined8 *puVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int *piVar24;
  int *param1_01;
  double dVar25;
  int iVar26;
  int *piVar27;
  uint param2_00;
  uint uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 uVar46;
  undefined4 uVar42;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 auVar43 [16];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  short *psStack_74;
  int iStack_70;
  int iStack_6c;
  undefined8 uStack_68;
  undefined1 (*pauStack_60) [16];
  int iStack_5c;
  uint uStack_58;
  undefined8 uStack_54;
  undefined4 *puStack_4c;
  int iStack_48;
  uint uStack_44;
  undefined8 uStack_40;
  int iStack_38;
  int iStack_34;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined2 uStack_2a;
  undefined1 uStack_28;
  undefined2 uStack_27;
  char cStack_25;
  int iStack_20;
  int iStack_1c;
  uint uStack_18;
  undefined2 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  int iVar39;
  int iVar40;
  int iVar41;
  
  puVar8 = (undefined4 *)0x0;
  psVar10 = (short *)0x0;
  iVar23 = 0;
  iVar15 = 0;
  *(undefined4 *)(param1 + 3) = 0;
  *(undefined1 (*) [16])(param1 + 1) = ZEXT816(0);
  *param1 = 0;
  *(undefined1 (*) [16])((int)param1 + 0x34) = ZEXT816(0);
  *(undefined1 (*) [16])((int)param1 + 0x44) = ZEXT816(0);
  *(undefined8 *)((int)param1 + 0x51) = 0;
  param1[4] = 0;
  *(undefined4 *)((int)param1 + 100) = 0;
  *(undefined8 *)((int)param1 + 0x5c) = 0;
  *(undefined1 *)(param1 + 6) = 0;
  param1[5] = 0x3ff0000000000000;
  uVar13 = *param2;
  dVar25 = *(double *)(param6 + 0x30);
  iVar26 = param2[1];
  if (iVar26 == 0) {
    *(undefined4 *)((int)param1 + 4) = 0;
    *(undefined4 *)param1 = uVar13;
  }
  else {
    *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
    *(undefined4 *)param1 = uVar13;
    piVar27 = *(int **)((int)param1 + 4);
    *(int *)((int)param1 + 4) = iVar26;
    if ((piVar27 != (int *)0x0) && (iVar26 = piVar27[1], piVar27[1] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
      iVar26 = piVar27[2];
      if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
      }
    }
  }
  uVar13 = *param3;
  iVar26 = param3[1];
  if (iVar26 != 0) {
    *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
  }
  *(undefined4 *)(param1 + 1) = uVar13;
  piVar27 = *(int **)((int)param1 + 0xc);
  *(int *)((int)param1 + 0xc) = iVar26;
  if ((piVar27 != (int *)0x0) && (iVar26 = piVar27[1], piVar27[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
    iVar26 = piVar27[2];
    if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
    }
  }
  uVar13 = *param4;
  iVar26 = param4[1];
  if (iVar26 != 0) {
    *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
  }
  uVar14 = (uint)dVar25;
  *(undefined4 *)(param1 + 2) = uVar13;
  piVar27 = *(int **)((int)param1 + 0x14);
  *(int *)((int)param1 + 0x14) = iVar26;
  if ((piVar27 != (int *)0x0) && (iVar26 = piVar27[1], piVar27[1] = iVar26 + -1, iVar26 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
    iVar26 = piVar27[2];
    if ((iVar26 == 0) || (piVar27[2] = iVar26 + -1, iVar26 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
    }
  }
  *(uint *)(param1 + 3) = uVar14;
  *(undefined1 *)(param1 + 6) = 0;
  param1[4] = *(undefined8 *)(param6 + 0x38);
  param1[5] = *(undefined8 *)(param6 + 0x28);
  uStack_30 = 0;
  uStack_2e = 0;
  uStack_2d = 0;
  param2_00 = uVar14 * 6;
  unnamed_function_510((int *)((int)param1 + 0x34),param2_00,&uStack_30);
  if (0 < (int)uVar14) {
    iVar26 = *(int *)((int)param1 + 0x34);
    uVar16 = 0;
    if (3 < uVar14) {
      auVar31._8_8_ = 0x300000002;
      auVar31._0_8_ = 0x100000000;
      uVar16 = uVar14 & 0x7ffffffc;
      uVar17 = uVar16;
      do {
        auVar43._8_8_ = 0x1800000018;
        auVar43._0_8_ = 0x1800000018;
        auVar29 = i32x4_mul(auVar43,auVar31);
        *(undefined4 *)(iVar26 + auVar29._0_4_ + 4) = 0x3f800000;
        *(undefined4 *)(iVar26 + auVar29._4_4_ + 4) = 0x3f800000;
        *(undefined4 *)(iVar26 + auVar29._8_4_ + 4) = 0x3f800000;
        *(undefined4 *)(iVar26 + auVar29._12_4_ + 4) = 0x3f800000;
        auVar29._0_4_ = auVar31._0_4_ + 4;
        auVar29._4_4_ = auVar31._4_4_ + 4;
        auVar29._8_4_ = auVar31._8_4_ + 4;
        auVar29._12_4_ = auVar31._12_4_ + 4;
        uVar17 = uVar17 - 4;
        auVar31 = auVar29;
      } while (uVar17 != 0);
      if (uVar14 == uVar16) goto code_r0x801a13bf;
    }
    iVar18 = uVar14 - uVar16;
    puVar11 = (undefined4 *)(uVar16 * 0x18 + iVar26 + 4);
    do {
      *puVar11 = 0x3f800000;
      puVar11 = puVar11 + 6;
      iVar18 = iVar18 + -1;
    } while (iVar18 != 0);
  }
code_r0x801a13bf:
  if (param2_00 != 0) {
    if (0x3fffffff < param2_00) goto code_r0x801a1f4d;
    iVar15 = uVar14 * 0x18;
    iVar23 = export::_Znwm(iVar15);
    if (iVar15 != 0) {
      memory_fill(0,iVar15,0,iVar23);
    }
    iVar15 = iVar15 >> 2;
  }
  pauVar9 = (undefined1 (*) [16])0x0;
  uVar16 = uVar14 << 2;
  if (uVar16 == 0) {
    iVar26 = 0;
  }
  else {
    if (0x3fffffff < uVar16) goto code_r0x801a1f4d;
    iVar26 = uVar14 << 4;
    puVar8 = (undefined4 *)export::_Znwm(iVar26);
    if (iVar26 != 0) {
      memory_fill(0,iVar26,0,puVar8);
    }
    iVar26 = iVar26 >> 2;
  }
  uVar17 = uVar14 << 3;
  if (uVar17 == 0) {
    iVar18 = 0;
  }
  else {
    if (0x3fffffff < uVar17) goto code_r0x801a1f4d;
    iVar18 = uVar14 << 5;
    pauVar9 = (undefined1 (*) [16])export::_Znwm(iVar18);
    if (iVar18 != 0) {
      memory_fill(0,iVar18,0,pauVar9);
    }
    iVar18 = iVar18 >> 2;
  }
  param1_00 = (undefined1 (*) [16])0x0;
  iVar19 = uVar14 - 1;
  iVar21 = iVar19;
  if (iVar19 < 1) {
    iVar21 = 0;
  }
  iVar20 = iVar21 * 6;
  if (iVar20 == 0) {
    iVar21 = 0;
  }
  else {
    if (iVar20 < 0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar21 = iVar21 * 0xc;
    psVar10 = (short *)export::_Znwm(iVar21);
    if (iVar21 != 0) {
      memory_fill(0,iVar21,0,psVar10);
    }
    iVar21 = iVar21 >> 1;
  }
  if (uVar14 != 0) {
    if (0x3fffffff < uVar14) {
code_r0x801a1f4d:
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar28 = 0;
    param1_00 = (undefined1 (*) [16])export::_Znwm(uVar16);
    if (uVar16 != 0) {
      memory_fill(0,uVar16,0,param1_00);
    }
    dVar25 = (double)uVar14;
    if (uVar14 < 4) {
code_r0x801a15ae:
      pfVar3 = (float *)(*param1_00 + uVar28 * 4);
      do {
        uVar28 = uVar28 + 1;
        *pfVar3 = (float)((double)uVar28 / dVar25);
        pfVar3 = pfVar3 + 1;
      } while (uVar14 != uVar28);
    }
    else {
      auVar7._8_8_ = 0x300000002;
      auVar7._0_8_ = 0x100000000;
      uVar28 = uVar14 & 0x3ffffffc;
      pauVar2 = param1_00;
      uVar22 = uVar28;
      do {
        auVar30._0_4_ = auVar7._0_4_ + 1;
        iVar39 = auVar7._4_4_;
        auVar30._4_4_ = iVar39 + 1;
        iVar40 = auVar7._8_4_;
        iVar41 = auVar7._12_4_;
        auVar30._8_4_ = iVar40 + 1;
        auVar30._12_4_ = iVar41 + 1;
        auVar31 = f64x2_convert_low_i32x4_s(auVar30);
        auVar32._0_4_ = (float)(auVar31._0_8_ / dVar25);
        auVar32._4_4_ = (float)(auVar31._8_8_ / dVar25);
        uVar44 = (undefined1)((uint)auVar30._0_4_ >> 8);
        uVar45 = (undefined1)((uint)auVar30._0_4_ >> 0x10);
        uVar46 = (undefined1)((uint)auVar30._0_4_ >> 0x18);
        auVar1[4] = (char)auVar30._12_4_;
        auVar1._0_4_ = auVar30._8_4_;
        auVar1[5] = (char)((uint)auVar30._12_4_ >> 8);
        auVar1[6] = (char)((uint)auVar30._12_4_ >> 0x10);
        auVar1[7] = (char)((uint)auVar30._12_4_ >> 0x18);
        auVar1[8] = (char)auVar30._0_4_;
        auVar1[9] = uVar44;
        auVar1[10] = uVar45;
        auVar1[0xb] = uVar46;
        auVar1[0xc] = (char)auVar30._0_4_;
        auVar1[0xd] = uVar44;
        auVar1[0xe] = uVar45;
        auVar1[0xf] = uVar46;
        auVar31 = f64x2_convert_low_i32x4_s(auVar1);
        auVar32._8_4_ = (float)(auVar31._0_8_ / dVar25);
        auVar32._12_4_ = (float)(auVar31._8_8_ / dVar25);
        *pauVar2 = auVar32;
        pauVar2 = pauVar2 + 1;
        auVar7._0_4_ = auVar7._0_4_ + 4;
        auVar7._4_4_ = iVar39 + 4;
        auVar7._8_4_ = iVar40 + 4;
        auVar7._12_4_ = iVar41 + 4;
        uVar22 = uVar22 - 4;
      } while (uVar22 != 0);
      if (uVar14 != uVar28) goto code_r0x801a15ae;
    }
    if (uVar14 != 1) {
      puVar11 = puVar8;
      pauVar2 = pauVar9;
      psVar5 = psVar10;
      pauVar6 = param1_00;
      sVar4 = 1;
      do {
        auVar33._8_8_ = 0x3f0000003f000000;
        auVar33._0_8_ = 0x3f0000003f000000;
        *pauVar2 = auVar33;
        pauVar2[1] = ZEXT816(0);
        auVar34._8_8_ = 0x3f8000003f800000;
        auVar34._0_8_ = 0x3f8000003f800000;
        pauVar2[2] = auVar34;
        pauVar2[3] = ZEXT816(0);
        puVar11[7] = 0xbf800000;
        auVar35._8_8_ = 0x3f80000000000000;
        auVar35._0_8_ = 0x3f800000bf800000;
        *(undefined1 (*) [16])(puVar11 + 3) = auVar35;
        uVar13 = *(undefined4 *)*pauVar6;
        puVar11[2] = uVar13;
        puVar11[1] = 0;
        *puVar11 = uVar13;
        psVar5[5] = sVar4 + 2;
        psVar5[4] = sVar4;
        psVar5[3] = sVar4 + 1;
        psVar5[2] = sVar4 + 1;
        psVar5[1] = sVar4;
        *psVar5 = sVar4 + -1;
        pauVar6 = (undefined1 (*) [16])(*pauVar6 + 4);
        puVar11 = puVar11 + 4;
        psVar5 = psVar5 + 6;
        iVar19 = iVar19 + -1;
        pauVar2 = pauVar2 + 2;
        sVar4 = sVar4 + 2;
      } while (iVar19 != 0);
    }
  }
  puVar11 = (undefined4 *)export::_Znwm(0xf0);
  *puVar11 = 0x175754;
  *(undefined8 *)(puVar11 + 1) = 0;
  memory_fill(0,0xa8,0,puVar11 + 0x12);
  iVar19 = iRam001e4880 + 1;
  auVar36._8_8_ = 0xfff0000000000000;
  auVar36._0_8_ = 0xfff0000000000000;
  iRam001e4880 = iVar19;
  *(undefined1 (*) [16])(puVar11 + 0x1c) = auVar36;
  auVar37._8_8_ = 0xfff0000000000000;
  auVar37._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(puVar11 + 0x18) = auVar37;
  auVar38._8_8_ = 0x7ff0000000000000;
  auVar38._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(puVar11 + 0x14) = auVar38;
  puVar11[4] = iVar19;
  *(undefined1 (*) [16])(puVar11 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar11 + 9) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar11 + 0xd) = ZEXT816(0);
  *(undefined8 *)(puVar11 + 0x20) = 0;
  *(undefined2 *)(puVar11 + 0x12) = 0;
  puVar11[0x11] = 0xffffffff;
  *(undefined1 (*) [16])(puVar11 + 0x22) = ZEXT816(0);
  *(undefined8 *)(puVar11 + 0x29) = 0xffffffff7fffffff;
  *(undefined1 *)(puVar11 + 0x28) = 0;
  *(undefined8 *)(puVar11 + 0x26) = 0xbff0000000000000;
  *(undefined8 *)(puVar11 + 0x2f) = 0x3f80000000000000;
  *(undefined1 (*) [16])(puVar11 + 0x2b) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar11 + 0x36) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar11 + 0x31) = ZEXT816(0);
  puVar11[0x35] = 0x3f800000;
  *(undefined4 **)(param1 + 8) = puVar11 + 4;
  puVar11[0x3a] = 0x3f800000;
  piVar27 = *(int **)((int)param1 + 0x44);
  *(undefined4 **)((int)param1 + 0x44) = puVar11;
  if ((piVar27 != (int *)0x0) && (iVar19 = piVar27[1], piVar27[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
    iVar19 = piVar27[2];
    if ((iVar19 == 0) || (piVar27[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
    }
  }
  iStack_20 = iVar23;
  iStack_1c = iVar15;
  uStack_18 = param2_00;
  unnamed_function_6753(&uStack_30,&iStack_20,3);
  piVar27 = *(int **)((int)param1 + 0x4c);
  param1[9] = CONCAT26(uStack_2a,
                       CONCAT15(uStack_2b,
                                CONCAT14(uStack_2c,CONCAT13(uStack_2d,CONCAT12(uStack_2e,uStack_30))
                                        )));
  uStack_30 = 0;
  uStack_2e = 0;
  uStack_2d = 0;
  uStack_2c = 0;
  uStack_2b = 0;
  uStack_2a = 0;
  if (piVar27 != (int *)0x0) {
    iVar23 = piVar27[1];
    piVar27[1] = iVar23 + -1;
    if (iVar23 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
      iVar23 = piVar27[2];
      if ((iVar23 == 0) || (piVar27[2] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
      }
    }
    piVar27 = (int *)CONCAT22(uStack_2a,CONCAT11(uStack_2b,uStack_2c));
    if ((piVar27 != (int *)0x0) && (iVar23 = piVar27[1], piVar27[1] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
      iVar23 = piVar27[2];
      if ((iVar23 == 0) || (piVar27[2] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
      }
    }
  }
  if (iStack_20 != 0) {
    iStack_1c = 0;
    unnamed_function_14769(iStack_20);
  }
  iStack_38 = *(int *)(param1 + 9);
  *(undefined4 *)(iStack_38 + 0x1c) = 0x88e8;
  uVar13 = *(undefined4 *)(param1 + 8);
  uStack_28 = 0;
  uStack_30 = 0x6f70;
  uStack_2e = 0x73;
  uStack_2d = 0x69;
  uStack_2c = 0x74;
  uStack_2b = 0x69;
  uStack_2a = 0x6e6f;
  cStack_25 = '\b';
  iStack_34 = *(int *)((int)param1 + 0x4c);
  if (iStack_34 != 0) {
    *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
  }
  uStack_80 = CONCAT44(iStack_34,iStack_38);
  unnamed_function_6758(uVar13,&uStack_30,&uStack_80);
  if (cStack_25 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_2d,CONCAT12(uStack_2e,uStack_30)));
  }
  piVar27 = (int *)(param1 + 8);
  iVar23 = *piVar27;
  uStack_2e = 0;
  uStack_30 = 0x7675;
  cStack_25 = '\x02';
  puStack_4c = puVar8;
  iStack_48 = iVar26;
  uStack_44 = uVar16;
  unnamed_function_6753(&uStack_40,&puStack_4c,2);
  uStack_88 = uStack_40;
  unnamed_function_6758(iVar23,&uStack_30,&uStack_88);
  if (puStack_4c != (undefined4 *)0x0) {
    iStack_48 = 0;
    unnamed_function_14769(puStack_4c);
  }
  if (cStack_25 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_2d,CONCAT12(uStack_2e,uStack_30)));
  }
  iVar23 = *piVar27;
  cStack_25 = '\x05';
  uStack_2b = 0;
  uStack_30 = (undefined2)uRam00137288;
  uStack_2e = (undefined1)((uint)uRam00137288 >> 0x10);
  uStack_2d = (undefined1)((uint)uRam00137288 >> 0x18);
  uStack_2c = uRam0013728c;
  pauStack_60 = pauVar9;
  iStack_5c = iVar18;
  uStack_58 = uVar17;
  unnamed_function_6753(&uStack_54,&pauStack_60,4);
  uStack_90 = uStack_54;
  unnamed_function_6758(iVar23,&uStack_30,&uStack_90);
  if (pauStack_60 != (undefined1 (*) [16])0x0) {
    iStack_5c = 0;
    unnamed_function_14769(pauStack_60);
  }
  if (cStack_25 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_2d,CONCAT12(uStack_2e,uStack_30)));
  }
  iVar23 = *piVar27;
  psStack_74 = psVar10;
  iStack_70 = iVar21;
  iStack_6c = iVar20;
  unnamed_function_6754(&uStack_68,&psStack_74,1);
  piVar24 = *(int **)(iVar23 + 0x20);
  *(undefined8 *)(iVar23 + 0x1c) = uStack_68;
  if ((piVar24 != (int *)0x0) && (iVar23 = piVar24[1], piVar24[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
    iVar23 = piVar24[2];
    if ((iVar23 == 0) || (piVar24[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  if (psStack_74 != (short *)0x0) {
    iStack_70 = 0;
    unnamed_function_14769(psStack_74);
  }
  piVar24 = (int *)export::_Znwm(0x3b8);
  *piVar24 = 0x1758f8;
  piVar24[1] = 0;
  piVar24[2] = 0;
  param1_01 = piVar24 + 4;
  unnamed_function_689(param1_01,piVar27,param5);
  piVar27 = (int *)piVar24[6];
  if (piVar27 == (int *)0x0) {
    piVar24[5] = (int)param1_01;
    piVar24[1] = piVar24[1] + 1;
    piVar24[2] = piVar24[2] + 1;
    piVar24[6] = (int)piVar24;
  }
  else {
    if (piVar27[1] != -1) goto code_r0x801a1d78;
    piVar24[5] = (int)param1_01;
    piVar24[1] = piVar24[1] + 1;
    piVar24[2] = piVar24[2] + 1;
    piVar24[6] = (int)piVar24;
    iVar23 = piVar27[2];
    if ((iVar23 == 0) || (piVar27[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
    }
  }
  iVar23 = piVar24[1];
  piVar24[1] = iVar23 + -1;
  if (iVar23 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
    iVar23 = piVar24[2];
    if ((iVar23 == 0) || (piVar24[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
code_r0x801a1d78:
  *(int **)(param1 + 10) = param1_01;
  piVar27 = *(int **)((int)param1 + 0x54);
  *(int **)((int)param1 + 0x54) = piVar24;
  if ((piVar27 != (int *)0x0) && (iVar23 = piVar27[1], piVar27[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
    iVar23 = piVar27[2];
    if ((iVar23 == 0) || (piVar27[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
    }
  }
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
            (*(int *)(param1 + 10) + 0x14,0x13d654);
  iVar23 = *(int *)(param1 + 10);
  *(undefined8 *)(iVar23 + 0x1f8) = 0x40a7700000000000;
  *(undefined1 *)(iVar23 + 499) = 0;
  *(undefined1 *)(iVar23 + 0x1f0) = 0;
  puVar12 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar12 + 0xc) = 0;
  *puVar12 = uRam0013be0d;
  *(undefined4 *)(puVar12 + 1) = uRam0013be15;
  uStack_2c = 0xc;
  uStack_2b = 0;
  uStack_2a = 0;
  uStack_28 = 0x10;
  uStack_27 = 0;
  cStack_25 = -0x80;
  uStack_30 = SUB42(puVar12,0);
  uStack_2e = (undefined1)((uint)puVar12 >> 0x10);
  uStack_2d = (undefined1)((uint)puVar12 >> 0x18);
  puStack_10 = &uStack_30;
  iStack_4 = iVar23 + 0x204;
  unnamed_function_605(aiStack_c,&iStack_4,puStack_10,&puStack_10);
  *(undefined8 *)(aiStack_c[0] + 0x18) = 0x3ff0000000000000;
  if (cStack_25 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_2d,CONCAT12(uStack_2e,uStack_30)));
  }
  uVar13 = *(undefined4 *)param1;
  uVar42 = *(undefined4 *)(param1 + 10);
  uStack_30 = (undefined2)uVar42;
  uStack_2e = (undefined1)((uint)uVar42 >> 0x10);
  uStack_2d = (undefined1)((uint)uVar42 >> 0x18);
  iVar23 = *(int *)((int)param1 + 0x54);
  uStack_2c = (undefined1)iVar23;
  uStack_2b = (undefined1)((uint)iVar23 >> 8);
  uStack_2a = (undefined2)((uint)iVar23 >> 0x10);
  if (iVar23 != 0) {
    *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
  }
  unnamed_function_6805(uVar13,&uStack_30);
  piVar27 = (int *)CONCAT22(uStack_2a,CONCAT11(uStack_2b,uStack_2c));
  if ((piVar27 != (int *)0x0) && (iVar23 = piVar27[1], piVar27[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
    iVar23 = piVar27[2];
    if ((iVar23 == 0) || (piVar27[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
    }
  }
  if (param1_00 != (undefined1 (*) [16])0x0) {
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F1510   WASM index 1510  Address 0x801a1f59 */

void unnamed_function_1510(int *param1)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  undefined1 auStack_100 [128];
  undefined1 auStack_80 [16];
  double dStack_70;
  
  unnamed_function_6803(param1[2],1,0);
  unnamed_function_6803(param1[4],1,0);
  unnamed_function_6813(auStack_80,param1[2]);
  dRam001dfb80 = dStack_70;
  auRam001dfb70 = auStack_80;
  unnamed_function_6813(auStack_80,param1[4]);
  dRam001dfba0 = dStack_70;
  auRam001dfb90 = auStack_80;
  memory_copy(0,0,0x80,*param1 + 0x118,auStack_80);
  uVar1 = unnamed_function_3199(auStack_80);
  memory_copy(0,0,0x80,uVar1,auStack_100);
  unnamed_function_644(0x1dfb70,auStack_100);
  unnamed_function_644(0x1dfb90,auStack_100);
  dVar2 = *(double *)(param1 + 10);
  if (dVar2 != 1.0) {
    dRam001dfba0 = (dRam001dfba0 - dRam001dfb80) * dVar2 + dRam001dfb80;
    dVar3 = auRam001dfb90._8_8_;
    auRam001dfb90._0_8_ = (auRam001dfb90._0_8_ - auRam001dfb70._0_8_) * dVar2 + auRam001dfb70._0_8_;
    auRam001dfb90._8_8_ = (dVar3 - auRam001dfb70._8_8_) * dVar2 + auRam001dfb70._8_8_;
  }
  return;
}



/* F1511   WASM index 1511  Address 0x801a207a */

/* WARNING: Removing unreachable block (ram,0x801a36f8) */
/* WARNING: Removing unreachable block (ram,0x801a321a) */
/* WARNING: Removing unreachable block (ram,0x801a348a) */
/* WARNING: Removing unreachable block (ram,0x801a3966) */

void unnamed_function_1511(undefined8 *param1,undefined4 *param2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 uVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  undefined1 auVar15 [16];
  int iVar16;
  char *pcVar17;
  undefined4 ******ppppppuVar18;
  undefined4 uVar19;
  int *piVar20;
  undefined4 *puVar21;
  undefined8 *puVar22;
  undefined8 ******ppppppuVar23;
  int *piVar24;
  double dVar25;
  int *piVar26;
  uint uVar27;
  undefined8 *puVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  int *piVar32;
  undefined4 uVar33;
  double dVar34;
  undefined1 uVar35;
  char *pcVar36;
  char *pcVar37;
  int iVar38;
  undefined2 *puVar39;
  undefined8 ******ppppppuVar40;
  undefined1 *puVar41;
  undefined8 *puVar42;
  double dVar43;
  int iVar44;
  uint uVar45;
  uint uVar46;
  undefined1 auVar47 [16];
  char cVar48;
  int iVar49;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 *****pppppuStack_500;
  uint uStack_4fc;
  undefined4 uStack_4f8;
  undefined1 auStack_4f4 [12];
  char cStack_4e0;
  char cStack_4df;
  char cStack_4de;
  char cStack_4dd;
  char cStack_4dc;
  char cStack_4db;
  undefined1 uStack_4da;
  undefined4 uStack_4d9;
  byte bStack_4d5;
  undefined1 auStack_4d4 [12];
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined1 auStack_470 [16];
  undefined8 uStack_460;
  undefined1 auStack_458 [16];
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined1 auStack_428 [16];
  undefined8 uStack_418;
  undefined1 auStack_410 [16];
  undefined8 uStack_400;
  undefined1 auStack_3f8 [16];
  undefined8 uStack_3e8;
  undefined1 auStack_3e0 [16];
  undefined8 uStack_3d0;
  undefined1 auStack_3c8 [16];
  undefined8 uStack_3b8;
  undefined4 *puStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  int iStack_3a4;
  undefined1 auStack_3a0 [8];
  undefined4 uStack_398;
  int *piStack_394;
  undefined4 *puStack_390;
  undefined1 auStack_388 [16];
  undefined1 auStack_378 [16];
  undefined1 auStack_368 [16];
  undefined1 auStack_358 [16];
  undefined8 uStack_348;
  int iStack_340;
  undefined8 uStack_33c;
  undefined4 ****ppppuStack_334;
  undefined1 auStack_330 [16];
  undefined1 auStack_320 [16];
  undefined1 auStack_310 [16];
  undefined8 uStack_300;
  char cStack_2f8;
  undefined1 (*pauStack_2f0) [16];
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  int iStack_2e4;
  int iStack_2e0;
  undefined4 uStack_2dc;
  double dStack_2d8;
  double dStack_2d0;
  double dStack_2c8;
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [16];
  undefined2 uStack_2a0;
  undefined1 uStack_29e;
  undefined1 uStack_29d;
  undefined1 uStack_29c;
  undefined1 uStack_29b;
  undefined2 uStack_29a;
  undefined4 uStack_298;
  undefined4 *****pppppuStack_294;
  uint uStack_290;
  undefined4 uStack_28c;
  char cStack_288;
  undefined7 uStack_287;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined4 uStack_248;
  int iStack_244;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  int iStack_1f0;
  undefined8 uStack_1ec;
  undefined4 ****ppppuStack_1e4;
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined8 uStack_198;
  undefined4 uStack_190;
  int iStack_18c;
  char *pcStack_188;
  int *piStack_184;
  undefined1 auStack_180 [8];
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  int iStack_138;
  undefined8 uStack_134;
  undefined4 ****ppppuStack_12c;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 *****pppppuStack_f0;
  uint uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 *****pppppuStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined8 uStack_58;
  int *piStack_50;
  int *piStack_4c;
  undefined4 *****pppppuStack_44;
  uint uStack_40;
  char cStack_39;
  undefined4 *****pppppuStack_38;
  uint uStack_34;
  char cStack_2d;
  undefined4 *****pppppuStack_2c;
  undefined4 uStack_28;
  char cStack_21;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar27 = 0;
  uVar33 = 0;
  dVar25 = 0.0;
  auVar15 = (undefined1  [16])0x0;
  unnamed_function_1512(param2);
  if (param2[4] == 0) {
    puVar21 = (undefined4 *)export::_Znwm(0x34);
    *puVar21 = 0x17439c;
    *(undefined1 (*) [16])(puVar21 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar21 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar21 + 9) = ZEXT816(0);
    *(undefined4 **)((int)param1 + 4) = puVar21;
    *(undefined4 **)param1 = puVar21 + 3;
    unnamed_function_192(param1);
    return;
  }
  auStack_2b0._8_8_ = 0x3ff8000000000000;
  auStack_2b0._0_8_ = 0x403e000000000000;
  auStack_2c0._8_8_ = 0x3ff0000000000000;
  auStack_2c0._0_8_ = 0x4000000000000000;
  iStack_2e0 = 1;
  uStack_298 = CONCAT13(3,(undefined3)uStack_298);
  pppppuStack_294 = (undefined4 ******)0x0;
  uStack_29d = 0;
  uStack_290 = 0;
  uStack_28c = (undefined4 *****)0x0;
  cStack_288 = '\0';
  uStack_260 = 0;
  uStack_258 = 0;
  uStack_270 = 0;
  uStack_268 = 0;
  uStack_280 = 0;
  uStack_278 = 0;
  dStack_2d8 = dRam00177988;
  dStack_2d0 = auRam00177990._0_8_;
  dStack_2c8 = auRam00177990._8_8_;
  uStack_2a0 = uRam001474ee;
  uStack_29e = uRam001474f0;
  puVar21 = param2 + 0x50;
  iVar16 = unnamed_function_7010(puVar21);
  if (iVar16 != 0) {
    uStack_474 = 2;
    uStack_478 = 0x13a1d1;
    uStack_518 = 0x20013a1d1;
    pcVar17 = (char *)unnamed_function_7014(puVar21,&uStack_518);
    if (*pcVar17 == '\x01') {
      dVar34 = *(double *)(pcVar17 + 8);
joined_r0x801a2250:
      if (dVar34 == 0.0) {
        iStack_2e0 = 0;
      }
    }
    else if (*pcVar17 == '\x02') {
      dVar34 = *(double *)(pcVar17 + 8);
      goto joined_r0x801a2250;
    }
    uStack_47c = 5;
    uStack_480 = 0x137288;
    uStack_520 = 0x500137288;
    pcVar17 = (char *)unnamed_function_7014(puVar21,&uStack_520);
    if (*pcVar17 == '\x04') {
      iVar16 = unnamed_function_7011(pcVar17);
      if (iVar16 == 3) {
        uVar19 = unnamed_function_7012(pcVar17,0);
        dStack_2d8 = unnamed_function_1501(uVar19);
        if (0.0 <= dStack_2d8 && dStack_2d8 <= 0.0) {
          dStack_2d8 = 0.0;
        }
        uVar19 = unnamed_function_7012(pcVar17,1);
        dStack_2d0 = unnamed_function_1501(uVar19);
        if (0.0 <= dStack_2d0 && dStack_2d0 <= 0.0) {
          dStack_2d0 = 0.0;
        }
        uVar19 = unnamed_function_7012(pcVar17,2);
        dStack_2c8 = unnamed_function_1501(uVar19);
        if (0.0 <= dStack_2c8 && dStack_2c8 <= 0.0) {
          dStack_2c8 = 0.0;
        }
      }
    }
    else {
      iVar16 = unnamed_function_7010(pcVar17);
      if (iVar16 == 0) {
        cStack_4e0 = '\0';
        bStack_4d5 = 0;
        uVar29 = 0;
      }
      else {
        unnamed_function_1502(&pppppuStack_500,pcVar17);
        unnamed_function_1503(&cStack_4e0,&pppppuStack_500);
        if (uStack_4f8 < 0) {
          unnamed_function_14769(pppppuStack_500);
        }
        uVar27 = CONCAT13((undefined1)uStack_4d9,
                          CONCAT12(uStack_4da,CONCAT11(cStack_4db,cStack_4dc)));
        uVar29 = (uint)bStack_4d5;
      }
      cVar48 = (char)uVar29;
      uVar45 = uVar27;
      if (-1 < cVar48) {
        uVar45 = uVar29;
      }
      if (uVar45 != 0) {
        pcVar17 = (char *)CONCAT13(cStack_4dd,CONCAT12(cStack_4de,CONCAT11(cStack_4df,cStack_4e0)));
        pcVar36 = pcVar17;
        if (-1 < cVar48) {
          pcVar36 = &cStack_4e0;
        }
        if (*pcVar36 == '#') {
          uVar27 = uVar45 - 1;
          if (0x7fffffee < uVar27) {
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          if (uVar45 < 0xc) {
            uStack_4f8 = CONCAT13((char)uVar27,(undefined3)uStack_4f8);
            ppppppuVar18 = &pppppuStack_500;
          }
          else {
            ppppppuVar18 = (undefined4 ******)export::_Znwm((uVar27 & 0x7ffffff0) + 0x10);
            uStack_4f8 = (uVar27 & 0x7ffffff0) + 0x80000010;
            pppppuStack_500 = ppppppuVar18;
            uStack_4fc = uVar27;
          }
          if (uVar27 != 0) {
            pcVar36 = pcVar17;
            if (-1 < cVar48) {
              pcVar36 = &cStack_4e0;
            }
            memory_copy(0,0,uVar27,pcVar36 + 1,ppppppuVar18);
          }
          *(undefined1 *)((int)ppppppuVar18 + uVar27) = 0;
          if (cVar48 < '\0') {
            unnamed_function_14769(pcVar17);
          }
          bStack_4d5 = (byte)((uint)uStack_4f8 >> 0x18);
          cStack_4e0 = (char)pppppuStack_500;
          cStack_4df = (char)((uint)pppppuStack_500 >> 8);
          cStack_4de = (char)((uint)pppppuStack_500 >> 0x10);
          cStack_4dd = (char)((uint)pppppuStack_500 >> 0x18);
          cStack_4dc = (char)uStack_4fc;
          cStack_4db = (char)(uStack_4fc >> 8);
          uStack_4da = (undefined1)(uStack_4fc >> 0x10);
          uStack_4d9._0_1_ = (undefined1)(uStack_4fc >> 0x18);
          uStack_4d9 = CONCAT31((int3)uStack_4f8,(undefined1)uStack_4d9);
          uVar29 = (uint)bStack_4d5;
          uVar27 = uStack_4fc;
        }
      }
      cVar48 = (char)uVar29;
      uVar45 = uVar27;
      if (-1 < cVar48) {
        uVar45 = uVar29;
      }
      if (uVar45 == 3) {
        pcVar17 = (char *)CONCAT13(cStack_4dd,CONCAT12(cStack_4de,CONCAT11(cStack_4df,cStack_4e0)));
        pcVar36 = pcVar17;
        if (cVar48 >= '\0') {
          pcVar36 = &cStack_4e0;
        }
        cVar3 = pcVar36[2];
        cVar1 = pcVar36[1];
        cVar2 = *pcVar36;
        if (cVar48 < '\0') {
          unnamed_function_14769(pcVar17);
          uStack_4d9 = 0;
        }
        uStack_4da = 0;
        cStack_4db = cVar3;
        cStack_4dc = cVar3;
        cStack_4dd = cVar1;
        cStack_4de = cVar1;
        cStack_4df = cVar2;
        cStack_4e0 = cVar2;
        bStack_4d5 = 6;
        uVar27 = CONCAT13((undefined1)uStack_4d9,(uint3)CONCAT11(cVar3,cVar3));
        uVar29 = 6;
      }
      bVar4 = false;
      cVar48 = (char)uVar29;
      if (-1 < cVar48) {
        uVar27 = uVar29;
      }
      bVar5 = false;
      if (uVar27 == 6) {
        pcVar17 = (char *)CONCAT13(cStack_4dd,CONCAT12(cStack_4de,CONCAT11(cStack_4df,cStack_4e0)));
        pcVar36 = pcVar17;
        if (-1 < cVar48) {
          pcVar36 = &cStack_4e0;
        }
        cVar3 = *pcVar36;
        bVar5 = bVar4;
        if ((((((((byte)(cVar3 - 0x30U) < 10) || (cVar3 == 'A')) || (cVar3 == 'B')) ||
              ((cVar3 == 'C' || (cVar3 == 'D')))) || (cVar3 == 'E')) || (cVar3 == 'F')) ||
           (((((((cVar3 != 'G' && (cVar3 != 'H')) &&
                ((cVar3 != 'I' && (((cVar3 != 'J' && (cVar3 != 'K')) && (cVar3 != 'L')))))) &&
               ((cVar3 != 'M' && (cVar3 != 'N')))) &&
              ((cVar3 != 'O' &&
               (((cVar3 != 'P' && (cVar3 != 'Q')) &&
                ((cVar3 != 'R' && (((cVar3 != 'S' && (cVar3 != 'T')) && (cVar3 != 'U')))))))))) &&
             ((((cVar3 != 'V' && (cVar3 != 'W')) && (cVar3 != 'X')) &&
              (((cVar3 != 'Y' && (cVar3 != 'Z')) &&
               ((cVar3 != '[' &&
                ((((cVar3 != '\\' && (cVar3 != ']')) && (cVar3 != '^')) &&
                 ((cVar3 != '_' && (cVar3 != '`')))))))))))) &&
            (((cVar3 == 'a' || ((cVar3 == 'b' || (cVar3 == 'c')))) ||
             ((cVar3 == 'd' || ((cVar3 == 'e' || (cVar3 == 'f')))))))))) {
          pcVar37 = pcVar17;
          if (-1 < cVar48) {
            pcVar37 = &cStack_4e0;
          }
          cVar3 = pcVar37[1];
          if ((((((byte)(cVar3 - 0x30U) < 10) || (cVar3 == 'A')) || (cVar3 == 'B')) ||
              (((cVar3 == 'C' || (cVar3 == 'D')) || ((cVar3 == 'E' || (cVar3 == 'F')))))) ||
             (((((cVar3 != 'G' && (cVar3 != 'H')) &&
                ((cVar3 != 'I' && (((cVar3 != 'J' && (cVar3 != 'K')) && (cVar3 != 'L')))))) &&
               ((((cVar3 != 'M' && (cVar3 != 'N')) &&
                 ((cVar3 != 'O' && ((cVar3 != 'P' && (cVar3 != 'Q')))))) && (cVar3 != 'R')))) &&
              ((((((((cVar3 != 'S' && (cVar3 != 'T')) && (cVar3 != 'U')) &&
                   ((cVar3 != 'V' && (cVar3 != 'W')))) &&
                  ((cVar3 != 'X' && ((cVar3 != 'Y' && (cVar3 != 'Z')))))) && (cVar3 != '[')) &&
                ((((cVar3 != '\\' && (cVar3 != ']')) && (cVar3 != '^')) &&
                 ((cVar3 != '_' && (cVar3 != '`')))))) &&
               ((((cVar3 == 'a' || ((cVar3 == 'b' || (cVar3 == 'c')))) || (cVar3 == 'd')) ||
                ((cVar3 == 'e' || (cVar3 == 'f')))))))))) {
            pcVar37 = pcVar17;
            if (-1 < cVar48) {
              pcVar37 = &cStack_4e0;
            }
            cVar3 = pcVar37[2];
            if ((((((byte)(cVar3 - 0x30U) < 10) || (cVar3 == 'A')) || (cVar3 == 'B')) ||
                (((cVar3 == 'C' || (cVar3 == 'D')) || ((cVar3 == 'E' || (cVar3 == 'F')))))) ||
               ((((cVar3 != 'G' && (cVar3 != 'H')) &&
                 ((cVar3 != 'I' &&
                  ((((((cVar3 != 'J' && (cVar3 != 'K')) && (cVar3 != 'L')) &&
                     ((cVar3 != 'M' && (cVar3 != 'N')))) && (cVar3 != 'O')) &&
                   ((cVar3 != 'P' && (cVar3 != 'Q')))))))) &&
                ((((cVar3 != 'R' && (((cVar3 != 'S' && (cVar3 != 'T')) && (cVar3 != 'U')))) &&
                  ((((cVar3 != 'V' && (cVar3 != 'W')) && (cVar3 != 'X')) &&
                   ((cVar3 != 'Y' && (cVar3 != 'Z')))))) &&
                 ((((cVar3 != '[' && (((cVar3 != '\\' && (cVar3 != ']')) && (cVar3 != '^')))) &&
                   ((cVar3 != '_' && (cVar3 != '`')))) &&
                  ((cVar3 == 'a' ||
                   (((cVar3 == 'b' || (cVar3 == 'c')) ||
                    ((cVar3 == 'd' || ((cVar3 == 'e' || (cVar3 == 'f')))))))))))))))) {
              pcVar37 = pcVar17;
              if (-1 < cVar48) {
                pcVar37 = &cStack_4e0;
              }
              cVar3 = pcVar37[3];
              if (((((((byte)(cVar3 - 0x30U) < 10) || (cVar3 == 'A')) || (cVar3 == 'B')) ||
                   ((cVar3 == 'C' || (cVar3 == 'D')))) || ((cVar3 == 'E' || (cVar3 == 'F')))) ||
                 ((((((cVar3 != 'G' && (cVar3 != 'H')) &&
                     ((cVar3 != 'I' && (((cVar3 != 'J' && (cVar3 != 'K')) && (cVar3 != 'L')))))) &&
                    (((((cVar3 != 'M' && (cVar3 != 'N')) &&
                       ((cVar3 != 'O' && ((cVar3 != 'P' && (cVar3 != 'Q')))))) && (cVar3 != 'R')) &&
                     (((((cVar3 != 'S' && (cVar3 != 'T')) && (cVar3 != 'U')) &&
                       ((cVar3 != 'V' && (cVar3 != 'W')))) &&
                      (((cVar3 != 'X' && ((cVar3 != 'Y' && (cVar3 != 'Z')))) && (cVar3 != '[')))))))
                    ) && ((((cVar3 != '\\' && (cVar3 != ']')) && (cVar3 != '^')) &&
                          ((cVar3 != '_' && (cVar3 != '`')))))) &&
                  (((cVar3 == 'a' || ((cVar3 == 'b' || (cVar3 == 'c')))) ||
                   ((cVar3 == 'd' || ((cVar3 == 'e' || (cVar3 == 'f')))))))))) {
                pcVar37 = pcVar17;
                if (-1 < cVar48) {
                  pcVar37 = &cStack_4e0;
                }
                cVar3 = pcVar37[4];
                if ((((((byte)(cVar3 - 0x30U) < 10) || (cVar3 == 'A')) || (cVar3 == 'B')) ||
                    (((cVar3 == 'C' || (cVar3 == 'D')) || ((cVar3 == 'E' || (cVar3 == 'F')))))) ||
                   (((((((cVar3 != 'G' && (cVar3 != 'H')) &&
                        ((cVar3 != 'I' && (((cVar3 != 'J' && (cVar3 != 'K')) && (cVar3 != 'L'))))))
                       && ((((cVar3 != 'M' && (cVar3 != 'N')) &&
                            ((cVar3 != 'O' && ((cVar3 != 'P' && (cVar3 != 'Q')))))) &&
                           (cVar3 != 'R')))) &&
                      ((((((cVar3 != 'S' && (cVar3 != 'T')) && (cVar3 != 'U')) &&
                         ((cVar3 != 'V' && (cVar3 != 'W')))) && (cVar3 != 'X')) &&
                       ((cVar3 != 'Y' && (cVar3 != 'Z')))))) &&
                     ((cVar3 != '[' && (((cVar3 != '\\' && (cVar3 != ']')) && (cVar3 != '^')))))) &&
                    (((cVar3 != '_' && (cVar3 != '`')) &&
                     ((cVar3 == 'a' ||
                      (((cVar3 == 'b' || (cVar3 == 'c')) ||
                       ((cVar3 == 'd' || ((cVar3 == 'e' || (cVar3 == 'f')))))))))))))) {
                  if (-1 < cVar48) {
                    pcVar17 = &cStack_4e0;
                  }
                  cVar3 = pcVar17[5];
                  if (((((((byte)(cVar3 - 0x30U) < 10) || (cVar3 == 'A')) || (cVar3 == 'B')) ||
                       ((cVar3 == 'C' || (cVar3 == 'D')))) || ((cVar3 == 'E' || (cVar3 == 'F')))) ||
                     (((((((cVar3 != 'G' && (cVar3 != 'H')) && (cVar3 != 'I')) &&
                         (((((cVar3 != 'J' && (cVar3 != 'K')) && (cVar3 != 'L')) &&
                           ((cVar3 != 'M' && (cVar3 != 'N')))) &&
                          ((cVar3 != 'O' && ((cVar3 != 'P' && (cVar3 != 'Q')))))))) &&
                        ((cVar3 != 'R' && (((cVar3 != 'S' && (cVar3 != 'T')) && (cVar3 != 'U'))))))
                       && (((cVar3 != 'V' && (cVar3 != 'W')) &&
                           ((((cVar3 != 'X' && ((cVar3 != 'Y' && (cVar3 != 'Z')))) && (cVar3 != '[')
                             ) && (((cVar3 != '\\' && (cVar3 != ']')) && (cVar3 != '^')))))))) &&
                      (((cVar3 != '_' && (cVar3 != '`')) &&
                       ((((cVar3 == 'a' || ((cVar3 == 'b' || (cVar3 == 'c')))) || (cVar3 == 'd')) ||
                        ((cVar3 == 'e' || (cVar3 == 'f')))))))))) {
                    uVar27 = unnamed_function_14738(pcVar36,0,0x10);
                    auVar15._0_8_ = (double)(uVar27 >> 0x10 & 0xff) / 255.0;
                    auVar15._8_8_ = (double)(uVar27 >> 8 & 0xff) / 255.0;
                    dVar25 = (double)(uVar27 & 0xff) / 255.0;
                    bVar5 = true;
                  }
                }
              }
            }
          }
        }
      }
      if (cVar48 < '\0') {
        unnamed_function_14769
                  (CONCAT13(cStack_4dd,CONCAT12(cStack_4de,CONCAT11(cStack_4df,cStack_4e0))));
      }
      if (bVar5) {
        auVar47 = f64x2_ne(ZEXT816(0),auVar15);
        dStack_2d8 = SUB168(auVar47 & auVar15,0);
        dStack_2d0 = SUB168(auVar47 & auVar15,8);
        dStack_2c8 = 0.0;
        if (dVar25 != 0.0) {
          dStack_2c8 = dVar25;
        }
      }
    }
    uStack_484 = 6;
    uStack_488 = 0x132c37;
    uStack_528 = 0x600132c37;
    pcVar17 = (char *)unnamed_function_7014(puVar21,&uStack_528);
    cVar48 = *pcVar17;
    if (cVar48 != '\0') {
      if (((cVar48 != '\x01') && (cVar48 != '\x02')) && (cVar48 == '\x03')) {
        iVar16 = 0x1c0b90;
        if (*pcVar17 == '\x03') {
          iVar16 = *(int *)(pcVar17 + 0x10);
        }
        iVar38 = *(int *)(iVar16 + 4);
        if (-1 < *(char *)(iVar16 + 0xb)) {
          iVar38 = (int)*(char *)(iVar16 + 0xb);
        }
        if (iVar38 == 0) goto code_r0x801a28ae;
      }
      dVar25 = unnamed_function_1501(pcVar17);
      if ((ulonglong)((longlong)dVar25 << 1) < 0xffe0000000000000) {
        dVar34 = 8.0;
        if (dVar25 <= 8.0) {
          dVar34 = dVar25;
        }
        dVar43 = 0.0;
        if (0.0 <= dVar25) {
          dVar43 = dVar34;
        }
        auStack_2c0._0_8_ = dVar43;
      }
    }
code_r0x801a28ae:
    uStack_48c = 5;
    uStack_490 = 0x13d3fa;
    uStack_530 = 0x50013d3fa;
    pcVar17 = (char *)unnamed_function_7014(puVar21,&uStack_530);
    cVar48 = *pcVar17;
    if (cVar48 != '\0') {
      if (((cVar48 != '\x01') && (cVar48 != '\x02')) && (cVar48 == '\x03')) {
        iVar16 = 0x1c0b90;
        if (*pcVar17 == '\x03') {
          iVar16 = *(int *)(pcVar17 + 0x10);
        }
        iVar38 = *(int *)(iVar16 + 4);
        if (-1 < *(char *)(iVar16 + 0xb)) {
          iVar38 = (int)*(char *)(iVar16 + 0xb);
        }
        if (iVar38 == 0) goto code_r0x801a295e;
      }
      dVar25 = unnamed_function_1501(pcVar17);
      if ((ulonglong)((longlong)dVar25 << 1) < 0xffe0000000000000) {
        dVar34 = 4.0;
        if (dVar25 <= 4.0) {
          dVar34 = dVar25;
        }
        dVar43 = 0.05;
        if (0.05 <= dVar25) {
          dVar43 = dVar34;
        }
        auStack_2c0._8_8_ = dVar43;
      }
    }
code_r0x801a295e:
    uStack_498 = 0x13a8f3;
    uStack_494 = 3;
    uStack_538 = 0x30013a8f3;
    pcVar17 = (char *)unnamed_function_7014(puVar21,&uStack_538);
    cVar48 = *pcVar17;
    if (cVar48 != '\0') {
      if (((cVar48 != '\x01') && (cVar48 != '\x02')) && (cVar48 == '\x03')) {
        iVar16 = 0x1c0b90;
        if (*pcVar17 == '\x03') {
          iVar16 = *(int *)(pcVar17 + 0x10);
        }
        iVar38 = *(int *)(iVar16 + 4);
        if (-1 < *(char *)(iVar16 + 0xb)) {
          iVar38 = (int)*(char *)(iVar16 + 0xb);
        }
        if (iVar38 == 0) goto code_r0x801a2a1b;
      }
      dVar25 = unnamed_function_1501(pcVar17);
      if ((ulonglong)((longlong)dVar25 << 1) < 0xffe0000000000000) {
        dVar34 = FLOOR(dVar25 + 0.5);
        dVar25 = 90.0;
        if (dVar34 <= 90.0) {
          dVar25 = dVar34;
        }
        dVar43 = 4.0;
        if (4.0 <= dVar34) {
          dVar43 = dVar25;
        }
        auStack_2b0._0_8_ = dVar43;
      }
    }
code_r0x801a2a1b:
    uStack_4a0 = 0x147bda;
    uStack_49c = 3;
    uStack_540 = 0x300147bda;
    pcVar17 = (char *)unnamed_function_7014(puVar21,&uStack_540);
    cVar48 = *pcVar17;
    if (cVar48 != '\0') {
      if (((cVar48 != '\x01') && (cVar48 != '\x02')) && (cVar48 == '\x03')) {
        iVar16 = 0x1c0b90;
        if (*pcVar17 == '\x03') {
          iVar16 = *(int *)(pcVar17 + 0x10);
        }
        iVar38 = *(int *)(iVar16 + 4);
        if (-1 < *(char *)(iVar16 + 0xb)) {
          iVar38 = (int)*(char *)(iVar16 + 0xb);
        }
        if (iVar38 == 0) goto code_r0x801a2aca;
      }
      dVar25 = unnamed_function_1501(pcVar17);
      if ((ulonglong)((longlong)dVar25 << 1) < 0xffe0000000000000) {
        dVar34 = 6.0;
        if (dVar25 <= 6.0) {
          dVar34 = dVar25;
        }
        dVar43 = 0.0;
        if (0.0 <= dVar25) {
          dVar43 = dVar34;
        }
        auStack_2b0._8_8_ = dVar43;
      }
    }
code_r0x801a2aca:
    uStack_4a4 = 5;
    uStack_4a8 = 0x1461f5;
    uStack_548 = 0x5001461f5;
    pcVar17 = (char *)unnamed_function_7014(puVar21,&uStack_548);
    if (*pcVar17 == '\x03') {
      uStack_4b0 = 0x1461f5;
      uStack_4ac = 5;
      uStack_550 = 0x5001461f5;
      pcVar17 = (char *)unnamed_function_7014(puVar21,&uStack_550);
      piVar20 = (int *)0x1c0b90;
      if (*pcVar17 == '\x03') {
        piVar20 = *(int **)(pcVar17 + 0x10);
      }
      iVar38 = (int)*(char *)((int)piVar20 + 0xb);
      iVar16 = piVar20[1];
      if (-1 < iVar38) {
        iVar16 = iVar38;
      }
      if (iVar16 == 5) {
        piVar26 = (int *)*piVar20;
        if (-1 < iVar38) {
          piVar26 = piVar20;
        }
        if (*piVar26 == 0x68706c61 && (char)piVar26[1] == 'a') {
          uStack_298 = CONCAT13(5,(undefined3)uStack_298);
          uStack_29b = 0;
          uStack_2a0 = (undefined2)uRam0014848b;
          uStack_29e = (undefined1)((uint)uRam0014848b >> 0x10);
          uStack_29d = (undefined1)((uint)uRam0014848b >> 0x18);
          uStack_29c = uRam0014848f;
        }
      }
    }
    uStack_4b8 = 0x12f4d9;
    uStack_4b4 = 3;
    uStack_558 = 0x30012f4d9;
    pcVar17 = (char *)unnamed_function_7014(puVar21,&uStack_558);
    if (*pcVar17 == '\x03') {
      uStack_4bc = 3;
      uStack_4c0 = 0x12f4d9;
      uStack_560 = 0x30012f4d9;
      pcVar17 = (char *)unnamed_function_7014(puVar21,&uStack_560);
      iVar16 = 0x1c0b90;
      if (*pcVar17 == '\x03') {
        iVar16 = *(int *)(pcVar17 + 0x10);
      }
      iVar38 = *(int *)(iVar16 + 4);
      if (-1 < *(char *)(iVar16 + 0xb)) {
        iVar38 = (int)*(char *)(iVar16 + 0xb);
      }
      if (iVar38 != 0) {
        uStack_4c4 = 3;
        uStack_4c8 = 0x12f4d9;
        uStack_568 = 0x30012f4d9;
        pcVar17 = (char *)unnamed_function_7014(puVar21,&uStack_568);
        ppppppuVar18 = (undefined4 ******)0x1c0b90;
        if (*pcVar17 == '\x03') {
          ppppppuVar18 = *(undefined4 *******)(pcVar17 + 0x10);
        }
        if (&pppppuStack_294 != ppppppuVar18) {
          if (*(char *)((int)ppppppuVar18 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (&pppppuStack_294,*ppppppuVar18,ppppppuVar18[1]);
          }
          else {
            uStack_28c = ppppppuVar18[2];
            pppppuStack_294 = (undefined4 *****)*(undefined8 *)ppppppuVar18;
            uStack_290 = (uint)((ulonglong)*(undefined8 *)ppppppuVar18 >> 0x20);
          }
        }
      }
    }
    uStack_504 = 3;
    uStack_508 = 0x138c31;
    uStack_570 = 0x300138c31;
    uVar19 = unnamed_function_7014(puVar21,&uStack_570);
    iVar16 = unnamed_function_1504(uVar19,&cStack_4e0);
    uStack_50c = 4;
    uStack_510 = 0x1426a8;
    uStack_578 = 0x4001426a8;
    uVar19 = unnamed_function_7014(puVar21,&uStack_578);
    iVar38 = unnamed_function_1504(uVar19,&pppppuStack_500);
    if ((iVar16 != 0) && (iVar38 != 0)) {
      cStack_288 = '\x01';
      uStack_280 = CONCAT17((undefined1)uStack_4d9,
                            CONCAT16(uStack_4da,
                                     CONCAT15(cStack_4db,
                                              CONCAT14(cStack_4dc,
                                                       CONCAT13(cStack_4dd,
                                                                CONCAT12(cStack_4de,
                                                                         CONCAT11(cStack_4df,
                                                                                  cStack_4e0)))))));
      auVar6[3] = bStack_4d5;
      auVar6._0_3_ = uStack_4d9._1_3_;
      auVar6._4_12_ = auStack_4d4;
      uStack_278 = auVar6._0_8_;
      uStack_270 = auStack_4d4._4_8_;
      uStack_268 = CONCAT44(uStack_4fc,pppppuStack_500);
      auVar47._4_12_ = auStack_4f4;
      auVar47._0_4_ = uStack_4f8;
      uStack_260 = auVar47._0_8_;
      uStack_258 = auStack_4f4._4_8_;
    }
  }
  cVar48 = cStack_288;
  if (iStack_2e0 == 0) {
    puVar21 = (undefined4 *)export::_Znwm(0x34);
    *puVar21 = 0x17439c;
    *(undefined1 (*) [16])(puVar21 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar21 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar21 + 9) = ZEXT816(0);
    *(undefined4 **)((int)param1 + 4) = puVar21;
    *(undefined4 **)param1 = puVar21 + 3;
    unnamed_function_192(param1);
  }
  else {
    if (cStack_288 == '\0') {
      unnamed_function_1513(&uStack_240,param2[4]);
      iVar38 = (int)uStack_240._4_4_;
      iVar16 = (int)(undefined8 *)uStack_240;
      if ((undefined8 *)uStack_240 != (undefined8 *)0x0) {
        iVar31 = (int)(undefined8 *)uStack_240;
        if (uStack_240._4_4_ != (int *)0x0) {
          iVar44 = (int)(undefined8 *)uStack_240 + -4;
          iVar31 = (int)uStack_240._4_4_ << 3;
          do {
            piVar20 = *(int **)(iVar31 + iVar44);
            if ((piVar20 != (int *)0x0) &&
               (iVar49 = piVar20[1], piVar20[1] = iVar49 + -1, iVar49 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
              iVar49 = piVar20[2];
              if ((iVar49 == 0) || (piVar20[2] = iVar49 + -1, iVar49 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            iVar31 = iVar31 + -8;
          } while (iVar31 != 0);
          iVar31 = (int)(undefined8 *)uStack_240;
        }
        uStack_240 = CONCAT44(iVar16 - iVar31 >> 3,(undefined8 *)uStack_240);
        unnamed_function_14769(iVar31);
      }
      if (iVar38 == 0) {
        iVar16 = unnamed_function_7010(puVar21);
        if (iVar16 != 0) {
          unnamed_function_7048(2,0x13708d,0);
        }
        puVar21 = (undefined4 *)export::_Znwm(0x34);
        *puVar21 = 0x17439c;
        *(undefined1 (*) [16])(puVar21 + 1) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar21 + 5) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar21 + 9) = ZEXT816(0);
        *(undefined4 **)((int)param1 + 4) = puVar21;
        *(undefined4 **)param1 = puVar21 + 3;
        unnamed_function_192(param1);
        goto code_r0x801a517c;
      }
    }
    piVar20 = (int *)0x0;
    piVar26 = (int *)param2[1];
    if (piVar26 != (int *)0x0) {
      uVar33 = *param2;
      piVar26[2] = piVar26[2] + 1;
      piVar20 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar26);
      iVar16 = piVar26[2];
      if ((iVar16 == 0) || (piVar26[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
      }
      if (piVar20 == (int *)0x0) {
        uVar33 = 0;
      }
    }
    puVar21 = (undefined4 *)export::_Znwm(0x34);
    *puVar21 = 0x17439c;
    *(undefined1 (*) [16])(puVar21 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar21 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar21 + 9) = ZEXT816(0);
    *(undefined4 **)((int)param1 + 4) = puVar21;
    *(undefined4 **)param1 = puVar21 + 3;
    iVar38 = (int)uStack_298._3_1_;
    iVar16 = CONCAT22(uStack_29a,CONCAT11(uStack_29b,uStack_29c));
    if (-1 < iVar38) {
      iVar16 = iVar38;
    }
    uVar27 = iVar16 + 1;
    if (0x7fffffee < uVar27) {
code_r0x801a51be:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    puVar39 = (undefined2 *)CONCAT13(uStack_29d,CONCAT12(uStack_29e,uStack_2a0));
    if (uVar27 < 0xb) {
      uStack_248 = CONCAT13((char)uVar27,(undefined3)uStack_248);
      puVar22 = &uStack_250;
    }
    else {
      puVar22 = (undefined8 *)export::_Znwm((uVar27 & 0x7ffffff0) + 0x10);
      uStack_248 = (uVar27 & 0x7ffffff0) + 0x80000010;
      uStack_250 = CONCAT44(uVar27,puVar22);
    }
    if (iVar16 != 0) {
      if (-1 < iVar38) {
        puVar39 = &uStack_2a0;
      }
      memory_copy(0,0,iVar16,puVar39,puVar22);
    }
    *(undefined2 *)(iVar16 + (int)puVar22) = 0x7c;
    unnamed_function_1195(&uStack_10,(double)auStack_2c0._0_8_);
    uVar27 = (uint)uStack_8._3_1_;
    puVar22 = (undefined8 *)uStack_10;
    if (-1 < (int)uVar27) {
      puVar22 = &uStack_10;
    }
    uVar29 = uStack_10._4_4_;
    if (-1 < (int)uVar27) {
      uVar29 = uVar27;
    }
    iVar16 = (uStack_248 & 0x7fffffff) - 1;
    iVar38 = (int)uStack_248._3_1_;
    if (-1 < iVar38) {
      iVar16 = 10;
    }
    iVar31 = uStack_250._4_4_;
    if (-1 < iVar38) {
      iVar31 = iVar38;
    }
    if ((uint)(iVar16 - iVar31) < uVar29) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_250,iVar16,(uVar29 + iVar31) - iVar16,iVar31,iVar31,0,uVar29,puVar22);
    }
    else if (uVar29 != 0) {
      puVar28 = (undefined8 *)uStack_250;
      if (-1 < iVar38) {
        puVar28 = &uStack_250;
      }
      if (uVar29 != 0) {
        memory_copy(0,0,uVar29,puVar22,iVar31 + (int)puVar28);
      }
      iVar31 = uVar29 + iVar31;
      if ((int)uStack_248 < 0) {
        uStack_250 = CONCAT44(iVar31,(undefined8 *)uStack_250);
      }
      else {
        uStack_248 = CONCAT13((char)iVar31,(undefined3)uStack_248) & 0x7fffffff;
      }
      *(undefined1 *)(iVar31 + (int)puVar28) = 0;
    }
    uVar27 = uStack_248;
    uVar12 = uStack_250;
    uStack_1a0 = uStack_248;
    uStack_1a8 = uStack_250;
    uStack_250 = 0;
    uStack_248 = 0;
    uVar29 = (uVar27 & 0x7fffffff) - 1;
    uStack_1a0._3_1_ = (char)(uVar27 >> 0x18);
    uVar45 = (uint)uStack_1a0._3_1_;
    bVar4 = -1 < (int)uVar45;
    if (bVar4) {
      uVar29 = 10;
    }
    uStack_1a8._4_4_ = (uint)((ulonglong)uVar12 >> 0x20);
    uVar46 = uStack_1a8._4_4_;
    if (bVar4) {
      uVar46 = uVar45;
    }
    uStack_1a8 = uVar12;
    uStack_1a0 = uVar27;
    if (uVar29 == uVar46) {
      if (0x7fffffed < (int)uVar29) goto code_r0x801a51be;
      uVar46 = uVar29 + 1;
      uVar27 = uVar46;
      if (uVar46 <= uVar29 << 1) {
        uVar27 = uVar29 << 1;
      }
      uVar30 = 0x7ffffff0;
      if (uVar29 < 0x3fffffe8) {
        uVar30 = (uVar27 & 0x7ffffff0) + 0x10;
      }
      iVar16 = export::_Znwm(uVar30);
      if (uVar29 != 0) {
        puVar22 = (undefined8 *)uStack_1a8;
        if (-1 < (int)uVar45) {
          puVar22 = &uStack_1a8;
        }
        memory_copy(0,0,uVar29,puVar22,iVar16);
      }
      *(undefined1 *)(iVar16 + uVar46) = 0;
      *(undefined1 *)(uVar29 + iVar16) = 0x7c;
      if ((int)uVar45 < 0) {
        unnamed_function_14769((undefined8 *)uStack_1a8);
      }
      uStack_1a8 = CONCAT44(uVar46,iVar16);
      uStack_1a0 = uVar30 | 0x80000000;
    }
    else {
      uStack_1a8._0_4_ = (undefined8 *)uVar12;
      puVar22 = (undefined8 *)uStack_1a8;
      if (bVar4) {
        puVar22 = &uStack_1a8;
      }
      *(undefined1 *)((int)puVar22 + uVar46) = 0x7c;
      iVar16 = uVar46 + 1;
      if ((int)uStack_1a0 < 0) {
        uStack_1a8 = CONCAT44(iVar16,(undefined8 *)uStack_1a8);
      }
      else {
        uStack_1a0 = CONCAT13((char)iVar16,(undefined3)uStack_1a0) & 0x7fffffff;
      }
      *(undefined1 *)(iVar16 + (int)puVar22) = 0;
    }
    uStack_190 = uStack_1a0;
    uStack_198 = uStack_1a8;
    uStack_1a8 = 0;
    uStack_1a0 = 0;
    unnamed_function_1195(&pppppuStack_2c,dStack_2d8);
    uVar27 = uStack_28;
    ppppppuVar18 = (undefined4 ******)pppppuStack_2c;
    if (-1 < cStack_21) {
      uVar27 = (int)cStack_21;
      ppppppuVar18 = &pppppuStack_2c;
    }
    iVar16 = (uStack_190 & 0x7fffffff) - 1;
    iVar38 = (int)uStack_190._3_1_;
    if (-1 < iVar38) {
      iVar16 = 10;
    }
    iVar31 = uStack_198._4_4_;
    if (-1 < iVar38) {
      iVar31 = iVar38;
    }
    if ((uint)(iVar16 - iVar31) < uVar27) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_198,iVar16,(uVar27 + iVar31) - iVar16,iVar31,iVar31,0,uVar27,ppppppuVar18);
    }
    else if (uVar27 != 0) {
      puVar22 = (undefined8 *)uStack_198;
      if (-1 < iVar38) {
        puVar22 = &uStack_198;
      }
      if (uVar27 != 0) {
        memory_copy(0,0,uVar27,ppppppuVar18,iVar31 + (int)puVar22);
      }
      iVar31 = uVar27 + iVar31;
      if ((int)uStack_190 < 0) {
        uStack_198 = CONCAT44(iVar31,(undefined8 *)uStack_198);
      }
      else {
        uStack_190 = CONCAT13((char)iVar31,(undefined3)uStack_190) & 0x7fffffff;
      }
      *(undefined1 *)(iVar31 + (int)puVar22) = 0;
    }
    uVar29 = uStack_190;
    uStack_e8 = uStack_190;
    pppppuStack_f0 = (undefined8 *****)uStack_198;
    uStack_ec = (uint)((ulonglong)uStack_198 >> 0x20);
    uStack_198 = 0;
    uStack_190 = 0;
    uVar27 = (uVar29 & 0x7fffffff) - 1;
    uStack_e8._3_1_ = (char)(uVar29 >> 0x18);
    uVar46 = (uint)uStack_e8._3_1_;
    uVar45 = uStack_ec;
    if (-1 < (int)uVar46) {
      uVar27 = 10;
      uVar45 = uVar46;
    }
    uStack_e8 = uVar29;
    if (uVar27 == uVar45) {
      if (0x7fffffed < (int)uVar27) goto code_r0x801a51be;
      uVar45 = uVar27 + 1;
      uVar29 = uVar45;
      if (uVar45 <= uVar27 << 1) {
        uVar29 = uVar27 << 1;
      }
      uVar30 = 0x7ffffff0;
      if (uVar27 < 0x3fffffe8) {
        uVar30 = (uVar29 & 0x7ffffff0) + 0x10;
      }
      ppppppuVar23 = (undefined8 ******)export::_Znwm(uVar30);
      if (uVar27 != 0) {
        ppppppuVar40 = (undefined8 ******)pppppuStack_f0;
        if (-1 < (int)uVar46) {
          ppppppuVar40 = &pppppuStack_f0;
        }
        memory_copy(0,0,uVar27,ppppppuVar40,ppppppuVar23);
      }
      *(undefined1 *)((int)ppppppuVar23 + uVar45) = 0;
      *(undefined1 *)(uVar27 + (int)ppppppuVar23) = 0x2c;
      if ((int)uVar46 < 0) {
        unnamed_function_14769(pppppuStack_f0);
      }
      uStack_e8 = uVar30 | 0x80000000;
      pppppuStack_f0 = (undefined8 *****)ppppppuVar23;
      uStack_ec = uVar45;
    }
    else {
      ppppppuVar23 = (undefined8 ******)pppppuStack_f0;
      if (-1 < (int)uVar46) {
        ppppppuVar23 = &pppppuStack_f0;
      }
      *(undefined1 *)((int)ppppppuVar23 + uVar45) = 0x2c;
      uVar45 = uVar45 + 1;
      uVar27 = uVar45;
      if (-1 < (int)uStack_e8) {
        uStack_e8 = CONCAT13((char)uVar45,(undefined3)uStack_e8) & 0x7fffffff;
        uVar27 = uStack_ec;
      }
      uStack_ec = uVar27;
      *(undefined1 *)(uVar45 + (int)ppppppuVar23) = 0;
    }
    uStack_b8 = CONCAT44(uStack_b8._4_4_,uStack_e8);
    uStack_c0._0_4_ = (undefined8 ******)pppppuStack_f0;
    uStack_c0._4_4_ = uStack_ec;
    pppppuStack_f0 = (undefined8 *****)0x0;
    uStack_ec = 0;
    uStack_e8 = 0;
    unnamed_function_1195(&pppppuStack_38,dStack_2d0);
    uVar27 = uStack_34;
    ppppppuVar18 = (undefined4 ******)pppppuStack_38;
    if (-1 < cStack_2d) {
      uVar27 = (int)cStack_2d;
      ppppppuVar18 = &pppppuStack_38;
    }
    iVar16 = ((uint)uStack_b8 & 0x7fffffff) - 1;
    uVar45 = (uint)uStack_b8._3_1_;
    uVar29 = uStack_c0._4_4_;
    if (-1 < (int)uVar45) {
      iVar16 = 10;
      uVar29 = uVar45;
    }
    if (iVar16 - uVar29 < uVar27) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_c0,iVar16,(uVar27 + uVar29) - iVar16,uVar29,uVar29,0,uVar27,ppppppuVar18);
    }
    else if (uVar27 != 0) {
      ppppppuVar23 = (undefined8 ******)uStack_c0;
      if (-1 < (int)uVar45) {
        ppppppuVar23 = (undefined8 ******)&uStack_c0;
      }
      if (uVar27 != 0) {
        memory_copy(0,0,uVar27,ppppppuVar18,uVar29 + (int)ppppppuVar23);
      }
      uVar27 = uVar27 + uVar29;
      uVar29 = uVar27;
      if (-1 < uStack_b8._3_1_) {
        uStack_b8 = CONCAT44(uStack_b8._4_4_,CONCAT13((char)uVar27,(undefined3)uStack_b8)) &
                    0xffffffff7fffffff;
        uVar29 = uStack_c0._4_4_;
      }
      uStack_c0._4_4_ = uVar29;
      *(undefined1 *)(uVar27 + (int)ppppppuVar23) = 0;
    }
    uVar13 = uStack_b8;
    uVar29 = uStack_c0._4_4_;
    ppppppuVar23 = (undefined8 ******)uStack_c0;
    uVar27 = (uint)uStack_b8;
    uStack_90 = (uint)uStack_b8;
    uVar45 = uStack_90;
    pppppuStack_98 = (undefined8 *****)(undefined8 ******)uStack_c0;
    uStack_94 = uStack_c0._4_4_;
    uStack_c0 = 0;
    uStack_b8 = uStack_b8 & 0xffffffff00000000;
    uVar27 = (uVar27 & 0x7fffffff) - 1;
    uStack_90._3_1_ = (char)(uVar13 >> 0x18);
    uVar46 = (uint)uStack_90._3_1_;
    if (-1 < (int)uVar46) {
      uVar27 = 10;
      uVar29 = uVar46;
    }
    uStack_90 = uVar45;
    if (uVar27 == uVar29) {
      if (0x7fffffed < (int)uVar27) goto code_r0x801a51be;
      uVar45 = uVar27 + 1;
      uVar29 = uVar45;
      if (uVar45 <= uVar27 << 1) {
        uVar29 = uVar27 << 1;
      }
      uVar30 = 0x7ffffff0;
      if (uVar27 < 0x3fffffe8) {
        uVar30 = (uVar29 & 0x7ffffff0) + 0x10;
      }
      ppppppuVar23 = (undefined8 ******)export::_Znwm(uVar30);
      if (uVar27 != 0) {
        ppppppuVar40 = (undefined8 ******)pppppuStack_98;
        if (-1 < (int)uVar46) {
          ppppppuVar40 = &pppppuStack_98;
        }
        memory_copy(0,0,uVar27,ppppppuVar40,ppppppuVar23);
      }
      *(undefined1 *)((int)ppppppuVar23 + uVar45) = 0;
      *(undefined1 *)(uVar27 + (int)ppppppuVar23) = 0x2c;
      if ((int)uVar46 < 0) {
        unnamed_function_14769(pppppuStack_98);
      }
      uStack_90 = uVar30 | 0x80000000;
      pppppuStack_98 = (undefined8 *****)ppppppuVar23;
      uStack_94 = uVar45;
    }
    else {
      if (-1 < (int)uVar46) {
        ppppppuVar23 = &pppppuStack_98;
      }
      *(undefined1 *)((int)ppppppuVar23 + uVar29) = 0x2c;
      uVar29 = uVar29 + 1;
      uVar27 = uVar29;
      if (-1 < (int)uStack_90) {
        uStack_90 = CONCAT13((char)uVar29,(undefined3)uStack_90) & 0x7fffffff;
        uVar27 = uStack_94;
      }
      uStack_94 = uVar27;
      *(undefined1 *)(uVar29 + (int)ppppppuVar23) = 0;
    }
    auStack_68._0_4_ = uStack_90;
    uStack_70 = CONCAT44(uStack_94,pppppuStack_98);
    pppppuStack_98 = (undefined8 *****)0x0;
    uStack_94 = 0;
    uStack_90 = 0;
    unnamed_function_1195(&pppppuStack_44,dStack_2c8);
    uVar27 = uStack_40;
    ppppppuVar18 = (undefined4 ******)pppppuStack_44;
    if (-1 < cStack_39) {
      uVar27 = (int)cStack_39;
      ppppppuVar18 = &pppppuStack_44;
    }
    iVar16 = (auStack_68._0_4_ & 0x7fffffff) - 1;
    iVar38 = (int)auStack_68[3];
    if (-1 < iVar38) {
      iVar16 = 10;
    }
    iVar31 = uStack_70._4_4_;
    if (-1 < iVar38) {
      iVar31 = iVar38;
    }
    if ((uint)(iVar16 - iVar31) < uVar27) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_70,iVar16,(uVar27 + iVar31) - iVar16,iVar31,iVar31,0,uVar27,ppppppuVar18);
    }
    else if (uVar27 != 0) {
      puVar22 = (undefined8 *)uStack_70;
      if (-1 < iVar38) {
        puVar22 = &uStack_70;
      }
      if (uVar27 != 0) {
        memory_copy(0,0,uVar27,ppppppuVar18,iVar31 + (int)puVar22);
      }
      iVar31 = uVar27 + iVar31;
      if (auStack_68[3] < '\0') {
        uStack_70 = CONCAT44(iVar31,(undefined8 *)uStack_70);
      }
      else {
        auStack_68._0_4_ = CONCAT13((char)iVar31,auStack_68._0_3_) & 0x7fffffff;
      }
      *(undefined1 *)(iVar31 + (int)puVar22) = 0;
    }
    auVar47 = _auStack_68;
    uVar12 = uStack_70;
    uVar19 = auStack_68._0_4_;
    uStack_178._0_4_ = auStack_68._0_4_;
    auStack_180 = (undefined1  [8])uStack_70;
    auVar15 = _auStack_180;
    uStack_70 = 0;
    auVar10._12_4_ = 0;
    auVar10._0_12_ = stack0xffffff9c;
    _auStack_68 = auVar10 << 0x20;
    uVar27 = (uVar19 & 0x7fffffff) - 1;
    uStack_178._3_1_ = auVar47[3];
    uVar29 = (uint)uStack_178._3_1_;
    bVar4 = -1 < (int)uVar29;
    if (bVar4) {
      uVar27 = 10;
    }
    auStack_180._4_4_ = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar45 = auStack_180._4_4_;
    if (bVar4) {
      uVar45 = uVar29;
    }
    _auStack_180 = auVar15;
    if (uVar27 == uVar45) {
      if (0x7fffffed < (int)uVar27) goto code_r0x801a51be;
      uVar46 = uVar27 + 1;
      uVar45 = uVar46;
      if (uVar46 <= uVar27 << 1) {
        uVar45 = uVar27 << 1;
      }
      uVar30 = 0x7ffffff0;
      if (uVar27 < 0x3fffffe8) {
        uVar30 = (uVar45 & 0x7ffffff0) + 0x10;
      }
      iVar16 = export::_Znwm(uVar30);
      if (uVar27 != 0) {
        puVar41 = (undefined1 *)auStack_180._0_4_;
        if (-1 < (int)uVar29) {
          puVar41 = auStack_180;
        }
        memory_copy(0,0,uVar27,puVar41,iVar16);
      }
      *(undefined1 *)(iVar16 + uVar46) = 0;
      *(undefined1 *)(uVar27 + iVar16) = 0x7c;
      if ((int)uVar29 < 0) {
        unnamed_function_14769(auStack_180._0_4_);
      }
      auVar15 = _auStack_180;
      auStack_180._4_4_ = uVar46;
      auStack_180._0_4_ = iVar16;
      auVar47 = _auStack_180;
      uStack_178._4_4_ = auVar15._12_4_;
      auStack_180 = auVar47._0_8_;
      uStack_178._0_4_ = uVar30 | 0x80000000;
    }
    else {
      auStack_180._0_4_ = (undefined4)uVar12;
      puVar41 = (undefined1 *)auStack_180._0_4_;
      if (bVar4) {
        puVar41 = auStack_180;
      }
      puVar41[uVar45] = 0x7c;
      iVar16 = uVar45 + 1;
      if (uStack_178._3_1_ < '\0') {
        auStack_180._4_4_ = iVar16;
      }
      else {
        uStack_178._3_1_ = (byte)iVar16 & 0x7f;
      }
      puVar41[iVar16] = 0;
    }
    auVar15 = _auStack_180;
    uVar27 = (uint)uStack_178;
    auStack_238._0_4_ = (uint)uStack_178;
    uVar19 = auStack_238._0_4_;
    uStack_240 = auStack_180;
    uVar12 = uStack_240;
    _auStack_180 = ZEXT812(0);
    uVar29 = uStack_290;
    ppppppuVar18 = (undefined4 ******)pppppuStack_294;
    if (-1 < uStack_28c._3_1_) {
      uVar29 = (int)uStack_28c._3_1_;
      ppppppuVar18 = &pppppuStack_294;
    }
    iVar16 = (uVar27 & 0x7fffffff) - 1;
    auStack_238[3] = auVar15[0xb];
    iVar38 = (int)auStack_238[3];
    if (-1 < iVar38) {
      iVar16 = 10;
    }
    uStack_240._4_4_ = auVar15._4_4_;
    iVar31 = (int)uStack_240._4_4_;
    if (-1 < iVar38) {
      iVar31 = iVar38;
    }
    uStack_240 = uVar12;
    auStack_238._0_4_ = uVar19;
    if ((uint)(iVar16 - iVar31) < uVar29) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_240,iVar16,(uVar29 + iVar31) - iVar16,iVar31,iVar31,0,uVar29,ppppppuVar18);
    }
    else if (uVar29 != 0) {
      uStack_240._0_4_ = auVar15._0_4_;
      puVar22 = (undefined8 *)uStack_240;
      if (-1 < iVar38) {
        puVar22 = &uStack_240;
      }
      if (uVar29 != 0) {
        memory_copy(0,0,uVar29,ppppppuVar18,iVar31 + (int)puVar22);
      }
      iVar31 = uVar29 + iVar31;
      if ((int)uVar27 < 0) {
        uStack_240 = CONCAT44(iVar31,(undefined8 *)uStack_240);
      }
      else {
        auStack_238._0_3_ = auVar15._8_3_;
        auStack_238._0_4_ = CONCAT13((char)iVar31,auStack_238._0_3_) & 0x7fffffff;
      }
      *(undefined1 *)(iVar31 + (int)puVar22) = 0;
    }
    uStack_18 = auStack_238._0_4_;
    uStack_20 = uStack_240;
    uStack_240 = 0;
    auVar11._12_4_ = 0;
    auVar11._0_12_ = auStack_238._4_12_;
    auStack_238 = auVar11 << 0x20;
    if (cStack_39 < '\0') {
      unnamed_function_14769(pppppuStack_44);
    }
    if (auStack_68[3] < '\0') {
      unnamed_function_14769((undefined8 *)uStack_70);
    }
    if (cStack_2d < '\0') {
      unnamed_function_14769(pppppuStack_38);
    }
    if (uStack_b8._3_1_ < '\0') {
      unnamed_function_14769((undefined8 ******)uStack_c0);
    }
    if (cStack_21 < '\0') {
      unnamed_function_14769(pppppuStack_2c);
    }
    if ((int)uStack_190 < 0) {
      unnamed_function_14769((undefined8 *)uStack_198);
    }
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
    if ((int)uStack_248 < 0) {
      unnamed_function_14769((undefined8 *)uStack_250);
    }
    if (puRam001dfb60 != (undefined8 *)0x0) {
      uVar29 = (uint)uStack_18._3_1_;
      uVar27 = uStack_20._4_4_;
      if (-1 < (int)uVar29) {
        uVar27 = uVar29;
      }
      puVar22 = puRam001dfb60;
      puVar28 = (undefined8 *)uStack_20;
      if (-1 < (int)uVar29) {
        puVar28 = &uStack_20;
      }
      do {
        while( true ) {
          uVar29 = (uint)*(char *)((int)puVar22 + 0x1b);
          puVar42 = *(undefined8 **)(puVar22 + 2);
          if (-1 < (int)uVar29) {
            puVar42 = puVar22 + 2;
          }
          uVar45 = *(uint *)((int)puVar22 + 0x14);
          if (-1 < (int)uVar29) {
            uVar45 = uVar29;
          }
          uVar29 = uVar45;
          if (uVar27 <= uVar45) {
            uVar29 = uVar27;
          }
          iVar16 = unnamed_function_14743(puVar28,puVar42,uVar29);
          if (iVar16 != 0) break;
          if (uVar27 == uVar45) {
            if (puVar22 != (undefined8 *)0x1dfb60) {
              piVar26 = *(int **)((int)puVar22 + 0x1c);
              piVar24 = *(int **)(puVar22 + 4);
              if (piVar24 == (int *)0x0) {
                piVar24 = (int *)0x0;
              }
              else {
                piVar24[1] = piVar24[1] + 1;
              }
              goto code_r0x801a4b74;
            }
            goto code_r0x801a3d05;
          }
          if (uVar27 < uVar45) goto code_r0x801a3cbc;
code_r0x801a3cfa:
          puVar22 = *(undefined8 **)((int)puVar22 + 4);
          if (puVar22 == (undefined8 *)0x0) goto code_r0x801a3d05;
        }
        if (-1 < iVar16) goto code_r0x801a3cfa;
code_r0x801a3cbc:
        puVar22 = *(undefined8 **)puVar22;
      } while (puVar22 != (undefined8 *)0x0);
    }
code_r0x801a3d05:
    uStack_58 = 0;
    _auStack_68 = ZEXT816(0);
    uStack_70 = CONCAT71(uStack_70._1_7_,5);
    piStack_4c = (int *)export::_Znwm(0x18);
    piStack_4c[5] = 0;
    *piStack_4c = 0x174360;
    *(undefined1 (*) [16])(piStack_4c + 1) = ZEXT816(0);
    piStack_50 = piStack_4c + 3;
    uVar29 = (uint)uStack_28c._3_1_;
    uVar27 = uStack_290;
    if (-1 < (int)uVar29) {
      uVar27 = uVar29;
    }
    if (uVar27 == 0) {
      uStack_34 = 3;
      pppppuStack_38 = (undefined4 ******)0x12eab4;
      uStack_90 = 0;
      uStack_8c = 0;
      pppppuStack_98 = (undefined8 *****)CONCAT31(pppppuStack_98._1_3_,3);
      puStack_84 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_84 + 0x17) = 9;
      *puStack_84 = 0x174328;
      *(undefined8 *)(puStack_84 + 1) = 0;
      *(undefined1 *)((int)puStack_84 + 0x15) = 0;
      *(undefined1 *)(puStack_84 + 5) = uRam0013bdbb;
      *(undefined8 *)(puStack_84 + 3) = uRam0013bdb3;
      puStack_88 = puStack_84 + 3;
      auStack_80 = ZEXT816(0);
      auStack_3f8 = ZEXT816(0);
      uStack_400 = CONCAT44(puStack_84,puStack_88);
      auStack_410._4_4_ = uStack_94;
      auStack_410._0_4_ = pppppuStack_98;
      auStack_410._8_4_ = uStack_90;
      auStack_410._12_4_ = uStack_8c;
      uStack_3e8 = CONCAT44(uStack_34,pppppuStack_38);
      unnamed_function_7016(&uStack_70,&uStack_3e8,auStack_410);
      uStack_40 = 6;
      pppppuStack_44 = (undefined4 ******)0x13b139;
      uStack_c0 = CONCAT71(uStack_c0._1_7_,2);
      uStack_b8 = 0x3ff0000000000000;
      uStack_b0 = 0;
      auStack_a8 = ZEXT816(0);
      uStack_438 = 0x3ff0000000000000;
      uStack_430 = 0;
      auStack_428 = ZEXT816(0);
      uStack_418 = 0x60013b139;
      uStack_440 = uStack_c0;
      unnamed_function_7016(&uStack_70,&uStack_418,&uStack_440);
      uStack_c4 = 6;
      uStack_c8 = 0x144557;
      uStack_e8 = 0;
      uStack_e4 = 0;
      pppppuStack_f0 = (undefined8 *****)CONCAT31(pppppuStack_f0._1_3_,3);
      puStack_dc = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_dc + 0x17) = 6;
      *puStack_dc = 0x174328;
      *(undefined8 *)(puStack_dc + 1) = 0;
      *(undefined1 *)((int)puStack_dc + 0x12) = 0;
      *(undefined2 *)(puStack_dc + 4) = uRam0013d075;
      puStack_dc[3] = ppppppuRam0013d071;
      puStack_e0 = puStack_dc + 3;
      auStack_d8 = ZEXT816(0);
      auStack_458 = ZEXT816(0);
      uStack_448 = CONCAT44(uStack_c4,uStack_c8);
      auStack_470._4_4_ = uStack_ec;
      auStack_470._0_4_ = pppppuStack_f0;
      auStack_470._8_4_ = uStack_e8;
      auStack_470._12_4_ = uStack_e4;
      uStack_460 = CONCAT44(puStack_dc,puStack_e0);
      unnamed_function_7016(&uStack_70,&uStack_448,auStack_470);
    }
    else {
      uStack_ec = 3;
      pppppuStack_f0 = (undefined8 *****)0x13b87d;
      if ((int)uVar29 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_c0,pppppuStack_294,uStack_290);
      }
      else {
        uStack_b8 = CONCAT44(uStack_b8._4_4_,uStack_28c);
        uStack_c0 = CONCAT44(uStack_290,pppppuStack_294);
      }
      uStack_90 = 0;
      uStack_8c = 0;
      pppppuStack_98 = (undefined8 *****)CONCAT31(pppppuStack_98._1_3_,3);
      puStack_84 = (undefined4 *)export::_Znwm(0x18);
      *puStack_84 = 0x174328;
      *(undefined8 *)(puStack_84 + 1) = 0;
      puStack_84[5] = (uint)uStack_b8;
      *(undefined8 *)(puStack_84 + 3) = uStack_c0;
      auStack_3c8 = ZEXT816(0);
      puStack_88 = puStack_84 + 3;
      uStack_c0 = 0;
      uStack_b8 = uStack_b8 & 0xffffffff00000000;
      auStack_3e0._4_4_ = uStack_94;
      auStack_3e0._0_4_ = pppppuStack_98;
      auStack_3e0._8_4_ = uStack_90;
      auStack_3e0._12_4_ = uStack_8c;
      uStack_3b8 = CONCAT44(uStack_ec,pppppuStack_f0);
      uStack_3d0 = CONCAT44(puStack_84,puStack_88);
      auStack_80 = auStack_3c8;
      unnamed_function_7016(&uStack_70,&uStack_3b8,auStack_3e0);
      if (uStack_b8._3_1_ < '\0') {
        unnamed_function_14769((undefined8 ******)uStack_c0);
      }
    }
    piVar24 = (int *)export::_Znwm(0x3c);
    *piVar24 = 0x1779b8;
    piVar24[1] = 0;
    piVar24[2] = 0;
    *(undefined1 (*) [16])(piVar24 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar24 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar24 + 0xb) = ZEXT816(0);
    uStack_198 = CONCAT44(uStack_198._4_4_,&uStack_20);
    auStack_180._0_4_ = 0x1dfb5c;
    if (puRam001dfb60 == (undefined8 *)0x0) {
      puVar42 = (undefined8 *)0x1dfb60;
      puVar14 = puVar42;
    }
    else {
      uVar29 = (uint)uStack_18._3_1_;
      uVar27 = uStack_20._4_4_;
      if (-1 < (int)uVar29) {
        uVar27 = uVar29;
      }
      puVar22 = puRam001dfb60;
      puVar28 = (undefined8 *)uStack_20;
      if (-1 < (int)uVar29) {
        puVar28 = &uStack_20;
      }
      do {
        while( true ) {
          puVar42 = puVar22;
          uVar29 = (uint)*(char *)((int)puVar42 + 0x1b);
          puVar22 = *(undefined8 **)(puVar42 + 2);
          if (-1 < (int)uVar29) {
            puVar22 = puVar42 + 2;
          }
          uVar45 = *(uint *)((int)puVar42 + 0x14);
          if (-1 < (int)uVar29) {
            uVar45 = uVar29;
          }
          uVar29 = uVar45;
          if (uVar27 <= uVar45) {
            uVar29 = uVar27;
          }
          iVar16 = unnamed_function_14743(puVar28,puVar22,uVar29);
          if (iVar16 != 0) break;
          if (uVar45 == uVar27) {
            uVar35 = 0;
            goto code_r0x801a4352;
          }
          if (uVar45 <= uVar27) goto code_r0x801a4231;
code_r0x801a4244:
          puVar14 = puVar42;
          puVar22 = *(undefined8 **)puVar42;
          if (*(undefined8 **)puVar42 == (undefined8 *)0x0) goto code_r0x801a4253;
        }
        if (iVar16 < 0) goto code_r0x801a4244;
code_r0x801a4231:
        puVar22 = *(undefined8 **)((int)puVar42 + 4);
      } while (*(undefined8 **)((int)puVar42 + 4) != (undefined8 *)0x0);
      puVar14 = (undefined8 *)((int)puVar42 + 4);
    }
code_r0x801a4253:
    puVar22 = (undefined8 *)export::_Znwm(0x24);
    *(undefined4 *)puVar22 = 0;
    if (*(char *)((int)(undefined8 *)uStack_198 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar22 + 2,*(undefined4 *)(undefined8 *)uStack_198,
                 *(undefined4 *)((int)(undefined8 *)uStack_198 + 4));
    }
    else {
      *(undefined4 *)(puVar22 + 3) = *(undefined4 *)((undefined8 *)uStack_198 + 1);
      puVar22[2] = *(undefined8 *)uStack_198;
    }
    puVar21 = (undefined4 *)export::_Znwm(0x3c);
    *puVar22 = 0;
    *(undefined1 (*) [16])(puVar21 + 0xb) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar21 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar21 + 3) = ZEXT816(0);
    *(undefined8 *)(puVar21 + 1) = 0;
    *(undefined8 **)puVar14 = puVar22;
    *puVar21 = 0x1779b8;
    *(undefined4 **)(puVar22 + 4) = puVar21;
    *(undefined8 **)(puVar22 + 1) = puVar42;
    *(undefined4 **)((int)puVar22 + 0x1c) = puVar21 + 3;
    piVar26 = (int *)*piRam001dfb5c;
    if ((int *)*piRam001dfb5c == (int *)0x0) {
      piVar26 = piRam001dfb5c;
    }
    piRam001dfb5c = piVar26;
    unnamed_function_395(puRam001dfb60,puVar22);
    iRam001dfb64 = iRam001dfb64 + 1;
    uVar35 = 1;
    puVar42 = puVar22;
code_r0x801a4352:
    uStack_240 = CONCAT44(CONCAT31(uStack_240._5_3_,uVar35),puVar42);
    piVar24[1] = piVar24[1] + 1;
    piVar26 = piVar24 + 3;
    *(int **)((int)puVar42 + 0x1c) = piVar26;
    piVar32 = *(int **)(puVar42 + 4);
    *(int **)(puVar42 + 4) = piVar24;
    if ((piVar32 != (int *)0x0) && (iVar16 = piVar32[1], piVar32[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar32 + 8) * 4))(piVar32);
      iVar16 = piVar32[2];
      if ((iVar16 == 0) || (piVar32[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
      }
    }
    auStack_150 = auStack_2b0;
    auStack_160 = auStack_2c0;
    auStack_170._8_8_ = dStack_2c8;
    auStack_170._0_8_ = dStack_2d0;
    auStack_180._4_4_ = uStack_2dc;
    auStack_180._0_4_ = iStack_2e0;
    uStack_178 = dStack_2d8;
    if (uStack_298 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_140,CONCAT13(uStack_29d,CONCAT12(uStack_29e,uStack_2a0)),
                 CONCAT22(uStack_29a,CONCAT11(uStack_29b,uStack_29c)));
    }
    else {
      iStack_138 = uStack_298;
      uStack_140 = CONCAT26(uStack_29a,
                            CONCAT15(uStack_29b,
                                     CONCAT14(uStack_29c,
                                              CONCAT13(uStack_29d,CONCAT12(uStack_29e,uStack_2a0))))
                           );
    }
    if ((int)uStack_28c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_134,pppppuStack_294,uStack_290);
    }
    else {
      ppppuStack_12c = uStack_28c;
      uStack_134 = CONCAT44(uStack_290,pppppuStack_294);
    }
    uStack_f8 = uStack_258;
    auStack_108._8_8_ = uStack_260;
    auStack_108._0_8_ = uStack_268;
    auStack_118._8_8_ = uStack_270;
    auStack_118._0_8_ = uStack_278;
    auStack_128._1_7_ = uStack_287;
    auStack_128[0] = cStack_288;
    auStack_128._8_8_ = uStack_280;
    cStack_21 = '\x06';
    uStack_28 = (uint)uStack_28._3_1_ << 0x18;
    pppppuStack_2c = ppppppuRam0013d071;
    uStack_28 = CONCAT22(uStack_28._2_2_,uRam0013d075);
    iStack_18c = 0x1743cc;
    uStack_190 = 0x12a;
    unnamed_function_1205(&pcStack_188,&uStack_70,&pppppuStack_2c,&uStack_198);
    piVar24[1] = piVar24[1] + 1;
    uStack_240 = CONCAT44(piVar24,piVar26);
    auStack_238 = _auStack_180;
    auStack_228 = auStack_170;
    auStack_218 = auStack_160;
    auStack_208 = auStack_150;
    if (iStack_138 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_1f8,(undefined4)uStack_140,uStack_140._4_4_);
    }
    else {
      iStack_1f0 = iStack_138;
      uStack_1f8 = uStack_140;
    }
    if ((int)ppppuStack_12c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_1ec,(undefined4)uStack_134,uStack_134._4_4_);
    }
    else {
      ppppuStack_1e4 = ppppuStack_12c;
      uStack_1ec = uStack_134;
    }
    iStack_19c = 0x1779cc;
    uStack_1a0 = 0x550;
    uStack_1b0 = uStack_f8;
    auStack_1c0 = auStack_108;
    auStack_1d0 = auStack_118;
    auStack_1e0 = auStack_128;
    puVar22 = (undefined8 *)export::_Znwm(0x98);
    pcVar17 = pcStack_188;
    *puVar22 = uStack_240;
    *(undefined1 (*) [16])(puVar22 + 1) = auStack_238;
    *(undefined1 (*) [16])(puVar22 + 3) = auStack_228;
    *(undefined1 (*) [16])(puVar22 + 5) = auStack_218;
    *(undefined1 (*) [16])(puVar22 + 7) = auStack_208;
    puVar22[9] = uStack_1f8;
    *(int *)(puVar22 + 10) = iStack_1f0;
    iStack_1f0 = 0;
    uStack_1f8 = 0;
    *(undefined8 *)((int)puVar22 + 0x54) = uStack_1ec;
    *(undefined4 *****)((int)puVar22 + 0x5c) = ppppuStack_1e4;
    uStack_1ec = 0;
    uStack_240 = 0;
    ppppuStack_1e4 = (undefined4 *****)0x0;
    puVar22[0x12] = uStack_f8;
    *(undefined1 (*) [16])(puVar22 + 0x10) = auStack_108;
    *(undefined1 (*) [16])(puVar22 + 0xe) = auStack_118;
    *(undefined1 (*) [16])(puVar22 + 0xc) = auStack_128;
    uStack_1a8 = CONCAT44(uStack_1a8._4_4_,puVar22);
    if (*pcStack_188 == '\x01') {
      if (pcStack_188[1] == '\0') {
        unnamed_function_1514(&uStack_1a8,pcStack_188 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_188 + 0x1c) == *(int *)(pcStack_188 + 0x20)) {
        puVar22 = (undefined8 *)unnamed_function_180(pcStack_188 + 0x18,&uStack_1a8);
      }
      else {
        puVar22 = (undefined8 *)(*(int *)(pcStack_188 + 0x18) + *(int *)(pcStack_188 + 0x1c) * 0x10)
        ;
        *puVar22 = uStack_1a8;
        *(uint *)(puVar22 + 1) = uStack_1a0;
        *(int *)((int)puVar22 + 0xc) = iStack_19c;
        if (*(int *)(iStack_19c + 4) != 0) {
          uStack_1a0 = 0;
          iStack_19c = 0x1743cc;
        }
        puVar22 = puVar22 + 2;
      }
      *(int *)(pcVar17 + 0x1c) = (int)puVar22 - *(int *)(pcVar17 + 0x18) >> 4;
    }
    piVar24[1] = piVar24[1] + 1;
    iStack_244 = 0x1779dc;
    uStack_248 = 0x551;
    puVar21 = (undefined4 *)export::_Znwm(8);
    puVar21[1] = piVar24;
    *puVar21 = piVar26;
    uStack_250 = CONCAT44(uStack_250._4_4_,puVar21);
    if (*pcStack_188 == '\x01') {
      if (pcStack_188[1] == '\x01') {
        if (pcStack_188[0x17] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,*(undefined4 *)(pcStack_188 + 0xc),
                     *(undefined4 *)(pcStack_188 + 0x10));
        }
        else {
          uStack_8 = *(int *)(pcStack_188 + 0x14);
          uStack_10 = *(undefined8 *)(pcStack_188 + 0xc);
        }
        unnamed_function_275(puVar21,&uStack_10);
        if (uStack_8 < 0) {
          unnamed_function_14769((undefined8 *)uStack_10);
        }
      }
    }
    else {
      if (*(int *)(pcStack_188 + 0x28) == *(int *)(pcStack_188 + 0x2c)) {
        puVar22 = (undefined8 *)unnamed_function_180(pcStack_188 + 0x24,&uStack_250);
      }
      else {
        puVar22 = (undefined8 *)(*(int *)(pcStack_188 + 0x24) + *(int *)(pcStack_188 + 0x28) * 0x10)
        ;
        *puVar22 = uStack_250;
        *(uint *)(puVar22 + 1) = uStack_248;
        *(int *)((int)puVar22 + 0xc) = iStack_244;
        if (*(int *)(iStack_244 + 4) != 0) {
          uStack_248 = 0;
          iStack_244 = 0x1743cc;
        }
        puVar22 = puVar22 + 2;
      }
      *(int *)(pcStack_188 + 0x28) = (int)puVar22 - *(int *)(pcStack_188 + 0x24) >> 4;
    }
    if (*(uint *)(iStack_244 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_244 + 4) * 4))((undefined8 *)uStack_250);
    }
    if (*(uint *)(iStack_19c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_19c + 4) * 4))((undefined8 *)uStack_1a8);
    }
    if ((int)ppppuStack_1e4 < 0) {
      unnamed_function_14769((undefined4)uStack_1ec);
    }
    if (iStack_1f0 < 0) {
      unnamed_function_14769((undefined4)uStack_1f8);
    }
    piVar32 = uStack_240._4_4_;
    if ((uStack_240._4_4_ != (int *)0x0) &&
       (iVar16 = uStack_240._4_4_[1], uStack_240._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_240._4_4_ + 8) * 4))(uStack_240._4_4_);
      iVar16 = piVar32[2];
      if ((iVar16 == 0) || (piVar32[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
      }
    }
    if ((piStack_184 != (int *)0x0) &&
       (iVar16 = piStack_184[1], piStack_184[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(piStack_184);
      iVar16 = piStack_184[2];
      if ((iVar16 == 0) || (piStack_184[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_184 + 0x10) * 4))(piStack_184);
      }
    }
    if (*(uint *)(iStack_18c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_18c + 4) * 4))((undefined8 *)uStack_198);
    }
    if (cStack_21 < '\0') {
      unnamed_function_14769(pppppuStack_2c);
    }
    if ((int)ppppuStack_12c < 0) {
      unnamed_function_14769((undefined4)uStack_134);
    }
    if (iStack_138 < 0) {
      unnamed_function_14769((undefined4)uStack_140);
    }
    piVar32 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar16 = piStack_4c[1], piStack_4c[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar16 = piVar32[2];
      if ((iVar16 == 0) || (piVar32[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
      }
    }
    piVar32 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar16 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
      iVar16 = piVar32[2];
      if ((iVar16 == 0) || (piVar32[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
      }
    }
    piVar32 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar16 = piStack_5c[1], piStack_5c[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar16 = piVar32[2];
      if ((iVar16 == 0) || (piVar32[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
      }
    }
code_r0x801a4b74:
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined8 *)uStack_20);
    }
    iVar16 = *(int *)((int)param1 + 4);
    auStack_3a0 = (undefined1  [8])*param1;
    if (iVar16 != 0) {
      *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
    }
    uStack_398 = uVar33;
    piStack_394 = piVar20;
    if (piVar20 != (int *)0x0) {
      piVar20[1] = piVar20[1] + 1;
    }
    auStack_388._4_4_ = uStack_2dc;
    auStack_388._0_4_ = iStack_2e0;
    auStack_388._8_8_ = dStack_2d8;
    auStack_378._8_8_ = dStack_2c8;
    auStack_378._0_8_ = dStack_2d0;
    auStack_368 = auStack_2c0;
    auStack_358 = auStack_2b0;
    puStack_390 = param2;
    if (uStack_298 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_348,CONCAT13(uStack_29d,CONCAT12(uStack_29e,uStack_2a0)),
                 CONCAT22(uStack_29a,CONCAT11(uStack_29b,uStack_29c)));
    }
    else {
      iStack_340 = uStack_298;
      uStack_348 = CONCAT26(uStack_29a,
                            CONCAT15(uStack_29b,
                                     CONCAT14(uStack_29c,
                                              CONCAT13(uStack_29d,CONCAT12(uStack_29e,uStack_2a0))))
                           );
    }
    if ((int)uStack_28c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_33c,pppppuStack_294,uStack_290);
    }
    else {
      ppppuStack_334 = uStack_28c;
      uStack_33c = CONCAT44(uStack_290,pppppuStack_294);
    }
    cStack_2f8 = cVar48;
    iStack_2e4 = 0x177a08;
    uStack_2e8 = 0x552;
    uStack_300 = uStack_258;
    auStack_310._8_8_ = uStack_260;
    auStack_310._0_8_ = uStack_268;
    auStack_320._8_8_ = uStack_270;
    auStack_320._0_8_ = uStack_278;
    auStack_330._1_7_ = uStack_287;
    auStack_330[0] = cStack_288;
    auStack_330._8_8_ = uStack_280;
    pauStack_2f0 = (undefined1 (*) [16])export::_Znwm(0xb0);
    *pauStack_2f0 = _auStack_3a0;
    *(undefined4 **)pauStack_2f0[1] = puStack_390;
    *(undefined1 (*) [16])(pauStack_2f0[1] + 8) = auStack_388;
    *(undefined1 (*) [16])(pauStack_2f0[2] + 8) = auStack_378;
    *(undefined1 (*) [16])(pauStack_2f0[3] + 8) = auStack_368;
    *(undefined1 (*) [16])(pauStack_2f0[4] + 8) = auStack_358;
    *(undefined8 *)(pauStack_2f0[5] + 8) = uStack_348;
    *(int *)pauStack_2f0[6] = iStack_340;
    iStack_340 = 0;
    uStack_348 = 0;
    _auStack_3a0 = ZEXT816(0);
    *(undefined4 *****)(pauStack_2f0[6] + 0xc) = ppppuStack_334;
    *(undefined8 *)(pauStack_2f0[6] + 4) = uStack_33c;
    ppppuStack_334 = (undefined4 *****)0x0;
    uStack_33c = 0;
    *(undefined8 *)pauStack_2f0[10] = uStack_258;
    auVar9._8_8_ = uStack_260;
    auVar9._0_8_ = uStack_268;
    pauStack_2f0[9] = auVar9;
    auVar8._8_8_ = uStack_270;
    auVar8._0_8_ = uStack_278;
    pauStack_2f0[8] = auVar8;
    auVar7._1_7_ = uStack_287;
    auVar7[0] = cStack_288;
    auVar7._8_8_ = uStack_280;
    pauStack_2f0[7] = auVar7;
    pauStack_2f0[10][8] = cVar48;
    if ((char)*piVar26 == '\x01') {
      if (*(char *)((int)piVar26 + 1) == '\0') {
        unnamed_function_1515(&pauStack_2f0,piVar26 + 1);
      }
    }
    else {
      if (piVar26[7] == piVar26[8]) {
        puVar22 = (undefined8 *)unnamed_function_180(piVar26 + 6,&pauStack_2f0);
      }
      else {
        puVar22 = (undefined8 *)(piVar26[6] + piVar26[7] * 0x10);
        *puVar22 = CONCAT44(uStack_2ec,pauStack_2f0);
        *(undefined4 *)(puVar22 + 1) = uStack_2e8;
        *(int *)((int)puVar22 + 0xc) = iStack_2e4;
        if (*(int *)(iStack_2e4 + 4) != 0) {
          uStack_2e8 = 0;
          iStack_2e4 = 0x1743cc;
        }
        puVar22 = puVar22 + 2;
      }
      piVar26[7] = (int)puVar22 - piVar26[6] >> 4;
    }
    uVar33 = *(undefined4 *)param1;
    iVar16 = *(int *)((int)param1 + 4);
    if (iVar16 != 0) {
      *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
    }
    iStack_3a4 = 0x177a18;
    uStack_3a8 = 0x553;
    puVar21 = (undefined4 *)export::_Znwm(8);
    puVar21[1] = iVar16;
    *puVar21 = uVar33;
    puStack_3b0 = puVar21;
    if ((char)*piVar26 == '\x01') {
      if (*(char *)((int)piVar26 + 1) == '\x01') {
        if (*(char *)((int)piVar26 + 0x17) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_240,piVar26[3],piVar26[4]);
        }
        else {
          auStack_238._0_4_ = piVar26[5];
          uStack_240 = *(undefined8 *)(piVar26 + 3);
        }
        unnamed_function_193(puVar21,&uStack_240);
        if (auStack_238[3] < '\0') {
          unnamed_function_14769((undefined8 *)uStack_240);
        }
      }
    }
    else {
      if (piVar26[10] == piVar26[0xb]) {
        puVar22 = (undefined8 *)unnamed_function_180(piVar26 + 9,&puStack_3b0);
      }
      else {
        puVar22 = (undefined8 *)(piVar26[9] + piVar26[10] * 0x10);
        *puVar22 = CONCAT44(uStack_3ac,puVar21);
        *(undefined4 *)(puVar22 + 1) = uStack_3a8;
        *(int *)((int)puVar22 + 0xc) = iStack_3a4;
        if (*(int *)(iStack_3a4 + 4) != 0) {
          uStack_3a8 = 0;
          iStack_3a4 = 0x1743cc;
        }
        puVar22 = puVar22 + 2;
      }
      piVar26[10] = (int)puVar22 - piVar26[9] >> 4;
    }
    if (*(uint *)(iStack_3a4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_3a4 + 4) * 4))(puStack_3b0);
    }
    if (*(uint *)(iStack_2e4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_2e4 + 4) * 4))(pauStack_2f0);
    }
    if ((int)ppppuStack_334 < 0) {
      unnamed_function_14769((undefined4)uStack_33c);
    }
    if (iStack_340 < 0) {
      unnamed_function_14769((undefined4)uStack_348);
    }
    piVar26 = piStack_394;
    if ((piStack_394 != (int *)0x0) &&
       (iVar16 = piStack_394[1], piStack_394[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_394 + 8) * 4))(piStack_394);
      iVar16 = piVar26[2];
      if ((iVar16 == 0) || (piVar26[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
      }
    }
    uVar33 = auStack_3a0._4_4_;
    if (((int *)auStack_3a0._4_4_ != (int *)0x0) &&
       (iVar16 = *(int *)(auStack_3a0._4_4_ + 4), *(int *)(auStack_3a0._4_4_ + 4) = iVar16 + -1,
       iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3a0._4_4_ + 8) * 4))(auStack_3a0._4_4_);
      iVar16 = *(int *)(uVar33 + 8);
      if ((iVar16 == 0) || (*(int *)(uVar33 + 8) = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar33 + 0x10) * 4))(uVar33);
      }
    }
    if ((piVar24 != (int *)0x0) && (iVar16 = piVar24[1], piVar24[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
      iVar16 = piVar24[2];
      if ((iVar16 == 0) || (piVar24[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    if ((piVar20 != (int *)0x0) && (iVar16 = piVar20[1], piVar20[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
      iVar16 = piVar20[2];
      if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
  }
code_r0x801a517c:
  if ((int)uStack_28c < 0) {
    unnamed_function_14769(pppppuStack_294);
  }
  if (uStack_298 < 0) {
    unnamed_function_14769(CONCAT13(uStack_29d,CONCAT12(uStack_29e,uStack_2a0)));
  }
  return;
}



/* F1512   WASM index 1512  Address 0x801a51c5 */

void unnamed_function_1512(int param1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  if ((*(char *)(param1 + 0x128) == '\x01') && (*(int *)(param1 + 0x130) != 0)) {
    iVar7 = *(int *)(param1 + 0x130) << 3;
    piVar5 = *(int **)(param1 + 300);
    do {
      iVar4 = *piVar5;
      iVar6 = *(int *)(*(int *)(iVar4 + 0x50) + 0x20);
      if (iVar6 != 0) {
        unnamed_function_6806(iVar6,*(int *)(iVar4 + 0x50));
      }
      unnamed_function_6765(*(undefined4 *)(iVar4 + 0x40));
      if (*(char *)(iVar4 + 0x58) == '\x01') {
        piVar1 = *(int **)(iVar4 + 0x5c);
        piVar3 = piVar1;
        if (*(int *)(iVar4 + 0x60) != 0) {
          iVar6 = *(int *)(iVar4 + 0x60) << 3;
          do {
            iVar2 = *(int *)(*piVar1 + 0x20);
            if (iVar2 != 0) {
              unnamed_function_6806(iVar2,*piVar1);
            }
            piVar1 = piVar1 + 2;
            iVar6 = iVar6 + -8;
          } while (iVar6 != 0);
          piVar1 = *(int **)(iVar4 + 0x5c);
          piVar3 = piVar1;
          if (*(int *)(iVar4 + 0x60) != 0) {
            iVar6 = *(int *)(iVar4 + 0x60) << 3;
            do {
              piVar3 = *(int **)((int)piVar1 + iVar6 + -4);
              if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0))
              {
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                iVar2 = piVar3[2];
                if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                }
              }
              iVar6 = iVar6 + -8;
            } while (iVar6 != 0);
            piVar3 = *(int **)(iVar4 + 0x5c);
          }
        }
        *(undefined1 *)(iVar4 + 0x58) = 0;
        *(int *)(iVar4 + 0x60) = (int)piVar1 - (int)piVar3 >> 3;
      }
      *(undefined1 *)(iVar4 + 0x30) = 0;
      piVar5 = piVar5 + 2;
      iVar7 = iVar7 + -8;
    } while (iVar7 != 0);
  }
  iVar4 = *(int *)(param1 + 300);
  iVar7 = iVar4;
  if (*(int *)(param1 + 0x130) != 0) {
    iVar7 = *(int *)(param1 + 0x130) << 3;
    do {
      piVar5 = *(int **)(iVar4 + -4 + iVar7);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iVar7 = iVar7 + -8;
    } while (iVar7 != 0);
    iVar7 = *(int *)(param1 + 300);
  }
  *(undefined1 *)(param1 + 0x128) = 0;
  piVar5 = *(int **)(param1 + 0x13c);
  *(undefined8 *)(param1 + 0x138) = 0;
  *(int *)(param1 + 0x130) = iVar4 - iVar7 >> 3;
  if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F1513   WASM index 1513  Address 0x801a5420 */

void unnamed_function_1513(int *param1,undefined4 param2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 **ppuStack_20;
  undefined4 *puStack_1c;
  int *piStack_18;
  int iStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 *puStack_4;
  
  uStack_8 = 0;
  uStack_10 = 0;
  iStack_14 = 0x1779a0;
  piStack_18 = (int *)0x554;
  ppuStack_20 = (undefined4 **)&uStack_10;
  unnamed_function_6816(param2,&ppuStack_20);
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(ppuStack_20);
  }
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  piVar2 = (int *)uStack_10;
  if (uStack_10._4_4_ != 0) {
    iVar3 = uStack_10._4_4_ << 2;
    do {
      uStack_28 = *(undefined4 *)(*piVar2 + 4);
      iVar4 = *(int *)(*piVar2 + 8);
      if ((iVar4 == 0) ||
         (piStack_24 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar4),
         piStack_24 == (int *)0x0)) {
        unnamed_function_546();
        do {
          halt_trap();
        } while( true );
      }
      puStack_4 = (undefined4 *)(*param1 + param1[1] * 8);
      puStack_1c = &uStack_28;
      ppuStack_20 = &puStack_4;
      piStack_18 = param1;
      if (param1[1] == param1[2]) {
        unnamed_function_379(&ppuStack_20);
        puVar5 = puStack_4;
      }
      else {
        puStack_4[1] = piStack_24;
        *puStack_4 = uStack_28;
        piStack_24 = (int *)0x0;
        uStack_28 = 0;
        puVar5 = puStack_4 + 2;
      }
      piVar1 = piStack_24;
      param1[1] = (int)puVar5 - *param1 >> 3;
      if ((piStack_24 != (int *)0x0) &&
         (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + -4;
    } while (iVar3 != 0);
    piVar2 = (int *)uStack_10;
  }
  if (piVar2 != (int *)0x0) {
    uStack_10 = uStack_10 & 0xffffffff;
    unnamed_function_14769(piVar2);
  }
  return;
}



/* F1514   WASM index 1514  Address 0x801a55e2 */

void unnamed_function_1514(int *param1,int *param2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  int iVar8;
  double dVar9;
  int *piVar10;
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined1 uStack_54;
  undefined8 uStack_48;
  undefined1 auStack_40 [8];
  double dStack_38;
  undefined1 uStack_30;
  char cStack_2d;
  int iStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  undefined1 uStack_18;
  double *pdStack_10;
  int iStack_c;
  int *piStack_8;
  int iStack_4;
  
  iVar2 = *param1;
  if (*param2 == 0) {
    unnamed_function_7048(2,0x13510d,0);
    uStack_48 = 0;
    uStack_20 = 0;
    unnamed_function_258(iVar2,&uStack_48);
  }
  else {
    piVar3 = (int *)(iVar2 + 0x48);
    uVar1 = 0xc9;
    iVar8 = (int)*(char *)(iVar2 + 0x53);
    iVar4 = *(int *)(iVar2 + 0x4c);
    if (-1 < iVar8) {
      iVar4 = iVar8;
    }
    if (iVar4 == 5) {
      uVar1 = 0xc9;
      piVar10 = (int *)*piVar3;
      if (-1 < iVar8) {
        piVar10 = piVar3;
      }
      if (*piVar10 == 0x68706c61 && (char)piVar10[1] == 'a') {
        uVar1 = 0xcd;
      }
    }
    uStack_18 = 1;
    uStack_20 = CONCAT44(uVar1,0xcc);
    uStack_54 = 1;
    uStack_58 = 1;
    uStack_60 = uStack_20;
    unnamed_function_1856(&iStack_28,param2,&uStack_60);
    dVar6 = *(double *)(iVar2 + 0x10);
    dVar7 = *(double *)(iVar2 + 0x18);
    dVar9 = *(double *)(iVar2 + 0x28);
    *(double *)(iStack_28 + 0x120) = dVar9 * *(double *)(iVar2 + 0x20);
    *(double *)(iStack_28 + 0x118) = dVar9 * dVar7;
    *(double *)(iStack_28 + 0x110) = dVar6 * dVar9;
    pdVar5 = (double *)(iVar2 + 0x28);
    iVar8 = (int)*(char *)(iVar2 + 0x53);
    iVar4 = *(int *)(iVar2 + 0x4c);
    if (-1 < iVar8) {
      iVar4 = iVar8;
    }
    if (iVar4 == 5) {
      piVar10 = (int *)*piVar3;
      if (-1 < iVar8) {
        piVar10 = piVar3;
      }
      if (*piVar10 == 0x68706c61 && (char)piVar10[1] == 'a') {
        dStack_38 = 1.0;
        if (1.0 <= *pdVar5) {
          pdVar5 = &dStack_38;
        }
      }
    }
    *(double *)(iStack_28 + 0x28) = *pdVar5;
    *(undefined8 *)(iStack_28 + 0x80) = 0x3f847ae147ae147b;
    uStack_30 = 0;
    dStack_38 = 4.243556290137048e+175;
    cStack_2d = '\b';
    pdStack_10 = &dStack_38;
    iStack_4 = iStack_28 + 0xd4;
    unnamed_function_605(&iStack_c,&iStack_4,pdStack_10,&pdStack_10);
    *(undefined8 *)(iStack_c + 0x18) = 0x3ff0000000000000;
    if (cStack_2d < '\0') {
      unnamed_function_14769(dStack_38._0_4_);
    }
    iStack_c = iStack_28;
    piStack_8 = piStack_24;
    if (piStack_24 != (int *)0x0) {
      piStack_24[1] = piStack_24[1] + 1;
    }
    unnamed_function_258(iVar2,auStack_40);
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



/* F1515   WASM index 1515  Address 0x801a58ae */

void unnamed_function_1515(int *param1,int *param2)

{
  bool bVar1;
  int **ppiVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 **param1_00;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  uint uVar12;
  undefined8 *puVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  int *param1_01;
  undefined4 *puVar19;
  int *piVar20;
  uint uVar21;
  int *piVar22;
  int iVar23;
  uint uStack_40;
  undefined8 uStack_3c;
  int iStack_34;
  undefined4 **ppuStack_30;
  int **ppiStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  int *piStack_10;
  uint uStack_c;
  undefined4 *puStack_4;
  
  uVar12 = 0;
  iVar5 = *param1;
  if (*param2 == 0) {
code_r0x801a58df:
    unnamed_function_192(iVar5);
    return;
  }
  iVar6 = *(int *)(iVar5 + 0x10);
  if (*(int *)(iVar6 + 0x10) == 0) goto code_r0x801a58df;
  if (*(char *)(iVar5 + 0xa8) != '\x01') {
    unnamed_function_1513(&piStack_10,*(int *)(iVar6 + 0x10));
    uStack_3c._4_4_ = 0;
    iStack_34 = 0;
    uStack_3c = 0;
    if (uStack_c != 0) {
      do {
        uVar21 = unnamed_function_1519(piStack_10[uVar12 * 2]);
        if ((uVar21 & 0x80000001) == 1) {
          uStack_18 = 0;
          if (uStack_c == 0) {
            piVar22 = (int *)0x0;
code_r0x801a6412:
            uStack_40 = uVar21;
            unnamed_function_7048(2,0x147aac,&uStack_40);
          }
          else {
            iVar9 = 0;
            uVar8 = 0;
            iVar23 = 0;
            piVar11 = (int *)0x0;
            do {
              iVar4 = unnamed_function_1519(*(undefined4 *)((int)piStack_10 + iVar9));
              piVar22 = piVar11;
              if (iVar4 == uVar21 + 1) {
                piVar7 = (int *)((int)piStack_10 + iVar9);
                iVar23 = *piVar7;
                piVar22 = (int *)piVar7[1];
                uStack_18 = *(undefined8 *)piVar7;
                if (piVar22 != (int *)0x0) {
                  piVar22[1] = piVar22[1] + 1;
                }
                if ((piVar11 != (int *)0x0) &&
                   (iVar4 = piVar11[1], piVar11[1] = iVar4 + -1, iVar4 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
                  iVar4 = piVar11[2];
                  if ((iVar4 == 0) || (piVar11[2] = iVar4 + -1, iVar4 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                  }
                }
              }
              piVar7 = piStack_10;
              iVar9 = iVar9 + 8;
              uVar8 = uVar8 + 1;
              piVar11 = piVar22;
            } while (uVar8 < uStack_c);
            if (iVar23 == 0) goto code_r0x801a6412;
            piVar11 = (int *)export::_Znwm(0x78);
            *piVar11 = 0x1779f4;
            piVar11[1] = 0;
            piVar11[2] = 0;
            ppuStack_30 = *(undefined4 ***)(iVar6 + 0x10);
            piVar20 = *(int **)(iVar6 + 0x14);
            param1_01 = piVar11 + 4;
            ppiStack_2c = (int **)piVar20;
            if (piVar20 == (int *)0x0) {
              unnamed_function_1509
                        (param1_01,&ppuStack_30,piVar7 + uVar12 * 2,&uStack_18,param2,iVar5 + 0x18);
            }
            else {
              piVar20[1] = piVar20[1] + 1;
              unnamed_function_1509
                        (param1_01,&ppuStack_30,piVar7 + uVar12 * 2,&uStack_18,param2,iVar5 + 0x18);
              iVar9 = piVar20[1];
              piVar20[1] = iVar9 + -1;
              if (iVar9 == 0) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
                iVar9 = piVar20[2];
                if ((iVar9 == 0) || (piVar20[2] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                }
              }
            }
            puStack_4 = (undefined4 *)((int)uStack_3c + uStack_3c._4_4_ * 8);
            uStack_28 = (int *)&uStack_3c;
            ppiStack_2c = &piStack_20;
            ppuStack_30 = &puStack_4;
            if (uStack_3c._4_4_ == iStack_34) {
              piStack_20 = param1_01;
              piStack_1c = piVar11;
              unnamed_function_379(&ppuStack_30);
              puVar19 = puStack_4;
            }
            else {
              puStack_4[1] = piVar11;
              *puStack_4 = param1_01;
              piStack_1c = (int *)0x0;
              piStack_20 = (int *)0x0;
              puVar19 = puStack_4 + 2;
            }
            piVar11 = piStack_1c;
            uStack_3c = CONCAT44((int)puVar19 - (int)uStack_3c >> 3,(int)uStack_3c);
            if ((piStack_1c != (int *)0x0) &&
               (iVar9 = piStack_1c[1], piStack_1c[1] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
              iVar9 = piVar11[2];
              if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
              }
            }
          }
          if ((piVar22 != (int *)0x0) && (iVar9 = piVar22[1], piVar22[1] = iVar9 + -1, iVar9 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
            iVar9 = piVar22[2];
            if ((iVar9 == 0) || (piVar22[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
            }
          }
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < uStack_c);
    }
    iVar9 = uStack_3c._4_4_;
    if ((undefined8 *)(iVar6 + 300) != &uStack_3c) {
      unnamed_function_594
                ((undefined8 *)(iVar6 + 300),(int)uStack_3c,(int)uStack_3c + uStack_3c._4_4_ * 8,
                 uStack_3c._4_4_);
      iVar9 = uStack_3c._4_4_;
    }
    *(undefined1 *)(iVar6 + 0x128) = 1;
    if (iVar9 == 0) {
      iVar9 = 0;
      uVar10 = 0;
    }
    else {
      iVar9 = (int)uStack_3c + iVar9 * 8;
      uVar10 = *(undefined4 *)(iVar9 + -8);
      iVar9 = *(int *)(iVar9 + -4);
      if (iVar9 == 0) {
        iVar9 = 0;
      }
      else {
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
      }
    }
    *(undefined4 *)(iVar6 + 0x138) = uVar10;
    piVar11 = *(int **)(iVar6 + 0x13c);
    *(int *)(iVar6 + 0x13c) = iVar9;
    if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar9 = piVar11[2];
      if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    if ((((*(char *)(iVar6 + 0x198) != '\x01') || (iVar6 = *(int *)(iVar6 + 0x138), iVar6 == 0)) ||
        (*(char *)(iVar6 + 0x30) != '\0')) ||
       ((*(int *)(*(int *)(iVar6 + 8) + 0x20) == 0 || (*(int *)(*(int *)(iVar6 + 0x10) + 0x20) == 0)
        ))) goto code_r0x801a66da;
    unnamed_function_1510(iVar6);
    uVar12 = *(uint *)(iVar6 + 0x18);
    if (0 < (int)uVar12) {
      uVar21 = 0;
      uVar16 = CONCAT44((float)auRam001dfb90._8_8_,(float)auRam001dfb90._0_8_);
      uVar17 = CONCAT44((float)auRam001dfb70._8_8_,(float)auRam001dfb70._0_8_);
      puVar13 = *(undefined8 **)(iVar6 + 0x34);
      fVar14 = (float)dRam001dfba0;
      fVar15 = (float)dRam001dfb80;
      if (uVar12 != 1) {
        puVar3 = puVar13;
        do {
          *puVar3 = uVar17;
          *(float *)((int)puVar3 + 0x2c) = fVar14;
          *(undefined8 *)((int)puVar3 + 0x24) = uVar16;
          *(float *)(puVar3 + 4) = fVar15;
          puVar3[3] = uVar17;
          *(float *)((int)puVar3 + 0x14) = fVar14;
          *(undefined8 *)((int)puVar3 + 0xc) = uVar16;
          *(float *)(puVar3 + 1) = fVar15;
          puVar3 = puVar3 + 6;
          uVar21 = uVar21 + 2;
        } while ((uVar12 & 0x7ffffffe) != uVar21);
        if ((uVar12 & 1) == 0) goto code_r0x801a66c7;
      }
      puVar13 = puVar13 + uVar21 * 3;
      *(float *)((int)puVar13 + 0x14) = fVar14;
      *(undefined8 *)((int)puVar13 + 0xc) = uVar16;
      *(float *)(puVar13 + 1) = fVar15;
      *puVar13 = uVar17;
    }
code_r0x801a66c7:
    *(undefined1 *)(iVar6 + 0x30) = 1;
    *(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x1f0) = 1;
code_r0x801a66da:
    unnamed_function_192(iVar5);
    iVar5 = (int)uStack_3c;
    if ((int)uStack_3c != 0) {
      iVar6 = (int)uStack_3c;
      if (uStack_3c._4_4_ != 0) {
        iVar9 = (int)uStack_3c + -4;
        iVar6 = uStack_3c._4_4_ << 3;
        do {
          piVar11 = *(int **)(iVar6 + iVar9);
          if ((piVar11 != (int *)0x0) &&
             (iVar23 = piVar11[1], piVar11[1] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
            iVar23 = piVar11[2];
            if ((iVar23 == 0) || (piVar11[2] = iVar23 + -1, iVar23 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
            }
          }
          iVar6 = iVar6 + -8;
        } while (iVar6 != 0);
        iVar6 = (int)uStack_3c;
      }
      uStack_3c = CONCAT44(iVar5 - iVar6 >> 3,(int)uStack_3c);
      unnamed_function_14769(iVar6);
    }
    piVar11 = piStack_10;
    if (piStack_10 == (int *)0x0) {
      return;
    }
    if (uStack_c != 0) {
      iVar5 = uStack_c << 3;
      do {
        piVar22 = *(int **)((int)piVar11 + iVar5 + -4);
        if ((piVar22 != (int *)0x0) && (iVar6 = piVar22[1], piVar22[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
          iVar6 = piVar22[2];
          if ((iVar6 == 0) || (piVar22[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
          }
        }
        iVar5 = iVar5 + -8;
      } while (iVar5 != 0);
    }
    uStack_c = (int)piVar11 - (int)piStack_10 >> 3;
    unnamed_function_14769(piStack_10);
    return;
  }
  piVar11 = (int *)0x0;
  iStack_34 = 0;
  uStack_3c = 0;
  uStack_28 = (int *)CONCAT13(6,(undefined3)uStack_28);
  ppuStack_30 = ppuRam001399d6;
  ppiStack_2c._0_3_ = (uint3)uRam001399da;
  unnamed_function_718(&piStack_10,iVar6,&ppuStack_30);
  if ((int)uStack_28 < 0) {
    unnamed_function_14769(ppuStack_30);
  }
  if (uStack_c == 0) {
code_r0x801a5987:
    unnamed_function_7048(2,0x139996,0);
    bVar1 = false;
  }
  else {
    iVar9 = *piStack_10;
    piVar11 = (int *)piStack_10[1];
    if (piVar11 != (int *)0x0) {
      piVar11[1] = piVar11[1] + 1;
    }
    if (iVar9 == 0) goto code_r0x801a5987;
    unnamed_function_599(&uStack_18);
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              ((int)(undefined4 **)uStack_18 + 0x14,0x166dc5);
    auVar18 = *(undefined1 (*) [16])(iVar5 + 0x78);
    *(undefined8 *)((int)(undefined4 **)uStack_18 + 0x40) = *(undefined8 *)(iVar5 + 0x88);
    *(undefined1 (*) [16])((int)(undefined4 **)uStack_18 + 0x30) = auVar18;
    unnamed_function_6805(iVar9,&uStack_18);
    unnamed_function_599(&piStack_20);
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (piStack_20 + 5,0x16692a);
    auVar18 = *(undefined1 (*) [16])(iVar5 + 0x90);
    *(undefined8 *)(piStack_20 + 0x10) = *(undefined8 *)(iVar5 + 0xa0);
    *(undefined1 (*) [16])(piStack_20 + 0xc) = auVar18;
    unnamed_function_6805(iVar9,&piStack_20);
    ppuStack_30 = (undefined4 **)uStack_18;
    ppiStack_2c = (int **)uStack_18._4_4_;
    if (uStack_18._4_4_ != (int *)0x0) {
      uStack_18._4_4_[1] = uStack_18._4_4_[1] + 1;
    }
    uStack_28 = piStack_20;
    piStack_24 = piStack_1c;
    if (piStack_1c != (int *)0x0) {
      piStack_1c[1] = piStack_1c[1] + 1;
    }
    unnamed_function_594(&uStack_3c,&ppuStack_30,&piStack_20,2);
    piVar22 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar9 = piStack_24[1], piStack_24[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar9 = piVar22[2];
      if ((iVar9 == 0) || (piVar22[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
      }
    }
    ppiVar2 = ppiStack_2c;
    if ((ppiStack_2c != (int **)0x0) &&
       (iVar9 = (int)ppiStack_2c[1], ppiStack_2c[1] = (int *)(iVar9 + -1), iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)((int)*ppiStack_2c + 8) * 4))(ppiStack_2c);
      iVar9 = (int)ppiVar2[2];
      if ((iVar9 == 0) || (ppiVar2[2] = (int *)(iVar9 + -1), iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)((int)*ppiVar2 + 0x10) * 4))(ppiVar2);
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
    if ((uStack_18._4_4_ != (int *)0x0) &&
       (iVar9 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
      iVar9 = uStack_18._4_4_[2];
      if ((iVar9 == 0) || (uStack_18._4_4_[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 0x10) * 4))(uStack_18._4_4_);
      }
    }
    bVar1 = true;
  }
  if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_10;
  if (piStack_10 != (int *)0x0) {
    if (uStack_c != 0) {
      iVar9 = uStack_c << 3;
      do {
        piVar22 = *(int **)((int)piVar11 + iVar9 + -4);
        if ((piVar22 != (int *)0x0) && (iVar23 = piVar22[1], piVar22[1] = iVar23 + -1, iVar23 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
          iVar23 = piVar22[2];
          if ((iVar23 == 0) || (piVar22[2] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
          }
        }
        iVar9 = iVar9 + -8;
      } while (iVar9 != 0);
    }
    uStack_c = (int)piVar11 - (int)piStack_10 >> 3;
    unnamed_function_14769(piStack_10);
  }
  if (!bVar1) {
    unnamed_function_192(iVar5);
    goto code_r0x801a607d;
  }
  iVar9 = (int)uStack_3c;
  piVar11 = (int *)export::_Znwm(0x78);
  *piVar11 = 0x1779f4;
  piVar11[1] = 0;
  piVar11[2] = 0;
  ppuStack_30 = *(undefined4 ***)(iVar6 + 0x10);
  piVar22 = *(int **)(iVar6 + 0x14);
  param1_00 = (undefined4 **)(piVar11 + 4);
  ppiStack_2c = (int **)piVar22;
  if (piVar22 == (int *)0x0) {
    unnamed_function_1509(param1_00,&ppuStack_30,iVar9,iVar9 + 8,param2,iVar5 + 0x18);
  }
  else {
    piVar22[1] = piVar22[1] + 1;
    unnamed_function_1509(param1_00,&ppuStack_30,iVar9,iVar9 + 8,param2,iVar5 + 0x18);
    iVar9 = piVar22[1];
    piVar22[1] = iVar9 + -1;
    if (iVar9 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
      iVar9 = piVar22[2];
      if ((iVar9 == 0) || (piVar22[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
      }
    }
  }
  unnamed_function_594
            (piVar11 + 0x1b,(int)uStack_3c,(int)uStack_3c + uStack_3c._4_4_ * 8,uStack_3c._4_4_);
  *(undefined1 *)(piVar11 + 0x1a) = 1;
  piVar11[1] = piVar11[1] + 1;
  ppuStack_30 = param1_00;
  ppiStack_2c = (int **)piVar11;
  unnamed_function_594(iVar6 + 300,&ppuStack_30,&uStack_28,1);
  ppiVar2 = ppiStack_2c;
  if ((ppiStack_2c != (int **)0x0) &&
     (iVar9 = (int)ppiStack_2c[1], ppiStack_2c[1] = (int *)(iVar9 + -1), iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)((int)*ppiStack_2c + 8) * 4))(ppiStack_2c);
    iVar9 = (int)ppiVar2[2];
    if ((iVar9 == 0) || (ppiVar2[2] = (int *)(iVar9 + -1), iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)((int)*ppiVar2 + 0x10) * 4))(ppiVar2);
    }
  }
  *(undefined1 *)(iVar6 + 0x128) = 1;
  piVar11[1] = piVar11[1] + 1;
  *(undefined4 ***)(iVar6 + 0x138) = param1_00;
  piVar22 = *(int **)(iVar6 + 0x13c);
  *(int **)(iVar6 + 0x13c) = piVar11;
  if ((piVar22 != (int *)0x0) && (iVar9 = piVar22[1], piVar22[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
    iVar9 = piVar22[2];
    if ((iVar9 == 0) || (piVar22[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
    }
  }
  if ((((*(char *)(iVar6 + 0x198) == '\x01') && ((char)piVar11[0x10] == '\0')) &&
      (*(int *)(piVar11[6] + 0x20) != 0)) && (*(int *)(piVar11[8] + 0x20) != 0)) {
    unnamed_function_1510(param1_00);
    uVar12 = piVar11[10];
    if (0 < (int)uVar12) {
      uVar21 = 0;
      uVar16 = CONCAT44((float)auRam001dfb90._8_8_,(float)auRam001dfb90._0_8_);
      uVar17 = CONCAT44((float)auRam001dfb70._8_8_,(float)auRam001dfb70._0_8_);
      puVar13 = (undefined8 *)piVar11[0x11];
      fVar14 = (float)dRam001dfba0;
      fVar15 = (float)dRam001dfb80;
      if (uVar12 != 1) {
        puVar3 = puVar13;
        do {
          *puVar3 = uVar17;
          *(float *)((int)puVar3 + 0x2c) = fVar14;
          *(undefined8 *)((int)puVar3 + 0x24) = uVar16;
          *(float *)(puVar3 + 4) = fVar15;
          puVar3[3] = uVar17;
          *(float *)((int)puVar3 + 0x14) = fVar14;
          *(undefined8 *)((int)puVar3 + 0xc) = uVar16;
          *(float *)(puVar3 + 1) = fVar15;
          puVar3 = puVar3 + 6;
          uVar21 = uVar21 + 2;
        } while ((uVar12 & 0x7ffffffe) != uVar21);
        if ((uVar12 & 1) == 0) goto code_r0x801a601c;
      }
      puVar13 = puVar13 + uVar21 * 3;
      *(float *)((int)puVar13 + 0x14) = fVar14;
      *(undefined8 *)((int)puVar13 + 0xc) = uVar16;
      *(float *)(puVar13 + 1) = fVar15;
      *puVar13 = uVar17;
    }
code_r0x801a601c:
    *(undefined1 *)(piVar11 + 0x10) = 1;
    *(undefined1 *)(piVar11[0x18] + 0x1f0) = 1;
  }
  unnamed_function_192(iVar5);
  iVar5 = piVar11[1];
  piVar11[1] = iVar5 + -1;
  if (iVar5 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
code_r0x801a607d:
  iVar5 = (int)uStack_3c;
  if ((int)uStack_3c == 0) {
    return;
  }
  iVar6 = (int)uStack_3c;
  if (uStack_3c._4_4_ != 0) {
    iVar9 = (int)uStack_3c + -4;
    iVar6 = uStack_3c._4_4_ << 3;
    do {
      piVar11 = *(int **)(iVar6 + iVar9);
      if ((piVar11 != (int *)0x0) && (iVar23 = piVar11[1], piVar11[1] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
        iVar23 = piVar11[2];
        if ((iVar23 == 0) || (piVar11[2] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      iVar6 = iVar6 + -8;
    } while (iVar6 != 0);
    iVar6 = (int)uStack_3c;
  }
  uStack_3c = CONCAT44(iVar5 - iVar6 >> 3,(int)uStack_3c);
  unnamed_function_14769(iVar6);
  return;
}



/* F1516   WASM index 1516  Address 0x801a6834 */

void unnamed_function_1516(int *param1,int param2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int *piStack_8;
  
  iVar5 = (int)*(char *)(param2 + 0x1f);
  iVar4 = *(int *)(param2 + 0x18);
  if (-1 < iVar5) {
    iVar4 = iVar5;
  }
  if ((iVar4 != 0) && (3 < iVar4)) {
    iVar2 = *(int *)(param2 + 0x14);
    if (-1 < iVar5) {
      iVar2 = param2 + 0x14;
    }
    piVar3 = (int *)(iVar2 + iVar4);
    iVar5 = iVar2;
    while (piVar1 = (int *)unnamed_function_14742(iVar5,0x53,iVar4 + -3), piVar1 != (int *)0x0) {
      if (*piVar1 == 0x67617453) {
        if (piVar1 == piVar3) {
          return;
        }
        if ((int)piVar1 - iVar2 == -1) {
          return;
        }
        piVar3 = (int *)*param1;
        piStack_14 = (int *)(*piVar3 + piVar3[1] * 4);
        piStack_c = &iStack_18;
        ppiStack_10 = &piStack_14;
        if (piVar3[2] == piVar3[1]) {
          iStack_18 = param2;
          piStack_8 = piVar3;
          unnamed_function_350(&ppiStack_10);
        }
        else {
          *piStack_14 = param2;
          piStack_14 = piStack_14 + 1;
        }
        piVar3[1] = (int)piStack_14 - *piVar3 >> 2;
        return;
      }
      iVar5 = (int)piVar1 + 1;
      iVar4 = (int)piVar3 - iVar5;
      if (iVar4 < 4) {
        return;
      }
    }
  }
  return;
}



/* F1517   WASM index 1517  Address 0x801a6948 */

undefined4 * unnamed_function_1517(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x98);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 0xe) = *(undefined1 (*) [16])(param1 + 0xe);
  *(undefined1 (*) [16])(puVar1 + 10) = *(undefined1 (*) [16])(param1 + 10);
  *(undefined1 (*) [16])(puVar1 + 6) = *(undefined1 (*) [16])(param1 + 6);
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  if (*(char *)((int)param1 + 0x53) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 0x12,param1[0x12],param1[0x13]);
  }
  else {
    puVar1[0x14] = param1[0x14];
    *(undefined8 *)(puVar1 + 0x12) = *(undefined8 *)(param1 + 0x12);
  }
  if (*(char *)((int)param1 + 0x5f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 0x15,param1[0x15],param1[0x16]);
  }
  else {
    puVar1[0x17] = param1[0x17];
    *(undefined8 *)(puVar1 + 0x15) = *(undefined8 *)(param1 + 0x15);
  }
  *(undefined8 *)(puVar1 + 0x24) = *(undefined8 *)(param1 + 0x24);
  *(undefined1 (*) [16])(puVar1 + 0x20) = *(undefined1 (*) [16])(param1 + 0x20);
  *(undefined1 (*) [16])(puVar1 + 0x1c) = *(undefined1 (*) [16])(param1 + 0x1c);
  *(undefined1 (*) [16])(puVar1 + 0x18) = *(undefined1 (*) [16])(param1 + 0x18);
  return puVar1;
}



/* F1518   WASM index 1518  Address 0x801a6a62 */

void unnamed_function_1518(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x5f) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x54));
    }
    if (*(char *)(param1 + 0x53) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x48));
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



/* F1519   WASM index 1519  Address 0x801a6af9 */

int unnamed_function_1519(int param1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  ulonglong *puVar5;
  uint uVar6;
  ulonglong *puVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  uint uVar14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  puVar5 = (ulonglong *)(param1 + 0x14);
  bVar2 = -1 < *(char *)(param1 + 0x1f);
  uVar6 = *(uint *)(param1 + 0x18);
  if (bVar2) {
    uVar6 = (int)*(char *)(param1 + 0x1f);
  }
  if (uVar6 < 3) {
    if (bVar2) {
      uStack_8 = *(undefined4 *)(param1 + 0x1c);
      uStack_10 = *puVar5;
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*(undefined4 *)puVar5,*(uint *)(param1 + 0x18));
    }
  }
  else {
    uStack_8 = CONCAT13(2,(undefined3)uStack_8);
    puVar7 = *(ulonglong **)puVar5;
    if (bVar2) {
      puVar7 = puVar5;
    }
    uStack_10 = CONCAT62((int6)(uStack_10 >> 0x10),*(undefined2 *)((int)puVar7 + (uVar6 - 2))) &
                0xffffffffff00ffff;
  }
  uVar3 = 0;
  uVar14 = (uint)uStack_8._3_1_;
  uVar6 = uStack_10._4_4_;
  if (-1 < (int)uVar14) {
    uVar6 = uVar14;
  }
  if (uVar6 == 0) {
    iVar9 = 1;
code_r0x801a6c34:
    iVar4 = -1;
    if (uVar3 < uVar6) {
      puVar8 = (undefined8 *)uStack_10;
      if (-1 < (int)uVar14) {
        puVar8 = &uStack_10;
      }
      if (('/' < *(char *)((int)puVar8 + uVar3)) && (*(char *)((int)puVar8 + uVar3) < ':')) {
        iVar10 = uVar6 - uVar3;
        iVar4 = 0;
        puVar8 = (undefined8 *)uStack_10;
        if (-1 < (int)uVar14) {
          puVar8 = &uStack_10;
        }
        pcVar11 = (char *)((int)puVar8 + uVar3);
        pcVar13 = pcVar11;
        pcVar12 = pcVar11;
        do {
          if ((*pcVar13 < '0') || ('9' < *pcVar12)) break;
          pcVar12 = pcVar12 + 1;
          pcVar13 = pcVar13 + 1;
          iVar4 = (int)*pcVar11 + iVar4 * 10 + -0x30;
          pcVar11 = pcVar11 + 1;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        iVar4 = iVar4 * iVar9;
      }
    }
  }
  else {
    puVar8 = (undefined8 *)uStack_10;
    if (-1 < (int)uVar14) {
      puVar8 = &uStack_10;
    }
    do {
      if ((((*(char *)(uVar3 + (int)puVar8) != ' ') &&
           (cVar1 = *(char *)(uVar3 + (int)puVar8), cVar1 != '\t')) && (cVar1 != '\n')) &&
         (cVar1 != '\r')) {
        puVar8 = (undefined8 *)uStack_10;
        if (-1 < (int)uVar14) {
          puVar8 = &uStack_10;
        }
        pcVar13 = (char *)((int)puVar8 + uVar3);
        if ((*pcVar13 == '+') || (*pcVar13 == '-')) {
          uVar3 = uVar3 + 1;
          iVar9 = -1;
          if (*pcVar13 != '-') {
            iVar9 = 1;
          }
        }
        else {
          iVar9 = 1;
        }
        goto code_r0x801a6c34;
      }
      uVar3 = uVar3 + 1;
    } while (uVar6 != uVar3);
    iVar4 = -1;
  }
  if ((int)uVar14 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return iVar4;
}



/* F1520   WASM index 1520  Address 0x801a6cf8 */

void unnamed_function_1520(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param1 + 0x6c);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x70) != 0) {
      iVar3 = *(int *)(param1 + 0x70) << 3;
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
      iVar3 = *(int *)(param1 + 0x6c);
    }
    *(int *)(param1 + 0x70) = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  piVar2 = *(int **)(param1 + 100);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x5c);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x54);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(int *)(param1 + 0x44) != 0) {
    *(undefined4 *)(param1 + 0x48) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x44));
  }
  piVar2 = *(int **)(param1 + 0x24);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x1c);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x14);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F1521   WASM index 1521  Address 0x801a6fc2 */

undefined4 * unnamed_function_1521(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0xb0);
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
  puVar1[4] = param1[4];
  *(undefined1 (*) [16])(puVar1 + 6) = *(undefined1 (*) [16])(param1 + 6);
  *(undefined1 (*) [16])(puVar1 + 10) = *(undefined1 (*) [16])(param1 + 10);
  *(undefined1 (*) [16])(puVar1 + 0xe) = *(undefined1 (*) [16])(param1 + 0xe);
  *(undefined1 (*) [16])(puVar1 + 0x12) = *(undefined1 (*) [16])(param1 + 0x12);
  if (*(char *)((int)param1 + 99) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 0x16,param1[0x16],param1[0x17]);
  }
  else {
    puVar1[0x18] = param1[0x18];
    *(undefined8 *)(puVar1 + 0x16) = *(undefined8 *)(param1 + 0x16);
  }
  if (*(char *)((int)param1 + 0x6f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 0x19,param1[0x19],param1[0x1a]);
  }
  else {
    puVar1[0x1b] = param1[0x1b];
    *(undefined8 *)(puVar1 + 0x19) = *(undefined8 *)(param1 + 0x19);
  }
  *(undefined8 *)(puVar1 + 0x28) = *(undefined8 *)(param1 + 0x28);
  *(undefined1 (*) [16])(puVar1 + 0x24) = *(undefined1 (*) [16])(param1 + 0x24);
  *(undefined1 (*) [16])(puVar1 + 0x20) = *(undefined1 (*) [16])(param1 + 0x20);
  *(undefined1 (*) [16])(puVar1 + 0x1c) = *(undefined1 (*) [16])(param1 + 0x1c);
  *(undefined1 *)(puVar1 + 0x2a) = *(undefined1 *)(param1 + 0x2a);
  return puVar1;
}



/* F1522   WASM index 1522  Address 0x801a711c */

void unnamed_function_1522(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x6f) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 100));
    }
    if (*(char *)(param1 + 99) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x58));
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



/* F1523   WASM index 1523  Address 0x801a7208 */

void unnamed_function_1523(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  piVar3 = (int *)export::_Znwm(0x3c0);
  piVar3[5] = 0;
  piVar3[6] = 0;
  *piVar3 = 0x177a68;
  piVar3[1] = 0;
  piVar3[2] = 0;
  piVar3[4] = 0x197fec;
  iRam001e4880 = iRam001e4880 + 1;
  piVar3[7] = iRam001e4880;
  memory_fill(0,0x4c,0,piVar3 + 9);
  *(undefined1 (*) [16])(piVar3 + 0x24) = ZEXT816(0x3ff0000000000000) << 0x40;
  auVar1._8_8_ = 0x3ff0000000000000;
  auVar1._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar3 + 0x20) = auVar1;
  auVar2._8_8_ = 0x3ff0000000000000;
  auVar2._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar3 + 0x1c) = auVar2;
  piVar3[0x28] = 0;
  piVar3[0x29] = 0;
  memory_copy(0,0,0x80,0x177a90,piVar3 + 0x2a);
  memory_copy(0,0,0x80,0x177a90,piVar3 + 0x4a);
  piVar3[0x6a] = 0x101;
  memory_fill(0,0x50,0,piVar3 + 0x6c);
  piVar3[0x84] = 1;
  piVar3[0x82] = 0;
  piVar3[0x83] = 0;
  piVar3[0x80] = 0x1000001;
  *(undefined1 (*) [16])(piVar3 + 0x85) = ZEXT816(0);
  piVar3[0x89] = 0x3f800000;
  *(undefined1 (*) [16])(piVar3 + 0x8a) = ZEXT816(0);
  piVar3[0x8e] = 0x3f800000;
  *(undefined1 (*) [16])(piVar3 + 0x8f) = ZEXT816(0);
  piVar3[0x9b] = 0x1743cc;
  piVar3[0x9a] = 0x173;
  piVar3[0x97] = 0x1743cc;
  piVar3[0x96] = 0x173;
  piVar3[0x93] = 0x3f800000;
  memory_copy(0,0,0x80,0x177a90,piVar3 + 0x9c);
  memory_copy(0,0,0x48,0x177b10,piVar3 + 0xbc);
  piVar3[0xd3] = 0;
  *(undefined1 (*) [16])(piVar3 + 0xce) = ZEXT816(0);
  *(undefined1 *)(piVar3 + 0xd2) = 0;
  piVar3[0xd6] = 0;
  piVar3[0xd7] = 0;
  piVar3[0xd4] = 0;
  piVar3[0xd5] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar3 + 0xd8) = ZEXT816(0);
  piVar3[0xe3] = 0x1743cc;
  piVar3[0xe2] = 0x174;
  piVar3[0xde] = 0;
  piVar3[0xdf] = 0;
  piVar3[0xdc] = 0;
  piVar3[0xdd] = 0x3ff00000;
  piVar3[0xe6] = 0;
  piVar3[0xe7] = 0;
  *(undefined1 *)(piVar3 + 0xe4) = 0;
  piVar3[4] = 0x177a84;
  *(undefined1 (*) [16])(piVar3 + 0xe8) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar3 + 0xec) = ZEXT816(0);
  *(undefined1 *)(piVar3 + 8) = 2;
  param1[1] = piVar3;
  piVar6 = piVar3 + 4;
  *param1 = piVar6;
  piVar4 = (int *)piVar3[6];
  if (piVar4 == (int *)0x0) {
    piVar3[5] = (int)piVar6;
    piVar3[1] = piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
    piVar3[6] = (int)piVar3;
  }
  else {
    if (piVar4[1] != -1) {
      return;
    }
    piVar3[5] = (int)piVar6;
    piVar3[1] = piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
    piVar3[6] = (int)piVar3;
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  iVar5 = piVar3[1];
  piVar3[1] = iVar5 + -1;
  if (iVar5 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F1524   WASM index 1524  Address 0x801a758b */

void unnamed_function_1524
               (undefined4 *param1,undefined1 (*param2) [16],undefined1 (*param3) [16],
               undefined8 *param4)

{
  int *piVar1;
  int *param1_00;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  piVar1 = (int *)export::_Znwm(0x3c8);
  *piVar1 = 0x177b8c;
  piVar1[1] = 0;
  piVar1[2] = 0;
  piVar1[5] = 0;
  piVar1[6] = 0;
  piVar1[4] = 0x197fec;
  uVar4 = *param4;
  auVar7 = *param2;
  uVar5 = *(undefined8 *)param2[1];
  auVar8 = *param3;
  uVar6 = *(undefined8 *)param3[1];
  iRam001e4880 = iRam001e4880 + 1;
  piVar1[7] = iRam001e4880;
  memory_fill(0,0x4c,0,piVar1 + 9);
  *(undefined1 (*) [16])(piVar1 + 0x24) = ZEXT816(0x3ff0000000000000) << 0x40;
  auVar9._8_8_ = 0x3ff0000000000000;
  auVar9._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar1 + 0x20) = auVar9;
  auVar10._8_8_ = 0x3ff0000000000000;
  auVar10._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar1 + 0x1c) = auVar10;
  piVar1[0x28] = 0;
  piVar1[0x29] = 0;
  memory_copy(0,0,0x80,0x177a90,piVar1 + 0x2a);
  memory_copy(0,0,0x80,0x177a90,piVar1 + 0x4a);
  piVar1[0x6a] = 0x101;
  memory_fill(0,0x50,0,piVar1 + 0x6c);
  piVar1[0x84] = 1;
  piVar1[0x82] = 0;
  piVar1[0x83] = 0;
  piVar1[0x80] = 0x1000001;
  *(undefined1 (*) [16])(piVar1 + 0x85) = ZEXT816(0);
  piVar1[0x89] = 0x3f800000;
  *(undefined1 (*) [16])(piVar1 + 0x8a) = ZEXT816(0);
  piVar1[0x8e] = 0x3f800000;
  *(undefined1 (*) [16])(piVar1 + 0x8f) = ZEXT816(0);
  piVar1[0x9b] = 0x1743cc;
  piVar1[0x9a] = 0x173;
  piVar1[0x97] = 0x1743cc;
  piVar1[0x96] = 0x173;
  piVar1[0x93] = 0x3f800000;
  memory_copy(0,0,0x80,0x177a90,piVar1 + 0x9c);
  memory_copy(0,0,0x48,0x177b10,piVar1 + 0xbc);
  *(undefined8 *)(piVar1 + 0xf0) = uVar6;
  *(undefined1 (*) [16])(piVar1 + 0xec) = auVar8;
  *(undefined8 *)(piVar1 + 0xe8) = uVar5;
  *(undefined1 (*) [16])(piVar1 + 0xe4) = auVar7;
  piVar1[0xd3] = 0;
  *(undefined1 (*) [16])(piVar1 + 0xce) = ZEXT816(0);
  *(undefined1 *)(piVar1 + 0xd2) = 0;
  piVar1[0xd6] = 0;
  piVar1[0xd7] = 0;
  piVar1[0xd4] = 0;
  piVar1[0xd5] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar1 + 0xd8) = ZEXT816(0);
  piVar1[0xe3] = 0x1743cc;
  piVar1[0xe2] = 0x174;
  piVar1[0xde] = 0;
  piVar1[0xdf] = 0;
  piVar1[0xdc] = 0;
  piVar1[0xdd] = 0x3ff00000;
  *(undefined1 *)(piVar1 + 8) = 0xd;
  piVar1[4] = 0x177ba8;
  *(undefined8 *)(piVar1 + 0xea) = uVar4;
  piVar1[0x12] = 0;
  piVar1[0x13] = 0x3ff00000;
  param1_00 = piVar1 + 4;
  unnamed_function_6810(param1_00);
  param1[1] = piVar1;
  *param1 = param1_00;
  piVar2 = (int *)piVar1[6];
  if (piVar2 == (int *)0x0) {
    piVar1[5] = (int)param1_00;
    piVar1[1] = piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
    piVar1[6] = (int)piVar1;
  }
  else {
    if (piVar2[1] != -1) {
      return;
    }
    piVar1[5] = (int)param1_00;
    piVar1[1] = piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
    piVar1[6] = (int)piVar1;
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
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
  return;
}



/* F1525   WASM index 1525  Address 0x801a7933 */

undefined4 * unnamed_function_1525(undefined4 *param1,undefined1 (*param2) [16],double param3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *param1_00;
  int *piVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  *(undefined8 *)(param1 + 1) = 0;
  *param1 = 0x197fec;
  iVar5 = iRam001e4880 + 1;
  iRam001e4880 = iVar5;
  *(undefined1 *)(param1 + 4) = 0;
  param1[3] = iVar5;
  memory_fill(0,0x4c,0,param1 + 5);
  *(undefined1 (*) [16])(param1 + 0x20) = ZEXT816(0x3ff0000000000000) << 0x40;
  auVar6._8_8_ = 0x3ff0000000000000;
  auVar6._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x1c) = auVar6;
  auVar7._8_8_ = 0x3ff0000000000000;
  auVar7._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x18) = auVar7;
  *(undefined8 *)(param1 + 0x24) = 0;
  memory_copy(0,0,0x80,0x177a90,param1 + 0x26);
  memory_copy(0,0,0x80,0x177a90,param1 + 0x46);
  param1[0x66] = 0x101;
  memory_fill(0,0x50,0,param1 + 0x68);
  param1[0x80] = 1;
  *(undefined8 *)(param1 + 0x7e) = 0;
  param1[0x7c] = 0x1000001;
  *(undefined1 (*) [16])(param1 + 0x81) = ZEXT816(0);
  param1[0x85] = 0x3f800000;
  *(undefined1 (*) [16])(param1 + 0x86) = ZEXT816(0);
  param1[0x8a] = 0x3f800000;
  *(undefined1 (*) [16])(param1 + 0x8b) = ZEXT816(0);
  param1[0x97] = 0x1743cc;
  param1[0x96] = 0x173;
  param1[0x93] = 0x1743cc;
  param1[0x92] = 0x173;
  param1[0x8f] = 0x3f800000;
  memory_copy(0,0,0x80,0x177a90,param1 + 0x98);
  memory_copy(0,0,0x48,0x177b10,param1 + 0xb8);
  auVar8._8_8_ = 0x3ff0000000000000;
  auVar8._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0xe4) = auVar8;
  auVar9._8_8_ = 0x3ff0000000000000;
  auVar9._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0xe0) = auVar9;
  param1[0xcf] = 0;
  *(undefined1 (*) [16])(param1 + 0xca) = ZEXT816(0);
  *(undefined1 *)(param1 + 0xce) = 0;
  *(undefined8 *)(param1 + 0xd2) = 0;
  *(undefined8 *)(param1 + 0xd0) = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0xd4) = ZEXT816(0);
  param1[0xdf] = 0x1743cc;
  param1[0xde] = 0x174;
  *(undefined8 *)(param1 + 0xda) = 0;
  *(undefined8 *)(param1 + 0xd8) = 0x3ff0000000000000;
  *param1 = 0x177bd4;
  unnamed_function_599(param1 + 0xe8);
  puVar1 = (undefined4 *)export::_Znwm(0x1a0);
  *puVar1 = 0x177be4;
  *(undefined8 *)(puVar1 + 1) = 0;
  puVar3 = puVar1 + 4;
  memory_fill(0,400,0,puVar3);
  piVar2 = (int *)export::_Znwm(0x550);
  *piVar2 = 0x177c00;
  piVar2[1] = 0;
  piVar2[2] = 0;
  param1_00 = piVar2 + 4;
  piVar2[5] = 0;
  piVar2[6] = 0;
  *param1_00 = 0x197fec;
  iRam001e4880 = iRam001e4880 + 1;
  piVar2[7] = iRam001e4880;
  memory_fill(0,0x4c,0,piVar2 + 9);
  *(undefined1 (*) [16])(piVar2 + 0x24) = ZEXT816(0x3ff0000000000000) << 0x40;
  auVar10._8_8_ = 0x3ff0000000000000;
  auVar10._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar2 + 0x20) = auVar10;
  auVar11._8_8_ = 0x3ff0000000000000;
  auVar11._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar2 + 0x1c) = auVar11;
  piVar2[0x28] = 0;
  piVar2[0x29] = 0;
  memory_copy(0,0,0x80,0x177a90,piVar2 + 0x2a);
  memory_copy(0,0,0x80,0x177a90,piVar2 + 0x4a);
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
  memory_copy(0,0,0x80,0x177a90,piVar2 + 0x9c);
  memory_copy(0,0,0x48,0x177b10,piVar2 + 0xbc);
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
  memory_copy(0,0,0x80,0x177a90,piVar2 + 0xe4);
  memory_copy(0,0,0x80,0x177a90,piVar2 + 0x104);
  memory_copy(0,0,0x80,0x177a90,piVar2 + 0x124);
  piVar2[0x152] = 0;
  piVar2[0x153] = 0x3ff00000;
  piVar2[0x150] = 0;
  piVar2[0x151] = 0x407f4000;
  piVar2[0x14e] = 0;
  piVar2[0x14f] = 0x3fe00000;
  piVar2[0x14c] = 0;
  piVar2[0x14d] = -0x3fec0000;
  piVar2[0x14a] = 0;
  piVar2[0x14b] = 0x40140000;
  piVar2[0x148] = 0;
  piVar2[0x149] = 0x40140000;
  piVar2[0x146] = 0;
  piVar2[0x147] = -0x3fec0000;
  *param1_00 = 0x177c1c;
  *(undefined1 *)(piVar2 + 0x144) = 0;
  *(undefined1 *)(piVar2 + 8) = 0xb;
  unnamed_function_6918(param1_00);
  puVar1[5] = piVar2;
  *puVar3 = param1_00;
  piVar4 = (int *)piVar2[6];
  if (piVar4 == (int *)0x0) {
    piVar2[5] = (int)param1_00;
    piVar2[1] = piVar2[1] + 1;
    piVar2[2] = piVar2[2] + 1;
    piVar2[6] = (int)piVar2;
  }
  else {
    if (piVar4[1] != -1) goto code_r0x801a8008;
    piVar2[5] = (int)param1_00;
    piVar2[1] = piVar2[1] + 1;
    piVar2[2] = piVar2[2] + 1;
    piVar2[6] = (int)piVar2;
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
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
code_r0x801a8008:
  *(undefined1 (*) [16])(puVar1 + 6) = ZEXT816(0);
  *(undefined2 *)(puVar1 + 0x10) = 1;
  *(undefined8 *)(puVar1 + 0xe) = 0x20000000200;
  *(undefined8 *)(puVar1 + 0xc) = 0x3ff0000000000000;
  *(undefined8 *)(puVar1 + 10) = 0x3ff0000000000000;
  memory_copy(0,0,0x80,0x177a90,puVar1 + 0x12);
  *(undefined8 *)(puVar1 + 0x38) = 0;
  *(undefined8 *)(puVar1 + 0x36) = 0x3ff0000000000000;
  puVar1[0x34] = 0;
  *(undefined8 *)(puVar1 + 0x32) = 0;
  *(undefined1 (*) [16])(puVar1 + 0x3a) = ZEXT816(0);
  *(undefined8 *)(puVar1 + 0x40) = 0;
  *(undefined8 *)(puVar1 + 0x3e) = 0x3ff0000000000000;
  *(undefined1 (*) [16])(puVar1 + 0x42) = ZEXT816(0);
  *(undefined8 *)(puVar1 + 0x48) = 0;
  *(undefined8 *)(puVar1 + 0x46) = 0x3ff0000000000000;
  *(undefined1 (*) [16])(puVar1 + 0x4a) = ZEXT816(0);
  *(undefined8 *)(puVar1 + 0x50) = 0;
  *(undefined8 *)(puVar1 + 0x4e) = 0x3ff0000000000000;
  *(undefined1 (*) [16])(puVar1 + 0x52) = ZEXT816(0);
  *(undefined8 *)(puVar1 + 0x56) = 0x3ff0000000000000;
  *(undefined8 *)(puVar1 + 0x5c) = 0;
  *(undefined1 (*) [16])(puVar1 + 0x58) = ZEXT816(0);
  *(undefined8 *)(puVar1 + 0x5e) = 0x3ff0000000000000;
  *(undefined8 *)(puVar1 + 100) = 0;
  *(undefined1 (*) [16])(puVar1 + 0x60) = ZEXT816(0);
  puVar1[0x66] = 8;
  param1[0xea] = puVar3;
  param1[0xeb] = puVar1;
  *(undefined1 *)(param1 + 4) = 0xe;
  *(double *)(param1 + 0xe6) = param3;
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 0xe) = 0x3ff0000000000000;
  *(undefined8 *)(param1 + 0xc) = 0;
  *(undefined8 *)(param1 + 0xe4) = *(undefined8 *)param2[1];
  *(undefined1 (*) [16])(param1 + 0xe0) = *param2;
  unnamed_function_6810(param1);
  return param1;
}



/* F1526   WASM index 1526  Address 0x801a8206 */

void unnamed_function_1526(int param1,int param2,int param3)

{
  int param1_00;
  
  if (param3 == 0) {
    param3 = 300;
  }
  *(int *)(param1 + 0x58) = param3;
  if (param2 == 0) {
    param2 = 300;
  }
  *(int *)(param1 + 0x54) = param2;
  param1_00 = *(int *)(param1 + 8);
  *(double *)(param1_00 + 0x510) = (double)param2 / (double)param3;
  unnamed_function_6917(param1_00);
  return;
}



/* F1527   WASM index 1527  Address 0x801a823e */

void unnamed_function_1527(int *param1,undefined4 param2)

{
  int param1_00;
  
  param1_00 = *param1;
  unnamed_function_1528(*(undefined4 *)(param1_00 + 8));
  unnamed_function_192(param1_00);
  return;
}



/* F1528   WASM index 1528  Address 0x801a8254 */

void unnamed_function_1528(int param1)

{
  int param2;
  double dVar1;
  double dVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined8 *puStack_48;
  undefined4 uStack_44;
  int iStack_40;
  double dStack_38;
  double dStack_30;
  double dStack_28;
  double dStack_20;
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  dVar9 = 0.0;
  iVar3 = *(int *)(*(int *)(param1 + 0x10) + 0x10);
  if (iVar3 == 0) {
    return;
  }
  dStack_10 = -INFINITY;
  dStack_8 = -INFINITY;
  dStack_20 = INFINITY;
  dStack_18 = -INFINITY;
  dStack_30 = INFINITY;
  dStack_28 = INFINITY;
  unnamed_function_1529(&dStack_30,iVar3);
  dVar1 = dStack_18;
  dVar10 = dStack_30;
  if (dStack_18 < dStack_30) {
    return;
  }
  if (dStack_10 < dStack_28) {
    return;
  }
  if (0xffdfffffffffffff < (ulonglong)((longlong)dStack_30 << 1)) {
    return;
  }
  if (dStack_8 < dStack_20) {
    return;
  }
  dVar4 = SQRT((dStack_8 - dStack_20) * (dStack_8 - dStack_20) +
               (dStack_18 - dStack_30) * (dStack_18 - dStack_30) +
               (dStack_10 - dStack_28) * (dStack_10 - dStack_28)) * 0.5;
  dVar5 = (dStack_8 + dStack_20) * 0.5;
  dVar6 = dStack_10 + dStack_28;
  dVar2 = (dStack_18 + dStack_30) * 0.5;
  iVar3 = *(int *)(*(int *)(param1 + 0x10) + 0x18);
  if (iVar3 != 0) {
    param2 = 0;
    puStack_48 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_48 + 0xc) = 0;
    *puStack_48 = uRam00166b60;
    *(undefined4 *)(puStack_48 + 1) = uRam00166b68;
    uStack_44 = 0xc;
    iStack_40 = -0x7ffffff0;
    iVar3 = unnamed_function_172(iVar3 + 8,&puStack_48);
    if (iVar3 != 0) {
      param2 = *(int *)(iVar3 + 0x14);
    }
    if (iStack_40 < 0) {
      unnamed_function_14769(puStack_48);
    }
    if (param2 == 0) {
      iVar3 = *(int *)(*(int *)(param1 + 0x10) + 0x18);
      param2 = 0;
      puStack_48 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_48 + 0xb) = 0;
      *puStack_48 = CONCAT17((undefined1)uRam00143283,uRam0014327c);
      *(undefined4 *)((int)puStack_48 + 7) = uRam00143283;
      uStack_44 = 0xb;
      iStack_40 = -0x7ffffff0;
      iVar3 = unnamed_function_172(iVar3 + 8,&puStack_48);
      if (iVar3 != 0) {
        param2 = *(int *)(iVar3 + 0x14);
      }
      if (iStack_40 < 0) {
        unnamed_function_14769(puStack_48);
      }
      if ((param2 == 0) && (param2 = **(int **)(*(int *)(param1 + 0x10) + 0x18), param2 == 0))
      goto code_r0x801a84a6;
    }
    unnamed_function_6813(&puStack_48,param2);
    dVar2 = (double)CONCAT44(uStack_44,puStack_48);
    dVar10 = dStack_30;
    dVar1 = dStack_18;
    dVar5 = dStack_38;
  }
code_r0x801a84a6:
  if (dVar4 == 0.0) {
    dVar4 = 0.5;
  }
  dVar6 = dVar6 * 0.5;
  if (dVar10 <= dVar1) {
    if (dStack_28 <= dStack_10) {
      if (dStack_20 <= dStack_8) {
        dVar9 = (dStack_10 - dStack_28) * 0.5;
        dVar10 = (dVar1 - dVar10) * 0.5;
      }
      else {
        dVar10 = 0.0;
      }
    }
    else {
      dVar10 = 0.0;
    }
  }
  else {
    dVar10 = 0.0;
  }
  iVar3 = *(int *)(param1 + 8);
  dVar7 = *(double *)(iVar3 + 0x508);
  dVar8 = *(double *)(iVar3 + 0x510);
  *(double *)(param1 + 0x28) = dVar5;
  *(double *)(param1 + 0x20) = dVar6;
  *(double *)(param1 + 0x18) = dVar2;
  *(double *)(iVar3 + 0x30) = dVar2;
  *(double *)(iVar3 + 0x38) = dVar6;
  dVar1 = dVar4 * 0.02;
  if (dVar1 <= 0.01) {
    dVar1 = 0.01;
  }
  *(double *)(iVar3 + 0x518) = dVar1;
  dVar1 = unnamed_function_14712(((dVar7 * 3.141592653589793) / 180.0) * 0.5);
  dVar9 = dVar9 / dVar1;
  if (dVar8 == 0.0) {
    dVar8 = 1.0;
  }
  dVar1 = unnamed_function_14692(dVar8 * dVar1);
  dVar2 = unnamed_function_14712((dVar1 + dVar1) * 0.5);
  dVar1 = dVar10 / dVar2;
  if (dVar10 / dVar2 <= dVar9) {
    dVar1 = dVar9;
  }
  dVar10 = dVar9 * 1.35;
  if (dVar1 <= dVar9 * 1.35) {
    dVar10 = dVar1;
  }
  dVar10 = dVar10 * 1.06;
  *(double *)(iVar3 + 0x40) = dVar5 + dVar10;
  *(double *)(iVar3 + 0x520) = dVar4 * 6.0 + dVar10;
  unnamed_function_6917(iVar3);
  *(double *)(param1 + 0x48) = dVar10 * 4.0;
  dVar4 = dVar4 * 0.1;
  if (dVar4 <= 0.05) {
    dVar4 = 0.05;
  }
  *(double *)(param1 + 0x40) = dVar4;
  unnamed_function_6802(*(undefined4 *)(param1 + 8),param1 + 0x18);
  return;
}



/* F1529   WASM index 1529  Address 0x801a8688 */

void unnamed_function_1529(undefined1 (*param1) [16],int param2)

{
  int iVar1;
  uint uVar2;
  undefined1 (*pauVar3) [16];
  double dVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_30 [16];
  double dStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  double dStack_8;
  
  unnamed_function_6803(param2,0,0);
  if (((byte)(*(char *)(param2 + 0x10) - 3U) < 6) && (iVar1 = *(int *)(param2 + 0x380), iVar1 != 0))
  {
    if (*(char *)(param2 + 0x10) == '\x04') {
      if (*(char *)(param2 + 0x4b1) == '\0') {
        unnamed_function_6826(param2);
      }
      pauVar3 = (undefined1 (*) [16])(param2 + 0x4b8);
    }
    else {
      if (*(char *)(iVar1 + 0x38) == '\0') {
        unnamed_function_6760(iVar1);
        iVar1 = *(int *)(param2 + 0x380);
      }
      pauVar3 = (undefined1 (*) [16])(iVar1 + 0x40);
    }
    uStack_10 = SUB168(pauVar3[2],0);
    dStack_8 = SUB168(pauVar3[2],8);
    dStack_20 = SUB168(pauVar3[1],0);
    uStack_18 = SUB168(pauVar3[1],8);
    auStack_30 = *pauVar3;
    unnamed_function_4151(auStack_30,param2 + 0x118);
    auVar5 = f64x2_pmin(auStack_30,*param1);
    *param1 = auVar5;
    auVar5._8_8_ = uStack_10;
    auVar5._0_8_ = uStack_18;
    auVar5 = f64x2_pmax(auVar5,*(undefined1 (*) [16])(param1[1] + 8));
    *(undefined1 (*) [16])(param1[1] + 8) = auVar5;
    dVar4 = dStack_20;
    if (*(double *)param1[1] <= dStack_20) {
      dVar4 = *(double *)param1[1];
    }
    *(double *)param1[1] = dVar4;
    dVar4 = dStack_8;
    if (dStack_8 <= *(double *)(param1[2] + 8)) {
      dVar4 = *(double *)(param1[2] + 8);
    }
    *(double *)(param1[2] + 8) = dVar4;
  }
  if (*(int *)(param2 + 0x28) != 0) {
    iVar1 = 0;
    uVar2 = 0;
    do {
      unnamed_function_1529(param1,*(undefined4 *)(*(int *)(param2 + 0x24) + iVar1));
      iVar1 = iVar1 + 8;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param2 + 0x28));
  }
  return;
}



/* F1530   WASM index 1530  Address 0x801a87c9 */

undefined4 unnamed_function_1530(undefined4 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  *param1 = 0x177a84;
  piVar2 = (int *)param1[0xeb];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0xe9];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = unnamed_function_6801(param1);
  return uVar1;
}



/* F1531   WASM index 1531  Address 0x801a888a */

void unnamed_function_1531(undefined4 *param1)

{
  undefined4 param1_00;
  int *piVar1;
  int iVar2;
  
  *param1 = 0x177a84;
  piVar1 = (int *)param1[0xeb];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0xe9];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  param1_00 = unnamed_function_6801(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F1532   WASM index 1532  Address 0x801a894e */

undefined4 unnamed_function_1532(undefined4 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  *param1 = 0x177bd4;
  piVar2 = (int *)param1[0xeb];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0xe9];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = unnamed_function_6801(param1);
  return uVar1;
}



/* F1533   WASM index 1533  Address 0x801a8a0f */

void unnamed_function_1533(undefined4 *param1)

{
  undefined4 param1_00;
  int *piVar1;
  int iVar2;
  
  *param1 = 0x177bd4;
  piVar1 = (int *)param1[0xeb];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0xe9];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  param1_00 = unnamed_function_6801(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F1534   WASM index 1534  Address 0x801a8ad3 */

void unnamed_function_1534(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0xd0);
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
  return;
}



/* F1535   WASM index 1535  Address 0x801a8b83 */

void unnamed_function_1535(undefined4 param1)

{
  if (iRam001dfc48 < 0) {
    unnamed_function_14769(uRam001dfc40);
  }
  return;
}



/* F1536   WASM index 1536  Address 0x801a8ba8 */

void unnamed_function_1536(undefined4 param1)

{
  if (iRam001dfc54 < 0) {
    unnamed_function_14769(uRam001dfc4c);
  }
  return;
}



/* F1537   WASM index 1537  Address 0x801a8bcd */

void unnamed_function_1537(undefined4 param1)

{
  if (iRam001dfc60 < 0) {
    unnamed_function_14769(uRam001dfc58);
  }
  return;
}



/* F1538   WASM index 1538  Address 0x801a8bf2 */

void unnamed_function_1538(undefined4 param1)

{
  if (iRam001dfc6c < 0) {
    unnamed_function_14769(uRam001dfc64);
  }
  return;
}



/* F1539   WASM index 1539  Address 0x801a8c17 */

void unnamed_function_1539(undefined4 param1)

{
  if (iRam001dfc78 < 0) {
    unnamed_function_14769(uRam001dfc70);
  }
  return;
}



/* F1540   WASM index 1540  Address 0x801a8c3c */

void unnamed_function_1540(undefined4 param1)

{
  if (iRam001dfc84 < 0) {
    unnamed_function_14769(uRam001dfc7c);
  }
  return;
}



/* F1541   WASM index 1541  Address 0x801a8c62 */

void unnamed_function_1541
               (int *param1,int *param2,undefined4 param3,undefined4 param4,undefined8 *param5,
               undefined4 param6)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  bool bVar6;
  undefined1 auVar7 [16];
  undefined4 *puVar8;
  undefined8 uVar9;
  double dVar10;
  char *pcVar11;
  int *piVar12;
  undefined1 (*pauVar13) [16];
  double *pdVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  char *pcVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  double *pdVar22;
  double *pdVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  float fVar28;
  double dVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  double **ppdVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  undefined8 *puVar38;
  undefined4 uVar39;
  int *piVar40;
  undefined4 uVar41;
  int *piVar42;
  undefined4 uVar43;
  int *piVar44;
  int *piVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar50;
  undefined1 auVar49 [16];
  double *pdVar51;
  double dVar53;
  undefined1 auVar52 [16];
  double dVar54;
  double dVar55;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [8];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  int iStack_190;
  undefined8 uStack_188;
  undefined1 uStack_180;
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  int *piStack_154;
  undefined8 uStack_150;
  undefined4 uStack_148;
  uint *puStack_144;
  undefined1 uStack_140;
  undefined1 (*pauStack_138) [16];
  undefined4 uStack_134;
  uint uStack_130;
  int iStack_12c;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined8 uStack_cc;
  int iStack_c4;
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
  undefined8 uStack_98;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  float fStack_84;
  double ***pppdStack_80;
  double *pdStack_7c;
  undefined8 uStack_78;
  double adStack_70 [8];
  double dStack_30;
  undefined8 uStack_28;
  int iStack_20;
  int iStack_1c;
  int *piStack_18;
  double *pdStack_14;
  double **ppdStack_10;
  double *pdStack_c;
  int *piStack_8;
  
  pdVar14 = (double *)0x0;
  piVar40 = (int *)0x0;
  if (*param1 == 0) {
    return;
  }
  if (*param2 == 0) {
    return;
  }
  uStack_88 = 4;
  uStack_8c = 0x1482bc;
  uStack_1b0 = 0x4001482bc;
  pcVar11 = (char *)unnamed_function_7014(param4,&uStack_1b0);
  if (*pcVar11 != '\x03') {
    return;
  }
  uStack_9c = 4;
  uStack_a0 = 0x1482bc;
  uStack_1b8 = 0x4001482bc;
  pcVar11 = (char *)unnamed_function_7014(param4,&uStack_1b8);
  puVar38 = (undefined8 *)0x1c0b90;
  if (*pcVar11 == '\x03') {
    puVar38 = *(undefined8 **)(pcVar11 + 0x10);
  }
  if (*(char *)((int)puVar38 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_98,*(undefined4 *)puVar38,*(undefined4 *)((int)puVar38 + 4));
  }
  else {
    iStack_90 = *(int *)(puVar38 + 1);
    uStack_98 = *puVar38;
  }
  uStack_a8 = 0x135389;
  uStack_a4 = 4;
  uStack_1c0 = 0x400135389;
  pcVar11 = (char *)unnamed_function_7014(param4,&uStack_1c0);
  if (*pcVar11 == '\x04') {
    uStack_ac = 4;
    uStack_b0 = 0x135389;
    uStack_1c8 = 0x400135389;
    uVar39 = unnamed_function_7014(param4,&uStack_1c8);
    uVar33 = unnamed_function_7011(uVar39);
    if (uVar33 < 2) {
      pdVar51 = (double *)0x0;
    }
    else {
      uStack_b4 = 4;
      uStack_b8 = 0x135389;
      uStack_1d0 = 0x400135389;
      uVar39 = unnamed_function_7014(param4,&uStack_1d0);
      pcVar11 = (char *)unnamed_function_7012(uVar39,0);
      uStack_bc = 4;
      uStack_c0 = 0x135389;
      uStack_1d8 = 0x400135389;
      dVar47 = *(double *)(pcVar11 + 8);
      if (1 < (byte)(*pcVar11 - 1U)) {
        dVar47 = 0.0;
      }
      if (dVar47 <= 0.0) {
        dVar47 = 0.0;
      }
      pdVar14 = (double *)(int)dVar47;
      uVar39 = unnamed_function_7014(param4,&uStack_1d8);
      pcVar11 = (char *)unnamed_function_7012(uVar39,1);
      dVar47 = *(double *)(pcVar11 + 8);
      if (1 < (byte)(*pcVar11 - 1U)) {
        dVar47 = 0.0;
      }
      if (dVar47 <= 0.0) {
        dVar47 = 0.0;
      }
      pdVar51 = (double *)(int)dVar47;
    }
  }
  else {
    pdVar51 = (double *)0x0;
  }
  uStack_d4 = 0x130c1b;
  iStack_c4 = 0;
  uStack_cc = 0;
  uStack_d0 = 4;
  uStack_1e0 = 0x400130c1b;
  pcVar11 = (char *)unnamed_function_7014(param4,&uStack_1e0);
  if (*pcVar11 == '\x04') {
    uStack_d8 = 4;
    uStack_dc = 0x130c1b;
    uStack_1e8 = 0x400130c1b;
    pcVar11 = (char *)unnamed_function_7014(param4,&uStack_1e8);
    puVar8 = (undefined4 *)0x1c0b78;
    if (*pcVar11 == '\x04') {
      puVar8 = *(undefined4 **)(pcVar11 + 0x18);
    }
    if (puVar8[1] != 0) {
      pcVar11 = (char *)*puVar8;
      pcVar18 = pcVar11 + puVar8[1] * 0x28;
      iVar19 = (int)(undefined4 *)uStack_cc;
      iVar21 = uStack_cc._4_4_;
      do {
        dVar47 = *(double *)(pcVar11 + 8);
        if (1 < (byte)(*pcVar11 - 1U)) {
          dVar47 = 0.0;
        }
        if (dVar47 <= 0.0) {
          dVar47 = 0.0;
        }
        uStack_28 = CONCAT44(uStack_28._4_4_,(double *)(int)dVar47);
        ppdStack_10 = (double **)(iVar19 + iVar21 * 4);
        uStack_78._0_1_ = SUB41(&uStack_cc,0);
        uStack_78._1_2_ = (undefined2)((uint)&uStack_cc >> 8);
        uStack_78._3_1_ = (char)((uint)&uStack_cc >> 0x18);
        pdStack_7c = (double *)&uStack_28;
        pppdStack_80 = &ppdStack_10;
        if (iStack_c4 == iVar21) {
          unnamed_function_350(&pppdStack_80);
          ppdVar32 = ppdStack_10;
        }
        else {
          *ppdStack_10 = (double *)(int)dVar47;
          ppdVar32 = ppdStack_10 + 1;
        }
        iVar21 = (int)ppdVar32 - (int)(undefined4 *)uStack_cc >> 2;
        uStack_cc = CONCAT44(iVar21,(undefined4 *)uStack_cc);
        pcVar11 = pcVar11 + 0x28;
        iVar19 = (int)(undefined4 *)uStack_cc;
      } while (pcVar11 != pcVar18);
    }
  }
  piVar12 = (int *)export::_Znwm(0x78);
  *piVar12 = 0x177c4c;
  piVar12[1] = 0;
  piVar12[2] = 0;
  *(undefined1 (*) [16])(piVar12 + 4) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar12 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar12 + 0xc) = ZEXT816(0);
  piVar12[0x10] = 0;
  piVar12[0x11] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar12 + 0x12) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar12 + 0x16) = ZEXT816(0);
  piVar12[0x1c] = 0;
  piVar12[0x1d] = 0;
  piVar12[0x1a] = 0;
  piVar12[0x1b] = 0x3ff00000;
  uStack_e0 = 4;
  uStack_e4 = 0x130c1b;
  iVar19 = *param2;
  uStack_1f0 = 0x400130c1b;
  pcVar11 = (char *)unnamed_function_7014(param4,&uStack_1f0);
  cVar1 = *pcVar11;
  bVar6 = false;
  uStack_78._0_1_ = 0;
  pppdStack_80 = (double ***)0x69736f70;
  pdStack_7c = (double *)0x6e6f6974;
  uStack_78._3_1_ = '\b';
  unnamed_function_6757(&iStack_1c,iVar19,&pppdStack_80);
  if (uStack_78._3_1_ < '\0') {
    unnamed_function_14769(pppdStack_80);
  }
  piVar20 = piVar12 + 4;
  if (iStack_1c == 0) goto code_r0x801a9e3a;
  iVar21 = *(int *)(iVar19 + 0x1c);
  piVar42 = *(int **)(iVar19 + 0x20);
  if (piVar42 != (int *)0x0) {
    piVar42[1] = piVar42[1] + 1;
  }
  if (iVar21 == 0) {
    uVar33 = *(byte *)(iStack_1c + 0x10) - 1 & 0xff;
    if (uVar33 < 4) {
      uVar33 = (uint)*(byte *)(uVar33 + 0x177e18);
    }
    else {
      uVar33 = 2;
    }
    uVar33 = *(uint *)(iStack_1c + 8) >> (uVar33 & 0x1f);
    iVar19 = iStack_1c;
  }
  else {
    uVar33 = *(byte *)(iVar21 + 0x10) - 1 & 0xff;
    if (uVar33 < 4) {
      uVar33 = (uint)*(byte *)(uVar33 + 0x177e18);
    }
    else {
      uVar33 = 2;
    }
    uVar33 = *(uint *)(iVar21 + 8) >> (uVar33 & 0x1f);
    iVar19 = iVar21;
  }
  bVar6 = false;
  iStack_20 = 0;
  uStack_28 = 0;
  pdVar22 = (double *)((uVar33 / *(uint *)(iVar19 + 0x14)) / 3);
  if (cVar1 == '\x04') {
    bVar6 = false;
    if (uStack_cc._4_4_ != 0) {
      iVar19 = uStack_cc._4_4_ << 2;
      iVar34 = 0;
      puVar8 = (undefined4 *)uStack_cc;
      do {
        pdVar14 = (double *)*puVar8;
        dStack_30 = (double)CONCAT44(dStack_30._4_4_,pdVar14);
        if (pdVar14 < pdVar22) {
          ppdStack_10 = (double **)(piVar40 + iVar34);
          uStack_78._0_1_ = SUB41(&uStack_28,0);
          uStack_78._1_2_ = (undefined2)((uint)&uStack_28 >> 8);
          uStack_78._3_1_ = (char)((uint)&uStack_28 >> 0x18);
          pdStack_7c = &dStack_30;
          pppdStack_80 = &ppdStack_10;
          if (iVar34 == iStack_20) {
            unnamed_function_350(&pppdStack_80);
            ppdVar32 = ppdStack_10;
          }
          else {
            *ppdStack_10 = pdVar14;
            ppdVar32 = ppdStack_10 + 1;
          }
          iVar34 = (int)ppdVar32 - (int)(int *)uStack_28 >> 2;
          uStack_28 = CONCAT44(iVar34,(int *)uStack_28);
          piVar40 = (int *)uStack_28;
        }
        puVar8 = puVar8 + 1;
        iVar19 = iVar19 + -4;
      } while (iVar19 != 0);
      goto code_r0x801a935d;
    }
  }
  else if (pdVar14 < pdVar22) {
    dStack_30 = (double)CONCAT44(dStack_30._4_4_,pdVar14);
    if (pdVar51 == (double *)0x0) {
      pdVar51 = pdVar22;
    }
    pdVar23 = (double *)((int)pdVar22 - (int)pdVar14);
    if (pdVar51 <= (double *)((int)pdVar22 - (int)pdVar14)) {
      pdVar23 = pdVar51;
    }
    pdVar23 = (double *)((int)pdVar23 + (int)pdVar14);
    iVar34 = 0;
    do {
      ppdStack_10 = (double **)(piVar40 + iVar34);
      uStack_78._0_1_ = SUB41(&uStack_28,0);
      uStack_78._1_2_ = (undefined2)((uint)&uStack_28 >> 8);
      uStack_78._3_1_ = (char)((uint)&uStack_28 >> 0x18);
      pdStack_7c = &dStack_30;
      pppdStack_80 = &ppdStack_10;
      if (iStack_20 == iVar34) {
        unnamed_function_350(&pppdStack_80);
        ppdVar32 = ppdStack_10;
      }
      else {
        *ppdStack_10 = pdVar14;
        ppdVar32 = ppdStack_10 + 1;
      }
      iVar34 = (int)ppdVar32 - (int)(int *)uStack_28 >> 2;
      uStack_28 = CONCAT44(iVar34,(int *)uStack_28);
      pdVar14 = (double *)(dStack_30._0_4_ + 1);
      dStack_30 = (double)CONCAT44(dStack_30._4_4_,pdVar14);
      piVar40 = (int *)uStack_28;
    } while (pdVar14 < pdVar23);
code_r0x801a935d:
    if (iVar34 == 0) {
      bVar6 = false;
    }
    else {
      dStack_30 = 0.0;
      piVar44 = piVar12 + 7;
      piVar45 = piVar40 + iVar34;
      auVar52._8_8_ = 0xfff0000000000000;
      auVar52._0_8_ = 0xfff0000000000000;
      auVar31._8_8_ = 0x7ff0000000000000;
      auVar31._0_8_ = 0x7ff0000000000000;
      dVar47 = -INFINITY;
      dVar10 = INFINITY;
      do {
        iVar34 = *piVar40;
        memory_fill(0,0x48,0,&pppdStack_80);
        iVar19 = 0;
        do {
          iVar24 = iVar34 * 3 + iVar19;
          if (iVar21 != 0) {
            dVar15 = unnamed_function_6749(iVar21,iVar24,0);
            iVar24 = (int)dVar15;
          }
          dVar15 = unnamed_function_6749(iStack_1c,iVar24,0);
          dVar16 = unnamed_function_6749(iStack_1c,iVar24,1);
          pauVar13 = (undefined1 (*) [16])(&pppdStack_80 + iVar19 * 6);
          dVar17 = unnamed_function_6749(iStack_1c,iVar24,2);
          adStack_70[iVar19 * 3] = dVar17;
          adStack_70[iVar19 * 3 + -1] = dVar16;
          *(double *)*pauVar13 = dVar15;
          unnamed_function_644(pauVar13,param3);
          dVar15 = adStack_70[iVar19 * 3];
          auVar30 = *pauVar13;
          dVar16 = *(double *)*pauVar13;
          iVar24 = piVar12[4];
          uVar33 = piVar12[5];
          if (uVar33 == piVar12[6]) {
            uVar25 = uVar33 + 1;
            if (0x3fffffff < uVar25) {
code_r0x801a965e:
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar35 = uVar33 << 1;
            if (uVar33 << 1 <= uVar25) {
              uVar35 = uVar25;
            }
            uVar26 = 0x3fffffff;
            if (uVar33 < 0x1fffffff) {
              uVar26 = uVar35;
            }
            if (uVar26 == 0) {
              iVar27 = 0;
            }
            else {
              if (0x3fffffff < uVar26) {
code_r0x801a9663:
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              iVar27 = export::_Znwm(uVar26 << 2);
            }
            iVar36 = uVar33 * 4;
            *(float *)(iVar27 + iVar36) = (float)dVar16;
            if (iVar36 != 0) {
              memory_copy(0,0,iVar36,iVar24,iVar27);
            }
            piVar12[6] = uVar26;
            piVar12[5] = uVar25;
            piVar12[4] = iVar27;
            if (iVar24 != 0) {
              unnamed_function_14769(iVar24);
            }
          }
          else {
            *(float *)(iVar24 + uVar33 * 4) = (float)dVar16;
            iVar27 = iVar24;
          }
          dVar16 = dVar15;
          if (dVar15 <= dVar47) {
            dVar16 = dVar47;
          }
          dVar47 = dVar16;
          if (dVar10 <= dVar15) {
            dVar15 = dVar10;
          }
          dVar10 = dVar15;
          auVar52 = f64x2_pmax(auVar30,auVar52);
          auVar31 = f64x2_pmin(auVar30,auVar31);
          iVar24 = 2;
          iVar36 = piVar12[4];
          uVar33 = (int)(((iVar27 + uVar33 * 4) - iVar36) + 4) >> 2;
          piVar12[5] = uVar33;
          do {
            iVar27 = 8;
            if (iVar24 != 2) {
              iVar27 = 0x10;
            }
            fVar28 = (float)*(double *)((int)*pauVar13 + iVar27);
            if (piVar12[6] == uVar33) {
              uVar25 = uVar33 + 1;
              if (0x3fffffff < uVar25) goto code_r0x801a965e;
              uVar35 = uVar33 << 1;
              if (uVar33 << 1 <= uVar25) {
                uVar35 = uVar25;
              }
              uVar26 = 0x3fffffff;
              if (uVar33 < 0x1fffffff) {
                uVar26 = uVar35;
              }
              if (uVar26 == 0) {
                iVar27 = 0;
              }
              else {
                if (0x3fffffff < uVar26) goto code_r0x801a9663;
                iVar27 = export::_Znwm(uVar26 << 2);
              }
              iVar37 = uVar33 * 4;
              *(float *)(iVar27 + iVar37) = fVar28;
              if (iVar37 != 0) {
                memory_copy(0,0,iVar37,iVar36,iVar27);
              }
              piVar12[6] = uVar26;
              piVar12[5] = uVar25;
              piVar12[4] = iVar27;
              if (iVar36 != 0) {
                unnamed_function_14769(iVar36);
              }
            }
            else {
              *(float *)(iVar36 + uVar33 * 4) = fVar28;
              iVar27 = iVar36;
            }
            iVar36 = piVar12[4];
            uVar33 = (int)(((iVar27 + uVar33 * 4) - iVar36) + 4) >> 2;
            piVar12[5] = uVar33;
            iVar24 = iVar24 + -1;
          } while (iVar24 != 0);
          iVar19 = iVar19 + 1;
        } while (iVar19 != 3);
        dVar17 = adStack_70[1] - (double)CONCAT44(pdStack_7c,pppdStack_80);
        dVar15 = (double)CONCAT44(uStack_78._4_4_,
                                  CONCAT13(uStack_78._3_1_,
                                           CONCAT21(uStack_78._1_2_,(undefined1)uStack_78)));
        dVar46 = adStack_70[5] - dVar15;
        dVar15 = adStack_70[2] - dVar15;
        dVar50 = adStack_70[3] - adStack_70[0];
        dVar53 = adStack_70[4] - (double)CONCAT44(pdStack_7c,pppdStack_80);
        dVar16 = dVar17 * dVar46 - dVar15 * dVar53;
        dVar15 = dVar15 * (adStack_70[6] - adStack_70[0]) - dVar50 * dVar46;
        dVar17 = dVar50 * dVar53 - dVar17 * (adStack_70[6] - adStack_70[0]);
        dVar46 = SQRT(dVar16 * dVar16 + dVar15 * dVar15 + dVar17 * dVar17) * 0.5;
        if (0.0 < dVar46) {
          dVar50 = 1.0 / (dVar46 + dVar46);
          dVar16 = dVar16 * dVar50;
          dVar15 = dVar15 * dVar50;
          dVar17 = dVar17 * dVar50;
        }
        fStack_84 = (float)dVar15;
        pdStack_14 = (double *)(piVar12[7] + piVar12[8] * 4);
        pdStack_c = (double *)&fStack_84;
        ppdStack_10 = &pdStack_14;
        if (piVar12[9] == piVar12[8]) {
          piStack_8 = piVar44;
          unnamed_function_670(&ppdStack_10);
        }
        else {
          *(float *)pdStack_14 = fStack_84;
          pdStack_14 = (double *)((int)pdStack_14 + 4);
        }
        iVar19 = (int)pdStack_14 - piVar12[7] >> 2;
        piVar12[8] = iVar19;
        fStack_84 = (float)dVar17;
        pdStack_c = (double *)&fStack_84;
        ppdStack_10 = &pdStack_14;
        if (piVar12[9] == iVar19) {
          piStack_8 = piVar44;
          unnamed_function_670(&ppdStack_10);
        }
        else {
          *(float *)pdStack_14 = fStack_84;
          pdStack_14 = (double *)((int)pdStack_14 + 4);
        }
        iVar19 = (int)pdStack_14 - piVar12[7] >> 2;
        piVar12[8] = iVar19;
        fStack_84 = (float)dVar16;
        pdStack_c = (double *)&fStack_84;
        ppdStack_10 = &pdStack_14;
        if (piVar12[9] == iVar19) {
          piStack_8 = piVar44;
          unnamed_function_670(&ppdStack_10);
        }
        else {
          *(float *)pdStack_14 = fStack_84;
          pdStack_14 = (double *)((int)pdStack_14 + 4);
        }
        piVar12[8] = (int)pdStack_14 - piVar12[7] >> 2;
        dStack_30 = dVar46 + dStack_30;
        pdStack_14 = (double *)(piVar12[10] + piVar12[0xb] * 8);
        pdStack_c = &dStack_30;
        ppdStack_10 = &pdStack_14;
        piStack_8 = piVar12 + 10;
        if (piVar12[0xc] == piVar12[0xb]) {
          unnamed_function_566(&ppdStack_10);
          pdVar14 = pdStack_14;
        }
        else {
          *pdStack_14 = dStack_30;
          pdVar14 = pdStack_14 + 1;
        }
        pdVar51 = (double *)piVar12[10];
        iVar19 = (int)pdVar14 - (int)pdVar51;
        iVar34 = iVar19 >> 3;
        piVar12[0xb] = iVar34;
        piVar40 = piVar40 + 1;
      } while (piVar40 != piVar45);
      *(double *)(piVar12 + 0xe) = dStack_30;
      dVar47 = dVar47 - dVar10;
      dVar15 = auVar52._0_8_ - auVar31._0_8_;
      dVar16 = auVar52._8_8_ - auVar31._8_8_;
      dVar10 = dVar47;
      if (dVar47 <= dVar16) {
        dVar10 = dVar16;
      }
      if (dVar10 <= dVar15) {
        dVar10 = dVar15;
      }
      *(double *)(piVar12 + 0x10) = dVar10;
      if (pdVar14 == pdVar51) {
        auVar30 = ZEXT816(0);
        dVar17 = 0.0;
      }
      else {
        dVar29 = *pdVar51;
        dVar53 = dVar29 + 0.0;
        puVar38 = (undefined8 *)*piVar20;
        dVar17 = dVar29 * (double)((*(float *)(puVar38 + 1) + *(float *)((int)puVar38 + 0x14) +
                                   *(float *)(puVar38 + 4)) / 3.0) + 0.0;
        dVar46 = (double)(((float)*puVar38 + (float)*(undefined8 *)((int)puVar38 + 0xc) +
                          (float)puVar38[3]) / 3.0);
        dVar50 = (double)(((float)((ulonglong)*puVar38 >> 0x20) +
                           (float)((ulonglong)*(undefined8 *)((int)puVar38 + 0xc) >> 0x20) +
                          (float)((ulonglong)puVar38[3] >> 0x20)) / 3.0);
        auVar2[8] = SUB81(dVar50,0);
        auVar2._0_8_ = dVar46;
        auVar2[9] = (char)((ulonglong)dVar50 >> 8);
        auVar2[10] = (char)((ulonglong)dVar50 >> 0x10);
        auVar2[0xb] = (char)((ulonglong)dVar50 >> 0x18);
        auVar2[0xc] = (char)((ulonglong)dVar50 >> 0x20);
        auVar2[0xd] = (char)((ulonglong)dVar50 >> 0x28);
        auVar2[0xe] = (char)((ulonglong)dVar50 >> 0x30);
        auVar2[0xf] = (char)((ulonglong)dVar50 >> 0x38);
        auVar30._0_8_ = dVar29 * dVar46 + 0.0;
        auVar30._8_8_ = dVar29 * auVar2._8_8_ + 0.0;
        if (iVar19 != 8) {
          iVar21 = iVar34 + -1;
          pdVar22 = pdVar51;
          do {
            dVar29 = pdVar22[1] - *pdVar22;
            dVar17 = dVar17 + dVar29 * (double)((*(float *)((int)puVar38 + 0x2c) +
                                                 *(float *)(puVar38 + 7) +
                                                *(float *)((int)puVar38 + 0x44)) / 3.0);
            uVar9 = *(undefined8 *)((int)puVar38 + 0x24);
            dVar46 = (double)(((float)uVar9 + (float)puVar38[6] +
                              (float)*(undefined8 *)((int)puVar38 + 0x3c)) / 3.0);
            dVar50 = (double)(((float)((ulonglong)uVar9 >> 0x20) +
                               (float)((ulonglong)puVar38[6] >> 0x20) +
                              (float)((ulonglong)*(undefined8 *)((int)puVar38 + 0x3c) >> 0x20)) /
                             3.0);
            auVar5[8] = SUB81(dVar50,0);
            auVar5._0_8_ = dVar46;
            auVar5[9] = (char)((ulonglong)dVar50 >> 8);
            auVar5[10] = (char)((ulonglong)dVar50 >> 0x10);
            auVar5[0xb] = (char)((ulonglong)dVar50 >> 0x18);
            auVar5[0xc] = (char)((ulonglong)dVar50 >> 0x20);
            auVar5[0xd] = (char)((ulonglong)dVar50 >> 0x28);
            auVar5[0xe] = (char)((ulonglong)dVar50 >> 0x30);
            auVar5[0xf] = (char)((ulonglong)dVar50 >> 0x38);
            dVar50 = auVar30._8_8_;
            auVar30._0_8_ = auVar30._0_8_ + dVar29 * dVar46;
            auVar30._8_8_ = dVar50 + dVar29 * auVar5._8_8_;
            dVar53 = dVar53 + dVar29;
            iVar21 = iVar21 + -1;
            pdVar22 = pdVar22 + 1;
            puVar38 = (undefined8 *)((int)puVar38 + 0x24);
          } while (iVar21 != 0);
        }
        if (0.0 < dVar53) {
          dVar53 = 1.0 / dVar53;
          dVar17 = dVar17 * dVar53;
          dVar46 = auVar30._8_8_;
          auVar30._0_8_ = auVar30._0_8_ * dVar53;
          auVar30._8_8_ = dVar46 * dVar53;
        }
      }
      *(double *)(piVar12 + 0x16) = dVar17;
      *(undefined1 (*) [16])(piVar12 + 0x12) = auVar30;
      iVar21 = 0;
      do {
        if (pdVar14 == pdVar51) {
          dVar50 = 0.0;
          dVar53 = 0.0;
          dVar46 = 0.0;
        }
        else {
          puVar38 = (undefined8 *)*piVar20;
          dVar53 = (double)((*(float *)(puVar38 + 1) + *(float *)((int)puVar38 + 0x14) +
                            *(float *)(puVar38 + 4)) / 3.0) - dVar17;
          dVar50 = (double)(((float)*puVar38 + (float)*(undefined8 *)((int)puVar38 + 0xc) +
                            (float)puVar38[3]) / 3.0);
          dVar46 = (double)(((float)((ulonglong)*puVar38 >> 0x20) +
                             (float)((ulonglong)*(undefined8 *)((int)puVar38 + 0xc) >> 0x20) +
                            (float)((ulonglong)puVar38[3] >> 0x20)) / 3.0);
          auVar3[8] = SUB81(dVar46,0);
          auVar3._0_8_ = dVar50;
          auVar3[9] = (char)((ulonglong)dVar46 >> 8);
          auVar3[10] = (char)((ulonglong)dVar46 >> 0x10);
          auVar3[0xb] = (char)((ulonglong)dVar46 >> 0x18);
          auVar3[0xc] = (char)((ulonglong)dVar46 >> 0x20);
          auVar3[0xd] = (char)((ulonglong)dVar46 >> 0x28);
          auVar3[0xe] = (char)((ulonglong)dVar46 >> 0x30);
          auVar3[0xf] = (char)((ulonglong)dVar46 >> 0x38);
          dVar50 = dVar50 - auVar30._0_8_;
          dVar54 = auVar3._8_8_ - auVar30._8_8_;
          dVar29 = *pdVar51 * (dVar53 * dVar47 + dVar50 * dVar15 + dVar16 * dVar54);
          dVar46 = dVar53 * dVar29 + 0.0;
          dVar50 = dVar50 * dVar29 + 0.0;
          dVar53 = dVar54 * dVar29 + 0.0;
          iVar24 = iVar34 + -1;
          pdVar22 = pdVar51;
          if (iVar19 != 8) {
            do {
              dVar48 = (double)((*(float *)((int)puVar38 + 0x2c) + *(float *)(puVar38 + 7) +
                                *(float *)((int)puVar38 + 0x44)) / 3.0) - dVar17;
              uVar9 = *(undefined8 *)((int)puVar38 + 0x24);
              dVar29 = (double)(((float)uVar9 + (float)puVar38[6] +
                                (float)*(undefined8 *)((int)puVar38 + 0x3c)) / 3.0);
              dVar54 = (double)(((float)((ulonglong)uVar9 >> 0x20) +
                                 (float)((ulonglong)puVar38[6] >> 0x20) +
                                (float)((ulonglong)*(undefined8 *)((int)puVar38 + 0x3c) >> 0x20)) /
                               3.0);
              auVar4[8] = SUB81(dVar54,0);
              auVar4._0_8_ = dVar29;
              auVar4[9] = (char)((ulonglong)dVar54 >> 8);
              auVar4[10] = (char)((ulonglong)dVar54 >> 0x10);
              auVar4[0xb] = (char)((ulonglong)dVar54 >> 0x18);
              auVar4[0xc] = (char)((ulonglong)dVar54 >> 0x20);
              auVar4[0xd] = (char)((ulonglong)dVar54 >> 0x28);
              auVar4[0xe] = (char)((ulonglong)dVar54 >> 0x30);
              auVar4[0xf] = (char)((ulonglong)dVar54 >> 0x38);
              dVar29 = dVar29 - auVar30._0_8_;
              dVar55 = auVar4._8_8_ - auVar30._8_8_;
              dVar54 = (pdVar22[1] - *pdVar22) *
                       (dVar48 * dVar47 + dVar29 * dVar15 + dVar16 * dVar55);
              dVar46 = dVar46 + dVar48 * dVar54;
              dVar50 = dVar50 + dVar29 * dVar54;
              dVar53 = dVar53 + dVar55 * dVar54;
              iVar24 = iVar24 + -1;
              puVar38 = (undefined8 *)((int)puVar38 + 0x24);
              pdVar22 = pdVar22 + 1;
            } while (iVar24 != 0);
          }
        }
        dVar29 = dVar46 * dVar46 + dVar50 * dVar50 + dVar53 * dVar53;
        if (dVar29 <= 0.0) break;
        dVar16 = 1.0 / SQRT(dVar29);
        dVar47 = dVar46 * dVar16;
        dVar15 = dVar50 * dVar16;
        dVar16 = dVar53 * dVar16;
        iVar21 = iVar21 + 1;
      } while (iVar21 != 0x1e);
      dVar17 = dVar47 * dVar47 + dVar15 * dVar15 + dVar16 * dVar16;
      if (0.0 < dVar17) {
        dVar17 = 1.0 / SQRT(dVar17);
        *(double *)(piVar12 + 0x1c) = dVar47 * dVar17;
        auVar49._0_8_ = dVar15 * dVar17;
        auVar49._8_8_ = dVar16 * dVar17;
        *(undefined1 (*) [16])(piVar12 + 0x18) = auVar49;
      }
      bVar6 = 0.0 < dStack_30 && 0.0 < dVar10;
      piVar40 = (int *)uStack_28;
    }
    if (piVar40 != (int *)0x0) {
      uStack_28 = uStack_28 & 0xffffffff;
      unnamed_function_14769(piVar40);
    }
  }
  if ((piVar42 != (int *)0x0) && (iVar19 = piVar42[1], piVar42[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar42 + 8) * 4))(piVar42);
    iVar19 = piVar42[2];
    if ((iVar19 == 0) || (piVar42[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar42 + 0x10) * 4))(piVar42);
    }
  }
code_r0x801a9e3a:
  if ((piStack_18 != (int *)0x0) &&
     (iVar19 = piStack_18[1], piStack_18[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
    iVar19 = piStack_18[2];
    if ((iVar19 == 0) || (piStack_18[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_18 + 0x10) * 4))(piStack_18);
    }
  }
  if (bVar6) {
    uStack_e8 = 4;
    uStack_ec = 0x13285a;
    uStack_1f8 = 0x40013285a;
    pcVar11 = (char *)unnamed_function_7014(param4,&uStack_1f8);
    if (*pcVar11 == '\x02') {
      uStack_f0 = 4;
      uStack_f4 = 0x13285a;
      uStack_200 = 0x40013285a;
      pcVar11 = (char *)unnamed_function_7014(param4,&uStack_200);
      if (((byte)(*pcVar11 - 1U) < 2) && (0.0 < *(double *)(pcVar11 + 8))) {
        uStack_f8 = 4;
        uStack_fc = 0x13285a;
        uStack_208 = 0x40013285a;
        pcVar11 = (char *)unnamed_function_7014(param4,&uStack_208);
        uVar9 = *(undefined8 *)(pcVar11 + 8);
        if (1 < (byte)(*pcVar11 - 1U)) {
          uVar9 = 0;
        }
        *(undefined8 *)(piVar12 + 0x10) = uVar9;
      }
    }
    uStack_100 = 5;
    uStack_104 = 0x142be9;
    uStack_210 = 0x500142be9;
    uVar9 = 0x3ff0000000000000;
    pcVar11 = (char *)unnamed_function_7014(param4,&uStack_210);
    if (*pcVar11 == '\x02') {
      uStack_108 = 5;
      uStack_10c = 0x142be9;
      uStack_218 = 0x500142be9;
      pcVar11 = (char *)unnamed_function_7014(param4,&uStack_218);
      uVar9 = 0x3ff0000000000000;
      if (((byte)(*pcVar11 - 1U) < 2) && (0.0 < *(double *)(pcVar11 + 8))) {
        uStack_110 = 5;
        uStack_114 = 0x142be9;
        uStack_220 = 0x500142be9;
        pcVar11 = (char *)unnamed_function_7014(param4,&uStack_220);
        uVar9 = *(undefined8 *)(pcVar11 + 8);
        if (1 < (byte)(*pcVar11 - 1U)) {
          uVar9 = 0;
        }
      }
    }
    uStack_118 = 5;
    uStack_11c = 0x134321;
    uStack_228 = 0x500134321;
    pcVar11 = (char *)unnamed_function_7014(param4,&uStack_228);
    uStack_120 = 5;
    uStack_124 = 0x134321;
    cVar1 = *pcVar11;
    uStack_230 = 0x500134321;
    pauVar13 = (undefined1 (*) [16])unnamed_function_7014(param4,&uStack_230);
    auVar52 = *pauVar13;
    pppdStack_80 = auVar52._0_4_;
    pdStack_7c = auVar52._4_4_;
    uStack_78._0_1_ = auVar52[8];
    uStack_78._1_2_ = auVar52._9_2_;
    uStack_78._3_1_ = auVar52[0xb];
    uStack_78._4_4_ = auVar52._12_4_;
    uVar39 = *(undefined4 *)pauVar13[1];
    piVar40 = *(int **)(pauVar13[1] + 4);
    if (piVar40 != (int *)0x0) {
      piVar40[1] = piVar40[1] + 1;
    }
    uVar41 = *(undefined4 *)(pauVar13[1] + 8);
    piVar42 = *(int **)(pauVar13[1] + 0xc);
    if (piVar42 != (int *)0x0) {
      piVar42[1] = piVar42[1] + 1;
    }
    uVar43 = *(undefined4 *)pauVar13[2];
    piVar44 = *(int **)(pauVar13[2] + 4);
    if (piVar44 != (int *)0x0) {
      piVar44[1] = piVar44[1] + 1;
    }
    iVar19 = *param1;
    piVar45 = (int *)param1[1];
    if (piVar45 == (int *)0x0) {
      unnamed_function_1035(&ppdStack_10,&uStack_98);
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uStack_1a0;
      _auStack_1a8 = auVar7 << 0x40;
    }
    else {
      piVar45[2] = piVar45[2] + 1;
      unnamed_function_1035(&ppdStack_10,&uStack_98);
      piVar45[2] = piVar45[2] + 1;
      auStack_1a8._4_4_ = piVar45;
    }
    auStack_1a8._0_4_ = iVar19;
    piVar12[1] = piVar12[1] + 1;
    uStack_1a0._0_4_ = piVar20;
    uStack_1a0._4_4_ = piVar12;
    if (iStack_90 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_198,(undefined4)uStack_98,uStack_98._4_4_);
    }
    else {
      iStack_190 = iStack_90;
      uStack_198 = uStack_98;
    }
    auStack_178._4_4_ = pdStack_7c;
    auStack_178._0_4_ = pppdStack_80;
    auStack_178[8] = (undefined1)uStack_78;
    auStack_178._9_2_ = uStack_78._1_2_;
    auStack_178[0xb] = uStack_78._3_1_;
    auStack_178._12_4_ = uStack_78._4_4_;
    if (piVar40 != (int *)0x0) {
      piVar40[1] = piVar40[1] + 1;
    }
    if (piVar42 != (int *)0x0) {
      piVar42[1] = piVar42[1] + 1;
    }
    if (piVar44 != (int *)0x0) {
      piVar44[1] = piVar44[1] + 1;
    }
    uStack_150 = *param5;
    uStack_148 = *(undefined4 *)(param5 + 1);
    puStack_144 = *(uint **)((int)param5 + 0xc);
    uStack_188 = uVar9;
    uStack_180 = cVar1 == '\x05';
    uStack_168 = uVar39;
    piStack_164 = piVar40;
    uStack_160 = uVar41;
    piStack_15c = piVar42;
    uStack_158 = uVar43;
    piStack_154 = piVar44;
    if (*puStack_144 != 0) {
      uVar39 = (**(code **)((ulonglong)*puStack_144 * 4))((int)uStack_150);
      uStack_150 = CONCAT44(uStack_150._4_4_,uVar39);
    }
    iStack_12c = 0x177e08;
    uStack_130 = 0x583;
    uStack_140 = (undefined1)param6;
    pauStack_138 = (undefined1 (*) [16])export::_Znwm(0x70);
    ppdVar32 = ppdStack_10;
    iVar19 = iStack_190;
    uVar9 = uStack_198;
    *pauStack_138 = _auStack_1a8;
    uStack_198 = 0;
    *(undefined8 *)pauStack_138[1] = uVar9;
    iStack_190 = 0;
    *(int *)(pauStack_138[1] + 8) = iVar19;
    *(undefined8 *)pauStack_138[2] = uStack_188;
    pauStack_138[2][8] = uStack_180;
    pauStack_138[3] = auStack_178;
    *(undefined4 *)pauStack_138[4] = uStack_168;
    *(int **)(pauStack_138[4] + 4) = piStack_164;
    _auStack_1a8 = ZEXT816(0);
    if (piStack_164 != (int *)0x0) {
      piStack_164[1] = piStack_164[1] + 1;
    }
    *(undefined4 *)(pauStack_138[4] + 8) = uStack_160;
    *(int **)(pauStack_138[4] + 0xc) = piStack_15c;
    if (piStack_15c != (int *)0x0) {
      piStack_15c[1] = piStack_15c[1] + 1;
    }
    *(undefined4 *)pauStack_138[5] = uStack_158;
    *(int **)(pauStack_138[5] + 4) = piStack_154;
    if (piStack_154 != (int *)0x0) {
      piStack_154[1] = piStack_154[1] + 1;
    }
    *(undefined8 *)(pauStack_138[5] + 8) = uStack_150;
    *(undefined4 *)pauStack_138[6] = uStack_148;
    *(uint **)(pauStack_138[6] + 4) = puStack_144;
    if (puStack_144[1] != 0) {
      uStack_148 = 0;
      puStack_144 = (uint *)0x1743cc;
    }
    pauStack_138[6][8] = uStack_140;
    if (*(char *)ppdStack_10 == '\x01') {
      if (*(char *)((int)ppdStack_10 + 1) == '\0') {
        (**(code **)((ulonglong)uStack_130 * 4))(&pauStack_138,ppdStack_10 + 2);
      }
    }
    else {
      if (ppdStack_10[0x10] == ppdStack_10[0x11]) {
        pdVar14 = (double *)unnamed_function_180(ppdStack_10 + 0xf,&pauStack_138);
      }
      else {
        pdVar14 = ppdStack_10[0xf] + (int)ppdStack_10[0x10] * 2;
        *pdVar14 = (double)CONCAT44(uStack_134,pauStack_138);
        *(uint *)(pdVar14 + 1) = uStack_130;
        *(int *)((int)pdVar14 + 0xc) = iStack_12c;
        if (*(int *)(iStack_12c + 4) != 0) {
          uStack_130 = 0;
          iStack_12c = 0x1743cc;
        }
        pdVar14 = pdVar14 + 2;
      }
      ppdVar32[0x10] = (double *)((int)pdVar14 - (int)ppdVar32[0xf] >> 4);
    }
    if (*(uint *)(iStack_12c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_12c + 4) * 4))(pauStack_138);
    }
    unnamed_function_1543(auStack_1a8);
    pdVar14 = pdStack_c;
    if ((pdStack_c != (double *)0x0) &&
       (iVar19 = *(int *)((int)pdStack_c + 4), *(int *)((int)pdStack_c + 4) = iVar19 + -1,
       iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)pdVar14 + 8) * 4))(pdVar14);
      iVar19 = *(int *)(pdVar14 + 1);
      if ((iVar19 == 0) || (*(int *)(pdVar14 + 1) = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)pdVar14 + 0x10) * 4))(pdVar14);
      }
    }
    if ((piVar45 != (int *)0x0) &&
       ((iVar19 = piVar45[2], iVar19 == 0 || (piVar45[2] = iVar19 + -1, iVar19 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(piVar45);
    }
    if ((piVar44 != (int *)0x0) && (iVar19 = piVar44[1], piVar44[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar44 + 8) * 4))(piVar44);
      iVar19 = piVar44[2];
      if ((iVar19 == 0) || (piVar44[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar44 + 0x10) * 4))(piVar44);
      }
    }
    if ((piVar42 != (int *)0x0) && (iVar19 = piVar42[1], piVar42[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar42 + 8) * 4))(piVar42);
      iVar19 = piVar42[2];
      if ((iVar19 == 0) || (piVar42[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar42 + 0x10) * 4))(piVar42);
      }
    }
    if ((piVar40 != (int *)0x0) && (iVar19 = piVar40[1], piVar40[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar40 + 8) * 4))(piVar40);
      iVar19 = piVar40[2];
      if ((iVar19 == 0) || (piVar40[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar40 + 0x10) * 4))(piVar40);
      }
    }
  }
  iVar19 = piVar12[1];
  piVar12[1] = iVar19 + -1;
  if (iVar19 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar19 = piVar12[2];
    if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  iVar19 = (int)(undefined4 *)uStack_cc;
  if ((undefined4 *)uStack_cc != (undefined4 *)0x0) {
    uStack_cc = uStack_cc & 0xffffffff;
    unnamed_function_14769(iVar19);
  }
  if (iStack_90 < 0) {
    unnamed_function_14769((undefined4)uStack_98);
  }
  return;
}



/* F1543   WASM index 1543  Address 0x801b284c */

int unnamed_function_1543(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = *(uint *)(*(int *)(param1 + 100) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x58));
  }
  piVar2 = *(int **)(param1 + 0x54);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x4c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x44);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(char *)(param1 + 0x1b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
  }
  piVar2 = *(int **)(param1 + 0xc);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 4);
  if ((piVar2 != (int *)0x0) &&
     ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
  }
  return param1;
}



/* F1544   WASM index 1544  Address 0x801b2a0a */

void unnamed_function_1544(undefined8 *param1,undefined4 *param2,char *param3)

{
  char *pcVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uStack_20;
  undefined8 uStack_18;
  int iStack_10;
  int iStack_c;
  undefined4 *puStack_8;
  int iStack_4;
  
  if (*param3 == '\x03') {
    puVar4 = *(undefined4 **)(param3 + 0x10);
    iVar5 = (int)*(char *)((int)puVar4 + 0xb);
    iStack_4 = puVar4[1];
    if (-1 < iVar5) {
      iStack_4 = iVar5;
    }
    puStack_8 = (undefined4 *)*puVar4;
    if (-1 < iVar5) {
      puStack_8 = puVar4;
    }
    uStack_18 = CONCAT44(iStack_4,puStack_8);
    pcVar1 = (char *)unnamed_function_7014(*param2,&uStack_18);
    if (*pcVar1 == '\x03') {
      piVar3 = (int *)0x1c0b90;
      if (*param3 == '\x03') {
        piVar3 = *(int **)(param3 + 0x10);
      }
      iVar5 = (int)*(char *)((int)piVar3 + 0xb);
      iStack_c = piVar3[1];
      if (-1 < iVar5) {
        iStack_c = iVar5;
      }
      iStack_10 = *piVar3;
      if (-1 < iVar5) {
        iStack_10 = (int)piVar3;
      }
      uStack_20 = CONCAT44(iStack_c,iStack_10);
      pcVar1 = (char *)unnamed_function_7014(*param2,&uStack_20);
      puVar2 = (undefined8 *)0x1c0b90;
      if (*pcVar1 == '\x03') {
        puVar2 = *(undefined8 **)(pcVar1 + 0x10);
      }
      if (*(char *)((int)puVar2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
        return;
      }
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar2 + 1);
      *param1 = *puVar2;
      return;
    }
  }
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  return;
}



/* F1545   WASM index 1545  Address 0x801b2b2c */

void unnamed_function_1545(int *param1,char *param2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *param1_00;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  uint uVar12;
  int iVar13;
  undefined8 uStack_20;
  uint uStack_18;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  if (*param2 == '\x04') {
    iVar4 = (*(undefined4 **)(param2 + 0x18))[1];
    if (iVar4 != 0) {
      param1_00 = (char *)**(undefined4 **)(param2 + 0x18);
      pcVar5 = param1_00 + iVar4 * 0x28;
      do {
        if ((*param1_00 == '\x04') && (uVar2 = unnamed_function_7011(param1_00), 1 < uVar2)) {
          uStack_18 = 0;
          uStack_20 = 0;
          puVar6 = (undefined4 *)0x1c0b78;
          if (*param1_00 == '\x04') {
            puVar6 = *(undefined4 **)(param1_00 + 0x18);
          }
          if (puVar6[1] != 0) {
            pcVar7 = (char *)*puVar6;
            pcVar8 = pcVar7 + puVar6[1] * 0x28;
            uStack_20._4_4_ = 0;
            uStack_20._0_4_ = 0;
            uVar2 = uStack_20._4_4_;
            iVar4 = (int)uStack_20;
            do {
              uVar11 = *(undefined8 *)(pcVar7 + 8);
              if (1 < (byte)(*pcVar7 - 1U)) {
                uVar11 = 0;
              }
              if (uStack_18 == uVar2) {
                uVar9 = uVar2 + 1;
                if (0x1fffffff < uVar9) {
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar12 = uVar2 << 1;
                if (uVar2 << 1 <= uVar9) {
                  uVar12 = uVar9;
                }
                uVar10 = 0x1fffffff;
                if (uVar2 < 0xfffffff) {
                  uVar10 = uVar12;
                }
                if (uVar10 == 0) {
                  iVar3 = 0;
                }
                else {
                  if (0x1fffffff < uVar10) {
                    unnamed_function_197();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  iVar3 = export::_Znwm(uVar10 << 3);
                }
                iVar13 = uVar2 * 8;
                *(undefined8 *)(iVar3 + iVar13) = uVar11;
                if (iVar13 != 0) {
                  memory_copy(0,0,iVar13,iVar4,iVar3);
                }
                uStack_20 = CONCAT44(uVar9,iVar3);
                uStack_18 = uVar10;
                if (iVar4 != 0) {
                  unnamed_function_14769(iVar4);
                }
              }
              else {
                *(undefined8 *)(iVar4 + uVar2 * 8) = uVar11;
                iVar3 = iVar4;
              }
              uVar2 = (int)(((iVar3 + uVar2 * 8) - (int)uStack_20) + 8) >> 3;
              uStack_20 = CONCAT44(uVar2,(int)uStack_20);
              pcVar7 = pcVar7 + 0x28;
              iVar4 = (int)uStack_20;
            } while (pcVar7 != pcVar8);
          }
          uVar2 = uStack_18;
          puStack_14 = (undefined4 *)(*param1 + param1[1] * 0xc);
          ppuStack_10 = &puStack_14;
          puStack_c = &uStack_20;
          piStack_8 = param1;
          if (param1[1] == param1[2]) {
            unnamed_function_666(&ppuStack_10);
            puVar6 = puStack_14;
          }
          else {
            puStack_14[1] = uStack_20._4_4_;
            uVar1 = (int)uStack_20;
            uStack_20 = (ulonglong)uStack_20._4_4_ << 0x20;
            *puStack_14 = uVar1;
            uStack_18 = 0;
            puStack_14[2] = uVar2;
            puVar6 = puStack_14 + 3;
          }
          param1[1] = ((int)puVar6 - *param1) / 0xc;
          iVar4 = (int)uStack_20;
          if ((int)uStack_20 != 0) {
            uStack_20 = uStack_20 & 0xffffffff;
            unnamed_function_14769(iVar4);
          }
        }
        param1_00 = param1_00 + 0x28;
      } while (param1_00 != pcVar5);
    }
  }
  return;
}



/* F1546   WASM index 1546  Address 0x801b2db3 */

void unnamed_function_1546(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1dfc88;
  unnamed_function_1558(&uStack_4,uRam001dfc8c);
  return;
}



/* F1547   WASM index 1547  Address 0x801b2de7 */

void unnamed_function_1547(int *param1,int param2,int param3)

{
  int iVar1;
  undefined8 uStack_20;
  undefined1 uStack_18;
  char cStack_15;
  undefined8 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iVar1 = *(int *)(param2 + 4);
  if (-1 < *(char *)(param2 + 0xb)) {
    iVar1 = (int)*(char *)(param2 + 0xb);
  }
  if (iVar1 == 0) {
    param1[0] = 0;
    param1[1] = 0;
  }
  else {
    unnamed_function_2160(param1,param2);
    iStack_4 = *param1;
    if (iStack_4 != 0) {
      *(undefined1 *)(iStack_4 + 0x61) = 0;
      uStack_18 = 0;
      uStack_20 = 0x6465726168536666;
      cStack_15 = '\b';
      iStack_4 = iStack_4 + 0x108;
      puStack_10 = &uStack_20;
      unnamed_function_605(aiStack_c,&iStack_4,&uStack_20,&puStack_10);
      *(undefined8 *)(aiStack_c[0] + 0x18) = 0x3ff0000000000000;
      if (cStack_15 < '\0') {
        unnamed_function_14769((undefined4)uStack_20);
      }
      if (param3 != 0) {
        *(undefined8 *)(*param1 + 0x3c) = 0x3e8000003e8;
      }
    }
  }
  return;
}



/* F1548   WASM index 1548  Address 0x801b2eba */

void unnamed_function_1548(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001dfc9c;
  if ((piRam001dfc9c != (int *)0x0) &&
     (iVar2 = piRam001dfc9c[1], piRam001dfc9c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F1549   WASM index 1549  Address 0x801b2f18 */

void unnamed_function_1549(int *param1,uint param2,undefined4 *param3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  
  uVar2 = param1[2];
  if (param2 <= uVar2) {
    uVar3 = param1[1];
    uVar2 = uVar3;
    if (param2 <= uVar3) {
      uVar2 = param2;
    }
    if (uVar2 != 0) {
      puVar5 = (undefined4 *)*param1;
      do {
        uVar4 = *param3;
        iVar6 = param3[1];
        if (iVar6 != 0) {
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        }
        *puVar5 = uVar4;
        piVar10 = (int *)puVar5[1];
        puVar5[1] = iVar6;
        if ((piVar10 != (int *)0x0) && (iVar6 = piVar10[1], piVar10[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar6 = piVar10[2];
          if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        puVar5 = puVar5 + 2;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    uVar2 = param1[1];
    if (param2 <= uVar3) {
      iVar6 = *param1;
      iVar9 = iVar6 + param2 * 8;
      if (param2 != uVar2) {
        iVar11 = param2 * 8 + uVar2 * -8;
        piVar10 = (int *)(uVar2 * 8 + iVar6 + -4);
        do {
          piVar8 = (int *)*piVar10;
          if ((piVar8 != (int *)0x0) && (iVar6 = piVar8[1], piVar8[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
            iVar6 = piVar8[2];
            if ((iVar6 == 0) || (piVar8[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          piVar10 = piVar10 + -2;
          iVar11 = iVar11 + 8;
        } while (iVar11 != 0);
        iVar6 = *param1;
      }
      param1[1] = iVar9 - iVar6 >> 3;
      return;
    }
    puVar5 = (undefined4 *)(*param1 + uVar2 * 8);
    puVar1 = puVar5 + (param2 - uVar3) * 2;
    do {
      *puVar5 = *param3;
      iVar6 = param3[1];
      puVar5[1] = iVar6;
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      puVar5 = puVar5 + 2;
    } while (puVar5 != puVar1);
code_r0x801b32b9:
    param1[1] = (int)puVar1 - *param1 >> 3;
    return;
  }
  iVar6 = *param1;
  if (iVar6 != 0) {
    iVar9 = iVar6;
    if (param1[1] != 0) {
      iVar9 = param1[1] << 3;
      do {
        piVar10 = *(int **)(iVar9 + iVar6 + -4);
        if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        iVar9 = iVar9 + -8;
      } while (iVar9 != 0);
      iVar9 = *param1;
    }
    param1[1] = iVar6 - iVar9 >> 3;
    unnamed_function_14769(iVar9);
    param1[2] = 0;
    param1[0] = 0;
    param1[1] = 0;
    uVar2 = 0;
  }
  if (param2 < 0x20000000) {
    uVar3 = uVar2 << 1;
    if (uVar2 << 1 <= param2) {
      uVar3 = param2;
    }
    uVar7 = 0x1fffffff;
    if (uVar2 < 0xfffffff) {
      uVar7 = uVar3;
    }
    if (uVar7 < 0x20000000) {
      puVar1 = (undefined4 *)export::_Znwm(uVar7 << 3);
      param1[2] = uVar7;
      param1[1] = 0;
      *param1 = (int)puVar1;
      uVar2 = param2 * 8 - 8;
      puVar5 = puVar1;
      if ((uVar2 & 8) == 0) {
        *puVar1 = *param3;
        iVar6 = param3[1];
        puVar1[1] = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        }
        puVar5 = puVar1 + 2;
      }
      puVar1 = puVar1 + param2 * 2;
      if (uVar2 != 0) {
        do {
          *puVar5 = *param3;
          iVar6 = param3[1];
          puVar5[1] = iVar6;
          if (iVar6 != 0) {
            *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
          }
          puVar5[2] = *param3;
          iVar6 = param3[1];
          puVar5[3] = iVar6;
          if (iVar6 != 0) {
            *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
          }
          puVar5 = puVar5 + 4;
        } while (puVar5 != puVar1);
      }
      goto code_r0x801b32b9;
    }
  }
  unnamed_function_201();
  do {
    halt_trap();
  } while( true );
}



/* F1550   WASM index 1550  Address 0x801b32cc */

void unnamed_function_1550
               (int *param1,undefined4 param2,undefined4 param3,int param4,undefined4 param5,
               undefined4 param6)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  double *pdVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  double *pdVar21;
  double *pdVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  float fVar30;
  float *pfVar31;
  int iVar32;
  double dVar33;
  double dVar34;
  int iVar35;
  undefined4 *puVar36;
  double *pdVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  uint uVar45;
  uint uVar46;
  float fVar47;
  float fVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  undefined1 auStack_d0 [128];
  undefined1 auStack_50 [16];
  double dStack_40;
  undefined1 auStack_38 [16];
  double dStack_28;
  undefined4 uStack_20;
  uint uStack_1c;
  longlong *plStack_14;
  longlong **pplStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  
  iVar32 = 0;
  if (*(char *)(param4 + 0x10) == '\n') {
    iVar16 = *param1;
    unnamed_function_1559(*(undefined4 *)(iVar16 + 0x3a4));
    iVar17 = *(int *)(*(int *)(iVar16 + 0x4e8) + 4);
    iVar18 = *(int *)(*(int *)(iVar16 + 0x4e0) + 4);
    iVar19 = *(int *)(*(int *)(iVar16 + 0x4d8) + 4);
    iVar20 = *(int *)(*(int *)(iVar16 + 0x4d0) + 4);
    dStack_28 = 0.0;
    auStack_38 = ZEXT816(0);
    dStack_40 = 0.0;
    auStack_50 = ZEXT816(0);
    unnamed_function_4129(auStack_38,param4 + 0x118,0);
    unnamed_function_4129(auStack_50,param4 + 0x118,1);
    dVar55 = dStack_28 * dStack_28 +
             (double)auStack_38._0_8_ * (double)auStack_38._0_8_ +
             (double)auStack_38._8_8_ * (double)auStack_38._8_8_;
    dVar49 = 1.0 / SQRT(dVar55);
    if (dVar55 == 0.0) {
      dVar49 = 1.0;
    }
    dStack_28 = dStack_28 * dVar49;
    auStack_38._8_8_ = (double)auStack_38._8_8_ * dVar49;
    auStack_38._0_8_ = (double)auStack_38._0_8_ * dVar49;
    dVar55 = dStack_40 * dStack_40 +
             (double)auStack_50._0_8_ * (double)auStack_50._0_8_ +
             (double)auStack_50._8_8_ * (double)auStack_50._8_8_;
    dVar49 = 1.0 / SQRT(dVar55);
    if (dVar55 == 0.0) {
      dVar49 = 1.0;
    }
    auStack_50._0_8_ = (double)auStack_50._0_8_ * dVar49;
    auStack_50._8_8_ = (double)auStack_50._8_8_ * dVar49;
    dStack_40 = dStack_40 * dVar49;
    memory_copy(0,0,0x80,*(int *)(iVar16 + 0x3a4) + 0x118,auStack_d0);
    unnamed_function_3199(auStack_d0);
    unnamed_function_645(auStack_38,auStack_d0);
    unnamed_function_645(auStack_50,auStack_d0);
    dVar55 = dStack_28;
    uVar5 = auStack_38._8_8_;
    uVar4 = auStack_38._0_8_;
    dVar49 = dStack_40;
    uVar3 = auStack_50._8_8_;
    uVar2 = auStack_50._0_8_;
    if (*(int *)(iVar16 + 0x4c8) == 0) {
      *(undefined8 *)(*(int *)(iVar16 + 0x380) + 0x30) = 0;
    }
    else {
      pdVar21 = *(double **)(iVar16 + 0x4c4);
      pdVar22 = pdVar21 + *(int *)(iVar16 + 0x4c8) * 0xd;
      iVar23 = *(int *)(iVar16 + 0x4bc);
      iVar24 = *(int *)(iVar16 + 0x4b0);
      iVar25 = *(int *)(iVar16 + 0x3ac);
      iVar26 = iVar25 + -1;
      iVar35 = *(int *)(iVar16 + 0x3b0);
      iVar27 = (iVar26 + iVar35) / iVar35;
      bVar1 = *(byte *)(iVar16 + 0x3be);
      do {
        dVar33 = pdVar21[6] / pdVar21[7];
        if (iVar24 == 0) {
          fVar38 = 1.0;
          fVar48 = 1.0;
          fVar47 = 1.0;
          fVar30 = 1.0;
        }
        else {
          puVar36 = *(undefined4 **)(iVar16 + 0x4ac);
          pdVar37 = (double *)*puVar36;
          dVar34 = *pdVar37;
          puVar7 = puVar36;
          pdVar8 = pdVar37;
          dVar11 = dVar34;
          if (dVar34 < dVar33) {
            puVar6 = puVar36;
            iVar28 = iVar24 + -1;
            if (iVar24 != 1) {
              do {
                puVar7 = puVar6 + 3;
                pdVar37 = (double *)*puVar7;
                dVar34 = *pdVar37;
                if (dVar33 <= dVar34) {
                  puVar36 = puVar6;
                  pdVar8 = (double *)*puVar6;
                  dVar11 = *(double *)*puVar6;
                  goto code_r0x801b35fa;
                }
                iVar28 = iVar28 + -1;
                puVar6 = puVar7;
              } while (iVar28 != 0);
            }
            puVar36 = puVar36 + iVar24 * 3 + -3;
            pdVar37 = (double *)*puVar36;
            dVar34 = *pdVar37;
            puVar7 = puVar36;
            pdVar8 = pdVar37;
            dVar11 = dVar34;
          }
code_r0x801b35fa:
          dVar9 = 0.0;
          if (0.0 < dVar34 - dVar11) {
            dVar9 = (dVar33 - dVar11) / (dVar34 - dVar11);
            if (dVar9 <= 0.0) {
              dVar9 = 0.0;
            }
            if (1.0 <= dVar9) {
              dVar9 = 1.0;
            }
          }
          iVar28 = puVar7[1];
          dVar11 = 1.0;
          dVar34 = 1.0;
          iVar29 = puVar36[1];
          if (1 < iVar29) {
            dVar34 = pdVar8[1];
          }
          if (1 < iVar28) {
            dVar11 = pdVar37[1];
          }
          dVar13 = 1.0;
          dVar10 = 1.0;
          if (2 < iVar29) {
            dVar10 = pdVar8[2];
          }
          if (2 < iVar28) {
            dVar13 = pdVar37[2];
          }
          dVar15 = 1.0;
          dVar14 = 1.0;
          if (3 < iVar29) {
            dVar14 = pdVar8[3];
          }
          if (3 < iVar28) {
            dVar15 = pdVar37[3];
          }
          dVar12 = 1.0;
          if (4 < iVar29) {
            dVar12 = pdVar8[4];
          }
          if (iVar28 < 5) {
            dVar50 = 1.0;
          }
          else {
            dVar50 = pdVar37[4];
          }
          fVar47 = (float)((dVar50 - dVar12) * dVar9 + dVar12);
          fVar48 = (float)((dVar15 - dVar14) * dVar9 + dVar14);
          fVar38 = (float)((dVar13 - dVar10) * dVar9 + dVar10);
          fVar30 = (float)((dVar11 - dVar34) * dVar9 + dVar34);
        }
        if (iVar23 == 0) {
          dVar34 = 1.0;
        }
        else {
          puVar36 = *(undefined4 **)(iVar16 + 0x4b8);
          pdVar37 = (double *)*puVar36;
          dVar34 = *pdVar37;
          puVar7 = puVar36;
          pdVar8 = pdVar37;
          dVar11 = dVar34;
          if (dVar34 < dVar33) {
            puVar6 = puVar36;
            iVar28 = iVar23 + -1;
            if (iVar23 != 1) {
              do {
                puVar7 = puVar6 + 3;
                pdVar37 = (double *)*puVar7;
                dVar34 = *pdVar37;
                if (dVar33 <= dVar34) {
                  puVar36 = puVar6;
                  pdVar8 = (double *)*puVar6;
                  dVar11 = *(double *)*puVar6;
                  goto code_r0x801b3802;
                }
                iVar28 = iVar28 + -1;
                puVar6 = puVar7;
              } while (iVar28 != 0);
            }
            puVar36 = puVar36 + iVar23 * 3 + -3;
            pdVar37 = (double *)*puVar36;
            dVar34 = *pdVar37;
            puVar7 = puVar36;
            pdVar8 = pdVar37;
            dVar11 = dVar34;
          }
code_r0x801b3802:
          dVar9 = 0.0;
          if (0.0 < dVar34 - dVar11) {
            dVar9 = (dVar33 - dVar11) / (dVar34 - dVar11);
            if (dVar9 <= 0.0) {
              dVar9 = 0.0;
            }
            if (1.0 <= dVar9) {
              dVar9 = 1.0;
            }
          }
          dVar34 = 1.0;
          if (1 < (int)puVar36[1]) {
            dVar34 = pdVar8[1];
          }
          if ((int)puVar7[1] < 2) {
            dVar11 = 1.0;
          }
          else {
            dVar11 = pdVar37[1];
          }
          dVar34 = (dVar11 - dVar34) * dVar9 + dVar34;
        }
        dVar9 = pdVar21[8];
        dVar11 = pdVar21[10];
        dVar15 = unnamed_function_14710(dVar11);
        dVar12 = unnamed_function_14698(dVar11);
        pfVar31 = (float *)(iVar20 + iVar32 * 0x30);
        dVar11 = pdVar21[2];
        dVar12 = dVar12 * dVar34 * dVar9;
        dVar15 = dVar34 * dVar9 * dVar15;
        dVar50 = dVar55 * dVar12 + dVar49 * dVar15;
        dVar34 = dVar11 - dVar50;
        dVar51 = dVar49 * dVar12 - dVar55 * dVar15;
        pfVar31[2] = (float)(dVar34 - dVar51);
        dVar9 = pdVar21[1];
        dVar52 = (double)uVar5 * dVar12 + (double)uVar3 * dVar15;
        dVar10 = dVar9 - dVar52;
        dVar53 = (double)uVar3 * dVar12 - (double)uVar5 * dVar15;
        pfVar31[1] = (float)(dVar10 - dVar53);
        dVar13 = *pdVar21;
        dVar54 = (double)uVar4 * dVar12 + (double)uVar2 * dVar15;
        dVar14 = dVar13 - dVar54;
        dVar15 = (double)uVar2 * dVar12 - (double)uVar4 * dVar15;
        *pfVar31 = (float)(dVar14 - dVar15);
        pfVar31 = (float *)(iVar19 + iVar32 * 0x40);
        iVar28 = iVar26;
        if ((int)(dVar33 * (double)iVar25) <= iVar26) {
          iVar28 = (int)(dVar33 * (double)iVar25);
        }
        iVar29 = 0;
        if ((bVar1 & 1) == 0) {
          iVar29 = iVar28;
        }
        iVar29 = (*(int *)(pdVar21 + 0xc) + iVar29) % iVar25;
        iVar28 = iVar29 / iVar27;
        fVar39 = (float)iVar28 / (float)iVar35;
        pfVar31[1] = fVar39;
        fVar40 = (float)(iVar28 + 1) / (float)iVar35;
        pfVar31[3] = fVar40;
        iVar29 = iVar29 - iVar28 * iVar27;
        fVar41 = (float)iVar29 / (float)iVar27;
        *pfVar31 = fVar41;
        fVar42 = (float)(iVar29 + 1) / (float)iVar27;
        pfVar31[2] = fVar42;
        pfVar31 = (float *)(iVar18 + iVar32 * 0x20);
        fVar43 = (float)pdVar21[0xb];
        *pfVar31 = fVar43;
        fVar44 = (float)dVar33;
        pfVar31[1] = fVar44;
        pfVar31 = (float *)(iVar32 * 0x40 + iVar17);
        *pfVar31 = fVar30;
        pfVar31[1] = fVar38;
        pfVar31[2] = fVar48;
        pfVar31[3] = fVar47;
        uVar45 = iVar32 << 2;
        uVar46 = uVar45 | 1;
        pfVar31 = (float *)(iVar20 + uVar46 * 0xc);
        *pfVar31 = (float)(dVar15 + dVar14);
        pfVar31[1] = (float)(dVar53 + dVar10);
        pfVar31[2] = (float)(dVar51 + dVar34);
        pfVar31 = (float *)(iVar19 + uVar46 * 0x10);
        pfVar31[3] = fVar40;
        pfVar31[2] = fVar42;
        pfVar31[1] = fVar39;
        *pfVar31 = fVar41;
        pfVar31 = (float *)(iVar18 + uVar46 * 8);
        *pfVar31 = fVar43;
        pfVar31[1] = fVar44;
        pfVar31 = (float *)(uVar46 * 0x10 + iVar17);
        *pfVar31 = fVar30;
        pfVar31[1] = fVar38;
        pfVar31[2] = fVar48;
        pfVar31[3] = fVar47;
        uVar46 = uVar45 | 2;
        pfVar31 = (float *)(iVar20 + uVar46 * 0xc);
        dVar13 = dVar13 + dVar54;
        *pfVar31 = (float)(dVar13 - dVar15);
        dVar9 = dVar9 + dVar52;
        pfVar31[1] = (float)(dVar9 - dVar53);
        dVar11 = dVar11 + dVar50;
        pfVar31[2] = (float)(dVar11 - dVar51);
        pfVar31 = (float *)(iVar19 + uVar46 * 0x10);
        pfVar31[3] = fVar40;
        pfVar31[2] = fVar42;
        pfVar31[1] = fVar39;
        *pfVar31 = fVar41;
        pfVar31 = (float *)(iVar18 + uVar46 * 8);
        *pfVar31 = fVar43;
        pfVar31[1] = fVar44;
        pfVar31 = (float *)(uVar46 * 0x10 + iVar17);
        *pfVar31 = fVar30;
        pfVar31[1] = fVar38;
        pfVar31[2] = fVar48;
        pfVar31[3] = fVar47;
        uVar45 = uVar45 | 3;
        pfVar31 = (float *)(iVar20 + uVar45 * 0xc);
        *pfVar31 = (float)(dVar15 + dVar13);
        pfVar31[1] = (float)(dVar53 + dVar9);
        pfVar31[2] = (float)(dVar51 + dVar11);
        pfVar31 = (float *)(iVar19 + uVar45 * 0x10);
        pfVar31[3] = fVar40;
        pfVar31[2] = fVar42;
        pfVar31[1] = fVar39;
        *pfVar31 = fVar41;
        pfVar31 = (float *)(iVar18 + uVar45 * 8);
        *pfVar31 = fVar43;
        pfVar31[1] = fVar44;
        pfVar31 = (float *)(uVar45 * 0x10 + iVar17);
        *pfVar31 = fVar30;
        pfVar31[1] = fVar38;
        pfVar31[2] = fVar48;
        pfVar31[3] = fVar47;
        iVar32 = iVar32 + 1;
        pdVar21 = pdVar21 + 0xd;
      } while (pdVar21 != pdVar22);
      iVar17 = *(int *)(iVar16 + 0x380);
      *(int *)(iVar17 + 0x34) = iVar32 * 6;
      *(undefined4 *)(iVar17 + 0x30) = 0;
      iVar17 = *(int *)(iVar16 + 0x4d8);
      iVar18 = *(int *)(iVar16 + 0x4e0);
      iVar19 = *(int *)(iVar16 + 0x4e8);
      iVar32 = iVar32 * 4;
      iVar16 = *(int *)(iVar16 + 0x4d0);
      uStack_1c = iVar32 * *(int *)(iVar16 + 0x14);
      uStack_20 = 0;
      plStack_14 = (longlong *)(*(int *)(iVar16 + 0x28) + *(int *)(iVar16 + 0x2c) * 8);
      iStack_8 = iVar16 + 0x28;
      puStack_c = &uStack_20;
      pplStack_10 = &plStack_14;
      if (*(int *)(iVar16 + 0x2c) == *(int *)(iVar16 + 0x30)) {
        unnamed_function_853(&pplStack_10);
      }
      else {
        *plStack_14 = (ulonglong)uStack_1c << 0x20;
        plStack_14 = plStack_14 + 1;
      }
      *(int *)(iVar16 + 0x2c) = (int)plStack_14 - *(int *)(iVar16 + 0x28) >> 3;
      *(int *)(iVar16 + 0x24) = *(int *)(iVar16 + 0x24) + 1;
      uStack_1c = iVar32 * *(int *)(iVar17 + 0x14);
      uStack_20 = 0;
      plStack_14 = (longlong *)(*(int *)(iVar17 + 0x28) + *(int *)(iVar17 + 0x2c) * 8);
      iStack_8 = iVar17 + 0x28;
      puStack_c = &uStack_20;
      pplStack_10 = &plStack_14;
      if (*(int *)(iVar17 + 0x2c) == *(int *)(iVar17 + 0x30)) {
        unnamed_function_853(&pplStack_10);
      }
      else {
        *plStack_14 = (ulonglong)uStack_1c << 0x20;
        plStack_14 = plStack_14 + 1;
      }
      *(int *)(iVar17 + 0x2c) = (int)plStack_14 - *(int *)(iVar17 + 0x28) >> 3;
      *(int *)(iVar17 + 0x24) = *(int *)(iVar17 + 0x24) + 1;
      uStack_1c = iVar32 * *(int *)(iVar18 + 0x14);
      uStack_20 = 0;
      plStack_14 = (longlong *)(*(int *)(iVar18 + 0x28) + *(int *)(iVar18 + 0x2c) * 8);
      iStack_8 = iVar18 + 0x28;
      puStack_c = &uStack_20;
      pplStack_10 = &plStack_14;
      if (*(int *)(iVar18 + 0x2c) == *(int *)(iVar18 + 0x30)) {
        unnamed_function_853(&pplStack_10);
      }
      else {
        *plStack_14 = (ulonglong)uStack_1c << 0x20;
        plStack_14 = plStack_14 + 1;
      }
      *(int *)(iVar18 + 0x2c) = (int)plStack_14 - *(int *)(iVar18 + 0x28) >> 3;
      *(int *)(iVar18 + 0x24) = *(int *)(iVar18 + 0x24) + 1;
      uStack_1c = iVar32 * *(int *)(iVar19 + 0x14);
      uStack_20 = 0;
      plStack_14 = (longlong *)(*(int *)(iVar19 + 0x28) + *(int *)(iVar19 + 0x2c) * 8);
      iStack_8 = iVar19 + 0x28;
      puStack_c = &uStack_20;
      pplStack_10 = &plStack_14;
      if (*(int *)(iVar19 + 0x2c) == *(int *)(iVar19 + 0x30)) {
        unnamed_function_853(&pplStack_10);
      }
      else {
        *plStack_14 = (ulonglong)uStack_1c << 0x20;
        plStack_14 = plStack_14 + 1;
      }
      *(int *)(iVar19 + 0x2c) = (int)plStack_14 - *(int *)(iVar19 + 0x28) >> 3;
      *(int *)(iVar19 + 0x24) = *(int *)(iVar19 + 0x24) + 1;
    }
  }
  return;
}



/* F1551   WASM index 1551  Address 0x801b3eb9 */

uint unnamed_function_1551(int *param1)

{
  uint uVar1;
  int *piVar2;
  double dVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = 0;
  piVar4 = (int *)*param1;
  if ((piVar4[1] != 0) &&
     (piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar4[1]), piVar2 != (int *)0x0
     )) {
    iVar5 = *piVar4;
    if (iVar5 != 0) {
      if (0.0 <= *(double *)(iVar5 + 0x570)) {
        dVar3 = import::h::now();
        uVar1 = (uint)(dVar3 / 1000.0 - *(double *)(iVar5 + 0x570) < 0.2);
      }
      iVar6 = piVar4[2];
      *(char *)(iVar6 + 0x1f0) = (char)uVar1;
      memory_copy(0,0,0x80,iVar5 + 0x118,iVar6 + 0x98);
      *(undefined1 *)(piVar4[2] + 0x19a) = 1;
    }
    uVar1 = (uint)(iVar5 != 0);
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
  return uVar1;
}



/* F1552   WASM index 1552  Address 0x801b3f93 */

void unnamed_function_1552
               (int *param1,undefined4 param2,undefined4 param3,int param4,undefined4 param5,
               undefined4 param6)

{
  if (*(char *)(param4 + 0x10) == '\n') {
    unnamed_function_1559(*(undefined4 *)(*param1 + 0x3a4));
  }
  return;
}



/* F1553   WASM index 1553  Address 0x801b3fad */

void unnamed_function_1553(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_1553(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F1554   WASM index 1554  Address 0x801b3fd3 */

undefined4 unnamed_function_1554(undefined4 *param1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  *param1 = 0x177c84;
  iVar2 = param1[0xfd];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (param1[0xfe] != 0) {
      iVar3 = param1[0xfe] << 3;
      do {
        piVar4 = *(int **)(iVar3 + iVar2 + -4);
        if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar5 = piVar4[2];
          if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
      iVar3 = param1[0xfd];
    }
    param1[0xfe] = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  iVar2 = param1[0xfa];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (param1[0xfb] != 0) {
      iVar3 = param1[0xfb] << 3;
      do {
        piVar4 = *(int **)(iVar3 + iVar2 + -4);
        if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar5 = piVar4[2];
          if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
      iVar3 = param1[0xfa];
    }
    param1[0xfb] = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  if (param1[0xe6] != 0) {
    param1[0xe7] = 0;
    unnamed_function_14769(param1[0xe6]);
  }
  if (param1[0xe3] != 0) {
    param1[0xe4] = 0;
    unnamed_function_14769(param1[0xe3]);
  }
  if (param1[0xe0] != 0) {
    param1[0xe1] = 0;
    unnamed_function_14769(param1[0xe0]);
  }
  uVar1 = unnamed_function_6801(param1);
  return uVar1;
}



/* F1555   WASM index 1555  Address 0x801b4198 */

void unnamed_function_1555(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_1554(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F1556   WASM index 1556  Address 0x801b41a4 */

undefined4 unnamed_function_1556(undefined4 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  *param1 = 0x177da4;
  piVar2 = (int *)param1[0x13b];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x139];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x137];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x135];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (param1[0x131] != 0) {
    param1[0x132] = 0;
    unnamed_function_14769(param1[0x131]);
  }
  iVar3 = param1[0x12e];
  if (iVar3 != 0) {
    iVar4 = iVar3;
    if (param1[0x12f] != 0) {
      iVar4 = param1[0x12f] * 0xc;
      do {
        iVar5 = *(int *)(iVar4 + iVar3 + -0xc);
        if (iVar5 != 0) {
          *(undefined4 *)(iVar4 + iVar3 + -8) = 0;
          unnamed_function_14769(iVar5);
        }
        iVar4 = iVar4 + -0xc;
      } while (iVar4 != 0);
      iVar4 = param1[0x12e];
    }
    param1[0x12f] = (iVar3 - iVar4) / 0xc;
    unnamed_function_14769(iVar4);
  }
  iVar3 = param1[299];
  if (iVar3 != 0) {
    iVar4 = iVar3;
    if (param1[300] != 0) {
      iVar4 = param1[300] * 0xc;
      do {
        iVar5 = *(int *)(iVar4 + iVar3 + -0xc);
        if (iVar5 != 0) {
          *(undefined4 *)(iVar4 + iVar3 + -8) = 0;
          unnamed_function_14769(iVar5);
        }
        iVar4 = iVar4 + -0xc;
      } while (iVar4 != 0);
      iVar4 = param1[299];
    }
    param1[300] = (iVar3 - iVar4) / 0xc;
    unnamed_function_14769(iVar4);
  }
  if (param1[0x128] != 0) {
    param1[0x129] = 0;
    unnamed_function_14769(param1[0x128]);
  }
  piVar2 = (int *)param1[0x127];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x125];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x123];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x11d];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x11b];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x119];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x113];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x111];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x10f];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = unnamed_function_873(param1);
  return uVar1;
}



/* F1557   WASM index 1557  Address 0x801b4742 */

void unnamed_function_1557(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_1556(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F1558   WASM index 1558  Address 0x801b474e */

void unnamed_function_1558(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_1558(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    piVar2 = (int *)param2[8];
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F1559   WASM index 1559  Address 0x801b47e2 */

void unnamed_function_1559(int param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  float fVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  uint uVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  double *pdVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  byte *pbVar16;
  int *piVar17;
  undefined8 *puVar18;
  double dVar19;
  double dVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float fVar26;
  double dVar27;
  double dVar28;
  undefined1 auVar29 [16];
  double dVar30;
  double dVar31;
  double dVar32;
  undefined1 auVar33 [16];
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dStack_a0;
  double dStack_98;
  double dStack_90;
  undefined1 auStack_80 [128];
  
  dVar4 = import::h::now();
  dVar4 = dVar4 / 1000.0;
  dVar27 = *(double *)(param1 + 0x570);
  dVar19 = dVar4 - dVar27;
  if (0.004 <= dVar19 || dVar27 < 0.0) {
    *(double *)(param1 + 0x570) = dVar4;
    if (cRam001dfca0 == '\0') {
      puRam001dfc9c = (undefined4 *)export::_Znwm(0xd0);
      *puRam001dfc9c = 0x175b6c;
      *(undefined8 *)(puRam001dfc9c + 1) = 0;
      pbRam001dfc98 = (byte *)(puRam001dfc9c + 4);
      memory_fill(0,0xc0,0,pbRam001dfc98);
      *(undefined1 *)(puRam001dfc9c + 4) = 1;
      unnamed_function_14685(0x585);
      cRam001dfca0 = '\x01';
    }
    pbVar16 = pbRam001dfc98;
    dVar5 = unnamed_function_14700(dVar4,600.0);
    *(double *)(pbVar16 + 8) = dVar5;
    if ((*pbVar16 & 0xfe) == 2) {
      *(int *)(pbVar16 + 0x88) = (int)dVar5;
    }
    unnamed_function_6811(param1,0);
    memory_copy(0,0,0x80,param1 + 0x118,auStack_80);
    unnamed_function_3199(auStack_80);
    dStack_90 = 0.0;
    dStack_98 = 1.0;
    dStack_a0 = 0.0;
    unnamed_function_645(&dStack_a0,auStack_80);
    if (*(int *)(param1 + 0x3ec) != 0) {
      if (0.1 <= dVar19) {
        dVar19 = 0.1;
      }
      dVar5 = 0.0;
      if (0.0 <= dVar27) {
        dVar5 = dVar19;
      }
      if (0.0 < dVar5) {
        piVar17 = *(int **)(param1 + 1000);
        piVar14 = piVar17 + *(int *)(param1 + 0x3ec) * 2;
        do {
          iVar12 = *piVar17;
          uVar8 = *(uint *)(iVar12 + 0x4c8);
          if (uVar8 != 0) {
            dVar19 = *(double *)(*(int *)(iVar12 + 0x3a4) + 0x3b0);
            uVar10 = 0;
            do {
              iVar15 = *(int *)(iVar12 + 0x4c4);
              pauVar9 = (undefined1 (*) [16])(iVar15 + uVar10 * 0x68);
              dVar27 = dVar5 + *(double *)pauVar9[3];
              *(double *)pauVar9[3] = dVar27;
              if (*(double *)(pauVar9[3] + 8) <= dVar27) {
                memory_copy(0,0,100,iVar15 + uVar8 * 0x68 + -0x68,pauVar9);
                uVar8 = *(int *)(iVar12 + 0x4c8) - 1;
                *(uint *)(iVar12 + 0x4c8) = uVar8;
              }
              else {
                if (0.0 < *(double *)(iVar12 + 0x3f8)) {
                  dVar20 = *(double *)*pauVar9;
                  dVar6 = dVar5 * dVar19 * *(double *)(iVar12 + 0x3f8);
                  dVar31 = *(double *)(iVar12 + 0x400) / dVar19;
                  dVar7 = dVar20 * dVar31;
                  dVar28 = dVar4 * *(double *)(iVar12 + 0x408) + *(double *)(pauVar9[5] + 8);
                  dVar32 = *(double *)(*pauVar9 + 8);
                  dVar30 = dVar31 * dVar32;
                  dVar34 = *(double *)pauVar9[1];
                  dVar31 = dVar34 * dVar31;
                  dVar27 = unnamed_function_1560
                                     (dVar7 + dVar28,dVar30,dVar31 + *(double *)(pauVar9[5] + 8));
                  *(double *)*pauVar9 = dVar20 + dVar6 * dVar27;
                  dVar27 = unnamed_function_1560(dVar7 + 17.3,dVar30 + dVar28,dVar31);
                  *(double *)(*pauVar9 + 8) = dVar32 + dVar6 * dVar27;
                  dVar27 = unnamed_function_1560(dVar7,dVar30 + 31.7,dVar31 + dVar28);
                  *(double *)pauVar9[1] = dVar34 + dVar6 * dVar27;
                }
                if (*(double *)(iVar12 + 0x410) != 0.0) {
                  dVar27 = dVar5 * dVar19 * *(double *)(iVar12 + 0x410);
                  *(double *)pauVar9[1] = dVar27 * dStack_90 + *(double *)pauVar9[1];
                  auVar21._0_8_ = dStack_a0 * dVar27 + SUB168(*pauVar9,0);
                  auVar21._8_8_ = dStack_98 * dVar27 + SUB168(*pauVar9,8);
                  *pauVar9 = auVar21;
                }
                if (0.0 < *(double *)(iVar12 + 0x418)) {
                  dVar27 = 1.0 - *(double *)(iVar12 + 0x418) * dVar5;
                  if (dVar27 <= 0.0) {
                    dVar27 = 0.0;
                  }
                  *(double *)(pauVar9[1] + 8) = dVar27 * *(double *)(pauVar9[1] + 8);
                  *(double *)pauVar9[2] = dVar27 * *(double *)pauVar9[2];
                  *(double *)(pauVar9[2] + 8) = dVar27 * *(double *)(pauVar9[2] + 8);
                }
                dVar27 = *(double *)*pauVar9;
                if (*(double *)(iVar12 + 0x420) == 0.0) {
                  auVar23 = *(undefined1 (*) [16])(*pauVar9 + 8);
                  auVar22 = pauVar9[2];
                  dVar20 = *(double *)(pauVar9[1] + 8);
                }
                else {
                  auVar21 = *(undefined1 (*) [16])(*pauVar9 + 8);
                  iVar15 = *(int *)(iVar12 + 0x3a4);
                  auVar22 = *(undefined1 (*) [16])(iVar15 + 0x3b8);
                  dVar20 = dVar5 * *(double *)(iVar12 + 0x420);
                  dVar6 = unnamed_function_14698(dVar20);
                  auVar23 = *(undefined1 (*) [16])(iVar15 + 0x3c0);
                  auVar24 = *(undefined1 (*) [16])(iVar15 + 0x3d8);
                  auVar25 = *(undefined1 (*) [16])(iVar15 + 0x3d0);
                  dVar31 = auVar25._8_8_;
                  dVar7 = unnamed_function_14710(dVar20);
                  auVar33[8] = auVar21[0];
                  auVar33._0_8_ = dVar27;
                  auVar33[9] = auVar21[1];
                  auVar33[10] = auVar21[2];
                  auVar33[0xb] = auVar21[3];
                  auVar33[0xc] = auVar21[4];
                  auVar33[0xd] = auVar21[5];
                  auVar33[0xe] = auVar21[6];
                  auVar33[0xf] = auVar21[7];
                  dVar20 = dVar27 - auVar22._0_8_;
                  dVar37 = auVar23._0_8_;
                  dVar34 = auVar21._0_8_ - dVar37;
                  dVar38 = auVar23._8_8_;
                  dVar36 = auVar21._8_8_ - dVar38;
                  dVar35 = auVar24._8_8_;
                  dVar30 = auVar25._0_8_;
                  dVar32 = (1.0 - dVar6) * (dVar35 * dVar36 + dVar30 * dVar20 + dVar34 * dVar31);
                  dVar28 = *(double *)(iVar15 + 0x3b8) +
                           dVar6 * dVar20 + dVar7 * (dVar31 * dVar36 - dVar35 * dVar34) +
                           dVar30 * dVar32;
                  *(double *)*pauVar9 = dVar28;
                  auVar1[8] = auVar25[0];
                  auVar1._0_8_ = dVar35;
                  auVar1[9] = auVar25[1];
                  auVar1[10] = auVar25[2];
                  auVar1[0xb] = auVar25[3];
                  auVar1[0xc] = auVar25[4];
                  auVar1[0xd] = auVar25[5];
                  auVar1[0xe] = auVar25[6];
                  auVar1[0xf] = auVar25[7];
                  auVar25[8] = auVar22[0];
                  auVar25._0_8_ = dVar38;
                  auVar25[9] = auVar22[1];
                  auVar25[10] = auVar22[2];
                  auVar25[0xb] = auVar22[3];
                  auVar25[0xc] = auVar22[4];
                  auVar25[0xd] = auVar22[5];
                  auVar25[0xe] = auVar22[6];
                  auVar25[0xf] = auVar22[7];
                  auVar23._0_8_ =
                       dVar37 + dVar6 * dVar34 +
                                dVar7 * (dVar35 * dVar20 - dVar30 * (auVar21._8_8_ - dVar38)) +
                                auVar24._0_8_ * dVar32;
                  auVar23._8_8_ =
                       dVar38 + dVar6 * dVar36 +
                                dVar7 * (auVar1._8_8_ * (auVar33._8_8_ - auVar22._8_8_) -
                                        dVar31 * (dVar27 - auVar25._8_8_)) + dVar35 * dVar32;
                  *(undefined1 (*) [16])(*pauVar9 + 8) = auVar23;
                  auVar21 = *(undefined1 (*) [16])(pauVar9[1] + 8);
                  dVar27 = auVar21._0_8_;
                  auVar22 = *(undefined1 (*) [16])(iVar15 + 0x3d0);
                  dVar32 = auVar22._8_8_;
                  dVar34 = SUB168(pauVar9[2],8);
                  auVar33 = *(undefined1 (*) [16])(iVar15 + 0x3d8);
                  dVar36 = auVar33._8_8_;
                  dVar35 = SUB168(pauVar9[2],0);
                  dVar31 = auVar22._0_8_;
                  dVar30 = (1.0 - dVar6) * (dVar36 * dVar34 + dVar31 * dVar27 + dVar35 * dVar32);
                  dVar20 = dVar6 * dVar27 + dVar7 * (dVar32 * dVar34 - dVar36 * dVar35) +
                           dVar31 * dVar30;
                  *(double *)(pauVar9[1] + 8) = dVar20;
                  auVar24[8] = auVar22[0];
                  auVar24._0_8_ = dVar36;
                  auVar24[9] = auVar22[1];
                  auVar24[10] = auVar22[2];
                  auVar24[0xb] = auVar22[3];
                  auVar24[0xc] = auVar22[4];
                  auVar24[0xd] = auVar22[5];
                  auVar24[0xe] = auVar22[6];
                  auVar24[0xf] = auVar22[7];
                  auVar2[8] = auVar21[0];
                  auVar2._0_8_ = dVar34;
                  auVar2[9] = auVar21[1];
                  auVar2[10] = auVar21[2];
                  auVar2[0xb] = auVar21[3];
                  auVar2[0xc] = auVar21[4];
                  auVar2[0xd] = auVar21[5];
                  auVar2[0xe] = auVar21[6];
                  auVar2[0xf] = auVar21[7];
                  auVar22._0_8_ =
                       dVar6 * dVar35 + dVar7 * (dVar27 * dVar36 - dVar31 * dVar34) +
                       auVar33._0_8_ * dVar30;
                  auVar22._8_8_ =
                       dVar6 * dVar34 +
                       dVar7 * (auVar21._8_8_ * auVar24._8_8_ - dVar32 * auVar2._8_8_) +
                       dVar36 * dVar30;
                  pauVar9[2] = auVar22;
                  dVar27 = dVar28;
                }
                auVar29._0_8_ = auVar23._0_8_ + dVar5 * auVar22._0_8_;
                auVar29._8_8_ = auVar23._8_8_ + dVar5 * auVar22._8_8_;
                *(undefined1 (*) [16])(*pauVar9 + 8) = auVar29;
                *(double *)*pauVar9 = dVar27 + dVar5 * dVar20;
                *(double *)pauVar9[5] = *(double *)(pauVar9[4] + 8) * dVar5 + *(double *)pauVar9[5];
                uVar10 = uVar10 + 1;
              }
            } while (uVar10 < uVar8);
          }
          dVar19 = *(double *)(iVar12 + 0x3d0);
          if ((0.0 < dVar19) && (*(int *)(iVar12 + 0x4a4) != 0)) {
            dVar27 = *(double *)(iVar12 + 0x3d8);
            *(double *)(iVar12 + 0x3d8) = dVar5 + dVar27;
            iVar15 = *(int *)(iVar12 + 0x4a4) << 3;
            pdVar11 = *(double **)(iVar12 + 0x4a0);
            do {
              dVar20 = *pdVar11 * *(double *)(iVar12 + 0x3d0) + dVar19 * 0.0;
              if ((dVar27 < dVar20) && (dVar20 <= *(double *)(iVar12 + 0x3d8))) {
                unnamed_function_1561(iVar12,*(undefined4 *)(iVar12 + 0x3b8),dVar4);
              }
              pdVar11 = pdVar11 + 1;
              iVar15 = iVar15 + -8;
            } while (iVar15 != 0);
            dVar19 = *(double *)(iVar12 + 0x3d8);
            dVar20 = *(double *)(iVar12 + 0x3d0);
            if ((dVar20 <= dVar19) && (*(int *)(iVar12 + 0x4a4) != 0)) {
              iVar15 = *(int *)(iVar12 + 0x4a4) << 3;
              pdVar11 = *(double **)(iVar12 + 0x4a0);
              do {
                dVar19 = *pdVar11 * *(double *)(iVar12 + 0x3d0) + dVar20;
                if ((dVar27 < dVar19) && (dVar19 <= *(double *)(iVar12 + 0x3d8))) {
                  unnamed_function_1561(iVar12,*(undefined4 *)(iVar12 + 0x3b8),dVar4);
                }
                pdVar11 = pdVar11 + 1;
                iVar15 = iVar15 + -8;
              } while (iVar15 != 0);
              dVar20 = *(double *)(iVar12 + 0x3d0);
              dVar19 = *(double *)(iVar12 + 0x3d8);
            }
            if (dVar20 <= dVar19) {
              *(double *)(iVar12 + 0x3d8) = dVar19 - dVar20;
            }
          }
          if (0.0 < *(double *)(iVar12 + 0x3c0)) {
            dVar19 = *(double *)(iVar12 + 0x3c0) * dVar5 + *(double *)(iVar12 + 0x3c8);
            iVar15 = (int)FLOOR(dVar19);
            *(double *)(iVar12 + 0x3c8) = dVar19 - (double)iVar15;
            unnamed_function_1561(iVar12,iVar15,dVar4);
          }
          piVar17 = piVar17 + 2;
        } while (piVar17 != piVar14);
      }
    }
    dVar27 = *(double *)(param1 + 0x560);
    dVar19 = dVar4 * *(double *)(param1 + 0x568);
    dVar19 = unnamed_function_14710((dVar19 + dVar19) * 3.141592653589793);
    iVar12 = *(int *)(param1 + 0x3f8);
    if (iVar12 != 0) {
      dVar19 = *(double *)(param1 + 0x558) * (dVar27 * (dVar19 * 0.5 + 0.5) + (1.0 - dVar27));
      iVar13 = (int)dVar19;
      piVar14 = *(int **)(param1 + 0x3f4);
      iVar15 = iVar12 * 8;
      piVar17 = piVar14;
      if ((iVar15 - 8U & 8) == 0) {
        pbVar16 = *(byte **)(*piVar14 + 0x3b0);
        if ((pbVar16 != (byte *)0x0) && (*(double *)(pbVar16 + 8) = dVar19, (*pbVar16 & 0xfe) == 2))
        {
          *(int *)(pbVar16 + 0x88) = iVar13;
        }
        piVar17 = piVar14 + 2;
      }
      if (iVar15 - 8U != 0) {
        do {
          pbVar16 = *(byte **)(*piVar17 + 0x3b0);
          if ((pbVar16 != (byte *)0x0) &&
             (*(double *)(pbVar16 + 8) = dVar19, (*pbVar16 & 0xfe) == 2)) {
            *(int *)(pbVar16 + 0x88) = iVar13;
          }
          pbVar16 = *(byte **)(piVar17[2] + 0x3b0);
          if ((pbVar16 != (byte *)0x0) &&
             (*(double *)(pbVar16 + 8) = dVar19, (*pbVar16 & 0xfe) == 2)) {
            *(int *)(pbVar16 + 0x88) = iVar13;
          }
          piVar17 = piVar17 + 4;
        } while (piVar17 != piVar14 + iVar12 * 2);
      }
      do {
        iVar12 = *(int *)(*piVar14 + 0x3a8);
        piVar17 = *(int **)(*piVar14 + 0x3ac);
        if (piVar17 != (int *)0x0) {
          piVar17[1] = piVar17[1] + 1;
        }
        if (iVar12 != 0) {
          fVar3 = 0.0;
          puVar18 = *(undefined8 **)(iVar12 + 0x94);
          fVar26 = 0.0;
          dVar19 = dVar4 - *(double *)(param1 + 0x418);
          if (0.0 <= dVar19) {
            fVar26 = 0.0;
            if (dVar19 < *(double *)(param1 + 0x548)) {
              dVar19 = dVar19 / *(double *)(param1 + 0x548);
              if (dVar19 < 0.15) {
                dVar19 = dVar19 / 0.15;
              }
              else {
                dVar19 = (dVar19 + -0.15) / -0.85 + 1.0;
              }
              fVar26 = (float)(dVar19 * *(double *)(param1 + 0x550));
            }
          }
          *(float *)((int)puVar18 + 0xc) = fVar26;
          *(float *)(puVar18 + 1) = (float)*(double *)(param1 + 0x410);
          *puVar18 = CONCAT44((float)SUB168(*(undefined1 (*) [16])(param1 + 0x400),8),
                              (float)SUB168(*(undefined1 (*) [16])(param1 + 0x400),0));
          dVar19 = dVar4 - *(double *)(param1 + 0x440);
          if ((0.0 <= dVar19) && (fVar3 = 0.0, dVar19 < *(double *)(param1 + 0x548))) {
            dVar19 = dVar19 / *(double *)(param1 + 0x548);
            if (0.15 <= dVar19) {
              dVar19 = (dVar19 + -0.15) / -0.85 + 1.0;
            }
            else {
              dVar19 = dVar19 / 0.15;
            }
            fVar3 = (float)(dVar19 * *(double *)(param1 + 0x550));
          }
          *(float *)((int)puVar18 + 0x1c) = fVar3;
          *(float *)(puVar18 + 3) = (float)*(double *)(param1 + 0x438);
          puVar18[2] = CONCAT44((float)SUB168(*(undefined1 (*) [16])(param1 + 0x428),8),
                                (float)SUB168(*(undefined1 (*) [16])(param1 + 0x428),0));
          fVar3 = 0.0;
          fVar26 = 0.0;
          dVar19 = dVar4 - *(double *)(param1 + 0x468);
          if (0.0 <= dVar19) {
            fVar26 = 0.0;
            if (dVar19 < *(double *)(param1 + 0x548)) {
              dVar19 = dVar19 / *(double *)(param1 + 0x548);
              if (0.15 <= dVar19) {
                dVar19 = (dVar19 + -0.15) / -0.85 + 1.0;
              }
              else {
                dVar19 = dVar19 / 0.15;
              }
              fVar26 = (float)(dVar19 * *(double *)(param1 + 0x550));
            }
          }
          *(float *)((int)puVar18 + 0x2c) = fVar26;
          *(float *)(puVar18 + 5) = (float)*(double *)(param1 + 0x460);
          puVar18[4] = CONCAT44((float)SUB168(*(undefined1 (*) [16])(param1 + 0x450),8),
                                (float)SUB168(*(undefined1 (*) [16])(param1 + 0x450),0));
          dVar19 = dVar4 - *(double *)(param1 + 0x490);
          if ((0.0 <= dVar19) && (fVar3 = 0.0, dVar19 < *(double *)(param1 + 0x548))) {
            dVar19 = dVar19 / *(double *)(param1 + 0x548);
            if (0.15 <= dVar19) {
              dVar19 = (dVar19 + -0.15) / -0.85 + 1.0;
            }
            else {
              dVar19 = dVar19 / 0.15;
            }
            fVar3 = (float)(dVar19 * *(double *)(param1 + 0x550));
          }
          *(float *)((int)puVar18 + 0x3c) = fVar3;
          *(float *)(puVar18 + 7) = (float)*(double *)(param1 + 0x488);
          puVar18[6] = CONCAT44((float)SUB168(*(undefined1 (*) [16])(param1 + 0x478),8),
                                (float)SUB168(*(undefined1 (*) [16])(param1 + 0x478),0));
          fVar3 = 0.0;
          fVar26 = 0.0;
          dVar19 = dVar4 - *(double *)(param1 + 0x4b8);
          if (0.0 <= dVar19) {
            fVar26 = 0.0;
            if (dVar19 < *(double *)(param1 + 0x548)) {
              dVar19 = dVar19 / *(double *)(param1 + 0x548);
              if (0.15 <= dVar19) {
                dVar19 = (dVar19 + -0.15) / -0.85 + 1.0;
              }
              else {
                dVar19 = dVar19 / 0.15;
              }
              fVar26 = (float)(dVar19 * *(double *)(param1 + 0x550));
            }
          }
          *(float *)((int)puVar18 + 0x4c) = fVar26;
          *(float *)(puVar18 + 9) = (float)*(double *)(param1 + 0x4b0);
          puVar18[8] = CONCAT44((float)SUB168(*(undefined1 (*) [16])(param1 + 0x4a0),8),
                                (float)SUB168(*(undefined1 (*) [16])(param1 + 0x4a0),0));
          dVar19 = dVar4 - *(double *)(param1 + 0x4e0);
          if ((0.0 <= dVar19) && (fVar3 = 0.0, dVar19 < *(double *)(param1 + 0x548))) {
            dVar19 = dVar19 / *(double *)(param1 + 0x548);
            if (0.15 <= dVar19) {
              dVar19 = (dVar19 + -0.15) / -0.85 + 1.0;
            }
            else {
              dVar19 = dVar19 / 0.15;
            }
            fVar3 = (float)(dVar19 * *(double *)(param1 + 0x550));
          }
          *(float *)((int)puVar18 + 0x5c) = fVar3;
          *(float *)(puVar18 + 0xb) = (float)*(double *)(param1 + 0x4d8);
          puVar18[10] = CONCAT44((float)SUB168(*(undefined1 (*) [16])(param1 + 0x4c8),8),
                                 (float)SUB168(*(undefined1 (*) [16])(param1 + 0x4c8),0));
          fVar3 = 0.0;
          fVar26 = 0.0;
          dVar19 = dVar4 - *(double *)(param1 + 0x508);
          if (0.0 <= dVar19) {
            fVar26 = 0.0;
            if (dVar19 < *(double *)(param1 + 0x548)) {
              dVar19 = dVar19 / *(double *)(param1 + 0x548);
              if (0.15 <= dVar19) {
                dVar19 = (dVar19 + -0.15) / -0.85 + 1.0;
              }
              else {
                dVar19 = dVar19 / 0.15;
              }
              fVar26 = (float)(dVar19 * *(double *)(param1 + 0x550));
            }
          }
          *(float *)((int)puVar18 + 0x6c) = fVar26;
          *(float *)(puVar18 + 0xd) = (float)*(double *)(param1 + 0x500);
          puVar18[0xc] = CONCAT44((float)SUB168(*(undefined1 (*) [16])(param1 + 0x4f0),8),
                                  (float)SUB168(*(undefined1 (*) [16])(param1 + 0x4f0),0));
          dVar19 = dVar4 - *(double *)(param1 + 0x530);
          if ((0.0 <= dVar19) && (fVar3 = 0.0, dVar19 < *(double *)(param1 + 0x548))) {
            dVar19 = dVar19 / *(double *)(param1 + 0x548);
            if (0.15 <= dVar19) {
              dVar19 = (dVar19 + -0.15) / -0.85 + 1.0;
            }
            else {
              dVar19 = dVar19 / 0.15;
            }
            fVar3 = (float)(dVar19 * *(double *)(param1 + 0x550));
          }
          *(float *)((int)puVar18 + 0x7c) = fVar3;
          *(float *)(puVar18 + 0xf) = (float)*(double *)(param1 + 0x528);
          puVar18[0xe] = CONCAT44((float)SUB168(*(undefined1 (*) [16])(param1 + 0x518),8),
                                  (float)SUB168(*(undefined1 (*) [16])(param1 + 0x518),0));
        }
        if ((piVar17 != (int *)0x0) && (iVar12 = piVar17[1], piVar17[1] = iVar12 + -1, iVar12 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
          iVar12 = piVar17[2];
          if ((iVar12 == 0) || (piVar17[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
          }
        }
        piVar14 = piVar14 + 2;
        iVar15 = iVar15 + -8;
      } while (iVar15 != 0);
    }
  }
  return;
}



/* F1560   WASM index 1560  Address 0x801b56bd */

double unnamed_function_1560(double param1,double param2,double param3)

{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar11;
  undefined1 auVar12 [16];
  double dVar9;
  double dVar10;
  double dVar14;
  undefined1 auVar13 [16];
  uint uVar15;
  double dVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  uint uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  
  iVar1 = (int)FLOOR(param2) * 0x27d4eb2f;
  iVar5 = (int)FLOOR(param1) * 0x165667b1;
  iVar2 = iVar1 + 0x27d4eb2f + iVar5 + 0x165667b1;
  iVar6 = (int)FLOOR(param3) * 0x7fffffff;
  iVar7 = iVar6 + 0x7fffffff;
  auVar4._0_4_ = iVar2 + iVar7;
  auVar4._4_4_ = iVar2 + iVar6;
  auVar4._8_4_ = iVar2 + iVar7;
  auVar4._12_4_ = iVar2 + iVar7;
  auVar3 = i32x4_shr_u(0xd,auVar4);
  auVar12._8_8_ = 0x4bf19f614bf19f61;
  auVar12._0_8_ = 0x4bf19f614bf19f61;
  auVar4 = i32x4_mul(auVar12,auVar3 ^ auVar4);
  auVar3._8_8_ = 0xffffff00ffffff;
  auVar3._0_8_ = 0xffffff00ffffff;
  auVar12 = i32x4_shr_u(0x10,auVar4);
  auVar4 = f64x2_convert_low_i32x4_s(auVar4 & auVar3 ^ auVar12);
  iVar2 = iVar5 + iVar1 + 0x27d4eb2f;
  auVar27._0_4_ = iVar2 + iVar7;
  auVar27._4_4_ = iVar2 + iVar6;
  auVar27._8_4_ = iVar2 + iVar7;
  auVar27._12_4_ = iVar2 + iVar7;
  auVar3 = i32x4_shr_u(0xd,auVar27);
  auVar17._8_8_ = 0x4bf19f614bf19f61;
  auVar17._0_8_ = 0x4bf19f614bf19f61;
  auVar3 = i32x4_mul(auVar17,auVar3 ^ auVar27);
  auVar18._8_8_ = 0xffffff00ffffff;
  auVar18._0_8_ = 0xffffff00ffffff;
  auVar12 = i32x4_shr_u(0x10,auVar3);
  auVar3 = f64x2_convert_low_i32x4_s(auVar3 & auVar18 ^ auVar12);
  dVar8 = auVar3._0_8_ / 8388607.5 + -1.0;
  dVar14 = auVar3._8_8_ / 8388607.5 + -1.0;
  dVar9 = param1 - (double)(int)FLOOR(param1);
  dVar10 = dVar9 * dVar9 * (3.0 - (dVar9 + dVar9));
  iVar2 = iVar1 + iVar5 + 0x165667b1;
  auVar13._0_4_ = iVar7 + iVar2;
  auVar13._4_4_ = iVar2 + iVar6;
  auVar13._8_4_ = iVar7 + iVar2;
  auVar13._12_4_ = iVar7 + iVar2;
  auVar3 = i32x4_shr_u(0xd,auVar13);
  auVar19._8_8_ = 0x4bf19f614bf19f61;
  auVar19._0_8_ = 0x4bf19f614bf19f61;
  auVar3 = i32x4_mul(auVar19,auVar3 ^ auVar13);
  auVar20._8_8_ = 0xffffff00ffffff;
  auVar20._0_8_ = 0xffffff00ffffff;
  auVar12 = i32x4_shr_u(0x10,auVar3);
  auVar3 = f64x2_convert_low_i32x4_s(auVar3 & auVar20 ^ auVar12);
  uVar15 = iVar7 + iVar1 + iVar5;
  auVar21._0_4_ = uVar15 >> 0xd;
  auVar21._12_4_ = auVar21._0_4_;
  auVar21._8_4_ = auVar21._0_4_;
  uVar22 = iVar6 + iVar1 + iVar5;
  auVar21._4_4_ = uVar22 >> 0xd;
  auVar23._4_4_ = uVar15;
  auVar23._0_4_ = uVar15;
  auVar23._8_4_ = uVar15;
  auVar23._12_4_ = uVar15;
  auVar24._8_8_ = auVar23._8_8_;
  auVar24._4_4_ = uVar22;
  auVar24._0_4_ = uVar15;
  auVar25._8_8_ = 0x4bf19f614bf19f61;
  auVar25._0_8_ = 0x4bf19f614bf19f61;
  auVar12 = i32x4_mul(auVar25,auVar21 ^ auVar24);
  auVar26._8_8_ = 0xffffff00ffffff;
  auVar26._0_8_ = 0xffffff00ffffff;
  auVar27 = i32x4_shr_u(0x10,auVar12);
  auVar12 = f64x2_convert_low_i32x4_s(auVar12 & auVar26 ^ auVar27);
  dVar16 = auVar12._0_8_ / 8388607.5 + -1.0;
  dVar9 = auVar12._8_8_ / 8388607.5 + -1.0;
  dVar16 = ((auVar3._0_8_ / 8388607.5 + -1.0) - dVar16) * dVar10 + dVar16;
  dVar9 = ((auVar3._8_8_ / 8388607.5 + -1.0) - dVar9) * dVar10 + dVar9;
  dVar11 = param2 - (double)(int)FLOOR(param2);
  dVar11 = dVar11 * dVar11 * (3.0 - (dVar11 + dVar11));
  dVar9 = ((((auVar4._8_8_ / 8388607.5 + -1.0) - dVar14) * dVar10 + dVar14) - dVar9) * dVar11 +
          dVar9;
  dVar14 = param3 - (double)(int)FLOOR(param3);
  return ((((((auVar4._0_8_ / 8388607.5 + -1.0) - dVar8) * dVar10 + dVar8) - dVar16) * dVar11 +
          dVar16) - dVar9) * dVar14 * dVar14 * (3.0 - (dVar14 + dVar14)) + dVar9;
}



/* F1561   WASM index 1561  Address 0x801b59a4 */

void unnamed_function_1561(int param1,int param2,double param3)

{
  bool bVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined8 *puVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  undefined1 (*pauVar19) [16];
  int iVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  uint uVar27;
  int iVar28;
  int iVar29;
  double dVar30;
  double dVar31;
  
  iVar20 = 0;
  if (0 < param2) {
    do {
      iVar12 = *(int *)(param1 + 0x3a4);
      dVar3 = unnamed_function_2003();
      uVar16 = 0;
      uVar13 = *(int *)(iVar12 + 0x39c) - 1;
      if (uVar13 != 0) {
        do {
          uVar14 = uVar16 + uVar13 >> 1;
          uVar27 = uVar14 + 1;
          if (dVar3 * *(double *)(iVar12 + 0x3a8) <=
              *(double *)(*(int *)(iVar12 + 0x398) + uVar14 * 8)) {
            uVar13 = uVar14;
            uVar27 = uVar16;
          }
          uVar16 = uVar27;
        } while (uVar16 < uVar13);
      }
      dVar4 = unnamed_function_2003();
      dVar5 = unnamed_function_2003();
      puVar15 = (undefined8 *)(*(int *)(iVar12 + 0x380) + uVar16 * 0x24);
      bVar1 = dVar4 + dVar5 <= 1.0;
      dVar3 = 1.0 - dVar5;
      if (bVar1) {
        dVar3 = dVar5;
      }
      dVar5 = 1.0 - dVar4;
      if (bVar1) {
        dVar5 = dVar4;
      }
      dVar31 = (1.0 - dVar5) - dVar3;
      dVar4 = (double)*(float *)(puVar15 + 4) * dVar3 +
              (double)*(float *)(puVar15 + 1) * dVar31 +
              dVar5 * (double)*(float *)((int)puVar15 + 0x14);
      auVar25._0_8_ =
           (double)(float)puVar15[3] * dVar3 +
           (double)(float)*puVar15 * dVar31 +
           dVar5 * (double)(float)*(undefined8 *)((int)puVar15 + 0xc);
      auVar25._8_8_ =
           (double)(float)((ulonglong)puVar15[3] >> 0x20) * dVar3 +
           (double)(float)((ulonglong)*puVar15 >> 0x20) * dVar31 +
           dVar5 * (double)(float)((ulonglong)*(undefined8 *)((int)puVar15 + 0xc) >> 0x20);
      if (0 < *(int *)(param1 + 0x3b4)) {
        puVar15 = (undefined8 *)(*(int *)(iVar12 + 0x38c) + uVar16 * 0xc);
        dVar31 = (double)*(float *)(puVar15 + 1);
        dVar21 = *(double *)(*(int *)(param1 + 0x3a4) + 0x3b0);
        uVar2 = *puVar15;
        dVar3 = (double)(float)uVar2;
        dVar5 = (double)(float)((ulonglong)uVar2 >> 0x20);
        uVar16 = *(uint *)(param1 + 0x4c8);
        iVar12 = 0;
        do {
          if (0xbf < uVar16) goto code_r0x801b5e86;
          dVar22 = *(double *)(param1 + 0x3e0);
          dVar23 = *(double *)(param1 + 1000);
          dVar6 = unnamed_function_2003();
          dVar7 = unnamed_function_1562(param1 + 0x450,0.5);
          dVar8 = unnamed_function_1562(param1 + 0x428,0.05);
          dVar9 = unnamed_function_1562(param1 + 0x478,0.0);
          dVar10 = unnamed_function_2003();
          dVar22 = dVar21 * dVar22;
          dVar30 = *(double *)(param1 + 0x3f0);
          dVar11 = unnamed_function_2003();
          if (0.0 <= dVar30) {
            dVar11 = (dVar11 + dVar11 + -1.0) * *(double *)(param1 + 0x3f0);
          }
          else {
            dVar11 = dVar11 * 3.141592653589793 + dVar11 * 3.141592653589793;
          }
          dVar30 = unnamed_function_2003();
          iVar29 = 0;
          if (*(char *)(param1 + 0x3bd) == '\x01') {
            iVar29 = *(int *)(param1 + 0x3ac) + -1;
            dVar24 = unnamed_function_2003();
            iVar17 = (int)(dVar24 * (double)*(int *)(param1 + 0x3ac));
            if (iVar17 <= iVar29) {
              iVar29 = iVar17;
            }
          }
          dVar24 = (dVar9 * 3.141592653589793) / 180.0;
          dVar9 = -dVar24;
          if (0.5 <= dVar10) {
            dVar9 = dVar24;
          }
          if (dVar7 <= 0.05) {
            dVar7 = 0.05;
          }
          dVar23 = dVar21 * dVar23 * (dVar6 + 0.5);
          dVar6 = dVar23 * dVar31;
          dVar10 = dVar23 * dVar5;
          dVar23 = dVar23 * dVar3;
          dVar24 = dVar4 + dVar22 * dVar31;
          auVar26._0_8_ = auVar25._0_8_ + dVar22 * dVar3;
          auVar26._8_8_ = auVar25._8_8_ + dVar22 * dVar5;
          iVar17 = *(int *)(param1 + 0x4c4);
          uVar16 = *(uint *)(param1 + 0x4c8);
          if (uVar16 == *(uint *)(param1 + 0x4cc)) {
            uVar13 = uVar16 + 1;
            if (0x2762762 < uVar13) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar27 = uVar16 << 1;
            if (uVar16 << 1 <= uVar13) {
              uVar27 = uVar13;
            }
            uVar14 = 0x2762762;
            if (uVar16 < 0x13b13b1) {
              uVar14 = uVar27;
            }
            if (uVar14 == 0) {
              iVar18 = 0;
            }
            else {
              if (0x2762762 < uVar14) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              iVar18 = export::_Znwm(uVar14 * 0x68);
            }
            iVar28 = uVar16 * 0x68;
            pauVar19 = (undefined1 (*) [16])(iVar18 + iVar28);
            *(int *)pauVar19[6] = iVar29;
            *(double *)(pauVar19[5] + 8) = dVar30 * 64.0;
            *(double *)pauVar19[5] = dVar11;
            *(double *)(pauVar19[4] + 8) = dVar9;
            *(double *)pauVar19[4] = dVar21 * dVar8;
            *(double *)(pauVar19[3] + 8) = dVar7;
            *(undefined8 *)pauVar19[3] = 0;
            *(double *)(pauVar19[2] + 8) = dVar6;
            *(double *)pauVar19[2] = dVar10;
            *(double *)(pauVar19[1] + 8) = dVar23;
            *(double *)pauVar19[1] = dVar24;
            *pauVar19 = auVar26;
            if (iVar28 != 0) {
              memory_copy(0,0,iVar28,iVar17,iVar18);
            }
            *(uint *)(param1 + 0x4cc) = uVar14;
            *(uint *)(param1 + 0x4c8) = uVar13;
            *(int *)(param1 + 0x4c4) = iVar18;
            if (iVar17 != 0) {
              unnamed_function_14769(iVar17);
            }
          }
          else {
            pauVar19 = (undefined1 (*) [16])(iVar17 + uVar16 * 0x68);
            *(int *)pauVar19[6] = iVar29;
            *(double *)(pauVar19[5] + 8) = dVar30 * 64.0;
            *(double *)pauVar19[5] = dVar11;
            *(double *)(pauVar19[4] + 8) = dVar9;
            *(double *)pauVar19[4] = dVar21 * dVar8;
            *(double *)(pauVar19[3] + 8) = dVar7;
            *(undefined8 *)pauVar19[3] = 0;
            *(double *)(pauVar19[2] + 8) = dVar6;
            *(double *)pauVar19[2] = dVar10;
            *(double *)(pauVar19[1] + 8) = dVar23;
            *(double *)pauVar19[1] = dVar24;
            *pauVar19 = auVar26;
            iVar18 = iVar17;
          }
          uVar16 = (int)(((iVar18 + uVar16 * 0x68) - *(int *)(param1 + 0x4c4)) + 0x68) / 0x68;
          *(uint *)(param1 + 0x4c8) = uVar16;
          iVar12 = iVar12 + 1;
        } while (iVar12 < *(int *)(param1 + 0x3b4));
      }
      if (*(char *)(param1 + 0x3bc) == '\x01') {
        iVar12 = *(int *)(param1 + 0x3a4);
        iVar29 = *(int *)(iVar12 + 0x540);
        *(int *)(iVar12 + 0x540) = (iVar29 + 1) % 8;
        iVar12 = iVar12 + iVar29 * 0x28;
        *(double *)(iVar12 + 0x418) = param3;
        *(double *)(iVar12 + 0x410) = dVar4;
        *(undefined1 (*) [16])(iVar12 + 0x400) = auVar25;
      }
code_r0x801b5e86:
      iVar20 = iVar20 + 1;
    } while (iVar20 != param2);
  }
  return;
}



/* F1562   WASM index 1562  Address 0x801b5ea1 */

double unnamed_function_1562(char *param1,double param2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  cVar1 = *param1;
  if (cVar1 != '\x02') {
    if (((cVar1 != '\x03') && (cVar1 == '\x04')) &&
       (uVar2 = unnamed_function_7011(param1), 1 < uVar2)) {
      pcVar3 = (char *)unnamed_function_7012(param1,0);
      cVar1 = *pcVar3;
      dVar5 = *(double *)(pcVar3 + 8);
      pcVar3 = (char *)unnamed_function_7012(param1,1);
      dVar6 = *(double *)(pcVar3 + 8);
      if (1 < (byte)(*pcVar3 - 1U)) {
        dVar6 = param2;
      }
      if (1 < (byte)(cVar1 - 1U)) {
        dVar5 = param2;
      }
      dVar4 = unnamed_function_2003();
      param2 = (dVar6 - dVar5) * dVar4 + dVar5;
    }
    return param2;
  }
  return *(double *)(param1 + 8);
}



/* F1563   WASM index 1563  Address 0x801b5f22 */

undefined4 unnamed_function_1563(undefined4 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  *param1 = 0x177df0;
  piVar2 = (int *)param1[0xed];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0xeb];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = unnamed_function_873(param1);
  return uVar1;
}



/* F1564   WASM index 1564  Address 0x801b5fe3 */

void unnamed_function_1564(undefined4 *param1)

{
  undefined4 param1_00;
  int *piVar1;
  int iVar2;
  
  *param1 = 0x177df0;
  piVar1 = (int *)param1[0xed];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0xeb];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  param1_00 = unnamed_function_873(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F1565   WASM index 1565  Address 0x801b60a7 */

undefined4 * unnamed_function_1565(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0x70);
  *puVar1 = *param1;
  iVar4 = param1[1];
  puVar1[1] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
  }
  puVar1[2] = param1[2];
  iVar4 = param1[3];
  puVar1[3] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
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
  *(undefined1 *)(puVar1 + 10) = *(undefined1 *)(param1 + 10);
  *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(param1 + 8);
  *(undefined1 (*) [16])(puVar1 + 0xc) = *(undefined1 (*) [16])(param1 + 0xc);
  puVar1[0x10] = param1[0x10];
  iVar4 = param1[0x11];
  puVar1[0x11] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[0x12] = param1[0x12];
  iVar4 = param1[0x13];
  puVar1[0x13] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[0x14] = param1[0x14];
  iVar4 = param1[0x15];
  puVar1[0x15] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar6 = *(undefined8 *)(param1 + 0x16);
  *(undefined8 *)(puVar1 + 0x16) = uVar6;
  puVar1[0x18] = param1[0x18];
  puVar5 = (uint *)param1[0x19];
  puVar1[0x19] = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[0x16] = uVar2;
  }
  *(undefined1 *)(puVar1 + 0x1a) = *(undefined1 *)(param1 + 0x1a);
  return puVar1;
}



/* F1566   WASM index 1566  Address 0x801b6220 */

void unnamed_function_1566(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_1543(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F1567_Movement_and_camera_settings_access   WASM index 1567  Address 0x801b6230 */

undefined4 unnamed_function_1567(void)

{
  if (cRam001dfe08 == '\0') {
    unnamed_function_1568();
    unnamed_function_14685(0x5a5);
    cRam001dfe08 = '\x01';
  }
  return 0x1dfca8;
}



/* F1568_Movement_and_camera_defaults   WASM index 1568  Address 0x801b6258 */

void unnamed_function_1568(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)export::_Znwm(0x10);
  auRam001dfdf0._8_8_ = 0x401a000000000000;
  auRam001dfdf0._0_8_ = 0x3ff0cccccccccccd;
  auRam001dfde0._8_8_ = 0x3fe1eb851eb851ec;
  auRam001dfde0._0_8_ = 0xbfdae147ae147ae1;
  auRam001dfdd0._8_8_ = 0x3fd3333333333333;
  auRam001dfdd0._0_8_ = 0x3ff999999999999a;
  auRam001dfdc0._8_8_ = 0x3fe0a3d70a3d70a4;
  auRam001dfdc0._0_8_ = 0x4053000000000000;
  auRam001dfdb0._8_8_ = 0x3fe0000000000000;
  auRam001dfdb0._0_8_ = 0x3fc999999999999a;
  auRam001dfda0._8_8_ = 0x3fe0000000000000;
  auRam001dfda0._0_8_ = 0x400599999999999a;
  auRam001dfd90._8_8_ = 0x400199999999999a;
  auRam001dfd90._0_8_ = 0x3fdae147ae147ae1;
  auRam001dfd80._8_8_ = 0x3fc999999999999a;
  auRam001dfd80._0_8_ = 0x3fa999999999999a;
  auRam001dfd70._8_8_ = 0x3fd70a3d70a3d70a;
  auRam001dfd70._0_8_ = 0x3ffa666666666666;
  auRam001dfd60._8_8_ = 0x3fceb851eb851eb8;
  auRam001dfd60._0_8_ = 0x3fdae147ae147ae1;
  auRam001dfd50._8_8_ = 0x3fe28f5c28f5c28f;
  auRam001dfd50._0_8_ = 0x4025cccccccccccd;
  auRam001dfd40._8_8_ = 0x4016333333333333;
  auRam001dfd40._0_8_ = 0x3fe1eb851eb851ec;
  auRam001dfd30._8_8_ = 0x4018666666666666;
  auRam001dfd30._0_8_ = 0x4056000000000000;
  auRam001dfd20._8_8_ = 0x3fa999999999999a;
  auRam001dfd20._0_8_ = 0x3fe0000000000000;
  auRam001dfd10._8_8_ = 0x3fceb851eb851eb8;
  auRam001dfd10._0_8_ = 0x3fd5c28f5c28f5c3;
  auRam001dfd00._8_8_ = 0x402a000000000000;
  auRam001dfd00._0_8_ = 0x4050000000000000;
  auRam001dfcf0._8_8_ = 0xc03a000000000000;
  auRam001dfcf0._0_8_ = 0x3ff4000000000000;
  auRam001dfce0._8_8_ = 0x401999999999999a;
  auRam001dfce0._0_8_ = 0x4016000000000000;
  auRam001dfcd0._8_8_ = 0x4026000000000000;
  auRam001dfcd0._0_8_ = 0x400ccccccccccccd;
  auRam001dfcc0._8_8_ = 0x4049000000000000;
  auRam001dfcc0._0_8_ = 0x3f91111111111111;
  uRam001dfcac = 0x800000100000000e;
  puRam001dfca8 = puVar1;
  *(undefined1 *)((int)puVar1 + 0xe) = 0;
  uRam001dfcbf = 6;
  uRam001dfe00 = 0x4049000000000000;
  uRam001dfcba = 0;
  *puVar1 = CONCAT26(uRam001669cc,uRam001669c6);
  *(ulonglong *)((int)puVar1 + 6) = CONCAT62(uRam001669ce,uRam001669cc);
  uRam001dfcb4 = uRam00167299;
  uRam001dfcb8 = uRam0016729d;
  return;
}



/* F1569   WASM index 1569  Address 0x801b6505 */

void unnamed_function_1569(undefined4 param1)

{
  if (iRam001dfcbc < 0) {
    unnamed_function_14769(uRam001dfcb4);
  }
  if (iRam001dfcb0 < 0) {
    unnamed_function_14769(uRam001dfca8);
  }
  return;
}



/* F1570   WASM index 1570  Address 0x801b654d */

void unnamed_function_1570(char *param1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*param1 == '\x05') {
    if (cRam001dfe08 == '\0') {
      unnamed_function_1568();
      unnamed_function_14685(0x5a5);
      cRam001dfe08 = '\x01';
    }
    uStack_4 = 4;
    uStack_8 = 0x141071;
    uStack_18 = 0x400141071;
    pcVar1 = (char *)unnamed_function_7014(param1,&uStack_18);
    if (*pcVar1 == '\x05') {
      puVar4 = (undefined4 *)0x1c0b84;
      if (*pcVar1 == '\x05') {
        puVar4 = *(undefined4 **)(pcVar1 + 0x20);
      }
      if (puVar4[1] != 0) {
        piVar7 = (int *)*puVar4;
        piVar5 = piVar7 + puVar4[1] * 0xe;
        do {
          if (((char)piVar7[4] == '\x02') &&
             (lVar10 = *(longlong *)(piVar7 + 6), (ulonglong)(lVar10 << 1) < 0xffe0000000000000)) {
            iVar9 = -0xd0;
            do {
              uVar8 = *(undefined4 *)(iVar9 + 0x177ef0);
              iVar2 = unnamed_function_14745(uVar8);
              iVar11 = (int)*(char *)((int)piVar7 + 0xb);
              iVar3 = piVar7[1];
              if (-1 < iVar11) {
                iVar3 = iVar11;
              }
              if (iVar2 == iVar3) {
                if (iVar2 == -1) goto code_r0x801b6788;
                piVar6 = (int *)*piVar7;
                if (-1 < iVar11) {
                  piVar6 = piVar7;
                }
                iVar3 = unnamed_function_14743(piVar6,uVar8,iVar2);
                if (iVar3 == 0) {
                  *(longlong *)(*(int *)(iVar9 + 0x177ef4) + 0x1dfd38) = lVar10;
                }
              }
              iVar9 = iVar9 + 8;
            } while (iVar9 != 0);
          }
          piVar7 = piVar7 + 0xe;
        } while (piVar7 != piVar5);
      }
    }
    uStack_c = 6;
    uStack_10 = 0x1482fc;
    uStack_20 = 0x6001482fc;
    pcVar1 = (char *)unnamed_function_7014(param1,&uStack_20);
    if (*pcVar1 == '\x05') {
      puVar4 = (undefined4 *)0x1c0b84;
      if (*pcVar1 == '\x05') {
        puVar4 = *(undefined4 **)(pcVar1 + 0x20);
      }
      if (puVar4[1] != 0) {
        piVar7 = (int *)*puVar4;
        piVar5 = piVar7 + puVar4[1] * 0xe;
        do {
          if (((char)piVar7[4] == '\x02') &&
             (lVar10 = *(longlong *)(piVar7 + 6), (ulonglong)(lVar10 << 1) < 0xffe0000000000000)) {
            iVar9 = -0x70;
            do {
              uVar8 = *(undefined4 *)(iVar9 + 0x177f60);
              iVar2 = unnamed_function_14745(uVar8);
              iVar11 = (int)*(char *)((int)piVar7 + 0xb);
              iVar3 = piVar7[1];
              if (-1 < iVar11) {
                iVar3 = iVar11;
              }
              if (iVar2 == iVar3) {
                if (iVar2 == -1) {
code_r0x801b6788:
                  unnamed_function_655();
                  do {
                    halt_trap();
                  } while( true );
                }
                piVar6 = (int *)*piVar7;
                if (-1 < iVar11) {
                  piVar6 = piVar7;
                }
                iVar3 = unnamed_function_14743(piVar6,uVar8,iVar2);
                if (iVar3 == 0) {
                  *(longlong *)(*(int *)(iVar9 + 0x177f64) + 0x1dfcc8) = lVar10;
                }
              }
              iVar9 = iVar9 + 8;
            } while (iVar9 != 0);
          }
          piVar7 = piVar7 + 0xe;
        } while (piVar7 != piVar5);
      }
    }
  }
  return;
}



/* F1571   WASM index 1571  Address 0x801b678f */

void unnamed_function_1571(undefined1 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  int *piStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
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
  undefined8 uStack_78;
  undefined8 uStack_70;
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
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  if (cRam001dfe08 == '\0') {
    unnamed_function_1568();
    unnamed_function_14685(0x5a5);
    cRam001dfe08 = '\x01';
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
  uStack_38 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  piStack_3c = (int *)0x0;
  uStack_50 = 5;
  piStack_2c = (int *)export::_Znwm(0x18);
  piStack_2c[5] = 0;
  *piStack_2c = 0x174360;
  *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
  uStack_70 = 0;
  uStack_80 = 2;
  auStack_68 = ZEXT816(0);
  piStack_30 = piStack_2c + 3;
  iVar2 = -0xd0;
  do {
    uStack_58 = *(undefined4 *)(iVar2 + 0x177ef0);
    uStack_54 = unnamed_function_14745(uStack_58);
    uStack_168 = *(undefined8 *)(*(int *)(iVar2 + 0x177ef4) + 0x1dfd38);
    auStack_158 = auStack_68;
    uStack_160 = uStack_70;
    uStack_170 = CONCAT71(uStack_7f,uStack_80);
    uStack_148 = CONCAT44(uStack_54,uStack_58);
    uStack_78 = uStack_168;
    unnamed_function_7016(&uStack_28,&uStack_148,&uStack_170);
    iVar2 = iVar2 + 8;
  } while (iVar2 != 0);
  uStack_a0 = 0;
  uStack_b0 = 2;
  auStack_98 = ZEXT816(0);
  iVar2 = -0x70;
  do {
    uStack_88 = *(undefined4 *)(iVar2 + 0x177f60);
    uStack_84 = unnamed_function_14745(uStack_88);
    uStack_198 = *(undefined8 *)(*(int *)(iVar2 + 0x177f64) + 0x1dfcc8);
    auStack_188 = auStack_98;
    uStack_190 = uStack_a0;
    uStack_1a0 = CONCAT71(uStack_af,uStack_b0);
    uStack_178 = CONCAT44(uStack_84,uStack_88);
    uStack_a8 = uStack_198;
    unnamed_function_7016(&uStack_50,&uStack_178,&uStack_1a0);
    iVar2 = iVar2 + 8;
  } while (iVar2 != 0);
  uStack_b4 = 8;
  uStack_b8 = 0x138ce3;
  uStack_e0 = 2;
  uStack_d0 = 0;
  auStack_c8 = ZEXT816(0);
  uStack_1c0 = 0;
  auStack_1b8 = ZEXT816(0);
  uStack_d8 = uRam001dfcc0;
  uStack_1c8 = uRam001dfcc0;
  uStack_1a8 = 0x800138ce3;
  uStack_1d0 = CONCAT71(uStack_df,2);
  unnamed_function_7016(param1,&uStack_1a8,&uStack_1d0);
  uStack_e4 = 4;
  uStack_e8 = 0x141071;
  uStack_200 = CONCAT71(uStack_27,uStack_28);
  uStack_108 = uStack_20;
  uStack_100 = uStack_18;
  piStack_fc = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_f8 = (undefined4)uStack_10;
  iStack_f4 = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_f0 = piStack_8;
  piStack_ec = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_1d8 = 0x400141071;
  auStack_1f8._8_4_ = uStack_18;
  auStack_1f8._0_8_ = uStack_20;
  auStack_1f8._12_4_ = piStack_14;
  auStack_1e8._8_4_ = piStack_8;
  auStack_1e8._0_8_ = uStack_10;
  auStack_1e8._12_4_ = piStack_4;
  uStack_110 = uStack_200;
  unnamed_function_7016(param1,&uStack_1d8,&uStack_200);
  uStack_114 = 6;
  uStack_118 = 0x1482fc;
  uStack_230 = CONCAT71(uStack_4f,uStack_50);
  uStack_138 = uStack_48;
  uStack_130 = uStack_40;
  piStack_12c = piStack_3c;
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_128 = (undefined4)uStack_38;
  iStack_124 = (int)uStack_38._4_4_;
  if (uStack_38._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_38._4_4_ + 4) = *(int *)((int)uStack_38._4_4_ + 4) + 1;
  }
  piStack_120 = piStack_30;
  piStack_11c = piStack_2c;
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  uStack_208 = 0x6001482fc;
  auStack_228._8_4_ = uStack_40;
  auStack_228._0_8_ = uStack_48;
  auStack_228._12_4_ = piStack_3c;
  auStack_218._8_4_ = piStack_30;
  auStack_218._0_8_ = uStack_38;
  auStack_218._12_4_ = piStack_2c;
  uStack_140 = uStack_230;
  unnamed_function_7016(param1,&uStack_208,&uStack_230);
  piVar1 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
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



/* F1572_21f260a4   WASM index 1572  Address 0x801b6eef */

undefined4 export::_21f260a4(void)

{
  return 0x1dd6d8;
}



/* F1573   WASM index 1573  Address 0x801b6ef7 */

uint unnamed_function_1573(uint param1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 1 << (param1 & 0x1f);
  uVar1 = uRam001dd734 & uVar2;
  if (uVar1 != 0) {
    uRam001dd734 = uRam001dd734 & (uVar2 ^ 0xffffffff);
  }
  return (uint)(uVar1 != 0);
}



/* F1574   WASM index 1574  Address 0x801b6f29 */

void unnamed_function_1574(double *param1)

{
  uint uVar1;
  double dVar2;
  
  uVar1 = uRam001dd730;
  param1[2] = (double)(int)(((int)(uRam001dd730 << 0x1b) >> 0x1f) + (uRam001dd730 >> 5 & 1));
  dVar2 = dRam001dd740 + (double)(int)((uVar1 & 1) + ((int)(uVar1 << 0x1e) >> 0x1f));
  if (1.0 <= dVar2) {
    dVar2 = 1.0;
  }
  if (dVar2 <= -1.0) {
    dVar2 = -1.0;
  }
  *param1 = dVar2;
  dVar2 = dRam001dd748 + (double)(int)((uVar1 >> 3 & 1) + ((int)(uVar1 << 0x1d) >> 0x1f));
  if (1.0 <= dVar2) {
    dVar2 = 1.0;
  }
  if (dVar2 <= -1.0) {
    dVar2 = -1.0;
  }
  param1[1] = dVar2;
  return;
}



/* F1575   WASM index 1575  Address 0x801b6fed */

void unnamed_function_1575(double *param1)

{
  undefined1 auVar1 [16];
  
  if (((iRam001dd73c != 0) && ((bRam001dd738 & 4) != 0)) && (dRam001dd750 == 0.0)) {
    dRam001dd750 = (double)iRam001dd73c * 14.0 + dRam001dd750;
  }
  *param1 = dRam001dd750;
  auVar1._8_8_ = uRam001dd760;
  auVar1._0_8_ = uRam001dd758;
  uRam001dd760 = 0;
  *(undefined1 (*) [16])(param1 + 1) = auVar1;
  dRam001dd750 = 0.0;
  uRam001dd758 = 0;
  return;
}



/* F1576   WASM index 1576  Address 0x801b7092 */

uint unnamed_function_1576(uint param1)

{
  return ((uint)((uRam001dd778 & 1 << (param1 & 0x1f)) != 0 && param1 < 0x20) | uRam001dd774 >> 2) &
         (uRam001dd774 & 2) >> 1;
}



/* F1577_Two_dimensional_length   WASM index 1577  Address 0x801b70c4 */

/* WARNING: Removing unreachable block (ram,0x801b7170) */
/* WARNING: Removing unreachable block (ram,0x801b70d4) */
/* WARNING: Removing unreachable block (ram,0x801b7117) */
/* WARNING: Removing unreachable block (ram,0x801b7135) */
/* WARNING: Removing unreachable block (ram,0x801b7136) */

double unnamed_function_1577(double param1,double param2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar2 = ABS(param1);
  if (0.0 <= param1 && param1 <= 0.0) {
    dVar2 = 0.0;
  }
  dVar1 = INFINITY;
  dVar3 = ABS(param2);
  dVar4 = dVar3;
  if (dVar3 <= dVar2) {
    dVar4 = dVar2;
  }
  if ((dVar4 != INFINITY) && (dVar1 = 0.0, dVar4 != 0.0)) {
    dVar2 = ABS(param1) / dVar4;
    dVar2 = dVar2 * dVar2;
    dVar1 = dVar4 * SQRT(dVar2 + ((dVar3 / dVar4) * (dVar3 / dVar4) - (dVar2 - dVar2)));
  }
  return dVar1;
}



/* F1578   WASM index 1578  Address 0x801b71b3 */

double unnamed_function_1578(double param1)

{
  if ((ulonglong)((longlong)param1 << 1) < 0xffe0000000000000) {
    if (1.0 <= param1) {
      param1 = 1.0;
    }
    if (param1 <= 0.05) {
      param1 = 0.05;
    }
    dRam001dd780 = param1;
    return param1;
  }
  return dRam001dd780;
}



/* F1579   WASM index 1579  Address 0x801b720e */

double unnamed_function_1579(undefined4 param1)

{
  unnamed_function_234();
  do {
    halt_trap();
  } while( true );
}



/* F1580   WASM index 1580  Address 0x801b7215 */

void unnamed_function_1580(undefined4 param1,double param2,double param3)

{
  unnamed_function_234();
  do {
    halt_trap();
  } while( true );
}



/* F1581   WASM index 1581  Address 0x801b721c */

undefined4 unnamed_function_1581(void)

{
  if (cRam001dff10 == '\0') {
    unnamed_function_1582();
    unnamed_function_14685(0x5a9);
    cRam001dff10 = '\x01';
  }
  return 0x1dfee8;
}



/* F1582   WASM index 1582  Address 0x801b7244 */

void unnamed_function_1582(void)

{
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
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
  
  uRam001dff00 = 0;
  auRam001dfef0 = ZEXT816(0);
  uRam001dfee8 = 5;
  puRam001dff0c = (undefined4 *)export::_Znwm(0x18);
  puRam001dff0c[5] = 0;
  *puRam001dff0c = 0x174360;
  *(undefined1 (*) [16])(puRam001dff0c + 1) = ZEXT816(0);
  puRam001dff08 = puRam001dff0c + 3;
  uStack_4 = 7;
  uStack_8 = 0x143a38;
  uStack_30 = 1;
  auStack_138 = ZEXT816(0);
  uStack_20 = 0;
  uStack_28 = 0x3ff0000000000000;
  uStack_148 = 0x3ff0000000000000;
  uStack_140 = 0;
  uStack_128 = 0x700143a38;
  uStack_150 = CONCAT71(uStack_2f,1);
  auStack_18 = auStack_138;
  unnamed_function_7016(0x1dfee8,&uStack_128,&uStack_150);
  uStack_34 = 10;
  uStack_38 = 0x143b0b;
  uStack_60 = 1;
  uStack_58 = 0x3ff0000000000000;
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  uStack_178 = 0x3ff0000000000000;
  uStack_170 = 0;
  auStack_168 = ZEXT816(0);
  uStack_158 = 0xa00143b0b;
  uStack_180 = CONCAT71(uStack_5f,1);
  unnamed_function_7016(0x1dfee8,&uStack_158,&uStack_180);
  uStack_64 = 10;
  uStack_68 = 0x143b1d;
  uStack_90 = 1;
  uStack_88 = 0x3ff0000000000000;
  uStack_80 = 0;
  auStack_78 = ZEXT816(0);
  uStack_1a8 = 0x3ff0000000000000;
  uStack_1a0 = 0;
  auStack_198 = ZEXT816(0);
  uStack_188 = 0xa00143b1d;
  uStack_1b0 = CONCAT71(uStack_8f,1);
  unnamed_function_7016(0x1dfee8,&uStack_188,&uStack_1b0);
  uStack_94 = 8;
  uStack_98 = 0x143cd8;
  uStack_c0 = 1;
  uStack_b8 = 0x3ff0000000000000;
  uStack_b0 = 0;
  auStack_a8 = ZEXT816(0);
  uStack_1d8 = 0x3ff0000000000000;
  uStack_1d0 = 0;
  auStack_1c8 = ZEXT816(0);
  uStack_1b8 = 0x800143cd8;
  uStack_1e0 = CONCAT71(uStack_bf,1);
  unnamed_function_7016(0x1dfee8,&uStack_1b8,&uStack_1e0);
  uStack_c4 = 0xc;
  uStack_c8 = 0x143ad8;
  uStack_f0 = 1;
  uStack_e8 = 0x3ff0000000000000;
  uStack_e0 = 0;
  auStack_d8 = ZEXT816(0);
  uStack_208 = 0x3ff0000000000000;
  uStack_200 = 0;
  auStack_1f8 = ZEXT816(0);
  uStack_1e8 = 0xc00143ad8;
  uStack_210 = CONCAT71(uStack_ef,1);
  unnamed_function_7016(0x1dfee8,&uStack_1e8,&uStack_210);
  uStack_f4 = 0xc;
  uStack_f8 = 0x1380b7;
  uStack_120 = 1;
  uStack_118 = 0x3ff0000000000000;
  uStack_110 = 0;
  auStack_108 = ZEXT816(0);
  uStack_238 = 0x3ff0000000000000;
  uStack_230 = 0;
  auStack_228 = ZEXT816(0);
  uStack_218 = 0xc001380b7;
  uStack_240 = CONCAT71(uStack_11f,1);
  unnamed_function_7016(0x1dfee8,&uStack_218,&uStack_240);
  return;
}



/* F1583   WASM index 1583  Address 0x801b76ad */

void unnamed_function_1583(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001dff0c;
  if ((piRam001dff0c != (int *)0x0) &&
     (iVar2 = piRam001dff0c[1], piRam001dff0c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001dff04;
  if ((piRam001dff04 != (int *)0x0) &&
     (iVar2 = piRam001dff04[1], piRam001dff04[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001dfefc;
  if ((piRam001dfefc != (int *)0x0) &&
     (iVar2 = piRam001dfefc[1], piRam001dfefc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F1584   WASM index 1584  Address 0x801b77ba */

void unnamed_function_1584(undefined1 *param1)

{
  undefined4 *puVar1;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
  return;
}



/* F1585   WASM index 1585  Address 0x801b7825 */

void unnamed_function_1585(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001dfe4c;
  if ((piRam001dfe4c != (int *)0x0) &&
     (iVar2 = piRam001dfe4c[1], piRam001dfe4c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001dfe44;
  if ((piRam001dfe44 != (int *)0x0) &&
     (iVar2 = piRam001dfe44[1], piRam001dfe44[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001dfe3c;
  if ((piRam001dfe3c != (int *)0x0) &&
     (iVar2 = piRam001dfe3c[1], piRam001dfe3c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F1586   WASM index 1586  Address 0x801b7933 */

void unnamed_function_1586(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001dfe7c;
  if ((piRam001dfe7c != (int *)0x0) &&
     (iVar2 = piRam001dfe7c[1], piRam001dfe7c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001dfe74;
  if ((piRam001dfe74 != (int *)0x0) &&
     (iVar2 = piRam001dfe74[1], piRam001dfe74[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001dfe6c;
  if ((piRam001dfe6c != (int *)0x0) &&
     (iVar2 = piRam001dfe6c[1], piRam001dfe6c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F1587   WASM index 1587  Address 0x801b7a41 */

void unnamed_function_1587(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001dfeac;
  if ((piRam001dfeac != (int *)0x0) &&
     (iVar2 = piRam001dfeac[1], piRam001dfeac[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001dfea4;
  if ((piRam001dfea4 != (int *)0x0) &&
     (iVar2 = piRam001dfea4[1], piRam001dfea4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001dfe9c;
  if ((piRam001dfe9c != (int *)0x0) &&
     (iVar2 = piRam001dfe9c[1], piRam001dfe9c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F1588   WASM index 1588  Address 0x801b7b4f */

void unnamed_function_1588(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001dfedc;
  if ((piRam001dfedc != (int *)0x0) &&
     (iVar2 = piRam001dfedc[1], piRam001dfedc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001dfed4;
  if ((piRam001dfed4 != (int *)0x0) &&
     (iVar2 = piRam001dfed4[1], piRam001dfed4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001dfecc;
  if ((piRam001dfecc != (int *)0x0) &&
     (iVar2 = piRam001dfecc[1], piRam001dfecc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F1589   WASM index 1589  Address 0x801b7c5d */

undefined4 unnamed_function_1589(int *param1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 uStack_30;
  undefined4 auStack_28 [2];
  undefined4 auStack_20 [2];
  undefined4 auStack_18 [2];
  undefined4 auStack_10 [2];
  undefined4 auStack_8 [2];
  
  if (cRam001dff10 == '\0') {
    unnamed_function_1582();
    unnamed_function_14685(0x5a9);
    cRam001dff10 = '\x01';
  }
  iVar5 = (int)*(char *)((int)param1 + 0xb);
  iVar2 = param1[1];
  if (-1 < iVar5) {
    iVar2 = iVar5;
  }
  if (iVar2 == 3) {
    piVar3 = (int *)*param1;
    if (-1 < iVar5) {
      piVar3 = param1;
    }
    if ((short)*piVar3 == 0x776f && *(char *)((int)piVar3 + 2) == 'n') {
      auStack_8[0] = 0x143a38;
      uVar1 = 7;
      puVar4 = (undefined8 *)auStack_8;
    }
    else {
      piVar3 = (int *)*param1;
      if (-1 < iVar5) {
        piVar3 = param1;
      }
      if ((short)*piVar3 == 0x706e && *(char *)((int)piVar3 + 2) == 'c') {
        auStack_20[0] = 0x143cd8;
        uVar1 = 8;
        puVar4 = (undefined8 *)auStack_20;
      }
      else {
        piVar3 = (int *)*param1;
        if (-1 < iVar5) {
          piVar3 = param1;
        }
        if ((short)*piVar3 != 0x6f6d || *(char *)((int)piVar3 + 2) != 'b') {
          return 1;
        }
        auStack_28[0] = 0x143ad8;
        uVar1 = 0xc;
        puVar4 = (undefined8 *)auStack_28;
      }
    }
  }
  else {
    if (iVar2 == 4) {
      return 1;
    }
    if (iVar2 == 5) {
      piVar3 = (int *)*param1;
      if (-1 < iVar5) {
        piVar3 = param1;
      }
      if (*piVar3 != 0x756f7267 || (char)piVar3[1] != 'p') {
        return 1;
      }
      auStack_18[0] = 0x143b1d;
      uVar1 = 10;
      puVar4 = (undefined8 *)auStack_18;
    }
    else {
      if (iVar2 != 6) {
        return 1;
      }
      piVar3 = (int *)*param1;
      if (-1 < iVar5) {
        piVar3 = param1;
      }
      if (*piVar3 != 0x79616c70 || (short)piVar3[1] != 0x7265) {
        return 1;
      }
      auStack_10[0] = 0x143b0b;
      uVar1 = 10;
      puVar4 = (undefined8 *)auStack_10;
    }
  }
  *(undefined4 *)((int)puVar4 + 4) = uVar1;
  uStack_30 = *puVar4;
  uVar1 = unnamed_function_7014(0x1dfee8,&uStack_30);
  uVar1 = unnamed_function_7010(uVar1);
  return uVar1;
}



/* F1590   WASM index 1590  Address 0x801b7e11 */

uint unnamed_function_1590(int param1,uint param2)

{
  undefined1 auVar1 [16];
  int iVar2;
  uint uVar3;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auVar4 [16];
  uint uVar8;
  
  uVar8 = 0;
  if (cRam001dff11 == '\0') {
    auVar1._8_8_ = 0x300000002;
    auVar1._0_8_ = 0x100000000;
    iVar2 = -0x400;
    do {
      auVar4._0_4_ = auVar1._0_4_ + 4;
      iVar5 = auVar1._4_4_;
      auVar4._4_4_ = iVar5 + 4;
      iVar6 = auVar1._8_4_;
      iVar7 = auVar1._12_4_;
      auVar4._8_4_ = iVar6 + 4;
      auVar4._12_4_ = iVar7 + 4;
      auVar4 = i32x4_shr_u(8,auVar4);
      *(undefined1 (*) [16])(iVar2 + 0x1e0330) = auVar4 ^ *(undefined1 (*) [16])(iVar2 + 0x1784d0);
      auVar4 = i32x4_shr_u(8,auVar1);
      *(undefined1 (*) [16])(iVar2 + 0x1e0320) = auVar4 ^ *(undefined1 (*) [16])(iVar2 + 0x1784c0);
      auVar1._0_4_ = auVar1._0_4_ + 8;
      auVar1._4_4_ = iVar5 + 8;
      auVar1._8_4_ = iVar6 + 8;
      auVar1._12_4_ = iVar7 + 8;
      iVar2 = iVar2 + 0x20;
    } while (iVar2 != 0);
    cRam001dff11 = '\x01';
  }
  if (param2 == 0) {
    return 0;
  }
  uVar3 = 0xffffffff;
  if (param2 != 1) {
    do {
      uVar3 = *(uint *)(((*(byte *)(param1 + uVar8) ^ uVar3) & 0xff) * 4 + 0x1dff20) ^ uVar3 >> 8;
      uVar3 = *(uint *)(((((byte *)(param1 + uVar8))[1] ^ uVar3) & 0xff) * 4 + 0x1dff20) ^
              uVar3 >> 8;
      uVar8 = uVar8 + 2;
    } while ((param2 & 0xfffffffe) != uVar8);
    if ((param2 & 1) == 0) goto code_r0x801b7f4f;
  }
  uVar3 = *(uint *)(((*(byte *)(param1 + uVar8) ^ uVar3) & 0xff) * 4 + 0x1dff20) ^ uVar3 >> 8;
code_r0x801b7f4f:
  return uVar3 ^ 0xffffffff;
}



/* F1591   WASM index 1591  Address 0x801b7f5b */

void unnamed_function_1591(int *param1,int param2,int param3,int param4,uint param5)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint param1_00;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined1 (*pauVar15) [16];
  undefined1 *puVar16;
  uint uVar17;
  
  if ((int)param5 < 1) {
    return;
  }
  iVar12 = *param1;
  iVar2 = param2 - iVar12;
  uVar3 = param1[2];
  iVar13 = param1[1];
  if ((int)(uVar3 - iVar13) < (int)param5) {
    uVar9 = param5 + iVar13;
    if ((int)uVar9 < 0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar17 = uVar3 << 1;
    if (uVar3 << 1 <= uVar9) {
      uVar17 = uVar9;
    }
    param1_00 = 0x7fffffff;
    if (uVar3 < 0x3fffffff) {
      param1_00 = uVar17;
    }
    if (param1_00 == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = export::_Znwm(param1_00);
    }
    iVar10 = iVar10 + iVar2;
    if (param5 != 0) {
      memory_copy(0,0,param5,param3,iVar10);
    }
    iVar11 = (iVar13 + iVar12) - param2;
    if (iVar11 != 0) {
      memory_copy(0,0,iVar11,param2,param5 + iVar10);
    }
    param1[1] = iVar13 - iVar11;
    iVar10 = iVar10 - (iVar13 - iVar11);
    if (iVar2 != 0) {
      memory_copy(0,0,iVar2,iVar12,iVar10);
    }
    param1[2] = param1_00;
    param1[1] = uVar9;
    *param1 = iVar10;
    if (iVar12 == 0) {
      return;
    }
    unnamed_function_14769(iVar12);
    return;
  }
  pauVar4 = (undefined1 (*) [16])(iVar13 + iVar12);
  iVar10 = (int)pauVar4 - param2;
  if (iVar10 < (int)param5) {
    iVar12 = param4 - (param3 + iVar10);
    if (iVar12 != 0) {
      memory_copy(0,0,iVar12,param3 + iVar10,pauVar4);
    }
    puVar7 = (undefined1 *)((int)pauVar4 + (iVar12 - *param1));
    param1[1] = (int)puVar7;
    if (iVar10 < 1) {
      return;
    }
    pauVar5 = (undefined1 (*) [16])(puVar7 + *param1);
    iVar12 = (iVar13 - (param5 + iVar2)) + iVar12;
    if (iVar13 <= iVar12 + iVar2) goto code_r0x801b8248;
    pauVar15 = (undefined1 (*) [16])(param2 + iVar12);
    pauVar6 = (undefined1 (*) [16])(((param2 + param4) - (param3 + param5)) + 1);
    if (pauVar6 <= pauVar4) {
      pauVar6 = pauVar4;
    }
    puVar7 = (undefined1 *)((int)pauVar6 + ((param3 + param5) - (param2 + param4)));
    pauVar6 = pauVar5;
    if ((puVar7 < (undefined1 *)0x10) || (param5 < 0x10)) {
code_r0x801b821e:
      do {
        (*pauVar6)[0] = (*pauVar15)[0];
        pauVar6 = (undefined1 (*) [16])(*pauVar6 + 1);
        pauVar15 = (undefined1 (*) [16])(*pauVar15 + 1);
      } while (pauVar15 < pauVar4);
    }
    else {
      puVar14 = (undefined1 *)((uint)puVar7 & 0xfffffff0);
      pauVar6 = (undefined1 (*) [16])(*pauVar5 + (int)puVar14);
      puVar8 = *pauVar15;
      puVar16 = puVar14;
      pauVar1 = pauVar5;
      do {
        *pauVar1 = *pauVar15;
        pauVar15 = pauVar15 + 1;
        pauVar1 = pauVar1 + 1;
        puVar16 = puVar16 + -0x10;
      } while (puVar16 != (undefined1 *)0x0);
      pauVar15 = (undefined1 (*) [16])(puVar8 + (int)puVar14);
      if (puVar14 != puVar7) goto code_r0x801b821e;
    }
    puVar7 = (undefined1 *)((int)pauVar6 - *param1);
code_r0x801b8248:
    param1[1] = (int)puVar7;
    if (iVar12 != 0) {
      memory_copy(0,0,iVar12,param2,(int)pauVar5 - iVar12);
    }
    memory_copy(0,0,iVar10,param3,param2);
    return;
  }
  iVar10 = iVar13 - (param5 + iVar2);
  pauVar5 = pauVar4;
  if (iVar13 <= iVar10 + iVar2) goto code_r0x801b81eb;
  pauVar6 = (undefined1 (*) [16])(param2 + iVar10);
  pauVar15 = (undefined1 (*) [16])((int)pauVar4 + (1 - param5));
  if (pauVar15 <= pauVar4) {
    pauVar15 = pauVar4;
  }
  puVar7 = (undefined1 *)((int)pauVar15 + (param5 - (int)pauVar4));
  if ((puVar7 < (undefined1 *)0x10) || (param5 < 0x10)) {
code_r0x801b81c4:
    do {
      (*pauVar5)[0] = (*pauVar6)[0];
      pauVar5 = (undefined1 (*) [16])(*pauVar5 + 1);
      pauVar6 = (undefined1 (*) [16])(*pauVar6 + 1);
    } while (pauVar6 < pauVar4);
  }
  else {
    puVar16 = (undefined1 *)((uint)puVar7 & 0xfffffff0);
    pauVar5 = (undefined1 (*) [16])(*pauVar4 + (int)puVar16);
    pauVar6 = (undefined1 (*) [16])(*pauVar6 + (int)puVar16);
    puVar8 = puVar16;
    pauVar15 = pauVar4;
    do {
      *pauVar15 = *(undefined1 (*) [16])((int)pauVar15 - param5);
      pauVar15 = pauVar15 + 1;
      puVar8 = puVar8 + -0x10;
    } while (puVar8 != (undefined1 *)0x0);
    if (puVar16 != puVar7) goto code_r0x801b81c4;
  }
  iVar12 = *param1;
code_r0x801b81eb:
  param1[1] = (int)pauVar5 - iVar12;
  if (iVar10 != 0) {
    memory_copy(0,0,iVar10,param2,(int)pauVar4 - iVar10);
  }
  memory_copy(0,0,param5,param3,param2);
  return;
}



/* F1592   WASM index 1592  Address 0x801b826f */

int unnamed_function_1592(undefined1 (*param1) [16],int param2,uint param3,undefined4 *param4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  bool bVar16;
  ushort *puVar17;
  uint uVar18;
  undefined1 auVar19 [16];
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  byte *pbVar31;
  undefined4 uVar32;
  uint uVar33;
  uint uVar37;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar38 [16];
  uint auStack_80 [5];
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  ushort auStack_30 [5];
  short sStack_26;
  short sStack_24;
  short sStack_22;
  short sStack_20;
  short sStack_1e;
  short sStack_1c;
  short sStack_1a;
  short sStack_18;
  short sStack_16;
  short sStack_14;
  short sStack_12;
  
  uVar18 = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  if ((int)param3 < 1) {
    *param4 = 0;
code_r0x801b83aa:
    uVar21 = 0;
    uVar18 = 0;
    if (*(short *)(param1[1] + 0xc) != 0) {
      uVar32 = 0xe;
      uVar18 = uVar21;
      goto code_r0x801b843b;
    }
    if (*(short *)(param1[1] + 10) != 0) {
      uVar32 = 0xd;
      goto code_r0x801b843b;
    }
    if (*(short *)(param1[1] + 8) != 0) {
      uVar32 = 0xc;
      goto code_r0x801b843b;
    }
    if (*(short *)(param1[1] + 6) != 0) {
      uVar32 = 0xb;
      goto code_r0x801b843b;
    }
    if (*(short *)(param1[1] + 4) != 0) {
      uVar32 = 10;
      goto code_r0x801b843b;
    }
    if (*(short *)(param1[1] + 2) != 0) {
      uVar32 = 9;
      goto code_r0x801b843b;
    }
    if (*(short *)param1[1] != 0) {
      uVar32 = 8;
      goto code_r0x801b843b;
    }
    if (*(short *)(*param1 + 0xe) != 0) {
      uVar32 = 7;
      goto code_r0x801b843b;
    }
    if (*(short *)(*param1 + 0xc) != 0) {
      uVar32 = 6;
      goto code_r0x801b843b;
    }
    if (*(short *)(*param1 + 10) != 0) {
      uVar32 = 5;
      goto code_r0x801b843b;
    }
    if (*(short *)(*param1 + 8) != 0) {
      uVar32 = 4;
      goto code_r0x801b843b;
    }
    if (*(short *)(*param1 + 6) != 0) {
      uVar32 = 3;
      goto code_r0x801b843b;
    }
    if (*(short *)(*param1 + 4) != 0) {
      uVar32 = 2;
      goto code_r0x801b843b;
    }
    if (*(short *)(*param1 + 2) != 0) {
      uVar32 = 1;
      goto code_r0x801b843b;
    }
  }
  else {
    uVar21 = param3 & 3;
    if (param3 < 4) {
code_r0x801b8359:
      pbVar31 = (byte *)(param2 + uVar18);
      do {
        *(short *)(*param1 + (uint)*pbVar31 * 2) = *(short *)(*param1 + (uint)*pbVar31 * 2) + 1;
        pbVar31 = pbVar31 + 1;
        uVar21 = uVar21 - 1;
      } while (uVar21 != 0);
    }
    else {
      do {
        pbVar31 = (byte *)(param2 + uVar18);
        *(short *)(*param1 + (uint)*pbVar31 * 2) = *(short *)(*param1 + (uint)*pbVar31 * 2) + 1;
        *(short *)(*param1 + (uint)pbVar31[1] * 2) = *(short *)(*param1 + (uint)pbVar31[1] * 2) + 1;
        *(short *)(*param1 + (uint)pbVar31[2] * 2) = *(short *)(*param1 + (uint)pbVar31[2] * 2) + 1;
        *(short *)(*param1 + (uint)pbVar31[3] * 2) = *(short *)(*param1 + (uint)pbVar31[3] * 2) + 1;
        uVar18 = uVar18 + 4;
      } while ((param3 & 0x7ffffffc) != uVar18);
      if (uVar21 != 0) goto code_r0x801b8359;
    }
    *param4 = 0;
    uVar18 = (uint)*(ushort *)(param1[1] + 0xe);
    if (uVar18 == 0) goto code_r0x801b83aa;
    uVar32 = 0xf;
code_r0x801b843b:
    *param4 = uVar32;
    uVar21 = uVar18;
  }
  bVar16 = param3 == *(ushort *)*param1;
  param1[0xaa][0] = bVar16;
  memory_fill(0,0x800,0xff,param1 + 0x2a);
  if (bVar16) {
    return 0;
  }
  auStack_30[2] = *(ushort *)(*param1 + 2);
  uVar18 = (uint)auStack_30[2];
  if (2 < uVar18) {
    return 2 - uVar18;
  }
  uVar2 = *(ushort *)(*param1 + 4);
  iVar20 = (2 - uVar18) * 2 - (uint)uVar2;
  if (iVar20 < 0) {
    return iVar20;
  }
  uVar3 = *(ushort *)(*param1 + 6);
  iVar20 = iVar20 * 2 - (uint)uVar3;
  if (iVar20 < 0) {
    return iVar20;
  }
  uVar4 = *(ushort *)(*param1 + 8);
  iVar20 = iVar20 * 2 - (uint)uVar4;
  if (iVar20 < 0) {
    return iVar20;
  }
  uVar5 = *(ushort *)(*param1 + 10);
  iVar20 = iVar20 * 2 - (uint)uVar5;
  if (iVar20 < 0) {
    return iVar20;
  }
  uVar6 = *(ushort *)(*param1 + 0xc);
  iVar20 = iVar20 * 2 - (uint)uVar6;
  if (iVar20 < 0) {
    return iVar20;
  }
  uVar7 = *(ushort *)(*param1 + 0xe);
  iVar20 = iVar20 * 2 - (uint)uVar7;
  if (iVar20 < 0) {
    return iVar20;
  }
  uVar8 = *(ushort *)param1[1];
  iVar20 = iVar20 * 2 - (uint)uVar8;
  if (iVar20 < 0) {
    return iVar20;
  }
  uVar9 = *(ushort *)(param1[1] + 2);
  iVar20 = iVar20 * 2 - (uint)uVar9;
  if (iVar20 < 0) {
    return iVar20;
  }
  uVar10 = *(ushort *)(param1[1] + 4);
  iVar20 = iVar20 * 2 - (uint)uVar10;
  if (iVar20 < 0) {
    return iVar20;
  }
  uVar11 = *(ushort *)(param1[1] + 6);
  iVar20 = iVar20 * 2 - (uint)uVar11;
  if (iVar20 < 0) {
    return iVar20;
  }
  uVar12 = *(ushort *)(param1[1] + 8);
  iVar20 = iVar20 * 2 - (uint)uVar12;
  if (iVar20 < 0) {
    return iVar20;
  }
  uVar13 = *(ushort *)(param1[1] + 10);
  iVar20 = iVar20 * 2 - (uint)uVar13;
  if (iVar20 < 0) {
    return iVar20;
  }
  uVar14 = *(ushort *)(param1[1] + 0xc);
  iVar20 = iVar20 * 2 - (uint)uVar14;
  if (iVar20 < 0) {
    return iVar20;
  }
  iVar20 = iVar20 * 2 - uVar21;
  if (iVar20 < 0) {
    return iVar20;
  }
  auStack_30[1] = 0;
  auStack_30[3] = auStack_30[2] + uVar2;
  auStack_30[4] = auStack_30[2] + uVar2 + uVar3;
  sStack_26 = auStack_30[4] + uVar4;
  sStack_24 = sStack_26 + uVar5;
  sStack_22 = sStack_24 + uVar6;
  sStack_20 = sStack_22 + uVar7;
  sStack_1e = sStack_20 + uVar8;
  sStack_1c = sStack_1e + uVar9;
  sStack_1a = sStack_1c + uVar10;
  sStack_18 = sStack_1a + uVar11;
  sStack_16 = sStack_18 + uVar12;
  sStack_14 = sStack_16 + uVar13;
  sStack_12 = sStack_14 + uVar14;
  if (0 < (int)param3) {
    uVar21 = 0;
    if (param3 != 1) {
      do {
        uVar33 = (uint)*(byte *)(param2 + uVar21);
        if (uVar33 != 0) {
          uVar15 = auStack_30[uVar33];
          auStack_30[uVar33] = uVar15 + 1;
          *(short *)(param1[2] + (uint)uVar15 * 2) = (short)uVar21;
        }
        uVar33 = (uint)((byte *)(param2 + uVar21))[1];
        if (uVar33 != 0) {
          uVar15 = auStack_30[uVar33];
          auStack_30[uVar33] = uVar15 + 1;
          *(short *)(param1[2] + (uint)uVar15 * 2) = (short)uVar21 + 1;
        }
        uVar21 = uVar21 + 2;
      } while ((param3 & 0x7ffffffe) != uVar21);
      if ((param3 & 1) == 0) goto code_r0x801b871b;
    }
    if (*(byte *)(param2 + uVar21) != 0) {
      uVar15 = auStack_30[*(byte *)(param2 + uVar21)];
      auStack_30[*(byte *)(param2 + uVar21)] = uVar15 + 1;
      *(short *)(param1[2] + (uint)uVar15 * 2) = (short)uVar21;
    }
  }
code_r0x801b871b:
  auStack_80[1] = 0;
  auStack_80[2] = uVar18 * 2;
  auStack_80[3] = (uVar18 * 2 + (uint)uVar2) * 2;
  auStack_80[4] = (auStack_80[3] + uVar3) * 2;
  iStack_6c = (auStack_80[4] + uVar4) * 2;
  iStack_68 = (iStack_6c + (uint)uVar5) * 2;
  iStack_64 = (iStack_68 + (uint)uVar6) * 2;
  iStack_60 = (iStack_64 + (uint)uVar7) * 2;
  iStack_5c = (iStack_60 + (uint)uVar8) * 2;
  iStack_58 = (iStack_5c + (uint)uVar9) * 2;
  iStack_54 = (iStack_58 + (uint)uVar10) * 2;
  iStack_50 = (iStack_54 + (uint)uVar11) * 2;
  iStack_4c = (iStack_50 + (uint)uVar12) * 2;
  iStack_48 = (iStack_4c + (uint)uVar13) * 2;
  iStack_44 = (iStack_48 + (uint)uVar14) * 2;
  if (0 < (int)param3) {
    uVar18 = 0;
    do {
      bVar1 = *(byte *)(param2 + uVar18);
      uVar21 = (uint)bVar1;
      if (uVar21 != 0) {
        uVar33 = auStack_80[uVar21];
        auStack_80[uVar21] = uVar33 + 1;
        if (uVar21 < 0xb) {
          auVar24._4_4_ = uVar33 >> 1;
          auVar24._0_4_ = uVar33;
          auVar24._8_4_ = uVar33 >> 2;
          auVar24._12_4_ = uVar33 >> 3;
          auVar34._8_8_ = 0x100000001;
          auVar34._0_8_ = 0x100000001;
          auVar24 = auVar24 & auVar34;
          uVar37 = (uint)bVar1;
          auVar38._0_4_ = auVar24._0_4_ << (uVar21 - 1 & 0x1f);
          auVar38._4_4_ = auVar24._4_4_ << (bVar1 - 2 & 0x1f);
          auVar38._8_4_ = auVar24._8_4_ << (uVar37 - 3 & 0x1f);
          auVar38._12_4_ = auVar24._12_4_ << (bVar1 - 4 & 0x1f);
          auVar25._0_4_ = uVar21 - 1;
          auVar25._4_4_ = auVar25._0_4_;
          auVar25._8_4_ = auVar25._0_4_;
          auVar25._12_4_ = auVar25._0_4_;
          uVar22 = uVar21 + 3 & 0x1c;
          if (uVar22 == 4) {
            auVar28 = ZEXT816(0);
            auVar26._8_8_ = 0x300000002;
            auVar26._0_8_ = 0x100000000;
            auVar24 = auVar38;
          }
          else {
            auVar27._0_4_ = uVar33 >> 4;
            auVar27._4_4_ = uVar33 >> 5;
            auVar27._8_4_ = uVar33 >> 6;
            auVar27._12_4_ = uVar33 >> 7;
            auVar35._8_8_ = 0x100000001;
            auVar35._0_8_ = 0x100000001;
            auVar27 = auVar27 & auVar35;
            auVar28._0_4_ = auVar27._0_4_ << (uVar21 - 5 & 0x1f);
            auVar28._4_4_ = auVar27._4_4_ << (bVar1 - 6 & 0x1f);
            auVar28._8_4_ = auVar27._8_4_ << (uVar37 - 7 & 0x1f);
            auVar28._12_4_ = auVar27._12_4_ << (bVar1 - 8 & 0x1f);
            auVar28 = auVar28 | auVar38;
            if (uVar22 == 8) {
              auVar26._8_8_ = 0x700000006;
              auVar26._0_8_ = 0x500000004;
              auVar24 = auVar28;
              auVar28 = auVar38;
            }
            else {
              auVar29._0_4_ = uVar33 >> 8;
              auVar29._4_4_ = uVar33 >> 9;
              auVar29._8_4_ = uVar33 >> 10;
              auVar29._12_4_ = uVar33 >> 0xb;
              auVar36._8_8_ = 0x100000001;
              auVar36._0_8_ = 0x100000001;
              auVar29 = auVar29 & auVar36;
              auVar30._0_4_ = auVar29._0_4_ << (uVar21 - 9 & 0x1f);
              auVar30._4_4_ = auVar29._4_4_ << (bVar1 - 10 & 0x1f);
              auVar30._8_4_ = auVar29._8_4_ << (uVar37 - 0xb & 0x1f);
              auVar30._12_4_ = auVar29._12_4_ << (bVar1 - 0xc & 0x1f);
              auVar26._8_8_ = 0xb0000000a;
              auVar26._0_8_ = 0x900000008;
              auVar24 = auVar30 | auVar28;
            }
          }
          auVar38 = i32x4_gt_u(auVar25,auVar26);
          auVar24 = v128_bitselect(auVar38,auVar24,auVar28);
          auVar19._0_8_ = auVar24._8_8_;
          auVar19[8] = auVar24[0];
          auVar19[9] = auVar24[1];
          auVar19[10] = auVar24[2];
          auVar19[0xb] = auVar24[3];
          auVar19[0xc] = auVar24[0];
          auVar19[0xd] = auVar24[1];
          auVar19[0xe] = auVar24[2];
          auVar19[0xf] = auVar24[3];
          uVar33 = SUB164(auVar24 | auVar19,0) | SUB164(auVar24 | auVar19,4);
          if (uVar33 < 0x400) {
            iVar23 = 1 << (uVar21 & 0x1f);
            puVar17 = (ushort *)(param1[0x2a] + uVar33 * 2);
            do {
              *puVar17 = (ushort)bVar1 << 9 | (ushort)uVar18;
              puVar17 = puVar17 + iVar23;
              uVar33 = uVar33 + iVar23;
            } while (uVar33 < 0x400);
          }
        }
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 != param3);
  }
  return iVar20;
}



/* F1593   WASM index 1593  Address 0x801b8af3 */

undefined4 unnamed_function_1593(int *param1,int *param2,undefined4 param3,undefined4 param4)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  undefined1 uStack_15;
  undefined1 *puStack_14;
  undefined1 **ppuStack_10;
  undefined1 *puStack_c;
  int *piStack_8;
  
  uVar5 = unnamed_function_1595(param1,param3);
  do {
    if ((int)uVar5 < 0) {
      return 0;
    }
    iVar6 = param1[7];
    uVar12 = param1[6];
    if ((int)uVar12 < iVar6) {
      return 0;
    }
    if (uVar5 < 0x100) {
      uStack_15 = (undefined1)uVar5;
      puStack_14 = (undefined1 *)(param2[1] + *param2);
      puStack_c = &uStack_15;
      ppuStack_10 = &puStack_14;
      if (param2[2] == param2[1]) {
        piStack_8 = param2;
        unnamed_function_637(&ppuStack_10);
        puVar15 = puStack_14;
      }
      else {
        *puStack_14 = uStack_15;
        puVar15 = puStack_14 + 1;
        piStack_8 = param2;
      }
      param2[1] = (int)puVar15 - *param2;
    }
    else {
      if (uVar5 == 0x100) {
        return 1;
      }
      if (0x11d < uVar5) {
        return 0;
      }
      uVar7 = (uint)*(byte *)(uVar5 + 0x177f1f);
      uVar1 = *(ushort *)(uVar5 * 2 + 0x177dde);
      if ((int)uVar12 < (int)uVar7 && (int)uVar12 < 0x39) {
        uVar10 = *(ulonglong *)(param1 + 4);
        uVar5 = uVar12;
        uVar4 = param1[2];
        do {
          if (uVar4 < (uint)param1[1]) {
            uVar13 = uVar4 + 1;
            param1[2] = uVar13;
            uVar10 = (ulonglong)*(byte *)(uVar4 + *param1) << ((ulonglong)uVar5 & 0x3f) | uVar10;
            *(ulonglong *)(param1 + 4) = uVar10;
          }
          else {
            iVar6 = iVar6 + 8;
            param1[7] = iVar6;
            uVar13 = uVar4;
          }
          uVar12 = uVar5 + 8;
          param1[6] = uVar12;
          bVar3 = (int)uVar5 < 0x31;
          uVar5 = uVar12;
          uVar4 = uVar13;
        } while (bVar3);
      }
      else {
        uVar10 = *(ulonglong *)(param1 + 4);
      }
      param1[6] = uVar12 - uVar7;
      *(ulonglong *)(param1 + 4) = uVar10 >> ((ulonglong)uVar7 & 0x3f);
      uVar5 = unnamed_function_1595(param1,param4);
      if (0x1d < uVar5) {
        return 0;
      }
      uVar2 = *(ushort *)(uVar5 * 2 + 0x178040);
      uVar12 = (uint)*(byte *)(uVar5 + 0x178080);
      uVar5 = param1[6];
      if ((int)uVar5 < (int)uVar12 && (int)uVar5 < 0x39) {
        uVar11 = *(ulonglong *)(param1 + 4);
        iVar6 = param1[7];
        uVar4 = uVar5;
        uVar13 = param1[2];
        do {
          if (uVar13 < (uint)param1[1]) {
            uVar14 = uVar13 + 1;
            param1[2] = uVar14;
            uVar11 = (ulonglong)*(byte *)(uVar13 + *param1) << ((ulonglong)uVar4 & 0x3f) | uVar11;
            *(ulonglong *)(param1 + 4) = uVar11;
          }
          else {
            iVar6 = iVar6 + 8;
            param1[7] = iVar6;
            uVar14 = uVar13;
          }
          uVar5 = uVar4 + 8;
          param1[6] = uVar5;
          bVar3 = (int)uVar4 < 0x31;
          uVar4 = uVar5;
          uVar13 = uVar14;
        } while (bVar3);
      }
      else {
        iVar6 = param1[7];
        uVar11 = *(ulonglong *)(param1 + 4);
      }
      param1[6] = uVar5 - uVar12;
      *(ulonglong *)(param1 + 4) = uVar11 >> ((ulonglong)uVar12 & 0x3f);
      if ((int)(uVar5 - uVar12) < iVar6) {
        return 0;
      }
      uVar5 = param2[1];
      uVar12 = ((uint)uVar11 & ((uint)(-1L << ((ulonglong)uVar12 & 0x3f)) ^ 0xffffffff)) +
               (uint)uVar2;
      if (uVar5 < uVar12) {
        return 0;
      }
      iVar6 = ((uint)uVar10 & ((uint)(-1L << ((ulonglong)uVar7 & 0x3f)) ^ 0xffffffff)) + (uint)uVar1
      ;
      if (iVar6 != 0) {
        iVar8 = uVar5 - uVar12;
        iVar9 = *param2;
        do {
          puStack_14 = (undefined1 *)(iVar9 + uVar5);
          puStack_c = (undefined1 *)(iVar9 + iVar8);
          ppuStack_10 = &puStack_14;
          if (uVar5 == param2[2]) {
            piStack_8 = param2;
            unnamed_function_637(&ppuStack_10);
            puVar15 = puStack_14;
          }
          else {
            *puStack_14 = *puStack_c;
            puVar15 = puStack_14 + 1;
            piStack_8 = param2;
          }
          iVar9 = *param2;
          uVar5 = (int)puVar15 - iVar9;
          param2[1] = uVar5;
          iVar8 = iVar8 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
    uVar5 = unnamed_function_1595(param1,param3);
  } while( true );
}



/* F1594   WASM index 1594  Address 0x801b8e3d */

uint unnamed_function_1594(char *param1,uint param2,int *param3)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  char *pcVar8;
  ushort *puVar9;
  ulonglong uVar10;
  uint uVar11;
  int iVar12;
  uint param2_00;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ushort uVar21;
  char *pcVar22;
  uint uVar23;
  undefined4 uVar24;
  uint uVar25;
  uint uVar26;
  undefined4 uVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  ulonglong uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  char *pcStack_2178;
  uint uStack_2174;
  uint uStack_2170;
  undefined1 auStack_2168 [16];
  undefined1 auStack_2154 [2724];
  undefined8 uStack_16b0;
  undefined8 uStack_16a8;
  undefined6 uStack_16a0;
  undefined2 uStack_169a;
  undefined6 uStack_1698;
  int iStack_c04;
  undefined1 auStack_c00 [2];
  ushort auStack_bfe [15];
  ushort auStack_be0 [56];
  undefined1 auStack_b70 [112];
  undefined8 uStack_b00;
  undefined8 uStack_af8;
  undefined8 uStack_af0;
  undefined8 uStack_ae8;
  ushort auStack_960 [1024];
  byte bStack_160;
  byte abStack_151 [257];
  char cStack_50;
  undefined1 auStack_4f [75];
  int iStack_4;
  
  bVar3 = false;
  uVar18 = 0;
  if (((((0x11 < param2) && (*param1 == '\x1f')) && (param1[1] == -0x75)) &&
      ((param1[2] == '\b' && (bVar1 = param1[3], bVar1 < 0x20)))) &&
     ((param2_00 = 10, (bVar1 & 4) == 0 ||
      (param2_00 = *(ushort *)(param1 + 10) + 0xc, param2_00 <= param2)))) {
    if ((bVar1 & 8) == 0) {
code_r0x801b8ecc:
      if (bVar1 < 0x10) {
code_r0x801b8f00:
        if ((((bVar1 & 2) == 0) ||
            ((param2_00 + 2 <= param2 &&
             (uVar21 = *(ushort *)(param1 + param2_00),
             uVar11 = unnamed_function_1590(param1,param2_00), param2_00 = param2_00 + 2,
             (uint)uVar21 == (uVar11 & 0xffff))))) && (param2_00 <= param2)) {
          param3[1] = 0;
          iStack_4 = 0;
          uStack_2170 = 0;
          pcVar22 = param1 + param2_00;
          auStack_2168 = ZEXT816(0);
          uVar11 = 0;
          pcStack_2178 = pcVar22;
          uStack_2174 = param2 - param2_00;
          do {
            auVar5 = auStack_2168;
            uVar25 = uStack_2174;
            pcVar8 = pcStack_2178;
            iVar12 = auStack_2168._12_4_;
            uVar10 = auStack_2168._0_8_;
            uVar28 = uStack_2170;
            if ((int)uVar11 < 1) {
              do {
                uVar23 = uVar11;
                if (uVar28 < uStack_2174) {
                  uVar13 = uVar28 + 1;
                  uVar10 = (ulonglong)(byte)pcStack_2178[uVar28] << ((ulonglong)uVar23 & 0x3f) |
                           uVar10;
                  auStack_2168._0_8_ = uVar10;
                  uStack_2170 = uVar13;
                }
                else {
                  iVar12 = iVar12 + 8;
                  auStack_2168._12_4_ = iVar12;
                  uVar13 = uVar28;
                }
                auStack_2168._8_4_ = uVar23 + 8;
                uVar11 = uVar23 + 8;
                uVar28 = uVar13;
              } while ((int)uVar23 < 0x31);
              uVar23 = uVar23 + 7;
              uVar20 = uVar10 >> 1;
            }
            else {
              uVar23 = uVar11 - 1;
              auStack_2168._8_4_ = uVar23;
              uVar20 = CONCAT44(auVar5._4_4_ >> 1,(int)((ulonglong)auStack_2168._0_8_ >> 1));
              auVar5._8_8_ = 0;
              auVar5._0_8_ = auStack_2168._8_8_;
              auStack_2168 = auVar5 << 0x40;
              uVar13 = uVar23;
              if (uVar11 < 3) {
                do {
                  if (uVar28 < uStack_2174) {
                    uVar11 = uVar28 + 1;
                    uVar20 = (ulonglong)(byte)pcStack_2178[uVar28] << ((ulonglong)uVar13 & 0x3f) |
                             uVar20;
                    auStack_2168._0_8_ = uVar20;
                    uStack_2170 = uVar11;
                  }
                  else {
                    iVar12 = iVar12 + 8;
                    auStack_2168._12_4_ = iVar12;
                    uVar11 = uVar28;
                  }
                  uVar23 = uVar13 + 8;
                  auStack_2168._8_4_ = uVar23;
                  bVar2 = (int)uVar13 < 0x31;
                  uVar28 = uVar11;
                  uVar13 = uVar23;
                } while (bVar2);
              }
            }
            uVar11 = uVar23 - 2;
            uVar27 = auStack_2168._12_4_;
            auStack_2168._8_4_ = uVar11;
            uVar24 = (undefined4)(uVar20 >> 2);
            uVar28 = (uint)(uVar20 >> 0x22);
            uVar19 = CONCAT44(uVar28,uVar24);
            auStack_2168._0_8_ = CONCAT44(uVar28,uVar24);
            if ((int)uVar11 < iVar12) goto code_r0x801b9d4a;
            uVar13 = (uint)uVar20 & 3;
            if (uVar13 == 1) {
              if (cRam001e1864 == '\0') {
                memory_fill(0,0x90,8,auStack_c00);
                memory_fill(0,0x70,9,auStack_b70);
                uStack_af0 = 0x707070707070707;
                uStack_af8 = 0x707070707070707;
                uStack_b00 = 0x707070707070707;
                uStack_ae8 = 0x808080808080808;
                unnamed_function_1592(0x1e0320,auStack_c00,0x120,auStack_2154);
                uStack_1698 = 0x50505050505;
                uStack_16a0 = 0x50505050505;
                uStack_169a = 0x505;
                uStack_16a8 = 0x505050505050505;
                uStack_16b0 = 0x505050505050505;
                unnamed_function_1592(0x1e0dc2,&uStack_16b0,0x1e,auStack_2154);
                cRam001e1864 = '\x01';
              }
              iVar12 = unnamed_function_1593(&pcStack_2178,param3,0x1e0320,0x1e0dc2);
joined_r0x801b9580:
              if (iVar12 == 0) goto code_r0x801b9d4a;
            }
            else {
              if (uVar13 == 2) {
                uVar28 = uVar11;
                uVar13 = uStack_2170;
                if (uVar23 < 7) {
                  do {
                    if (uVar13 < uStack_2174) {
                      uVar23 = uVar13 + 1;
                      uVar19 = (ulonglong)(byte)pcStack_2178[uVar13] << ((ulonglong)uVar28 & 0x3f) |
                               uVar19;
                      auStack_2168._0_8_ = uVar19;
                      uStack_2170 = uVar23;
                    }
                    else {
                      iVar12 = iVar12 + 8;
                      auStack_2168._12_4_ = iVar12;
                      uVar23 = uVar13;
                    }
                    uVar11 = uVar28 + 8;
                    auStack_2168._8_4_ = uVar11;
                    bVar2 = (int)uVar28 < 0x31;
                    uVar28 = uVar11;
                    uVar13 = uVar23;
                  } while (bVar2);
                }
                uVar13 = uVar11 - 5;
                auStack_2168._8_4_ = uVar13;
                uVar20 = CONCAT44((uint)(uVar19 >> 0x25),(int)(uVar19 >> 5));
                auVar6._8_8_ = 0;
                auVar6._0_8_ = auStack_2168._8_8_;
                auStack_2168 = auVar6 << 0x40;
                uVar28 = uVar13;
                uVar23 = uStack_2170;
                if (uVar11 < 10) {
                  do {
                    if (uVar23 < uStack_2174) {
                      uVar11 = uVar23 + 1;
                      uVar20 = (ulonglong)(byte)pcStack_2178[uVar23] << ((ulonglong)uVar28 & 0x3f) |
                               uVar20;
                      auStack_2168._0_8_ = uVar20;
                      uStack_2170 = uVar11;
                    }
                    else {
                      iVar12 = iVar12 + 8;
                      auStack_2168._12_4_ = iVar12;
                      uVar11 = uVar23;
                    }
                    uVar13 = uVar28 + 8;
                    auStack_2168._8_4_ = uVar13;
                    bVar2 = (int)uVar28 < 0x31;
                    uVar28 = uVar13;
                    uVar23 = uVar11;
                  } while (bVar2);
                }
                uVar14 = (uint)uVar19 & 0x1f;
                uVar23 = uVar13 - 5;
                auStack_2168._8_4_ = uVar23;
                uVar19 = CONCAT44((uint)(uVar20 >> 0x25),(int)(uVar20 >> 5));
                auVar7._8_8_ = 0;
                auVar7._0_8_ = auStack_2168._8_8_;
                auStack_2168 = auVar7 << 0x40;
                uVar11 = uVar23;
                uVar28 = uStack_2170;
                if (uVar13 < 9) {
                  do {
                    if (uVar28 < uStack_2174) {
                      uVar13 = uVar28 + 1;
                      uVar19 = (ulonglong)(byte)pcStack_2178[uVar28] << ((ulonglong)uVar11 & 0x3f) |
                               uVar19;
                      auStack_2168._0_8_ = uVar19;
                      uStack_2170 = uVar13;
                    }
                    else {
                      iVar12 = iVar12 + 8;
                      auStack_2168._12_4_ = iVar12;
                      uVar13 = uVar28;
                    }
                    uVar23 = uVar11 + 8;
                    auStack_2168._8_4_ = uVar23;
                    bVar2 = (int)uVar11 < 0x31;
                    uVar11 = uVar23;
                    uVar28 = uVar13;
                  } while (bVar2);
                }
                uVar23 = uVar23 - 4;
                auStack_2168._8_4_ = uVar23;
                auVar5 = auStack_2168;
                auStack_2168._0_4_ = (undefined4)(uVar19 >> 4);
                auStack_2168._4_4_ = (undefined4)(uVar19 >> 0x24);
                uVar31 = CONCAT44(auStack_2168._4_4_,auStack_2168._0_4_);
                auStack_2168._8_8_ = auVar5._8_8_;
                if ((uVar14 < 0x1e) && (uVar11 = (uint)uVar20 & 0x1f, uVar11 < 0x1e)) {
                  iVar17 = uVar11 + 1;
                  iVar16 = 0;
                  memory_fill(0,0x140,0,abStack_151 + 1);
                  uVar11 = uStack_2170;
                  do {
                    if (uVar23 < 3) {
                      uVar20 = (ulonglong)uVar23;
                      uVar28 = uVar23;
                      uVar13 = uVar11;
                      do {
                        if (uVar13 < uStack_2174) {
                          uVar33 = uVar13 + 1;
                          uVar31 = (ulonglong)(byte)pcStack_2178[uVar13] << (uVar20 & 0x3f) | uVar31
                          ;
                          auStack_2168._0_8_ = uVar31;
                          uVar11 = uVar33;
                          uStack_2170 = uVar33;
                        }
                        else {
                          iVar12 = iVar12 + 8;
                          auStack_2168._12_4_ = iVar12;
                          uVar33 = uVar13;
                        }
                        uVar23 = uVar28 + 8;
                        auStack_2168._8_4_ = uVar23;
                        uVar20 = uVar20 + 8;
                        bVar2 = (int)uVar28 < 0x31;
                        uVar28 = uVar23;
                        uVar13 = uVar33;
                      } while (bVar2);
                    }
                    abStack_151[*(byte *)(iVar16 + 0x1780a0) + 1] = (byte)uVar31 & 7;
                    uVar23 = uVar23 - 3;
                    auStack_2168._8_4_ = uVar23;
                    auVar5 = auStack_2168;
                    auStack_2168._0_4_ = (undefined4)(uVar31 >> 3);
                    auStack_2168._4_4_ = (undefined4)(uVar31 >> 0x23);
                    uVar31 = CONCAT44(auStack_2168._4_4_,auStack_2168._0_4_);
                    auStack_2168._8_8_ = auVar5._8_8_;
                    bVar2 = ((uint)uVar19 & 0xf) + 3 != iVar16;
                    iVar16 = iVar16 + 1;
                  } while (bVar2);
                  if (iVar12 <= (int)uVar23) {
                    iVar16 = unnamed_function_1592(auStack_c00,abStack_151 + 1,0x13,&iStack_c04);
                    if ((iVar16 == 0) && ((bStack_160 & 1) == 0)) {
                      iVar16 = 0;
                      memory_fill(0,0x140,0,abStack_151 + 1);
                      iVar15 = uVar14 + 0x101 + iVar17;
                      do {
                        uVar28 = uVar23;
                        uVar13 = uVar11;
                        if ((int)uVar23 < 0xf) {
                          do {
                            if (uVar13 < uVar25) {
                              uVar33 = uVar13 + 1;
                              uVar31 = (ulonglong)(byte)pcVar8[uVar13] << ((ulonglong)uVar28 & 0x3f)
                                       | uVar31;
                              auStack_2168._0_8_ = uVar31;
                              uVar11 = uVar33;
                              uStack_2170 = uVar33;
                            }
                            else {
                              iVar12 = iVar12 + 8;
                              auStack_2168._12_4_ = iVar12;
                              uVar33 = uVar13;
                            }
                            uVar23 = uVar28 + 8;
                            auStack_2168._8_4_ = uVar23;
                            bVar2 = (int)uVar28 < 0x31;
                            uVar28 = uVar23;
                            uVar13 = uVar33;
                          } while (bVar2);
                        }
                        uVar21 = auStack_960[(uint)uVar31 & 0x3ff];
                        if (uVar21 == 0xffff) {
                          iVar29 = 0;
                          uVar28 = 0;
                          iVar30 = 0;
                          uVar13 = 0;
                          puVar9 = auStack_bfe + 1;
                          while( true ) {
                            uVar26 = (uint)(uVar31 >> 1);
                            uVar33 = (uint)(uVar31 >> 0x20);
                            uVar20 = CONCAT44(uVar33 >> 1,uVar26);
                            uVar13 = (uint)uVar31 & 1 | uVar13;
                            uVar34 = (uint)puVar9[-1];
                            uVar32 = (uVar28 ^ 0xffffffff) + uVar23;
                            if ((int)(uVar13 - uVar34) < iVar30) break;
                            if (uVar28 == 0xe) goto code_r0x801b9d4a;
                            iVar29 = iVar29 + uVar34;
                            uVar27 = (undefined4)(uVar31 >> 2);
                            uVar33 = uVar33 >> 2;
                            uVar31 = CONCAT44(uVar33,uVar27);
                            iVar30 = (iVar30 + uVar34) * 2;
                            uVar13 = uVar26 & 1 | uVar13 << 1;
                            uVar32 = (uint)*puVar9;
                            if ((int)(uVar13 - uVar32) < iVar30) {
                              uVar20 = CONCAT44(uVar33,uVar27);
                              uVar32 = (uVar23 - uVar28) - 2;
                              break;
                            }
                            uVar28 = uVar28 + 2;
                            puVar9 = puVar9 + 2;
                            uVar13 = uVar13 << 1;
                            iVar29 = iVar29 + uVar32;
                            iVar30 = (iVar30 + uVar32) * 2;
                          }
                          uVar23 = uVar32;
                          auStack_2168._8_4_ = uVar23;
                          auStack_2168._0_8_ = uVar20;
                          uVar21 = auStack_be0[iVar29 + (uVar13 - iVar30)];
                        }
                        else {
                          uVar23 = uVar23 - (uVar21 >> 9);
                          auStack_2168._8_4_ = uVar23;
                          uVar20 = uVar31 >> ((ulonglong)(uint)(uVar21 >> 9) & 0x3f);
                          auStack_2168._0_8_ = uVar20;
                          uVar21 = uVar21 & 0x1ff;
                        }
                        if ((int)uVar23 < iVar12) goto code_r0x801b9d4a;
                        if (uVar21 < 0x10) {
                          abStack_151[iVar16 + 1] = (byte)uVar21;
                          uVar31 = uVar20;
                          iVar30 = iVar16 + 1;
                        }
                        else {
                          if (uVar21 == 0x10) {
                            if (iVar16 == 0) goto code_r0x801b9d4a;
                            uVar28 = uVar23;
                            uVar13 = uVar11;
                            if ((int)uVar23 < 2) {
                              do {
                                if (uVar13 < uVar25) {
                                  uVar33 = uVar13 + 1;
                                  uVar20 = (ulonglong)(byte)pcVar8[uVar13] <<
                                           ((ulonglong)uVar28 & 0x3f) | uVar20;
                                  auStack_2168._0_8_ = uVar20;
                                  uVar11 = uVar33;
                                  uStack_2170 = uVar33;
                                }
                                else {
                                  iVar12 = iVar12 + 8;
                                  auStack_2168._12_4_ = iVar12;
                                  uVar33 = uVar13;
                                }
                                uVar23 = uVar28 + 8;
                                auStack_2168._8_4_ = uVar23;
                                bVar2 = (int)uVar28 < 0x31;
                                uVar28 = uVar23;
                                uVar13 = uVar33;
                              } while (bVar2);
                            }
                            uVar28 = (uint)abStack_151[iVar16];
                            uVar23 = uVar23 - 2;
                            auStack_2168._8_4_ = uVar23;
                            uVar31 = uVar20 >> 2;
                            auStack_2168._0_8_ = uVar31;
                            iVar29 = ((uint)uVar20 & 3) + 3;
                          }
                          else {
                            if (uVar21 == 0x11) {
                              uVar28 = uVar23;
                              uVar13 = uVar11;
                              if ((int)uVar23 < 3) {
                                do {
                                  if (uVar13 < uVar25) {
                                    uVar33 = uVar13 + 1;
                                    uVar20 = (ulonglong)(byte)pcVar8[uVar13] <<
                                             ((ulonglong)uVar28 & 0x3f) | uVar20;
                                    auStack_2168._0_8_ = uVar20;
                                    uVar11 = uVar33;
                                    uStack_2170 = uVar33;
                                  }
                                  else {
                                    iVar12 = iVar12 + 8;
                                    auStack_2168._12_4_ = iVar12;
                                    uVar33 = uVar13;
                                  }
                                  uVar23 = uVar28 + 8;
                                  auStack_2168._8_4_ = uVar23;
                                  bVar2 = (int)uVar28 < 0x31;
                                  uVar28 = uVar23;
                                  uVar13 = uVar33;
                                } while (bVar2);
                              }
                              uVar23 = uVar23 - 3;
                              auStack_2168._8_4_ = uVar23;
                              uVar31 = uVar20 >> 3;
                              auStack_2168._0_8_ = uVar31;
                              iVar29 = ((uint)uVar20 & 7) + 3;
                            }
                            else {
                              uVar28 = uVar23;
                              uVar13 = uVar11;
                              if ((int)uVar23 < 7) {
                                do {
                                  if (uVar13 < uVar25) {
                                    uVar33 = uVar13 + 1;
                                    uVar20 = (ulonglong)(byte)pcVar8[uVar13] <<
                                             ((ulonglong)uVar28 & 0x3f) | uVar20;
                                    auStack_2168._0_8_ = uVar20;
                                    uVar11 = uVar33;
                                    uStack_2170 = uVar33;
                                  }
                                  else {
                                    iVar12 = iVar12 + 8;
                                    auStack_2168._12_4_ = iVar12;
                                    uVar33 = uVar13;
                                  }
                                  uVar23 = uVar28 + 8;
                                  auStack_2168._8_4_ = uVar23;
                                  bVar2 = (int)uVar28 < 0x31;
                                  uVar28 = uVar23;
                                  uVar13 = uVar33;
                                } while (bVar2);
                              }
                              uVar23 = uVar23 - 7;
                              auStack_2168._8_4_ = uVar23;
                              uVar31 = uVar20 >> 7;
                              auStack_2168._0_8_ = uVar31;
                              iVar29 = ((uint)uVar20 & 0x7f) + 0xb;
                            }
                            uVar28 = 0;
                          }
                          iVar30 = iVar29 + iVar16;
                          if (iVar15 < iVar30) goto code_r0x801b9d4a;
                          if (iVar29 != 0) {
                            memory_fill(0,iVar29,uVar28,abStack_151 + iVar16 + 1);
                          }
                        }
                        iVar16 = iVar30;
                      } while (iVar16 < iVar15);
                      if ((((iVar12 <= (int)uVar23) && (cStack_50 != '\0')) &&
                          (iVar12 = unnamed_function_1592
                                              (&uStack_16b0,abStack_151 + 1,uVar14 + 0x101,
                                               &iStack_c04), -1 < iVar12)) &&
                         (((iVar12 == 0 || (iStack_c04 == 1)) &&
                          ((iVar12 = unnamed_function_1592
                                               (auStack_2154,auStack_4f + uVar14,iVar17,&iStack_c04)
                           , -1 < iVar12 && ((iVar12 == 0 || (iStack_c04 == 1)))))))) {
                        iVar12 = unnamed_function_1593
                                           (&pcStack_2178,param3,&uStack_16b0,auStack_2154);
                        goto joined_r0x801b9580;
                      }
                    }
                  }
                }
                goto code_r0x801b9d4a;
              }
              if (uVar13 == 3) goto code_r0x801b9d4a;
              uVar25 = uVar11 & 0xfffffff8;
              auStack_2168._8_4_ = uVar25;
              auStack_2168 = CONCAT412(uVar27,auStack_2168._0_12_);
              uVar20 = CONCAT44(uVar28,uVar24) >> (uVar11 & 7);
              auStack_2168._0_8_ = uVar20;
              uVar11 = uStack_2170;
              if (uVar23 < 0x12) {
                do {
                  uVar28 = uVar25;
                  if (uVar11 < uStack_2174) {
                    uVar25 = uVar11 + 1;
                    uVar20 = (ulonglong)(byte)pcStack_2178[uVar11] << ((ulonglong)uVar28 & 0x3f) |
                             uVar20;
                    auStack_2168._0_8_ = uVar20;
                    uStack_2170 = uVar25;
                  }
                  else {
                    iVar12 = iVar12 + 8;
                    auStack_2168._12_4_ = iVar12;
                    uVar25 = uVar11;
                  }
                  auStack_2168._8_4_ = uVar28 + 8;
                  uVar11 = uVar25;
                  uVar25 = uVar28 + 8;
                } while ((int)uVar28 < 0x31);
                iVar16 = uVar28 - 8;
                uVar19 = uVar20 >> 0x10;
              }
              else {
                iVar16 = uVar25 - 0x10;
                auStack_2168._8_4_ = iVar16;
                auStack_2168 = CONCAT412(uVar27,auStack_2168._0_12_);
                uVar19 = uVar20 >> 0x10;
                auVar4._8_8_ = 0;
                auVar4._0_8_ = auStack_2168._8_8_;
                auStack_2168 = auVar4 << 0x40;
                if ((int)uVar23 < 0x22) {
                  uVar11 = uVar25 - 0x18;
                  uVar25 = uStack_2170;
                  do {
                    uVar28 = uVar11;
                    uVar11 = uVar28 + 8;
                    if (uVar25 < uStack_2174) {
                      uVar23 = uVar25 + 1;
                      uVar19 = (ulonglong)(byte)pcStack_2178[uVar25] << ((ulonglong)uVar11 & 0x3f) |
                               uVar19;
                      auStack_2168._0_8_ = uVar19;
                      uStack_2170 = uVar23;
                    }
                    else {
                      iVar12 = iVar12 + 8;
                      auStack_2168._12_4_ = iVar12;
                      uVar23 = uVar25;
                    }
                    auStack_2168._8_4_ = uVar28 + 0x10;
                    uVar25 = uVar23;
                  } while ((int)uVar11 < 0x31);
                  iVar16 = uVar28 + 0x10;
                }
              }
              uVar11 = iVar16 - 0x10;
              auStack_2168._8_4_ = uVar11;
              auStack_2168._0_8_ = uVar19 >> 0x10;
              if ((((uVar20 ^ uVar19) & 0xffff) != 0xffff) || ((int)uVar11 < iVar12))
              goto code_r0x801b9d4a;
              uVar25 = (uint)uVar20 & 0xffff;
              bVar2 = (uVar20 & 0xffff) != 0;
              if ((uVar20 & 0xffff) != 0) {
                iVar16 = uVar11 - iVar12;
                while (7 < iVar16) {
                  uVar28 = uVar11;
                  uVar23 = uStack_2170;
                  uVar20 = auStack_2168._0_8_;
                  if ((int)uVar11 < 8) {
                    do {
                      if (uVar23 < uStack_2174) {
                        uVar13 = uVar23 + 1;
                        uVar20 = (ulonglong)(byte)pcStack_2178[uVar23] << ((ulonglong)uVar28 & 0x3f)
                                 | uVar20;
                        auStack_2168._0_8_ = uVar20;
                        uStack_2170 = uVar13;
                      }
                      else {
                        iVar12 = iVar12 + 8;
                        auStack_2168._12_4_ = iVar12;
                        uVar13 = uVar23;
                      }
                      uVar11 = uVar28 + 8;
                      auStack_2168._8_4_ = uVar11;
                      bVar2 = (int)uVar28 < 0x31;
                      uVar28 = uVar11;
                      uVar23 = uVar13;
                    } while (bVar2);
                  }
                  auStack_2168._8_4_ = uVar11 - 8;
                  auVar5 = auStack_2168;
                  auStack_2168._4_4_ = (uint)(uVar20 >> 0x28);
                  auStack_2168._0_4_ = (int)(uVar20 >> 8);
                  auStack_2168._8_8_ = auVar5._8_8_;
                  iVar12 = *param3;
                  uVar11 = param3[1];
                  if (uVar11 == param3[2]) {
                    uVar28 = uVar11 + 1;
                    if ((int)uVar28 < 0) {
                      unnamed_function_201();
                      do {
                        halt_trap();
                      } while( true );
                    }
                    uVar23 = uVar11 << 1;
                    if (uVar11 << 1 <= uVar28) {
                      uVar23 = uVar28;
                    }
                    uVar13 = 0x7fffffff;
                    if (uVar11 < 0x3fffffff) {
                      uVar13 = uVar23;
                    }
                    if (uVar13 == 0) {
                      iVar16 = 0;
                    }
                    else {
                      iVar16 = export::_Znwm(uVar13);
                    }
                    *(char *)(uVar11 + iVar16) = (char)uVar20;
                    if (uVar11 != 0) {
                      memory_copy(0,0,uVar11,iVar12,iVar16);
                    }
                    param3[2] = uVar13;
                    param3[1] = uVar28;
                    *param3 = iVar16;
                    if (iVar12 != 0) {
                      unnamed_function_14769(iVar12);
                    }
                  }
                  else {
                    *(char *)(iVar12 + uVar11) = (char)uVar20;
                    iVar16 = iVar12;
                  }
                  param3[1] = ((iVar16 + uVar11) - *param3) + 1;
                  uVar25 = uVar25 - 1;
                  bVar2 = uVar25 != 0;
                  if (uVar25 == 0) break;
                  uVar11 = auStack_2168._8_4_;
                  iVar12 = auStack_2168._12_4_;
                  iVar16 = auStack_2168._8_4_ - auStack_2168._12_4_;
                }
              }
              if (bVar2) {
                uVar11 = uStack_2170 + uVar25;
                if (param2 - param2_00 < uVar11) goto code_r0x801b9d4a;
                unnamed_function_1591
                          (param3,*param3 + param3[1],pcVar22 + uStack_2170,
                           pcVar22 + uStack_2170 + uVar25,uVar25);
                auStack_2168 = ZEXT816(0);
                uStack_2170 = uVar11;
              }
            }
            uVar11 = auStack_2168._8_4_;
          } while ((uVar10 & 1) == 0);
          if (((int)auStack_2168._12_4_ <= (int)auStack_2168._8_4_) &&
             (bVar3 = true, &stack0x00000000 != (undefined1 *)0x4)) {
            iStack_4 = uStack_2170 + (int)auStack_2168._8_4_ / -8 + (int)auStack_2168._12_4_ / 8;
          }
code_r0x801b9d4a:
          if (bVar3) {
            uVar11 = iStack_4 + param2_00 + 8;
            if (uVar11 <= param2) {
              iVar16 = *(int *)((int)(param1 + iStack_4 + param2_00) + 4);
              iVar17 = *(int *)(param1 + iStack_4 + param2_00);
              iVar12 = unnamed_function_1590(*param3,param3[1]);
              if (iVar17 == iVar12) {
                uVar18 = (uint)(param2 == uVar11 && iVar16 == param3[1]);
              }
            }
          }
        }
      }
      else if (param2_00 < param2) {
        do {
          if (param1[param2_00] == '\0') {
            param2_00 = param2_00 + 1;
            goto code_r0x801b8f00;
          }
          param2_00 = param2_00 + 1;
        } while (param2 != param2_00);
      }
    }
    else if (param2_00 < param2) {
      do {
        if (param1[param2_00] == '\0') {
          param2_00 = param2_00 + 1;
          goto code_r0x801b8ecc;
        }
        param2_00 = param2_00 + 1;
      } while (param2 != param2_00);
    }
  }
  return uVar18;
}



/* F1595   WASM index 1595  Address 0x801b9dad */

undefined4 unnamed_function_1595(int *param1,ushort *param2)

{
  ushort uVar1;
  bool bVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  
  if ((char)param2[0x550] != '\0') {
    return 0xffffffff;
  }
  uVar4 = param1[6];
  if ((int)uVar4 < 0xf) {
    uVar9 = *(ulonglong *)(param1 + 4);
    iVar5 = param1[7];
    uVar11 = uVar4;
    uVar8 = param1[2];
    do {
      if (uVar8 < (uint)param1[1]) {
        uVar12 = uVar8 + 1;
        param1[2] = uVar12;
        uVar9 = (ulonglong)*(byte *)(uVar8 + *param1) << ((ulonglong)uVar11 & 0x3f) | uVar9;
        *(ulonglong *)(param1 + 4) = uVar9;
      }
      else {
        iVar5 = iVar5 + 8;
        param1[7] = iVar5;
        uVar12 = uVar8;
      }
      uVar4 = uVar11 + 8;
      param1[6] = uVar4;
      bVar2 = (int)uVar11 < 0x31;
      uVar11 = uVar4;
      uVar8 = uVar12;
    } while (bVar2);
  }
  else {
    uVar9 = *(ulonglong *)(param1 + 4);
  }
  uVar1 = param2[((uint)uVar9 & 0x3ff) + 0x150];
  if (uVar1 != 0xffff) {
    param1[6] = uVar4 - (uVar1 >> 9);
    *(ulonglong *)(param1 + 4) = uVar9 >> ((ulonglong)(uint)(uVar1 >> 9) & 0x3f);
    return uVar1 & 0x1ff;
  }
  iVar7 = 0;
  uVar8 = 0;
  iVar5 = 0;
  uVar11 = 0;
  puVar3 = param2;
  do {
    uVar10 = uVar9 >> 1;
    iVar6 = (uVar8 ^ 0xffffffff) + uVar4;
    uVar11 = (uint)uVar9 & 1 | uVar11;
    uVar12 = (uint)puVar3[1];
    if ((int)(uVar11 - uVar12) < iVar5) {
code_r0x801b9f65:
      param1[6] = iVar6;
      *(ulonglong *)(param1 + 4) = uVar10;
      return (uint)param2[iVar7 + (uVar11 - iVar5) + 0x10];
    }
    if (uVar8 == 0xe) {
      param1[6] = uVar4 - 0xf;
      *(ulonglong *)(param1 + 4) = uVar10;
      return 0xffffffff;
    }
    iVar7 = iVar7 + uVar12;
    uVar9 = uVar9 >> 2;
    iVar5 = (iVar5 + uVar12) * 2;
    uVar11 = (uint)uVar10 & 1 | uVar11 << 1;
    uVar12 = (uint)puVar3[2];
    if ((int)(uVar11 - uVar12) < iVar5) {
      iVar6 = (uVar4 - uVar8) + -2;
      uVar10 = uVar9;
      goto code_r0x801b9f65;
    }
    uVar8 = uVar8 + 2;
    uVar11 = uVar11 << 1;
    iVar7 = iVar7 + uVar12;
    iVar5 = (iVar5 + uVar12) * 2;
    puVar3 = puVar3 + 2;
  } while( true );
}



/* F1596   WASM index 1596  Address 0x801b9f88 */

void unnamed_function_1596(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e186c;
  if ((piRam001e186c != (int *)0x0) &&
     (iVar2 = piRam001e186c[1], piRam001e186c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F1597   WASM index 1597  Address 0x801b9fe6 */

void unnamed_function_1597(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = iRam001e1870;
  if (iRam001e1870 != 0) {
    if (iRam001e1874 != 0) {
      iVar2 = iRam001e1870 + -4;
      iVar3 = iRam001e1874 << 3;
      do {
        piVar4 = *(int **)(iVar3 + iVar2);
        if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar5 = piVar4[2];
          if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
    }
    iRam001e1874 = iVar1 - iRam001e1870 >> 3;
    unnamed_function_14769(iRam001e1870);
  }
  return;
}



/* F1598   WASM index 1598  Address 0x801ba0a0 */

void unnamed_function_1598
               (undefined1 (*param1) [16],undefined8 *param2,int param3,int param4,int param5,
               uint param6)

{
  undefined1 auVar1 [16];
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint auStack_80 [4];
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  uint uStack_4;
  
  auVar1 = auRam001784c0;
  uVar8 = 0;
  auStack_40 = auRam001784c0;
  auStack_30 = *param1;
  auStack_20 = param1[1];
  uStack_c = (uint)*param2;
  uStack_8 = (uint)((ulonglong)*param2 >> 0x20);
  uStack_4 = *(uint *)(param2 + 1);
  uVar7 = param6;
  iVar6 = param4;
  if (param6 != 0) {
    do {
      uStack_10 = (uVar8 >> 6) + param3;
      uVar18 = 1;
      if (1 < uVar7) {
        uVar18 = uVar7;
      }
      uVar2 = 0x40;
      if (uVar18 < 0x40) {
        uVar2 = uVar18;
      }
      uVar18 = auStack_20._8_4_;
      auStack_80[2] = auVar1._8_4_;
      uVar4 = auStack_30._8_4_;
      uVar17 = auStack_20._0_4_;
      auStack_80[0] = auVar1._0_4_;
      uVar12 = auStack_30._0_4_;
      iVar5 = 10;
      uStack_54 = auStack_20._12_4_;
      auStack_80[3] = auVar1._12_4_;
      uStack_64 = auStack_30._12_4_;
      uStack_5c = auStack_20._4_4_;
      auStack_80[1] = auVar1._4_4_;
      uStack_6c = auStack_30._4_4_;
      uVar15 = uStack_4;
      uVar21 = uStack_8;
      uVar19 = uStack_c;
      do {
        uVar15 = uVar15 ^ uStack_64 + auStack_80[3];
        uVar16 = uVar15 << 0x10 | uVar15 >> 0x10;
        uStack_54 = uStack_54 + uVar16;
        uVar15 = uStack_64 ^ uStack_54;
        uVar15 = uVar15 << 0xc | uVar15 >> 0x14;
        uVar3 = uVar15 + uStack_64 + auStack_80[3];
        uStack_10 = uStack_10 ^ uVar12 + auStack_80[0];
        uVar20 = uStack_10 << 0x10 | uStack_10 >> 0x10;
        uVar17 = uVar17 + uVar20;
        uVar10 = uVar12 ^ uVar17;
        uVar10 = uVar10 << 0xc | uVar10 >> 0x14;
        auStack_80[0] = uVar10 + uVar12 + auStack_80[0];
        uVar20 = auStack_80[0] ^ uVar20;
        uVar11 = uVar20 << 8 | uVar20 >> 0x18;
        uVar17 = uVar11 + uVar17;
        uVar10 = uVar17 ^ uVar10;
        uVar12 = uVar10 << 7 | uVar10 >> 0x19;
        auStack_80[3] = uVar3 + uVar12;
        uVar21 = uVar21 ^ uVar4 + auStack_80[2];
        uVar10 = uVar21 << 0x10 | uVar21 >> 0x10;
        uVar18 = uVar18 + uVar10;
        uVar21 = uVar4 ^ uVar18;
        uVar20 = uVar21 << 0xc | uVar21 >> 0x14;
        auStack_80[2] = uVar20 + uVar4 + auStack_80[2];
        uVar10 = auStack_80[2] ^ uVar10;
        uVar10 = uVar10 << 8 | uVar10 >> 0x18;
        uVar4 = auStack_80[3] ^ uVar10;
        uVar4 = uVar4 << 0x10 | uVar4 >> 0x10;
        uVar19 = uVar19 ^ uStack_6c + auStack_80[1];
        uVar19 = uVar19 << 0x10 | uVar19 >> 0x10;
        uStack_5c = uVar19 + uStack_5c;
        uVar21 = uStack_6c ^ uStack_5c;
        uVar13 = uVar21 << 0xc | uVar21 >> 0x14;
        auStack_80[1] = uVar13 + uStack_6c + auStack_80[1];
        uVar19 = auStack_80[1] ^ uVar19;
        uVar19 = uVar19 << 8 | uVar19 >> 0x18;
        uVar14 = uVar19 + uStack_5c;
        uStack_5c = uVar4 + uVar14;
        uVar12 = uStack_5c ^ uVar12;
        uVar12 = uVar12 << 0xc | uVar12 >> 0x14;
        auStack_80[3] = uVar12 + auStack_80[3];
        uVar4 = auStack_80[3] ^ uVar4;
        uVar21 = uVar4 << 8 | uVar4 >> 0x18;
        uStack_5c = uVar21 + uStack_5c;
        uVar12 = uStack_5c ^ uVar12;
        uVar12 = uVar12 << 7 | uVar12 >> 0x19;
        uVar3 = uVar3 ^ uVar16;
        uVar3 = uVar3 << 8 | uVar3 >> 0x18;
        uStack_54 = uVar3 + uStack_54;
        uVar15 = uStack_54 ^ uVar15;
        uVar4 = uVar15 << 7 | uVar15 >> 0x19;
        auStack_80[2] = auStack_80[2] + uVar4;
        uVar19 = uVar19 ^ auStack_80[2];
        uVar15 = uVar19 << 0x10 | uVar19 >> 0x10;
        uVar17 = uVar17 + uVar15;
        uVar4 = uVar17 ^ uVar4;
        uVar4 = uVar4 << 0xc | uVar4 >> 0x14;
        auStack_80[2] = uVar4 + auStack_80[2];
        uVar15 = auStack_80[2] ^ uVar15;
        uVar19 = uVar15 << 8 | uVar15 >> 0x18;
        uVar17 = uVar19 + uVar17;
        uVar4 = uVar17 ^ uVar4;
        uStack_64 = uVar4 << 7 | uVar4 >> 0x19;
        uVar10 = uVar10 + uVar18;
        uVar20 = uVar10 ^ uVar20;
        uVar18 = uVar20 << 7 | uVar20 >> 0x19;
        auStack_80[1] = auStack_80[1] + uVar18;
        uVar11 = auStack_80[1] ^ uVar11;
        uVar4 = uVar11 << 0x10 | uVar11 >> 0x10;
        uStack_54 = uStack_54 + uVar4;
        uVar18 = uStack_54 ^ uVar18;
        uVar18 = uVar18 << 0xc | uVar18 >> 0x14;
        auStack_80[1] = uVar18 + auStack_80[1];
        uVar4 = auStack_80[1] ^ uVar4;
        uStack_10 = uVar4 << 8 | uVar4 >> 0x18;
        uStack_54 = uStack_10 + uStack_54;
        uVar18 = uStack_54 ^ uVar18;
        uVar4 = uVar18 << 7 | uVar18 >> 0x19;
        uVar13 = uVar13 ^ uVar14;
        uVar18 = uVar13 << 7 | uVar13 >> 0x19;
        auStack_80[0] = uVar18 + auStack_80[0];
        uVar3 = uVar3 ^ auStack_80[0];
        uVar15 = uVar3 << 0x10 | uVar3 >> 0x10;
        uVar10 = uVar10 + uVar15;
        uVar18 = uVar10 ^ uVar18;
        uVar3 = uVar18 << 0xc | uVar18 >> 0x14;
        auStack_80[0] = uVar3 + auStack_80[0];
        uVar15 = auStack_80[0] ^ uVar15;
        uVar15 = uVar15 << 8 | uVar15 >> 0x18;
        uVar18 = uVar15 + uVar10;
        uVar3 = uVar18 ^ uVar3;
        uStack_6c = uVar3 << 7 | uVar3 >> 0x19;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      _uStack_70 = CONCAT44(uStack_6c,uVar12);
      _uStack_50 = CONCAT44(uVar19,uStack_10);
      _uStack_60 = CONCAT44(uStack_5c,uVar17);
      _uStack_68 = CONCAT44(uStack_64,uVar4);
      _uStack_48 = CONCAT44(uVar15,uVar21);
      _uStack_58 = CONCAT44(uStack_54,uVar18);
      uVar4 = 0;
      uVar18 = 0;
      do {
        bVar9 = (byte)((uint)(*(int *)(auStack_40 + (uVar18 & 0xfffffffc)) +
                             *(int *)((int)auStack_80 + (uVar18 & 0xfffffffc))) >> (uVar4 & 0x18));
        if (param4 != 0) {
          bVar9 = *(byte *)(uVar18 + iVar6) ^ bVar9;
        }
        *(byte *)(uVar18 + param5) = bVar9;
        uVar4 = uVar4 + 8;
        uVar18 = uVar18 + 1;
      } while (uVar2 != uVar18);
      param5 = param5 + 0x40;
      iVar6 = iVar6 + 0x40;
      uVar7 = uVar7 - 0x40;
      uVar8 = uVar8 + 0x40;
    } while (uVar8 < param6);
  }
  return;
}



/* F1599   WASM index 1599  Address 0x801ba481 */

void unnamed_function_1599(undefined8 *param1,byte *param2,uint param3)

{
  char cVar1;
  undefined8 uVar2;
  char cVar3;
  byte *pbVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  cVar1 = '\0';
  uVar6 = 0;
  uVar2 = 0;
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  if (param3 == 0) {
    uVar8 = 0x811c9dc5;
    cVar3 = '\0';
  }
  else {
    uVar8 = 0x811c9dc5;
    puVar5 = param1;
    uVar7 = param3;
    do {
      pbVar4 = (byte *)((int)puVar5 + (uVar6 / 0xc) * -0xc);
      uVar8 = (uVar8 ^ *param2) * 0x1000193;
      *pbVar4 = *pbVar4 ^ (byte)(uVar8 >> 7) ^ (byte)(uVar8 >> 0x15);
      param2 = param2 + 1;
      puVar5 = (undefined8 *)((int)puVar5 + 1);
      uVar6 = uVar6 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    uVar6 = (uint)*(byte *)((int)param1 + 10);
    cVar1 = *(char *)(param1 + 1);
    uVar2 = *param1;
    cVar3 = *(char *)((int)param1 + 9);
  }
  auVar15._0_4_ = (param3 ^ uVar8) * 0x1000193;
  uVar8 = (auVar15._0_4_ ^ param3 + 1) * 0x1000193;
  uVar7 = (uVar8 ^ param3 + 2) * 0x1000193;
  uVar9 = (uVar7 ^ param3 + 3) * 0x1000193;
  uVar10 = (uVar9 ^ param3 + 4) * 0x1000193;
  uVar11 = (uVar10 ^ param3 + 5) * 0x1000193;
  uVar12 = (uVar11 ^ param3 + 6) * 0x1000193;
  uVar13 = (uVar12 ^ param3 + 7) * 0x1000193;
  uVar14 = (uVar13 ^ param3 + 8) * 0x1000193;
  *(char *)(param1 + 1) = cVar1 + (char)(uVar14 >> 0xd);
  auVar15._4_4_ = uVar8;
  auVar15._8_4_ = uVar7;
  auVar15._12_4_ = uVar9;
  auVar15 = i32x4_shr_u(0xd,auVar15);
  auVar16._4_4_ = uVar11;
  auVar16._0_4_ = uVar10;
  auVar16._8_4_ = uVar12;
  auVar16._12_4_ = uVar13;
  auVar16 = i32x4_shr_u(0xd,auVar16);
  *param1 = CONCAT17((char)((ulonglong)uVar2 >> 0x38) + auVar16[0xc],
                     CONCAT16((char)((ulonglong)uVar2 >> 0x30) + auVar16[8],
                              CONCAT15((char)((ulonglong)uVar2 >> 0x28) + auVar16[4],
                                       CONCAT14((char)((ulonglong)uVar2 >> 0x20) + auVar16[0],
                                                CONCAT13((char)((ulonglong)uVar2 >> 0x18) +
                                                         auVar15[0xc],
                                                         CONCAT12((char)((ulonglong)uVar2 >> 0x10) +
                                                                  auVar15[8],
                                                                  CONCAT11((char)((ulonglong)uVar2
                                                                                 >> 8) + auVar15[4],
                                                                           (char)uVar2 + auVar15[0])
                                                                 ))))));
  uVar8 = (param3 + 9 ^ uVar14) * 0x1000193;
  *(char *)((int)param1 + 9) = cVar3 + (char)(uVar8 >> 0xd);
  uVar8 = (param3 + 10 ^ uVar8) * 0x1000193;
  *(char *)((int)param1 + 10) = (char)uVar6 + (char)(uVar8 >> 0xd);
  *(char *)((int)param1 + 0xb) =
       *(char *)((int)param1 + 0xb) + (char)((param3 + 0xb ^ uVar8) * 0x193 >> 0xd);
  return;
}


