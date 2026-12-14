
/* F13500   WASM index 13500  Address 0x80fb67f2 */

void unnamed_function_13500(int *param1,int param2,int *param3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = (int)*(char *)(param2 + 0x577);
  iVar2 = *(int *)(param2 + 0x570);
  if (-1 < iVar7) {
    iVar2 = iVar7;
  }
  if (iVar2 == 0) {
    if (-1 < *(char *)((int)param3 + 0xb)) {
      param1[2] = param3[2];
      *(undefined8 *)param1 = *(undefined8 *)param3;
      return;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*param3,param3[1]);
    return;
  }
  iVar8 = (int)*(char *)((int)param3 + 0xb);
  iVar3 = param3[1];
  if (-1 < iVar8) {
    iVar3 = iVar8;
  }
  uVar4 = iVar3 + iVar2;
  if (uVar4 < 0x7fffffef) {
    piVar5 = (int *)*param3;
    piVar6 = *(int **)(param2 + 0x56c);
    if (uVar4 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar4;
    }
    else {
      iVar1 = export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar4 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar4;
      *param1 = iVar1;
      param1 = (int *)iVar1;
    }
    if (iVar2 != 0) {
      if (-1 < iVar7) {
        piVar6 = (int *)(param2 + 0x56c);
      }
      memory_copy(0,0,iVar2,piVar6,param1);
    }
    if (iVar3 != 0) {
      if (-1 < iVar8) {
        piVar5 = param3;
      }
      memory_copy(0,0,iVar3,piVar5,(int)param1 + iVar2);
    }
    *(undefined1 *)((int)param1 + iVar2 + iVar3) = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F13501   WASM index 13501  Address 0x80fb6905 */

void unnamed_function_13501(int *param1,int param2,int *param3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = (int)*(char *)(param2 + 0x583);
  iVar2 = *(int *)(param2 + 0x57c);
  if (-1 < iVar7) {
    iVar2 = iVar7;
  }
  if (iVar2 == 0) {
    if (-1 < *(char *)((int)param3 + 0xb)) {
      param1[2] = param3[2];
      *(undefined8 *)param1 = *(undefined8 *)param3;
      return;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*param3,param3[1]);
    return;
  }
  iVar8 = (int)*(char *)((int)param3 + 0xb);
  iVar3 = param3[1];
  if (-1 < iVar8) {
    iVar3 = iVar8;
  }
  uVar4 = iVar3 + iVar2;
  if (uVar4 < 0x7fffffef) {
    piVar5 = (int *)*param3;
    piVar6 = *(int **)(param2 + 0x578);
    if (uVar4 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar4;
    }
    else {
      iVar1 = export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar4 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar4;
      *param1 = iVar1;
      param1 = (int *)iVar1;
    }
    if (iVar2 != 0) {
      if (-1 < iVar7) {
        piVar6 = (int *)(param2 + 0x578);
      }
      memory_copy(0,0,iVar2,piVar6,param1);
    }
    if (iVar3 != 0) {
      if (-1 < iVar8) {
        piVar5 = param3;
      }
      memory_copy(0,0,iVar3,piVar5,(int)param1 + iVar2);
    }
    *(undefined1 *)((int)param1 + iVar2 + iVar3) = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F13502   WASM index 13502  Address 0x80fb6a18 */

undefined4 * unnamed_function_13502(undefined4 *param1)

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
  puVar1[2] = param1[2];
  iVar2 = param1[3];
  puVar1[3] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(param1 + 4);
  puVar1[6] = param1[6];
  iVar2 = param1[7];
  puVar1[7] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F13503   WASM index 13503  Address 0x80fb6aa7 */

void unnamed_function_13503(int param1)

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



/* F13504   WASM index 13504  Address 0x80fb6bb5 */

void unnamed_function_13504(undefined4 *param1,undefined4 param2)

{
  unnamed_function_13505(*param1);
  return;
}



/* F13505   WASM index 13505  Address 0x80fb6bdf */

void unnamed_function_13505(int *param1)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  char *pcStack_30;
  int *piStack_2c;
  int iStack_28;
  int *piStack_24;
  undefined8 uStack_10;
  int iStack_8;
  
  iVar4 = *param1;
  if (*(int *)(iVar4 + 0x114) != 0) {
    unnamed_function_3683(*(int *)(iVar4 + 0x114),0.0);
    unnamed_function_3661(*(undefined4 *)(iVar4 + 0x114),0);
  }
  iStack_28 = param1[0xe];
  piVar6 = (int *)param1[0xf];
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  piVar7 = &iStack_28;
  if ((char)param1[0x10] == '\0') {
    piVar7 = (int *)0x0;
  }
  piStack_24 = piVar6;
  unnamed_function_13478(&pcStack_30,iVar4,param1 + 4,1,piVar7);
  iVar4 = param1[1];
  iVar5 = param1[2];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iStack_34 = 0x1d5728;
  uStack_38 = 0x3644;
  piStack_40 = (int *)export::_Znwm(8);
  pcVar1 = pcStack_30;
  piStack_40[1] = iVar5;
  *piStack_40 = iVar4;
  if (*pcStack_30 == '\x01') {
    if (pcStack_30[1] == '\0') {
      unnamed_function_192(piStack_40);
    }
  }
  else {
    if (*(int *)(pcStack_30 + 0x14) == *(int *)(pcStack_30 + 0x18)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x10,&piStack_40);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_30 + 0x10) + *(int *)(pcStack_30 + 0x14) * 0x10);
      *puVar3 = CONCAT44(uStack_3c,piStack_40);
      *(undefined4 *)(puVar3 + 1) = uStack_38;
      *(int *)((int)puVar3 + 0xc) = iStack_34;
      if (*(int *)(iStack_34 + 4) != 0) {
        uStack_38 = 0;
        iStack_34 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x14) = (int)puVar3 - *(int *)(pcVar1 + 0x10) >> 4;
  }
  iVar4 = param1[1];
  iVar5 = param1[2];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x1d5738;
  iStack_44 = 0x1d5738;
  uStack_48 = 0x3645;
  piVar7 = (int *)export::_Znwm(8);
  piVar7[1] = iVar5;
  *piVar7 = iVar4;
  piStack_50 = piVar7;
  if (*pcStack_30 == '\x01') {
    if (pcStack_30[1] == '\x01') {
      if (pcStack_30[0xf] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_30 + 4),*(undefined4 *)(pcStack_30 + 8));
      }
      else {
        iStack_8 = *(int *)(pcStack_30 + 0xc);
        uStack_10 = *(undefined8 *)(pcStack_30 + 4);
      }
      unnamed_function_193(piVar7,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_30 + 0x20) == *(int *)(pcStack_30 + 0x24)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x1c,&piStack_50);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_30 + 0x1c) + *(int *)(pcStack_30 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x1d5738;
      *puVar3 = CONCAT44(uStack_4c,piVar7);
      *(undefined4 *)(puVar3 + 1) = 0x3645;
      iStack_44 = 0x1743cc;
      uStack_48 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_30 + 0x20) = (int)puVar3 - *(int *)(pcStack_30 + 0x1c) >> 4;
    iVar2 = iStack_44;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(piStack_50);
  }
  if (*(uint *)(iStack_34 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(piStack_40);
  }
  if ((piStack_2c != (int *)0x0) && (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar4 = piStack_2c[2];
    if ((iVar4 == 0) || (piStack_2c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F13506   WASM index 13506  Address 0x80fb6f65 */

undefined8 * unnamed_function_13506(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x48);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[6] = param1[6];
  *(undefined1 (*) [16])(puVar1 + 4) = *(undefined1 (*) [16])(param1 + 4);
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  *(undefined4 *)(puVar1 + 7) = *(undefined4 *)(param1 + 7);
  iVar2 = *(int *)((int)param1 + 0x3c);
  *(int *)((int)puVar1 + 0x3c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)(puVar1 + 8) = *(undefined1 *)(param1 + 8);
  return puVar1;
}



/* F13507   WASM index 13507  Address 0x80fb6fef */

void unnamed_function_13507(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x3c);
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



/* F13508   WASM index 13508  Address 0x80fb70a9 */

undefined4 * unnamed_function_13508(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x50);
  *puVar1 = *param1;
  *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  iVar2 = param1[4];
  puVar1[4] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined8 *)(puVar1 + 0xe) = *(undefined8 *)(param1 + 0xe);
  *(undefined1 (*) [16])(puVar1 + 10) = *(undefined1 (*) [16])(param1 + 10);
  *(undefined1 (*) [16])(puVar1 + 6) = *(undefined1 (*) [16])(param1 + 6);
  puVar1[0x10] = param1[0x10];
  iVar2 = param1[0x11];
  puVar1[0x11] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)(puVar1 + 0x12) = *(undefined1 *)(param1 + 0x12);
  return puVar1;
}



/* F13509   WASM index 13509  Address 0x80fb713d */

void unnamed_function_13509(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x44);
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F13510   WASM index 13510  Address 0x80fb71f7 */

void unnamed_function_13510(int *param1,undefined4 param2)

{
  int iVar1;
  undefined4 param3;
  undefined4 param4;
  undefined8 *puVar2;
  int *piVar3;
  int *param2_00;
  undefined1 (*param1_00) [16];
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  int *piStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *pcStack_50;
  int *piStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined1 uStack_8;
  
  piVar3 = (int *)*param1;
  param2_00 = (int *)*piVar3;
  uStack_40 = 0;
  piStack_48 = (int *)0x0;
  uStack_44 = 0;
  unnamed_function_13479(0x14628e,&piStack_48,-1.0);
  if (piVar3[3] == param2_00[0x142]) {
    uStack_54 = 8;
    uStack_58 = 0x143d4d;
    uStack_88 = 0x800143d4d;
    param1_00 = (undefined1 (*) [16])(piVar3 + 4);
    param3 = unnamed_function_7014(param1_00,&uStack_88);
    uStack_5c = 8;
    uStack_60 = 0x143d44;
    uStack_90 = 0x800143d44;
    param4 = unnamed_function_7014(param1_00,&uStack_90);
    unnamed_function_13487(&pcStack_50,param2_00,param3,param4);
    iVar4 = piVar3[1];
    iVar5 = piVar3[2];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    auStack_80 = *param1_00;
    iVar6 = piVar3[8];
    iVar7 = piVar3[3];
    iVar8 = piVar3[9];
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    iVar9 = piVar3[10];
    iVar10 = piVar3[0xb];
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    iVar11 = piVar3[0xc];
    iVar12 = piVar3[0xd];
    if (iVar12 != 0) {
      *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
    }
    iVar13 = piVar3[0xe];
    iVar14 = piVar3[0xf];
    if (iVar14 != 0) {
      *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
    }
    iStack_64 = 0x1d5768;
    uStack_68 = 0x3646;
    iVar1 = piVar3[0x10];
    piStack_48 = param2_00;
    iStack_3c = iVar7;
    auStack_38 = auStack_80;
    uStack_8 = (char)iVar1;
    piStack_70 = (int *)export::_Znwm(0x48);
    piStack_70[2] = iVar5;
    piStack_70[1] = iVar4;
    *piStack_70 = (int)param2_00;
    piStack_70[3] = iVar7;
    piStack_70[0xb] = iVar10;
    piStack_70[10] = iVar9;
    piStack_70[9] = iVar8;
    piStack_70[8] = iVar6;
    piStack_70[0xf] = iVar14;
    piStack_70[0xe] = iVar13;
    piStack_70[0xd] = iVar12;
    piStack_70[0xc] = iVar11;
    *(char *)(piStack_70 + 0x10) = (char)iVar1;
    *(undefined1 (*) [16])(piStack_70 + 4) = auStack_80;
    uStack_44 = 0;
    uStack_40 = 0;
    auStack_28 = ZEXT816(0);
    auStack_18 = ZEXT816(0);
    unnamed_function_13486(&piStack_48);
    if (*pcStack_50 == '\x01') {
      if (pcStack_50[1] == '\0') {
        (**(code **)((ulonglong)uStack_68 * 4))(&piStack_70,pcStack_50 + 2);
      }
    }
    else {
      if (*(int *)(pcStack_50 + 0x14) == *(int *)(pcStack_50 + 0x18)) {
        puVar2 = (undefined8 *)unnamed_function_180(pcStack_50 + 0x10,&piStack_70);
      }
      else {
        puVar2 = (undefined8 *)(*(int *)(pcStack_50 + 0x10) + *(int *)(pcStack_50 + 0x14) * 0x10);
        *puVar2 = CONCAT44(uStack_6c,piStack_70);
        *(uint *)(puVar2 + 1) = uStack_68;
        *(int *)((int)puVar2 + 0xc) = iStack_64;
        if (*(int *)(iStack_64 + 4) != 0) {
          uStack_68 = 0;
          iStack_64 = 0x1743cc;
        }
        puVar2 = puVar2 + 2;
      }
      *(int *)(pcStack_50 + 0x14) = (int)puVar2 - *(int *)(pcStack_50 + 0x10) >> 4;
    }
    iVar4 = piVar3[1];
    iVar5 = piVar3[2];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    iVar6 = piVar3[0xe];
    iVar7 = piVar3[0xf];
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    iVar9 = 0x1d5778;
    iStack_3c = 0x1d5778;
    uStack_40 = 0x3647;
    iVar8 = piVar3[0x10];
    piStack_48 = (int *)export::_Znwm(0x14);
    *(char *)(piStack_48 + 4) = (char)iVar8;
    piStack_48[3] = iVar7;
    piStack_48[2] = iVar6;
    piStack_48[1] = iVar5;
    *piStack_48 = iVar4;
    if (*pcStack_50 == '\x01') {
      if (pcStack_50[1] == '\x01') {
        unnamed_function_9192(&piStack_48,pcStack_50 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_50 + 0x20) == *(int *)(pcStack_50 + 0x24)) {
        puVar2 = (undefined8 *)unnamed_function_180(pcStack_50 + 0x1c,&piStack_48);
      }
      else {
        puVar2 = (undefined8 *)(*(int *)(pcStack_50 + 0x1c) + *(int *)(pcStack_50 + 0x20) * 0x10);
        *(undefined4 *)((int)puVar2 + 0xc) = 0x1d5778;
        *puVar2 = CONCAT44(uStack_44,piStack_48);
        *(undefined4 *)(puVar2 + 1) = 0x3647;
        iStack_3c = 0x1743cc;
        uStack_40 = 0;
        puVar2 = puVar2 + 2;
      }
      *(int *)(pcStack_50 + 0x20) = (int)puVar2 - *(int *)(pcStack_50 + 0x1c) >> 4;
      iVar9 = iStack_3c;
    }
    if (*(uint *)(iVar9 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar9 + 4) * 4))(piStack_48);
    }
    if (*(uint *)(iStack_64 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(piStack_70);
    }
    if ((piStack_4c != (int *)0x0) &&
       (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar4 = piStack_4c[2];
      if ((iVar4 == 0) || (piStack_4c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
      }
    }
  }
  else {
    unnamed_function_192(piVar3 + 1);
  }
  return;
}



/* F13511   WASM index 13511  Address 0x80fb76a8 */

void unnamed_function_13511(int *param1,undefined8 *param2)

{
  int *piVar1;
  int param1_00;
  int iVar2;
  undefined8 uStack_10;
  int iStack_8;
  
  param1_00 = *param1;
  iStack_8 = 0;
  uStack_10 = 0;
  unnamed_function_13479(0x14628e,&uStack_10,-1.0);
  if (*(char *)(param1_00 + 0x10) == '\x01') {
    unnamed_function_710(&uStack_10,*(undefined4 *)(param1_00 + 8),0.0,0.12);
    piVar1 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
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
  unnamed_function_193(param1_00,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F13512   WASM index 13512  Address 0x80fb77b4 */

/* WARNING: Removing unreachable block (ram,0x80fb7880) */

void unnamed_function_13512(undefined4 *param1,undefined4 param2)

{
  int param2_00;
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 ****ppppuVar5;
  longlong lVar6;
  double param1_00;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined2 uVar14;
  undefined1 auStack_74 [4];
  int *piStack_70;
  undefined4 auStack_6c [2];
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined2 uStack_58;
  undefined1 uStack_56;
  char cStack_51;
  undefined1 auStack_50 [4];
  int *piStack_4c;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined8 uStack_28;
  undefined4 ***pppuStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  char cStack_1;
  
  piVar7 = (int *)*param1;
  param2_00 = *piVar7;
  if (piVar7[3] == *(int *)(param2_00 + 0x508)) {
    if ((((char)piVar7[0x10] == '\x01') &&
        (unnamed_function_710(&uStack_c,piVar7[0xe],0.0,0.12), piStack_8 != (int *)0x0)) &&
       (iVar10 = piStack_8[1], piStack_8[1] = iVar10 + -1, iVar10 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_8);
      (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar10 = piStack_8[2];
      if ((iVar10 == 0) || (piStack_8[2] = iVar10 + -1, iVar10 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_8);
        (**(code **)((ulonglong)*(uint *)(*piStack_8 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar8 = *(int **)(param2_00 + 0x214);
    if ((piVar8 != (int *)0x0) && ((char)piVar8[0x2d] == '\x01')) {
      iVar10 = unnamed_function_5754(piVar8 + 2);
      if (iVar10 != 0) {
        iVar10 = *piVar8;
        unnamed_function_14319(auStack_48,iVar10);
        unnamed_function_240(piVar8 + 0x20,auStack_48);
        piVar1 = uStack_28._4_4_;
        if ((uStack_28._4_4_ != (int *)0x0) &&
           (iVar9 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uStack_28._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar9 = piVar1[2];
          if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_2c;
        if ((piStack_2c != (int *)0x0) &&
           (iVar9 = piStack_2c[1], piStack_2c[1] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_2c);
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar9 = piVar1[2];
          if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar11 = auStack_38._4_4_;
        if (((int *)auStack_38._4_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,auStack_38._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar9 = *(int *)(uVar11 + 8);
          if ((iVar9 == 0) || (*(int *)(uVar11 + 8) = iVar9 + -1, iVar9 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uVar11);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if (((char)piVar8[0x20] != '\0') && (*(int *)(iVar10 + 0x140) != 0)) {
          cStack_51 = '\x06';
          uStack_56 = 0;
          uStack_5c = uRam001399d6;
          uStack_58 = uRam001399da;
          uStack_28 = 0;
          _auStack_38 = ZEXT216(0);
          auStack_48 = ZEXT216(0);
          iStack_60 = 0x1743cc;
          uStack_64 = 0x12a;
          unnamed_function_700(auStack_50,*(int *)(iVar10 + 0x140),&uStack_5c,auStack_48,auStack_6c)
          ;
          if ((piStack_4c != (int *)0x0) &&
             (iVar9 = piStack_4c[1], piStack_4c[1] = iVar9 + -1, iVar9 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_4c);
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar9 = piStack_4c[2];
            if ((iVar9 == 0) || (piStack_4c[2] = iVar9 + -1, iVar9 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,piStack_4c);
              (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          if (*(uint *)(iStack_60 + 4) != 0) {
            uVar2 = CONCAT44(in_register_20000004,auStack_6c[0]);
            (**(code **)((ulonglong)*(uint *)(iStack_60 + 4) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
          piVar1 = uStack_28._4_4_;
          if ((uStack_28._4_4_ != (int *)0x0) &&
             (iVar9 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uStack_28._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar9 = piVar1[2];
            if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,piVar1);
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          piVar1 = piStack_2c;
          if ((piStack_2c != (int *)0x0) &&
             (iVar9 = piStack_2c[1], piStack_2c[1] = iVar9 + -1, iVar9 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_2c);
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar9 = piVar1[2];
            if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,piVar1);
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          uVar11 = auStack_38._4_4_;
          if (((int *)auStack_38._4_4_ != (int *)0x0) &&
             (iVar9 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar9 + -1,
             iVar9 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,auStack_38._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar9 = *(int *)(uVar11 + 8);
            if ((iVar9 == 0) || (*(int *)(uVar11 + 8) = iVar9 + -1, iVar9 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,uVar11);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          if (cStack_51 < '\0') {
            unnamed_function_14769(uStack_5c);
          }
        }
        iVar9 = piVar8[0xc];
        iVar10 = *(int *)(iVar10 + 0x26c);
        if (iVar10 == 0) {
          uVar11 = 1;
        }
        else if (*(char *)(iVar10 + 0x3e0) == '\x01') {
          uVar11 = 2;
          iVar10 = iVar10 + 0x1f0;
          iVar3 = unnamed_function_5749(iVar10);
          if (iVar3 == 0) {
            param1_00 = unnamed_function_5753(iVar10);
          }
          else {
            lVar6 = unnamed_function_5751(iVar10);
            param1_00 = (double)lVar6;
          }
          iVar10 = unnamed_function_5280(param1_00);
          in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
          if (iVar10 != 2) {
            uVar11 = 1;
          }
        }
        else {
          uVar11 = 1;
        }
        unnamed_function_14333(auStack_74,iVar9,piVar8 + 2,uVar11);
        if ((piStack_70 != (int *)0x0) &&
           (iVar10 = piStack_70[1], piStack_70[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_70 + 8) * 4))
                    (CONCAT44(in_register_20000004,piStack_70));
          iVar10 = piStack_70[2];
          if ((iVar10 == 0) || (piStack_70[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_70 + 0x10) * 4))(piStack_70);
          }
        }
      }
    }
    *(undefined1 (*) [16])(param2_00 + 0x370) = ZEXT216(0);
    if (*(char *)(param2_00 + 0x38c) == '\x01') {
      if (*(char *)(param2_00 + 0x38b) < '\0') {
        unnamed_function_14769(*(undefined4 *)(param2_00 + 0x380));
      }
      *(undefined1 *)(param2_00 + 0x38c) = 0;
    }
    if (*(char *)(param2_00 + 0x39c) == '\x01') {
      if (*(char *)(param2_00 + 0x39b) < '\0') {
        unnamed_function_14769(*(undefined4 *)(param2_00 + 0x390));
      }
      *(undefined1 *)(param2_00 + 0x39c) = 0;
    }
    iVar10 = *(int *)(param2_00 + 0x154);
    if (*(char *)(iVar10 + 0x23) < '\0') {
      **(undefined1 **)(iVar10 + 0x18) = 0;
      *(undefined4 *)(iVar10 + 0x1c) = 0;
    }
    else {
      *(undefined1 *)(iVar10 + 0x23) = 0;
      *(undefined1 *)(iVar10 + 0x18) = 0;
    }
    if (piVar7[3] == 1) {
      *(undefined8 *)(param2_00 + 0x68) = 0;
      *(undefined2 *)(param2_00 + 0x10) = 0;
      *(undefined1 *)(param2_00 + 0x2e8) = 0;
      *(undefined1 *)(param2_00 + 0x12) = 0;
      uVar11 = *(undefined4 *)(param2_00 + 0x140);
      uStack_10 = CONCAT13(6,(undefined3)uStack_10);
      pppuStack_18 = ppppuRam00166bd4;
      uStack_14._0_3_ = (uint3)uRam00166bd8;
      unnamed_function_13499(&uStack_c,param2_00,&pppuStack_18);
      unnamed_function_732(uVar11,&uStack_c,0);
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
      if (uStack_10 < 0) {
        unnamed_function_14769(pppuStack_18);
      }
    }
    else {
      *(undefined1 *)(param2_00 + 0x11) = 0;
      uVar11 = *(undefined4 *)(param2_00 + 0x140);
      if (*(char *)(param2_00 + 0xf) == '\x01') {
        uVar12 = 0x71;
        uVar13 = 0xb2;
        uVar14 = 0x13;
        if (*(int *)(param2_00 + 0x18) == 0) {
          uVar12 = 0x77;
          uVar13 = 0x45;
          uVar14 = 0x14;
        }
      }
      else if ((*(char *)(param2_00 + 0x10) == '\x01') && (*(char *)(param2_00 + 0x12) != '\x01')) {
        uVar12 = 0x6c;
        uVar13 = 0x8a;
        uVar14 = 0x13;
      }
      else if (*(int *)(param2_00 + 0x18) == 0) {
        uVar12 = 0xd4;
        uVar13 = 0x6b;
        uVar14 = 0x16;
      }
      else {
        uVar12 = 0x99;
        uVar13 = 0xcd;
        uVar14 = 0x13;
        if (2 < *(int *)(param2_00 + 0x18) - 4U) {
          uVar12 = 0x58;
          uVar13 = 0x97;
          uVar14 = 0x13;
        }
      }
      uVar4 = unnamed_function_14745(CONCAT22(uVar14,CONCAT11(uVar13,uVar12)));
      if (0x7fffffee < uVar4) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar4 < 0xb) {
        uStack_10 = CONCAT13((char)uVar4,(undefined3)uStack_10);
        ppppuVar5 = &pppuStack_18;
      }
      else {
        ppppuVar5 = (undefined4 ****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        uStack_10 = (uVar4 & 0x7ffffff0) + 0x80000010;
        pppuStack_18 = ppppuVar5;
        uStack_14 = uVar4;
      }
      if (uVar4 != 0) {
        memory_copy(0,0,uVar4,CONCAT22(uVar14,CONCAT11(uVar13,uVar12)),ppppuVar5);
      }
      *(undefined1 *)(uVar4 + (int)ppppuVar5) = 0;
      unnamed_function_13499(&uStack_c,param2_00,&pppuStack_18);
      unnamed_function_732(uVar11,&uStack_c,0);
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
      if (uStack_10 < 0) {
        unnamed_function_14769(pppuStack_18);
      }
    }
    unnamed_function_14430(param2_00,piVar7 + 4);
  }
  unnamed_function_192(piVar7 + 1);
  return;
}



/* F13513   WASM index 13513  Address 0x80fb7f21 */

undefined8 * unnamed_function_13513(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x48);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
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
  *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(param1 + 6);
  iVar2 = *(int *)((int)param1 + 0x34);
  *(int *)((int)puVar1 + 0x34) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 7) = *(undefined4 *)(param1 + 7);
  iVar2 = *(int *)((int)param1 + 0x3c);
  *(int *)((int)puVar1 + 0x3c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)(puVar1 + 8) = *(undefined1 *)(param1 + 8);
  return puVar1;
}



/* F13514   WASM index 13514  Address 0x80fb8016 */

void unnamed_function_13514(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_13486(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F13515   WASM index 13515  Address 0x80fb8027 */

void unnamed_function_13515(int *param1,undefined4 param2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  puVar1 = (undefined4 *)*param1;
  unnamed_function_710(auStack_8,*puVar1,0.0,0.12);
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  unnamed_function_192(puVar1 + 2);
  return;
}



/* F13516   WASM index 13516  Address 0x80fb80be */

undefined4 * unnamed_function_13516(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x1c);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[4] = 0;
  *(undefined8 *)(puVar1 + 2) = 0;
  unnamed_function_9166(puVar1 + 2,param1[2],param1[2] + param1[3] * 0x38,param1[3]);
  puVar1[5] = param1[5];
  iVar2 = param1[6];
  puVar1[6] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F13517   WASM index 13517  Address 0x80fb8147 */

void unnamed_function_13517(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x18);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    iVar2 = *(int *)(param1 + 8);
    if (iVar2 != 0) {
      iVar3 = iVar2;
      if (*(int *)(param1 + 0xc) != 0) {
        iVar3 = *(int *)(param1 + 0xc) * 0x38;
        do {
          unnamed_function_205(iVar3 + iVar2 + -0x38);
          iVar3 = iVar3 + -0x38;
        } while (iVar3 != 0);
        iVar3 = *(int *)(param1 + 8);
      }
      *(int *)(param1 + 0xc) = (iVar2 - iVar3) / 0x38;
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F13518   WASM index 13518  Address 0x80fb8256 */

void unnamed_function_13518(int *param1,undefined4 param2)

{
  int iVar1;
  int *piVar2;
  int param1_00;
  int param1_01;
  int param3;
  undefined4 uStack_c;
  undefined2 uStack_8;
  undefined1 uStack_6;
  char cStack_1;
  
  piVar2 = (int *)*param1;
  if (piVar2[3] == *(int *)(*piVar2 + 0x508)) {
    unnamed_function_14294(*(undefined4 *)(*piVar2 + 0x154));
    param1_00 = piVar2[4];
    param1_01 = piVar2[7];
    param3 = piVar2[8];
    iVar1 = unnamed_function_14748(param1_01,0,param3);
    if (iVar1 == 0) {
      iVar1 = param1_01 + param3 * 4;
    }
    if ((iVar1 != piVar2[7] + piVar2[8] * 4) && ((char)piVar2[10] == '\0')) {
      cStack_1 = '\x06';
      uStack_6 = 0;
      uStack_c = uRam0013d45d;
      uStack_8 = uRam0013d461;
      unnamed_function_744(*(undefined4 *)(param1_00 + 0x140),&uStack_c);
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
    }
    unnamed_function_14430(param1_00,piVar2 + 0xc);
    unnamed_function_192(piVar2 + 5);
  }
  else {
    unnamed_function_192(piVar2 + 1);
  }
  return;
}



/* F13519   WASM index 13519  Address 0x80fb833d */

void unnamed_function_13519(int param1)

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
  if (*(int *)(param1 + 0xc) != 0) {
    *(undefined4 *)(param1 + 0x10) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xc));
  }
  piVar1 = *(int **)(param1 + 8);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F13520   WASM index 13520  Address 0x80fb84b3 */

undefined8 * unnamed_function_13520(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar1 = (undefined8 *)export::_Znwm(0x58);
  *puVar1 = *param1;
  iVar5 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  puVar1[2] = param1[2];
  iVar5 = *(int *)(param1 + 3);
  *(int *)(puVar1 + 3) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x24) = 0;
  *(undefined8 *)((int)puVar1 + 0x1c) = 0;
  uVar3 = *(uint *)(param1 + 4);
  if (uVar3 != 0) {
    if (0x3fffffff < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar4 = *(undefined4 *)((int)param1 + 0x1c);
    iVar5 = uVar3 << 2;
    uVar2 = export::_Znwm(iVar5);
    *(uint *)((int)puVar1 + 0x24) = uVar3;
    *(undefined4 *)((int)puVar1 + 0x1c) = uVar2;
    if (iVar5 != 0) {
      memory_copy(0,0,iVar5,uVar4,uVar2);
    }
    *(uint *)(puVar1 + 4) = uVar3;
  }
  *(undefined1 *)(puVar1 + 5) = *(undefined1 *)(param1 + 5);
  *(undefined1 (*) [16])(puVar1 + 6) = *(undefined1 (*) [16])(param1 + 6);
  *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(param1 + 8);
  iVar5 = *(int *)((int)param1 + 0x44);
  *(int *)((int)puVar1 + 0x44) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 9) = *(undefined4 *)(param1 + 9);
  iVar5 = *(int *)((int)param1 + 0x4c);
  *(int *)((int)puVar1 + 0x4c) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 10) = *(undefined4 *)(param1 + 10);
  iVar5 = *(int *)((int)param1 + 0x54);
  *(int *)((int)puVar1 + 0x54) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  return puVar1;
}



/* F13521   WASM index 13521  Address 0x80fb860a */

void unnamed_function_13521(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    unnamed_function_13519(param1 + 0x10);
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



/* F13522   WASM index 13522  Address 0x80fb8677 */

undefined8 * unnamed_function_13522(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar1 = (undefined8 *)export::_Znwm(0x50);
  *puVar1 = *param1;
  iVar5 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(param1 + 2);
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  *(undefined1 (*) [16])(puVar1 + 3) = *(undefined1 (*) [16])(param1 + 3);
  *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param1 + 5);
  iVar5 = *(int *)((int)param1 + 0x2c);
  *(int *)((int)puVar1 + 0x2c) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(param1 + 6);
  iVar5 = *(int *)((int)param1 + 0x34);
  *(int *)((int)puVar1 + 0x34) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 7) = *(undefined4 *)(param1 + 7);
  iVar5 = *(int *)((int)param1 + 0x3c);
  *(int *)((int)puVar1 + 0x3c) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 9) = 0;
  puVar1[8] = 0;
  uVar3 = *(uint *)((int)param1 + 0x44);
  if (uVar3 != 0) {
    if (0x3fffffff < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar4 = *(undefined4 *)(param1 + 8);
    iVar5 = uVar3 << 2;
    uVar2 = export::_Znwm(iVar5);
    *(uint *)(puVar1 + 9) = uVar3;
    *(undefined4 *)(puVar1 + 8) = uVar2;
    if (iVar5 != 0) {
      memory_copy(0,0,iVar5,uVar4,uVar2);
    }
    *(uint *)((int)puVar1 + 0x44) = uVar3;
  }
  *(undefined1 *)((int)puVar1 + 0x4c) = *(undefined1 *)((int)param1 + 0x4c);
  return puVar1;
}



/* F13523   WASM index 13523  Address 0x80fb87b0 */

void unnamed_function_13523(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_13497(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F13524   WASM index 13524  Address 0x80fb87c1 */

void unnamed_function_13524(int *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  double param3;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  iVar2 = *param1;
  unnamed_function_241(iVar2 + 0x540,param2);
  if (*(char *)(iVar2 + 0x568) == '\x01') {
    uStack_14 = 4;
    uStack_18 = 0x130738;
    uStack_38 = 0x400130738;
    pcVar1 = (char *)unnamed_function_7014(param2,&uStack_38);
    uStack_19 = 0;
    auStack_24[0] = 0;
    puVar3 = *(undefined8 **)(pcVar1 + 0x10);
    if (*pcVar1 != '\x03') {
      puVar3 = (undefined8 *)auStack_24;
    }
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
    }
    else {
      iStack_8 = *(int *)(puVar3 + 1);
      uStack_10 = *puVar3;
    }
    uStack_28 = 5;
    uStack_2c = 0x13926b;
    uStack_40 = 0x50013926b;
    pcVar1 = (char *)unnamed_function_7014(param2,&uStack_40);
    param3 = FLOOR(*(double *)(pcVar1 + 8) * 100.0 + 0.5);
    if (1 < (byte)(*pcVar1 - 1U)) {
      param3 = 0.0;
    }
    unnamed_function_13479(0x13359f,&uStack_10,param3);
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  return;
}



/* F13525   WASM index 13525  Address 0x80fb88ec */

void unnamed_function_13525(undefined4 *param1,undefined4 param2)

{
  unnamed_function_13526(*param1);
  return;
}



/* F13526   WASM index 13526  Address 0x80fb8916 */

void unnamed_function_13526(int *param1)

{
  int iVar1;
  int iVar2;
  double param5;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  double dStack_30;
  char cStack_28;
  double dStack_20;
  char cStack_18;
  undefined3 uStack_17;
  
  iVar1 = *param1;
  *(undefined1 *)(iVar1 + 0x568) = 0;
  cStack_18 = '\0';
  uStack_17 = 0;
  dStack_20 = 0.0;
  unnamed_function_13479(0x14628e,&dStack_20,-1.0);
  unnamed_function_3697
            (&dStack_20,*(undefined4 *)(iVar1 + 0x114),*(double *)(param1 + 4),
             *(double *)(param1 + 8));
  if (cStack_18 == '\0') {
    param5 = *(double *)(param1 + 6);
  }
  else {
    param5 = *(double *)(param1 + 6);
    if (param5 + -3.0 <= dStack_20) goto code_r0x80fb89b4;
  }
  cStack_18 = '\x01';
  dStack_20 = *(double *)(*(int *)(iVar1 + 0x138) + 0x38);
code_r0x80fb89b4:
  unnamed_function_3710
            (&dStack_30,*(undefined4 *)(iVar1 + 0x114),*(double *)(param1 + 4),
             *(double *)(param1 + 8),param5,1.5,0,-1.0);
  if ((cStack_28 == '\x01') && (dStack_20 < dStack_30)) {
    *(undefined1 *)(iVar1 + 0x13) = 1;
    cStack_18 = '\x01';
    dStack_20 = dStack_30;
  }
  iVar2 = *(int *)(iVar1 + 0x138);
  *(double *)(iVar2 + 0x38) = dStack_20;
  *(undefined8 *)(iVar1 + 0x2a0) = *(undefined8 *)(iVar2 + 0x40);
  *(undefined1 (*) [16])(iVar1 + 0x290) = *(undefined1 (*) [16])(iVar2 + 0x30);
  uStack_50 = *(undefined8 *)(param1 + 4);
  uStack_48 = *(undefined8 *)(param1 + 8);
  uStack_40 = uStack_50;
  uStack_38 = uStack_48;
  unnamed_function_3718(*(undefined4 *)(iVar1 + 0x114),&uStack_50);
  unnamed_function_192(param1 + 1);
  return;
}



/* F13527   WASM index 13527  Address 0x80fb8a84 */

undefined8 * unnamed_function_13527(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x38);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[6] = param1[6];
  *(undefined1 (*) [16])(puVar1 + 4) = *(undefined1 (*) [16])(param1 + 4);
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  return puVar1;
}



/* F13528   WASM index 13528  Address 0x80fb8ada */

undefined4 * unnamed_function_13528(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x40);
  *puVar1 = *param1;
  *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  iVar2 = param1[4];
  puVar1[4] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined8 *)(puVar1 + 0xe) = *(undefined8 *)(param1 + 0xe);
  *(undefined1 (*) [16])(puVar1 + 10) = *(undefined1 (*) [16])(param1 + 10);
  *(undefined1 (*) [16])(puVar1 + 6) = *(undefined1 (*) [16])(param1 + 6);
  return puVar1;
}



/* F13529   WASM index 13529  Address 0x80fb8b3c */

void unnamed_function_13529(int *param1,undefined4 param2)

{
  bool bVar1;
  undefined4 *****pppppuVar2;
  int *****pppppiVar3;
  uint uVar4;
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 param2_00;
  undefined4 param1_00;
  int ***pppiVar12;
  int ***pppiVar13;
  int iVar14;
  int iVar15;
  int *param2_01;
  int iVar16;
  undefined4 ****ppppuStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  int *piStack_20;
  char cStack_19;
  undefined1 auStack_18 [4];
  int *piStack_14;
  int ****ppppiStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  piVar6 = (int *)*param1;
  iVar7 = *piVar6;
  iVar14 = piVar6[1];
  if (*(int *)(iVar7 + 0x140) == iVar14) {
    iVar15 = (int)*(char *)(iVar7 + 0x583);
    iVar16 = *(int *)(iVar7 + 0x57c);
    if (-1 < iVar15) {
      iVar16 = iVar15;
    }
    if (iVar16 != 0) {
      uVar4 = iVar16 + 7;
      if (0x7fffffee < uVar4) {
code_r0x80fb90af:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      piVar8 = (int *)(iVar7 + 0x578);
      piVar9 = (int *)*piVar8;
      if (uVar4 < 0xb) {
        uStack_8 = CONCAT13((char)uVar4,(undefined3)uStack_8);
        pppppiVar3 = &ppppiStack_10;
      }
      else {
        pppppiVar3 = (int *****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        uStack_8 = (uVar4 & 0x7ffffff0) + 0x80000010;
        ppppiStack_10 = (int ****)pppppiVar3;
        uStack_c = uVar4;
      }
      if (iVar16 != 0) {
        if (-1 < iVar15) {
          piVar9 = piVar8;
        }
        memory_copy(0,0,iVar16,piVar9,pppppiVar3);
      }
      puVar10 = (undefined4 *)(iVar16 + (int)pppppiVar3);
      *(undefined1 *)((int)puVar10 + 7) = 0;
      *(uint *)((int)puVar10 + 3) = CONCAT31(uRam00166b0d,uRam00166b09._3_1_);
      *puVar10 = uRam00166b09;
      iVar14 = unnamed_function_739(iVar14,&ppppiStack_10);
      if (uStack_8 < 0) {
        unnamed_function_14769(ppppiStack_10);
      }
      if (iVar14 == 0) {
        bVar1 = *(char *)(iVar7 + 0x577) < 0;
        iVar14 = *(int *)(iVar7 + 0x570);
        if (!bVar1) {
          iVar14 = (int)*(char *)(iVar7 + 0x577);
        }
        iVar15 = (int)*(char *)(iVar7 + 0x583);
        iVar16 = *(int *)(iVar7 + 0x57c);
        if (-1 < iVar15) {
          iVar16 = iVar15;
        }
        if (iVar14 == iVar16) {
          piVar11 = (int *)(iVar7 + 0x56c);
          piVar9 = (int *)*piVar11;
          if (!bVar1) {
            piVar9 = piVar11;
          }
          param2_01 = (int *)*piVar8;
          if (-1 < iVar15) {
            param2_01 = piVar8;
          }
          iVar14 = unnamed_function_14743(piVar9,param2_01,iVar14);
          if (iVar14 == 0) {
            iVar14 = (int)*(char *)(iVar7 + 0x58f);
            if (bVar1) {
              puVar5 = *(undefined8 **)(iVar7 + 0x584);
              if (-1 < iVar14) {
                puVar5 = (undefined8 *)(iVar7 + 0x584);
              }
              iVar16 = *(int *)(iVar7 + 0x588);
              if (-1 < iVar14) {
                iVar16 = iVar14;
              }
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                        (piVar11,puVar5,iVar16);
            }
            else if (iVar14 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                        (piVar11,*(undefined4 *)(iVar7 + 0x584),*(undefined4 *)(iVar7 + 0x588));
            }
            else {
              *(undefined4 *)(iVar7 + 0x574) = *(undefined4 *)(iVar7 + 0x58c);
              *(undefined8 *)piVar11 = *(undefined8 *)(iVar7 + 0x584);
            }
          }
        }
        piVar9 = piVar6 + 6;
        if (piVar8 != piVar9) {
          iVar14 = (int)*(char *)((int)piVar6 + 0x23);
          if (*(char *)(iVar7 + 0x583) < '\0') {
            piVar11 = (int *)piVar6[6];
            if (-1 < iVar14) {
              piVar11 = piVar9;
            }
            iVar16 = piVar6[7];
            if (-1 < iVar14) {
              iVar16 = iVar14;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (piVar8,piVar11,iVar16);
          }
          else if (iVar14 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (piVar8,piVar6[6],piVar6[7]);
          }
          else {
            *(int *)(iVar7 + 0x580) = piVar6[8];
            *(undefined8 *)piVar8 = *(undefined8 *)piVar9;
          }
        }
        if (*(char *)(iVar7 + 0x58f) < '\0') {
          **(undefined1 **)(iVar7 + 0x584) = 0;
          *(undefined4 *)(iVar7 + 0x588) = 0;
        }
        else {
          *(undefined1 *)(iVar7 + 0x58f) = 0;
          *(undefined1 *)(iVar7 + 0x584) = 0;
        }
      }
    }
  }
  piVar9 = piVar6 + 1;
  if ((*piVar9 == *(int *)(iVar7 + 0x140)) && (*(int *)(*piVar9 + 0x2c) != 0)) {
    iStack_4 = 0x139746;
    uStack_8 = 0x1461e5;
    uStack_c = 0x138a6c;
    ppppiStack_10 = (int ****)0x1310f6;
    iVar14 = 0;
    do {
      param2_00 = *(undefined4 *)(*piVar9 + 0x2c);
      param1_00 = *(undefined4 *)((int)&ppppiStack_10 + iVar14);
      uVar4 = unnamed_function_14745(param1_00);
      if (0x7fffffee < uVar4) goto code_r0x80fb90af;
      if (uVar4 < 0xb) {
        uStack_28 = CONCAT13((char)uVar4,(undefined3)uStack_28);
        pppppuVar2 = &ppppuStack_30;
      }
      else {
        ppppuStack_30 = (undefined4 ****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        uStack_28 = (uVar4 & 0x7ffffff0) + 0x80000010;
        pppppuVar2 = (undefined4 *****)ppppuStack_30;
        uStack_2c = uVar4;
      }
      if (uVar4 != 0) {
        memory_copy(0,0,uVar4,param1_00,pppppuVar2);
      }
      *(undefined1 *)((int)pppppuVar2 + uVar4) = 0;
      unnamed_function_13499(&pcStack_24,iVar7,&ppppuStack_30);
      unnamed_function_391(auStack_18,param2_00,&pcStack_24);
      piVar8 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar16 = piStack_14[1], piStack_14[1] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar16 = piVar8[2];
        if ((iVar16 == 0) || (piVar8[2] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      if (cStack_19 < '\0') {
        unnamed_function_14769(pcStack_24);
      }
      if (uStack_28 < 0) {
        unnamed_function_14769(ppppuStack_30);
      }
      iVar14 = iVar14 + 4;
    } while (iVar14 != 0x10);
  }
  if ((char)piVar6[3] == '\0') {
    unnamed_function_192(piVar6 + 4);
  }
  else {
    unnamed_function_14351(&pcStack_24,piVar9);
    pppiVar12 = (int ***)piVar6[4];
    pppiVar13 = (int ***)piVar6[5];
    if (pppiVar13 != (int ***)0x0) {
      pppiVar13[1] = (int **)((int)pppiVar13[1] + 1);
    }
    iVar7 = 0x1d5958;
    iStack_4 = 0x1d5958;
    uStack_8 = 0x3648;
    ppppiStack_10 = (int ****)export::_Znwm(8);
    ppppiStack_10[1] = pppiVar13;
    *ppppiStack_10 = pppiVar12;
    if (*pcStack_24 == '\x01') {
      if (pcStack_24[1] == '\0') {
        unnamed_function_192(ppppiStack_10);
      }
    }
    else {
      if (*(int *)(pcStack_24 + 0x14) == *(int *)(pcStack_24 + 0x18)) {
        puVar5 = (undefined8 *)unnamed_function_180(pcStack_24 + 0x10,&ppppiStack_10);
      }
      else {
        puVar5 = (undefined8 *)(*(int *)(pcStack_24 + 0x10) + *(int *)(pcStack_24 + 0x14) * 0x10);
        *(undefined4 *)((int)puVar5 + 0xc) = 0x1d5958;
        *puVar5 = CONCAT44(uStack_c,ppppiStack_10);
        *(undefined4 *)(puVar5 + 1) = 0x3648;
        iStack_4 = 0x1743cc;
        uStack_8 = 0;
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcStack_24 + 0x14) = (int)puVar5 - *(int *)(pcStack_24 + 0x10) >> 4;
      iVar7 = iStack_4;
    }
    if (*(uint *)(iVar7 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar7 + 4) * 4))(ppppiStack_10);
    }
    if ((piStack_20 != (int *)0x0) &&
       (iVar7 = piStack_20[1], piStack_20[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
      iVar7 = piStack_20[2];
      if ((iVar7 == 0) || (piStack_20[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_20 + 0x10) * 4))(piStack_20);
      }
    }
  }
  return;
}



/* F13530   WASM index 13530  Address 0x80fb90b6 */

undefined8 * unnamed_function_13530(undefined8 *param1)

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
  *(undefined1 *)((int)puVar1 + 0xc) = *(undefined1 *)((int)param1 + 0xc);
  *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param1 + 2);
  iVar2 = *(int *)((int)param1 + 0x14);
  *(int *)((int)puVar1 + 0x14) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (-1 < *(char *)((int)param1 + 0x23)) {
    *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
    puVar1[3] = param1[3];
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 3,*(undefined4 *)(param1 + 3),*(undefined4 *)((int)param1 + 0x1c));
  return puVar1;
}



/* F13531   WASM index 13531  Address 0x80fb915a */

void unnamed_function_13531(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x23) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
    }
    piVar1 = *(int **)(param1 + 0x14);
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



/* F13532   WASM index 13532  Address 0x80fb922c */

void unnamed_function_13532(int *param1,undefined4 param2)

{
  (**(code **)((ulonglong)*(uint *)(*param1 + 8) * 4))(*param1);
  return;
}



/* F13533   WASM index 13533  Address 0x80fb923e */

void unnamed_function_13533(int *param1,int *param2)

{
  int iVar1;
  int aiStack_10 [4];
  
  iVar1 = *param1;
  aiStack_10[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_10[0] = (int)param2;
  }
  unnamed_function_7048(2,0x1369ba,aiStack_10);
  (**(code **)((ulonglong)*(uint *)(iVar1 + 8) * 4))(iVar1);
  return;
}



/* F13534   WASM index 13534  Address 0x80fb9286 */

undefined8 * unnamed_function_13534(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar1 = (undefined8 *)export::_Znwm(0x20);
  *puVar1 = *param1;
  iVar5 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x14) = 0;
  *(undefined8 *)((int)puVar1 + 0xc) = 0;
  uVar3 = *(uint *)(param1 + 2);
  if (uVar3 != 0) {
    if (0x3fffffff < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar4 = *(undefined4 *)((int)param1 + 0xc);
    iVar5 = uVar3 << 2;
    uVar2 = export::_Znwm(iVar5);
    *(uint *)((int)puVar1 + 0x14) = uVar3;
    *(undefined4 *)((int)puVar1 + 0xc) = uVar2;
    if (iVar5 != 0) {
      memory_copy(0,0,iVar5,uVar4,uVar2);
    }
    *(uint *)(puVar1 + 2) = uVar3;
  }
  *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
  iVar5 = *(int *)((int)param1 + 0x1c);
  *(int *)((int)puVar1 + 0x1c) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  return puVar1;
}



/* F13535   WASM index 13535  Address 0x80fb9345 */

void unnamed_function_13535(int param1)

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
    if (*(int *)(param1 + 0xc) != 0) {
      *(undefined4 *)(param1 + 0x10) = 0;
      unnamed_function_14769(*(int *)(param1 + 0xc));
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



/* F13536   WASM index 13536  Address 0x80fb941b */

undefined8 * unnamed_function_13536(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar1 = (undefined8 *)export::_Znwm(0x18);
  *puVar1 = *param1;
  iVar5 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x14) = 0;
  *(undefined8 *)((int)puVar1 + 0xc) = 0;
  uVar3 = *(uint *)(param1 + 2);
  if (uVar3 != 0) {
    if (0x3fffffff < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar4 = *(undefined4 *)((int)param1 + 0xc);
    iVar5 = uVar3 << 2;
    uVar2 = export::_Znwm(iVar5);
    *(uint *)((int)puVar1 + 0x14) = uVar3;
    *(undefined4 *)((int)puVar1 + 0xc) = uVar2;
    if (iVar5 != 0) {
      memory_copy(0,0,iVar5,uVar4,uVar2);
    }
    *(uint *)(puVar1 + 2) = uVar3;
  }
  return puVar1;
}



/* F13537   WASM index 13537  Address 0x80fb94b1 */

void unnamed_function_13537(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(int *)(param1 + 0xc) != 0) {
      *(undefined4 *)(param1 + 0x10) = 0;
      unnamed_function_14769(*(int *)(param1 + 0xc));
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



/* F13538   WASM index 13538  Address 0x80fb9532 */

undefined4 unnamed_function_13538(void)

{
  int iVar1;
  undefined8 auStack_140 [3];
  undefined4 auStack_128 [2];
  char acStack_11d [277];
  int iStack_8;
  undefined4 uStack_4;
  
  if (cRam001f49d4 == '\0') {
    iVar1 = unnamed_function_547(acStack_11d + 1,0x12e6b8);
    unnamed_function_547(iVar1 + 0xc,0x12e689);
    unnamed_function_547(iVar1 + 0x18,0x146fe6);
    unnamed_function_547(iVar1 + 0x24,0x13923e);
    unnamed_function_547(iVar1 + 0x30,0x13c9ab);
    unnamed_function_547(iVar1 + 0x3c,0x166b8e);
    unnamed_function_547(iVar1 + 0x48,0x134694);
    unnamed_function_547(iVar1 + 0x54,0x144f99);
    unnamed_function_547(iVar1 + 0x60,0x13d78b);
    unnamed_function_547(iVar1 + 0x6c,0x139206);
    unnamed_function_547(iVar1 + 0x78,0x12f4dd);
    unnamed_function_547(iVar1 + 0x84,0x1425d0);
    unnamed_function_547(iVar1 + 0x90,0x13c8de);
    unnamed_function_547(iVar1 + 0x9c,0x145be1);
    unnamed_function_547(iVar1 + 0xa8,0x137f15);
    unnamed_function_547(iVar1 + 0xb4,0x16679e);
    unnamed_function_547(iVar1 + 0xc0,0x1663af);
    unnamed_function_547(iVar1 + 0xcc,0x166219);
    unnamed_function_547(iVar1 + 0xd8,0x16612d);
    unnamed_function_547(iVar1 + 0xe4,0x140f83);
    unnamed_function_547(iVar1 + 0xf0,0x166b1b);
    unnamed_function_547(iVar1 + 0xfc,0x166729);
    unnamed_function_547(iVar1 + 0x108,0x166387);
    uStack_4 = 0x17;
    auStack_140[0] = CONCAT44(0x17,iVar1);
    iStack_8 = iVar1;
    unnamed_function_8950(0x1f49c8,auStack_140);
    iVar1 = 0x114;
    do {
      if (acStack_11d[iVar1] < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)auStack_128 + iVar1));
      }
      iVar1 = iVar1 + -0xc;
    } while (iVar1 != 0);
    unnamed_function_14685(0x369f);
    cRam001f49d4 = '\x01';
  }
  return 0x1f49c8;
}



/* F13539   WASM index 13539  Address 0x80fb971f */

void unnamed_function_13539(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001f49c8;
  if (iRam001f49c8 != 0) {
    if (iRam001f49cc != 0) {
      iVar2 = iRam001f49cc * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001f49cc = (iVar1 - iRam001f49c8) / 0xc;
    unnamed_function_14769(iRam001f49c8);
  }
  return;
}



/* F13540   WASM index 13540  Address 0x80fb97a3 */

uint unnamed_function_13540(char *param1)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  
  uVar8 = (uint)param1[0xb];
  pcVar3 = *(char **)param1;
  if (-1 < (int)uVar8) {
    pcVar3 = param1;
  }
  uVar7 = *(uint *)(param1 + 4);
  if (-1 < (int)uVar8) {
    uVar7 = uVar8;
  }
  bVar1 = 5 < uVar7;
  if (bVar1) {
    uVar7 = 6;
  }
  pcVar4 = pcVar3 + uVar7;
  pcVar2 = pcVar4;
  if (bVar1) {
    pcVar6 = pcVar4;
    do {
      pcVar5 = pcVar6 + -6;
      while (pcVar6 = pcVar5 + 5, *pcVar6 != '_') {
        pcVar5 = pcVar5 + -1;
        pcVar2 = pcVar4;
        if (pcVar6 == pcVar3 + 5) goto code_r0x80fb9871;
      }
    } while (((((pcVar5[4] != 'e') || (pcVar5[3] != 'c')) || (pcVar5[2] != 'n')) ||
             ((pcVar5[1] != 'a' || (pcVar2 = pcVar5, *pcVar5 != 'd')))) &&
            (pcVar2 = pcVar4, pcVar6 != pcVar3 + 5));
  }
code_r0x80fb9871:
  return (uint)(pcVar2 == pcVar3 && pcVar2 != pcVar4);
}



/* F13541   WASM index 13541  Address 0x80fb987f */

uint unnamed_function_13541(int *param1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  uVar2 = 0;
  bVar1 = -1 < *(char *)((int)param1 + 0xb);
  iVar3 = param1[1];
  if (bVar1) {
    iVar3 = (int)*(char *)((int)param1 + 0xb);
  }
  if (iVar3 == 6) {
    uVar2 = 1;
    piVar4 = (int *)*param1;
    piVar5 = piVar4;
    if (bVar1) {
      piVar5 = param1;
    }
    if (*piVar5 != 0x63616562 || (short)piVar5[1] != 0x3168) {
      piVar5 = piVar4;
      if (bVar1) {
        piVar5 = param1;
      }
      if (*piVar5 != 0x63616562 || (short)piVar5[1] != 0x3268) {
        if (bVar1) {
          piVar4 = param1;
        }
        uVar2 = (uint)(*piVar4 == 0x63616562 && (short)piVar4[1] == 0x3368);
      }
    }
  }
  return uVar2;
}



/* F13542   WASM index 13542  Address 0x80fb9918 */

void unnamed_function_13542(undefined4 *param1,int *param2,int *param3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 *param2_00;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  int *piVar7;
  longlong *param2_01;
  uint uVar8;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined4 auStack_108 [2];
  undefined4 uStack_100;
  int iStack_fc;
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
  
  if (*param2 != 0) {
    uVar8 = (uint)*(char *)((int)param3 + 0xb);
    uVar4 = param3[1];
    if (-1 < (int)uVar8) {
      uVar4 = uVar8;
    }
    if (5 < uVar4) {
      piVar5 = (int *)*param3;
      if (-1 < (int)uVar8) {
        piVar5 = param3;
      }
      piVar7 = piVar5;
      do {
        for (; pcVar6 = (char *)((int)piVar7 + 5), *pcVar6 == '_';
            piVar7 = (int *)((int)piVar7 + -1)) {
          if (((((char)piVar7[1] == 'e') && (*(char *)((int)piVar7 + 3) == 'c')) &&
              (*(char *)((int)piVar7 + 2) == 'n')) &&
             ((*(char *)((int)piVar7 + 1) == 'a' && ((char)*piVar7 == 'd')))) {
            if ((piVar7 != (int *)((int)piVar5 + 6)) && (piVar7 == piVar5)) {
              iVar3 = unnamed_function_739(*param2,param3);
              if (iVar3 != 0) {
                puVar2 = (undefined4 *)export::_Znwm(0x34);
                *puVar2 = 0x17439c;
                *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
                *(undefined1 (*) [16])(puVar2 + 5) = ZEXT816(0);
                *(undefined1 (*) [16])(puVar2 + 9) = ZEXT816(0);
                param1[1] = puVar2;
                *param1 = puVar2 + 3;
                unnamed_function_192(param1);
                return;
              }
              iVar3 = 2;
              if (*(int *)(*param2 + 0x2a4) != 2) {
                iVar3 = 1;
              }
              if (((*(char *)((int)param3 + 0xb) < '\0') && (param3[1] == 0xb)) &&
                 (param2_01 = (longlong *)*param3,
                 *param2_01 == 0x75625f65636e6164 &&
                 *(longlong *)((int)param2_01 + 3) == 0x796c6c75625f6563)) {
                param2_00 = (undefined8 *)export::_Znwm(0x10);
                if (iVar3 == 1) {
                  *(ulonglong *)((int)param2_00 + 5) = CONCAT53(uRam0012e969,uRam0012e966);
                  *param2_00 = CONCAT35(uRam0012e966,uRam0012e961);
                }
                else if (iVar3 == 2) {
                  *(ulonglong *)((int)param2_00 + 5) = CONCAT53(uRam0012e977,uRam0012e974);
                  *param2_00 = CONCAT35(uRam0012e974,uRam0012e96f);
                }
                else {
                  *(ulonglong *)((int)param2_00 + 5) = CONCAT53(uRam0012e969,uRam0012e966);
                  *param2_00 = CONCAT35(uRam0012e966,uRam0012e961);
                }
                *(undefined1 *)((int)param2_00 + 0xd) = 0;
                _auStack_10 = ZEXT816(0);
                auStack_20 = ZEXT816(0);
                auStack_28[0] = 4;
                puVar2 = (undefined4 *)export::_Znwm(0x18);
                puVar2[5] = 0;
                *puVar2 = 0x1743b8;
                *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
                auStack_c._0_4_ = puVar2;
                auStack_10 = (undefined1  [4])(puVar2 + 3);
                uStack_38 = 0;
                uStack_48 = 0;
                uStack_40 = 0;
                piStack_3c = (int *)0x0;
                uStack_50 = 5;
                piStack_2c = (int *)export::_Znwm(0x18);
                piStack_2c[5] = 0;
                *piStack_2c = 0x174360;
                *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
                uStack_54 = 4;
                uStack_58 = 0x1439bf;
                piStack_30 = piStack_2c + 3;
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_90,param2_01,0xb);
                uStack_78 = 0;
                uStack_80 = 3;
                puStack_6c = (undefined4 *)export::_Znwm(0x18);
                *puStack_6c = 0x174328;
                *(undefined8 *)(puStack_6c + 1) = 0;
                puStack_6c[5] = iStack_88;
                *(undefined8 *)(puStack_6c + 3) = uStack_90;
                auStack_120 = ZEXT816(0);
                puStack_70 = puStack_6c + 3;
                uStack_90 = 0;
                iStack_88 = 0;
                auStack_138._1_7_ = uStack_7f;
                auStack_138[0] = uStack_80;
                auStack_138._8_8_ = uStack_78;
                uStack_110 = CONCAT44(uStack_54,uStack_58);
                uStack_128 = CONCAT44(puStack_6c,puStack_70);
                auStack_68 = auStack_120;
                unnamed_function_7016(&uStack_50,&uStack_110,auStack_138);
                if (iStack_88 < 0) {
                  unnamed_function_14769((undefined4)uStack_90);
                }
                uStack_94 = 3;
                uStack_98 = 0x13fec4;
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_d0,param2_00,0xd);
                uStack_b8 = 0;
                uStack_c0 = 3;
                puStack_ac = (undefined4 *)export::_Znwm(0x18);
                *puStack_ac = 0x174328;
                *(undefined8 *)(puStack_ac + 1) = 0;
                puStack_ac[5] = iStack_c8;
                *(undefined8 *)(puStack_ac + 3) = uStack_d0;
                auStack_150 = ZEXT816(0);
                puStack_b0 = puStack_ac + 3;
                uStack_d0 = 0;
                iStack_c8 = 0;
                auStack_168._1_7_ = uStack_bf;
                auStack_168[0] = uStack_c0;
                auStack_168._8_8_ = uStack_b8;
                uStack_140 = CONCAT44(uStack_94,uStack_98);
                uStack_158 = CONCAT44(puStack_ac,puStack_b0);
                auStack_a8 = auStack_150;
                unnamed_function_7016(&uStack_50,&uStack_140,auStack_168);
                if (iStack_c8 < 0) {
                  unnamed_function_14769((undefined4)uStack_d0);
                }
                auStack_190._1_7_ = uStack_4f;
                auStack_190[0] = uStack_50;
                auStack_190._8_8_ = uStack_48;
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
                uStack_170 = CONCAT44(piStack_2c,piStack_30);
                auStack_180._4_4_ = piStack_3c;
                auStack_180._0_4_ = uStack_40;
                auStack_180._8_4_ = (undefined4)uStack_38;
                auStack_180._12_4_ = uStack_38._4_4_;
                auStack_f8 = auStack_190;
                unnamed_function_7013(auStack_28,auStack_190);
                iStack_fc = 0x1743cc;
                uStack_100 = 0x12a;
                unnamed_function_730(param1,*param2,auStack_28,auStack_108);
                if (*(uint *)(iStack_fc + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(iStack_fc + 4) * 4))(auStack_108[0]);
                }
                piVar5 = piStack_2c;
                if ((piStack_2c != (int *)0x0) &&
                   (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
                  iVar3 = piVar5[2];
                  if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
                  }
                }
                piVar5 = uStack_38._4_4_;
                if ((uStack_38._4_4_ != (int *)0x0) &&
                   (iVar3 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
                  iVar3 = piVar5[2];
                  if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
                  }
                }
                piVar5 = piStack_3c;
                if ((piStack_3c != (int *)0x0) &&
                   (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
                  iVar3 = piVar5[2];
                  if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
                  }
                }
                uVar1 = auStack_c._8_4_;
                if (((int *)auStack_c._8_4_ != (int *)0x0) &&
                   (iVar3 = *(int *)(auStack_c._8_4_ + 4),
                   *(int *)(auStack_c._8_4_ + 4) = iVar3 + -1, iVar3 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))
                            (auStack_c._8_4_);
                  iVar3 = *(int *)(uVar1 + 8);
                  if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
                  }
                }
                uVar1 = auStack_c._0_4_;
                if (((int *)auStack_c._0_4_ != (int *)0x0) &&
                   (iVar3 = *(int *)(auStack_c._0_4_ + 4),
                   *(int *)(auStack_c._0_4_ + 4) = iVar3 + -1, iVar3 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))
                            (auStack_c._0_4_);
                  iVar3 = *(int *)(uVar1 + 8);
                  if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
                  }
                }
                uVar1 = auStack_20._12_4_;
                if (((int *)auStack_20._12_4_ != (int *)0x0) &&
                   (iVar3 = *(int *)(auStack_20._12_4_ + 4),
                   *(int *)(auStack_20._12_4_ + 4) = iVar3 + -1, iVar3 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))
                            (auStack_20._12_4_);
                  iVar3 = *(int *)(uVar1 + 8);
                  if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
                  }
                }
                unnamed_function_14769(param2_00);
                return;
              }
              unnamed_function_14234(param1,param2,param3);
              return;
            }
            goto code_r0x80fb9a00;
          }
          if (pcVar6 == (char *)((int)piVar5 + 5)) goto code_r0x80fb9a00;
        }
        piVar7 = (int *)((int)piVar7 + -1);
      } while (pcVar6 != (char *)((int)piVar5 + 5));
    }
  }
code_r0x80fb9a00:
  puVar2 = (undefined4 *)export::_Znwm(0x34);
  *puVar2 = 0x17439c;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 9) = ZEXT816(0);
  param1[1] = puVar2;
  *param1 = puVar2 + 3;
  unnamed_function_192(param1);
  return;
}



/* F13543   WASM index 13543  Address 0x80fba1b8 */

void unnamed_function_13543(undefined4 *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  longlong lVar5;
  undefined4 param1_00;
  
  param1_00 = *param1;
  uVar1 = unnamed_function_7012(param2,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar4 = (double)lVar5;
  }
  uVar1 = unnamed_function_5280(dVar4);
  uVar3 = unnamed_function_7012(param2,1);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    dVar4 = (double)lVar5;
  }
  uVar3 = unnamed_function_5280(dVar4);
  unnamed_function_13544(param1_00,uVar1,uVar3);
  return;
}



/* F13544   WASM index 13544  Address 0x80fba208 */

void unnamed_function_13544(int *param1,int param2,int param3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 in_register_20000004;
  undefined4 uVar5;
  undefined8 uVar4;
  int iVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  double param1_00;
  longlong param2_00;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  int iStack_118;
  undefined4 uStack_114;
  char **ppcStack_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  int iStack_100;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  undefined8 uStack_f0;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  int iStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  int iStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined1 auStack_80 [20];
  int *piStack_6c;
  int *piStack_64;
  int *piStack_5c;
  char *pcStack_58;
  int *piStack_54;
  undefined8 uStack_50;
  int *piStack_48;
  int *piStack_44;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined1 uStack_30;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  char **ppcStack_8;
  undefined4 uStack_4;
  
  param1_00 = (double)CONCAT44(in_register_20000004,param1);
  iVar10 = *param1;
  iVar11 = *(int *)(iVar10 + 0x264);
  if (iVar11 == 0) {
    bVar1 = false;
  }
  else {
    param1_00 = *(double *)(iVar11 + 0x28);
    iVar6 = unnamed_function_5280(param1_00);
    bVar1 = iVar6 == param2;
  }
  uVar5 = (undefined4)((ulonglong)param1_00 >> 0x20);
  if (param3 == 0) {
    if ((!bVar1 && iVar11 != 0) && (iVar6 = *(int *)(iVar11 + 0xd4), iVar6 != 0)) {
      iVar14 = iVar6 * 0x30;
      piVar12 = *(int **)(iVar11 + 0xd0);
      piVar13 = piVar12;
      do {
        iVar14 = iVar14 + -0x30;
        piVar15 = piVar12;
        piVar2 = piVar13;
        if (param2 == *piVar12) goto joined_r0x80fba280;
        piVar12 = piVar12 + 0xc;
        piVar13 = piVar13 + 0xc;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    goto code_r0x80fbb16c;
  }
  unnamed_function_4774(auStack_80,param3);
  iVar6 = unnamed_function_5754(auStack_80);
  if ((iVar6 == 0) && (iVar6 = unnamed_function_5754(0x1e3bc8), iVar6 == 0)) {
    uVar8 = *(undefined4 *)(iVar10 + 0x264);
    piVar13 = *(int **)(iVar10 + 0x268);
    if (piVar13 == (int *)0x0) {
      unnamed_function_4768(&pcStack_58);
    }
    else {
      piVar13[2] = piVar13[2] + 1;
      unnamed_function_4768(&pcStack_58);
      piVar13[2] = piVar13[2] + 1;
    }
    iStack_84 = 0x1d5a54;
    uStack_88 = 0x36a1;
    puStack_90 = (undefined4 *)export::_Znwm(0x14);
    pcVar9 = pcStack_58;
    *(ulonglong *)(puStack_90 + 3) = CONCAT44(param3,param2);
    puStack_90[2] = piVar13;
    puStack_90[1] = uVar8;
    *puStack_90 = param1;
    if (*pcStack_58 == '\x01') {
      if (pcStack_58[1] == '\0') {
        unnamed_function_13546(puStack_90,pcStack_58 + 8);
      }
    }
    else {
      if (*(int *)(pcStack_58 + 0x40) == *(int *)(pcStack_58 + 0x44)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_58 + 0x3c,&puStack_90);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_58 + 0x3c) + *(int *)(pcStack_58 + 0x40) * 0x10);
        *(undefined4 *)((int)puVar7 + 0xc) = 0x1d5a54;
        *puVar7 = CONCAT44(uStack_8c,puStack_90);
        *(undefined4 *)(puVar7 + 1) = 0x36a1;
        iStack_84 = 0x1743cc;
        uStack_88 = 0;
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcVar9 + 0x40) = (int)puVar7 - *(int *)(pcVar9 + 0x3c) >> 4;
    }
    if (*(uint *)(iStack_84 + 4) != 0) {
      uVar4 = CONCAT44(uVar5,puStack_90);
      (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
    if ((piStack_54 != (int *)0x0) &&
       (iVar10 = piStack_54[1], piStack_54[1] = iVar10 + -1, iVar10 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar10 = piStack_54[2];
      if ((iVar10 == 0) || (piStack_54[2] = iVar10 + -1, iVar10 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_54);
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    if ((piVar13 != (int *)0x0) &&
       ((iVar10 = piVar13[2], iVar10 == 0 || (piVar13[2] = iVar10 + -1, iVar10 == 0)))) {
      uVar4 = CONCAT44(uVar5,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
    goto code_r0x80fbb06a;
  }
  iVar6 = unnamed_function_5754(auStack_80);
  if (iVar6 == 0) goto code_r0x80fbb06a;
  uStack_94 = 4;
  uStack_98 = 0x138c4c;
  uStack_120 = 0x400138c4c;
  uVar8 = unnamed_function_7014(auStack_80,&uStack_120);
  iVar6 = unnamed_function_5754(uVar8);
  if (iVar6 == 0) goto code_r0x80fbb06a;
  uStack_ac = 4;
  uStack_b0 = 0x138c4c;
  uStack_128 = 0x400138c4c;
  pcVar9 = (char *)unnamed_function_7014(auStack_80,&uStack_128);
  puVar7 = (undefined8 *)0x1c0b90;
  if (*pcVar9 == '\x03') {
    puVar7 = *(undefined8 **)(pcVar9 + 0x10);
  }
  if (*(char *)((int)puVar7 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_a8,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
  }
  else {
    iStack_a0 = *(int *)(puVar7 + 1);
    uStack_a8 = *puVar7;
  }
  uStack_c4 = 8;
  uStack_c8 = 0x138c58;
  uStack_130 = 0x800138c58;
  pcVar9 = (char *)unnamed_function_7014(auStack_80,&uStack_130);
  if (*pcVar9 == '\x03') {
    uStack_cc = 8;
    uStack_d0 = 0x138c58;
    uStack_138 = 0x800138c58;
    pcVar9 = (char *)unnamed_function_7014(auStack_80,&uStack_138);
    puVar7 = (undefined8 *)0x1c0b90;
    if (*pcVar9 == '\x03') {
      puVar7 = *(undefined8 **)(pcVar9 + 0x10);
    }
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_c0,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
    }
    else {
      iStack_b8 = *(int *)(puVar7 + 1);
      uStack_c0 = *puVar7;
    }
  }
  else {
    iStack_b8 = 0;
    uStack_c0 = 0;
  }
  if (!bVar1 && iVar11 != 0) {
    piVar13 = (int *)(iVar11 + 0xd0);
    iVar6 = unnamed_function_13541(&uStack_a8);
    if (iVar6 == 0) {
      iVar6 = *(int *)(iVar11 + 0xd4);
      if (iVar6 != 0) {
        iVar14 = iVar6 * 0x30;
        piVar15 = (int *)*piVar13;
        piVar12 = piVar15;
        do {
          iVar14 = iVar14 + -0x30;
          piVar2 = piVar15;
          piVar3 = piVar12;
          if (param2 == *piVar15) goto joined_r0x80fbad32;
          piVar15 = piVar15 + 0xc;
          piVar12 = piVar12 + 0xc;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
    else {
      if (iStack_a0 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_108,(undefined4)uStack_a8,uStack_a8._4_4_);
      }
      else {
        iStack_100 = iStack_a0;
        uStack_108 = uStack_a8;
      }
      uStack_f0 = 0;
      uStack_f8 = 3;
      puStack_e4 = (undefined4 *)export::_Znwm(0x18);
      *puStack_e4 = 0x174328;
      *(undefined8 *)(puStack_e4 + 1) = 0;
      puStack_e4[5] = iStack_100;
      *(undefined8 *)(puStack_e4 + 3) = uStack_108;
      auStack_150 = ZEXT816(0);
      puStack_e8 = puStack_e4 + 3;
      uStack_108 = 0;
      iStack_100 = 0;
      auStack_168._1_7_ = uStack_f7;
      auStack_168[0] = uStack_f8;
      auStack_168._8_8_ = uStack_f0;
      uStack_158 = CONCAT44(puStack_e4,puStack_e8);
      auStack_e0 = auStack_150;
      unnamed_function_5118(piVar13,param2,auStack_168);
      if (iStack_100 < 0) {
        unnamed_function_14769((undefined4)uStack_108);
      }
      uStack_50 = 0;
      pcStack_58 = (char *)CONCAT31(pcStack_58._1_3_,3);
      piStack_44 = (int *)export::_Znwm(0x18);
      *(undefined2 *)((int)piStack_44 + 0x16) = 0xa00;
      *piStack_44 = 0x174328;
      piStack_44[1] = 0;
      piStack_44[2] = 0;
      *(undefined2 *)(piStack_44 + 5) = uRam001357bd;
      *(undefined8 *)(piStack_44 + 3) = uRam001357b5;
      uStack_10c = 2;
      _auStack_40 = ZEXT816(0);
      uStack_20 = 0;
      dStack_28 = (double)param2;
      uStack_30 = 2;
      _auStack_18 = ZEXT816(0);
      piStack_48 = piStack_44 + 3;
      ppcStack_110 = &pcStack_58;
      uStack_170 = CONCAT44(2,ppcStack_110);
      unnamed_function_5351(iVar11,&uStack_170);
      piVar13 = piStack_c;
      if ((piStack_c != (int *)0x0) &&
         (iVar11 = piStack_c[1], piStack_c[1] = iVar11 + -1, iVar11 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar11 = piVar13[2];
        if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar13);
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      uVar8 = auStack_18._4_4_;
      if (((int *)auStack_18._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        uVar4 = CONCAT44(uVar5,auStack_18._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar11 = *(int *)(uVar8 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar8 + 8) = iVar11 + -1, iVar11 == 0)) {
          uVar4 = CONCAT44(uVar5,uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar13 = uStack_20._4_4_;
      if ((uStack_20._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        uVar4 = CONCAT44(uVar5,uStack_20._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar11 = piVar13[2];
        if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar13);
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar13 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar11 = piStack_34[1], piStack_34[1] = iVar11 + -1, iVar11 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar11 = piVar13[2];
        if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar13);
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      uVar8 = auStack_40._4_4_;
      if (((int *)auStack_40._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        uVar4 = CONCAT44(uVar5,auStack_40._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar11 = *(int *)(uVar8 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar8 + 8) = iVar11 + -1, iVar11 == 0)) {
          uVar4 = CONCAT44(uVar5,uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar13 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar11 = piStack_44[1], piStack_44[1] = iVar11 + -1, iVar11 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar11 = piVar13[2];
        if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar13);
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
    }
  }
  goto code_r0x80fbaff7;
joined_r0x80fba280:
  for (; iVar14 != 0; iVar14 = iVar14 + -0x30) {
    *piVar15 = piVar15[0xc];
    param1_00 = (double)CONCAT44((int)((ulonglong)param1_00 >> 0x20),piVar15 + 2);
    unnamed_function_240(piVar15 + 2,piVar15 + 0xe);
    uVar5 = (undefined4)((ulonglong)param1_00 >> 0x20);
    piVar15 = piVar15 + 0xc;
    piVar2 = piVar2 + 0xc;
  }
  unnamed_function_5087((int *)(iVar11 + 0xd0),(int)piVar12 + ((int)piVar2 - (int)piVar13));
  uStack_50 = 0;
  pcStack_58 = (char *)CONCAT31(pcStack_58._1_3_,3);
  piStack_44 = (int *)export::_Znwm(0x18);
  *(undefined2 *)((int)piStack_44 + 0x16) = 0xa00;
  *piStack_44 = 0x174328;
  piStack_44[1] = 0;
  piStack_44[2] = 0;
  *(undefined2 *)(piStack_44 + 5) = uRam001357bd;
  *(undefined8 *)(piStack_44 + 3) = uRam001357b5;
  uStack_4 = 2;
  _auStack_40 = ZEXT816(0);
  uStack_20 = 0;
  dStack_28 = (double)param2;
  uStack_30 = 2;
  _auStack_18 = ZEXT816(0);
  piStack_48 = piStack_44 + 3;
  ppcStack_8 = &pcStack_58;
  uStack_178 = CONCAT44(2,ppcStack_8);
  unnamed_function_5352(iVar11,&uStack_178);
  piVar13 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar11 = piStack_c[1], piStack_c[1] = iVar11 + -1, iVar11 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar11 = piVar13[2];
    if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar8 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    uVar4 = CONCAT44(uVar5,auStack_18._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar11 = *(int *)(uVar8 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar8 + 8) = iVar11 + -1, iVar11 == 0)) {
      uVar4 = CONCAT44(uVar5,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar13 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    uVar4 = CONCAT44(uVar5,uStack_20._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar11 = piVar13[2];
    if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar13 = piStack_34;
  if ((piStack_34 != (int *)0x0) &&
     (iVar11 = piStack_34[1], piStack_34[1] = iVar11 + -1, iVar11 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar11 = piVar13[2];
    if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar8 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    uVar4 = CONCAT44(uVar5,auStack_40._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar11 = *(int *)(uVar8 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar8 + 8) = iVar11 + -1, iVar11 == 0)) {
      uVar4 = CONCAT44(uVar5,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar13 = piStack_44;
  if ((piStack_44 != (int *)0x0) &&
     (iVar11 = piStack_44[1], piStack_44[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(CONCAT44(uVar5,piStack_44));
    iVar11 = piVar13[2];
    if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
code_r0x80fbb16c:
  if (bVar1) {
    unnamed_function_13548(param1);
  }
  else if (*(int *)(iVar10 + 0x180) != 0) {
    unnamed_function_14130(*(int *)(iVar10 + 0x180),param2);
  }
  if (*(int *)(iVar10 + 0x184) == 0) {
    return;
  }
  param2_00 = -0x10000000000;
  if (!bVar1) {
    param2_00 = (longlong)param2;
  }
  unnamed_function_13801(*(int *)(iVar10 + 0x184),param2_00);
  return;
joined_r0x80fbad32:
  for (; iVar14 != 0; iVar14 = iVar14 + -0x30) {
    *piVar2 = piVar2[0xc];
    unnamed_function_240(piVar2 + 2,piVar2 + 0xe);
    piVar2 = piVar2 + 0xc;
    piVar3 = piVar3 + 0xc;
  }
  unnamed_function_5087(piVar13,(int)piVar15 + ((int)piVar3 - (int)piVar12));
  iVar6 = unnamed_function_3716(&pcStack_58,0x1357b5);
  *(undefined1 (*) [16])(iVar6 + 0x40) = ZEXT816(0);
  *(undefined8 *)(iVar6 + 0x38) = 0;
  *(double *)(iVar6 + 0x30) = (double)param2;
  *(undefined1 *)(iVar6 + 0x28) = 2;
  uStack_114 = 2;
  uStack_140 = CONCAT44(2,iVar6);
  iStack_118 = iVar6;
  unnamed_function_5352(iVar11,&uStack_140);
  piVar13 = *(int **)(iVar6 + 0x4c);
  if ((piVar13 != (int *)0x0) && (iVar11 = piVar13[1], piVar13[1] = iVar11 + -1, iVar11 == 0)) {
    uVar4 = CONCAT44(uVar5,piVar13);
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar11 = piVar13[2];
    if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar13 = *(int **)(iVar6 + 0x44);
  if ((piVar13 != (int *)0x0) && (iVar11 = piVar13[1], piVar13[1] = iVar11 + -1, iVar11 == 0)) {
    uVar4 = CONCAT44(uVar5,piVar13);
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar11 = piVar13[2];
    if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar13 = *(int **)(iVar6 + 0x3c);
  if ((piVar13 != (int *)0x0) && (iVar11 = piVar13[1], piVar13[1] = iVar11 + -1, iVar11 == 0)) {
    uVar4 = CONCAT44(uVar5,piVar13);
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar11 = piVar13[2];
    if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar13 = *(int **)(iVar6 + 0x24);
  if ((piVar13 != (int *)0x0) && (iVar11 = piVar13[1], piVar13[1] = iVar11 + -1, iVar11 == 0)) {
    uVar4 = CONCAT44(uVar5,piVar13);
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar11 = piVar13[2];
    if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar13 = *(int **)(iVar6 + 0x1c);
  if ((piVar13 != (int *)0x0) && (iVar11 = piVar13[1], piVar13[1] = iVar11 + -1, iVar11 == 0)) {
    uVar4 = CONCAT44(uVar5,piVar13);
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar11 = piVar13[2];
    if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar13 = *(int **)(iVar6 + 0x14);
  if ((piVar13 != (int *)0x0) && (iVar11 = piVar13[1], piVar13[1] = iVar11 + -1, iVar11 == 0)) {
    uVar4 = CONCAT44(uVar5,piVar13);
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar11 = piVar13[2];
    if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
code_r0x80fbaff7:
  if (bVar1) {
    unnamed_function_13547(param1,&uStack_a8,param3,&uStack_c0);
  }
  else if (*(int *)(iVar10 + 0x180) != 0) {
    unnamed_function_14129(*(int *)(iVar10 + 0x180),param2,&uStack_a8,&uStack_c0);
  }
  if (iStack_b8 < 0) {
    unnamed_function_14769((undefined4)uStack_c0);
  }
  if (iStack_a0 < 0) {
    unnamed_function_14769((undefined4)uStack_a8);
  }
code_r0x80fbb06a:
  if ((piStack_5c != (int *)0x0) &&
     (iVar10 = piStack_5c[1], piStack_5c[1] = iVar10 + -1, iVar10 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_5c);
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar10 = piStack_5c[2];
    if ((iVar10 == 0) || (piStack_5c[2] = iVar10 + -1, iVar10 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if ((piStack_64 != (int *)0x0) &&
     (iVar10 = piStack_64[1], piStack_64[1] = iVar10 + -1, iVar10 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_64);
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar10 = piStack_64[2];
    if ((iVar10 == 0) || (piStack_64[2] = iVar10 + -1, iVar10 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if ((piStack_6c != (int *)0x0) &&
     (iVar10 = piStack_6c[1], piStack_6c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(CONCAT44(uVar5,piStack_6c));
    iVar10 = piStack_6c[2];
    if ((iVar10 == 0) || (piStack_6c[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
    }
  }
  return;
}



/* F13545   WASM index 13545  Address 0x80fbb1b3 */

void unnamed_function_13545(undefined4 *param1,undefined4 param2)

{
  unnamed_function_13546(*param1,param2);
  return;
}



/* F13546   WASM index 13546  Address 0x80fbb1c1 */

void unnamed_function_13546(undefined4 *param1,undefined4 param2)

{
  int *piVar1;
  int iVar2;
  int *param1_00;
  int iVar3;
  
  if (param1[2] != 0) {
    param1_00 = (int *)*param1;
    piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param1[2]);
    if (piVar1 != (int *)0x0) {
      iVar3 = param1[1];
      iVar2 = unnamed_function_5754(param2);
      if (((iVar2 != 0) && (iVar3 != 0)) && (*(int *)(*param1_00 + 0x264) == iVar3)) {
        unnamed_function_13544(param1_00,param1[3],param1[4]);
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
      return;
    }
  }
  unnamed_function_5754(param2);
  return;
}



/* F13547   WASM index 13547  Address 0x80fbb26a */

void unnamed_function_13547(int *param1,int *param2,int param3,undefined8 *param4)

{
  undefined8 *puVar1;
  char *pcVar2;
  undefined4 in_register_20000014;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined2 uVar12;
  char *pcStack_78;
  int *piStack_74;
  undefined8 uStack_70;
  byte bStack_68;
  undefined1 uStack_67;
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined1 auStack_50 [16];
  int *piStack_40;
  undefined8 uStack_3c;
  undefined8 uStack_34;
  int iStack_2c;
  int iStack_28;
  undefined8 uStack_24;
  int iStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  int iStack_c;
  int iStack_8;
  int *piStack_4;
  
  iVar9 = *(int *)(*param1 + 0x140);
  piStack_4 = *(int **)(*param1 + 0x144);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  iStack_8 = iVar9;
  if (iVar9 == 0) goto code_r0x80fbb77f;
  iVar3 = unnamed_function_739(iVar9,param2);
  if ((iVar3 == 0) && (iVar3 = unnamed_function_13540(param2), iVar3 != 0)) {
    unnamed_function_13542(&pcStack_78,&iStack_8,param2);
    uStack_3c = CONCAT44(piStack_4,iStack_8);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    piStack_40 = param1;
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_34,*param2,param2[1]);
    }
    else {
      iStack_2c = param2[2];
      uStack_34 = *(undefined8 *)param2;
    }
    iStack_28 = param3;
    if (*(char *)((int)param4 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_24,*(undefined4 *)param4,*(undefined4 *)((int)param4 + 4));
    }
    else {
      iStack_1c = *(int *)(param4 + 1);
      uStack_24 = *param4;
    }
    iStack_c = 0x1d5a64;
    uStack_10 = 0x36a2;
    puVar4 = (undefined4 *)export::_Znwm(0x28);
    *puVar4 = piStack_40;
    *(undefined8 *)(puVar4 + 1) = uStack_3c;
    uStack_3c = 0;
    if (iStack_2c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar4 + 3,(undefined4)uStack_34,uStack_34._4_4_);
    }
    else {
      puVar4[5] = iStack_2c;
      *(undefined8 *)(puVar4 + 3) = uStack_34;
    }
    puVar4[6] = iStack_28;
    if (iStack_1c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar4 + 7,(undefined4)uStack_24,uStack_24._4_4_);
    }
    else {
      puVar4[9] = iStack_1c;
      *(undefined8 *)(puVar4 + 7) = uStack_24;
    }
    pcVar2 = pcStack_78;
    puStack_18 = puVar4;
    if (*pcStack_78 == '\x01') {
      if (pcStack_78[1] == '\0') {
        (**(code **)((ulonglong)uStack_10 * 4))
                  (&puStack_18,CONCAT44(in_register_20000014,pcStack_78 + 2));
      }
    }
    else {
      if (*(int *)(pcStack_78 + 0x14) == *(int *)(pcStack_78 + 0x18)) {
        uVar5 = unnamed_function_180(pcStack_78 + 0x10,&puStack_18);
        uVar10 = (undefined1)uVar5;
        uVar11 = (undefined1)((uint)uVar5 >> 8);
        uVar12 = (undefined2)((uint)uVar5 >> 0x10);
      }
      else {
        puVar1 = (undefined8 *)(*(int *)(pcStack_78 + 0x10) + *(int *)(pcStack_78 + 0x14) * 0x10);
        *puVar1 = CONCAT44(uStack_14,puVar4);
        *(uint *)(puVar1 + 1) = uStack_10;
        *(int *)((int)puVar1 + 0xc) = iStack_c;
        if (*(int *)(iStack_c + 4) != 0) {
          uStack_10 = 0;
          iStack_c = 0x1743cc;
        }
        puVar1 = puVar1 + 2;
        uVar10 = SUB41(puVar1,0);
        uVar11 = (undefined1)((uint)puVar1 >> 8);
        uVar12 = (undefined2)((uint)puVar1 >> 0x10);
      }
      *(int *)(pcVar2 + 0x14) =
           CONCAT22(uVar12,CONCAT11(uVar11,uVar10)) - *(int *)(pcVar2 + 0x10) >> 4;
    }
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(puStack_18);
    }
    if (iStack_1c < 0) {
      unnamed_function_14769((undefined4)uStack_24);
    }
    if (iStack_2c < 0) {
      unnamed_function_14769((undefined4)uStack_34);
    }
    piVar6 = uStack_3c._4_4_;
    if ((uStack_3c._4_4_ != (int *)0x0) &&
       (iVar9 = uStack_3c._4_4_[1], uStack_3c._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_3c._4_4_ + 8) * 4))(uStack_3c._4_4_);
      iVar9 = piVar6[2];
      if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar9 = piStack_74[1], piStack_74[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar9 = piVar6[2];
      if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    goto code_r0x80fbb77f;
  }
  iVar3 = unnamed_function_739(iVar9,param2);
  if (iVar3 == 0) goto code_r0x80fbb77f;
  *(undefined1 *)((int)param1 + 0x1d) = 0;
  *(undefined1 *)(param1 + 2) = 1;
  piVar6 = param1 + 3;
  if (piVar6 != param2) {
    iVar3 = (int)*(char *)((int)param2 + 0xb);
    if (*(char *)((int)param1 + 0x17) < '\0') {
      iVar7 = *param2;
      uVar10 = (undefined1)iVar7;
      uVar11 = (undefined1)((uint)iVar7 >> 8);
      uVar12 = (short)((uint)iVar7 >> 0x10);
      if (-1 < iVar3) {
        uVar10 = SUB41(param2,0);
        uVar11 = (undefined1)((uint)param2 >> 8);
        uVar12 = (short)((uint)param2 >> 0x10);
      }
      iVar7 = param2[1];
      if (-1 < iVar3) {
        iVar7 = iVar3;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar6,CONCAT22(uVar12,CONCAT11(uVar11,uVar10)),iVar7);
    }
    else if (iVar3 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar6,*param2,param2[1]);
    }
    else {
      param1[5] = param2[2];
      *(undefined8 *)piVar6 = *(undefined8 *)param2;
    }
  }
  param1[6] = param3;
  uVar5 = unnamed_function_13541(param2);
  *(char *)(param1 + 7) = (char)uVar5;
  iVar7 = *param1;
  iVar3 = *(int *)(iVar7 + 0x140);
  if ((iVar3 != 0) && (*(char *)((int)param1 + 0x1e) == '\0')) {
    iVar8 = *(int *)(iVar7 + 0x26c);
    if ((iVar8 != 0) && (*(char *)(iVar8 + 0x9b0) == '\x01')) {
      iVar3 = unnamed_function_5754(iVar8 + 0x9b8);
      if (iVar3 != 0) goto code_r0x80fbb70c;
      iVar3 = *(int *)(iVar7 + 0x140);
    }
    *(undefined1 *)((int)param1 + 0x1e) = 1;
    uStack_70._0_4_ = CONCAT13(6,(undefined3)uStack_70);
    pcStack_78 = pcRam001399d6;
    piStack_74._0_3_ = (uint3)uRam001399da;
    unnamed_function_573(iVar3,&pcStack_78,0);
    iVar9 = iStack_8;
    if (uStack_70._3_1_ < '\0') {
      unnamed_function_14769(pcStack_78);
      iVar9 = iStack_8;
    }
  }
code_r0x80fbb70c:
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_70 = 0;
  pcStack_78 = (char *)((uint)pcStack_78 & 0xffffff00);
  auStack_50 = ZEXT216(0);
  uStack_67 = 1;
  bStack_68 = *(byte *)(param1 + 7) ^ 1;
  unnamed_function_732(iVar9,param2,&pcStack_78);
  if (*(int *)(*param1 + 0x184) != 0) {
    unnamed_function_13800(*(int *)(*param1 + 0x184),0xffffff0000000000,param4);
  }
code_r0x80fbb77f:
  piVar6 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F13548   WASM index 13548  Address 0x80fbb7dd */

void unnamed_function_13548(int *param1)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined2 uStack_7c;
  undefined1 uStack_7a;
  undefined1 uStack_79;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if ((char)param1[2] != '\x01') {
    return;
  }
  *(undefined1 *)(param1 + 2) = 0;
  bVar1 = *(byte *)(param1 + 7);
  *(undefined2 *)(param1 + 7) = 0;
  if (*(char *)((int)param1 + 0x17) < '\0') {
    *(undefined1 *)param1[3] = 0;
    param1[4] = 0;
  }
  else {
    *(undefined1 *)((int)param1 + 0x17) = 0;
    *(undefined1 *)(param1 + 3) = 0;
  }
  param1[6] = 0;
  if (*(char *)((int)param1 + 0x1e) == '\x01') {
    iVar4 = *param1;
    *(undefined1 *)((int)param1 + 0x1e) = 0;
    iVar6 = *(int *)(iVar4 + 0x140);
    if (iVar6 != 0) {
      iVar5 = *(int *)(iVar4 + 0x26c);
      if ((iVar5 != 0) && (*(char *)(iVar5 + 0x9b0) == '\x01')) {
        iVar6 = unnamed_function_5754(iVar5 + 0x9b8);
        if (iVar6 != 0) goto code_r0x80fbb8dd;
        iVar6 = *(int *)(iVar4 + 0x140);
      }
      auStack_78[3] = 6;
      uStack_7a = 0;
      uStack_80 = uRam001399d6;
      uStack_7c = uRam001399da;
      unnamed_function_573(iVar6,&uStack_80,1);
      if (auStack_78[3] < '\0') {
        unnamed_function_14769(uStack_80);
      }
    }
  }
code_r0x80fbb8dd:
  iVar6 = *param1;
  if (*(int *)(iVar6 + 0x140) != 0) {
    unnamed_function_583(*(int *)(iVar6 + 0x140));
    iVar6 = *param1;
  }
  if (*(int *)(iVar6 + 0x184) != 0) {
    unnamed_function_13801(*(int *)(iVar6 + 0x184),0xffffff0000000000);
  }
  if (((bVar1 & 1) != 0) && (iVar6 = *(int *)(*param1 + 0x264), iVar6 != 0)) {
    uStack_7c = 0xd;
    uStack_7a = 0;
    uStack_79 = 0;
    uStack_80 = 0x133d16;
    uStack_88 = 0xd00133d16;
    iVar4 = unnamed_function_5358(iVar6,&uStack_88);
    if (iVar4 != 0) {
      uStack_54 = 1;
      uStack_80 = CONCAT31(uStack_80._1_3_,2);
      auStack_78 = ZEXT816(0);
      _auStack_68 = ZEXT816(0);
      puStack_58 = &uStack_80;
      uStack_90 = CONCAT44(1,puStack_58);
      unnamed_function_5755(auStack_50,&uStack_90);
      uStack_98 = uStack_30;
      auStack_a8 = auStack_40;
      auStack_b8 = auStack_50;
      unnamed_function_13446(auStack_28,iVar6,0x133d16,auStack_b8);
      if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar6 = piStack_4[2];
        if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar6 = piStack_c[2];
        if ((iVar6 == 0) || (piStack_c[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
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
      piVar3 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar6 = piStack_5c[1], piStack_5c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar6 = piVar3[2];
        if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      uVar2 = auStack_68._4_4_;
      if (((int *)auStack_68._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
        iVar6 = *(int *)(uVar2 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      uVar2 = auStack_78._12_4_;
      if (((int *)auStack_78._12_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_78._12_4_ + 4), *(int *)(auStack_78._12_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._12_4_ + 8) * 4))(auStack_78._12_4_);
        iVar6 = *(int *)(uVar2 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
    }
  }
  return;
}



/* F13549   WASM index 13549  Address 0x80fbbbed */

void unnamed_function_13549(int *param1,undefined4 param2)

{
  int iVar1;
  undefined4 *puVar2;
  int *param1_00;
  
  puVar2 = (undefined4 *)*param1;
  param1_00 = (int *)*puVar2;
  if (*(int *)(*param1_00 + 0x140) == puVar2[1]) {
    iVar1 = unnamed_function_739(puVar2[1],puVar2 + 3);
    if (iVar1 != 0) {
      unnamed_function_13547(param1_00,puVar2 + 3,puVar2[6],puVar2 + 7);
    }
  }
  return;
}



/* F13550   WASM index 13550  Address 0x80fbbc32 */

undefined4 unnamed_function_13550(int param1,undefined4 param2)

{
  undefined4 uVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param1 == 0) {
    uVar1 = 0;
  }
  else {
    uStack_8 = param2;
    uStack_4 = unnamed_function_14745(param2);
    uStack_10 = CONCAT44(uStack_4,uStack_8);
    uVar1 = unnamed_function_5358(param1,&uStack_10);
  }
  return uVar1;
}



/* F13551   WASM index 13551  Address 0x80fbbc72 */

undefined8 * unnamed_function_13551(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x28);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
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
  if (-1 < *(char *)((int)param1 + 0x27)) {
    *(undefined4 *)((int)puVar1 + 0x24) = *(undefined4 *)((int)param1 + 0x24);
    *(undefined8 *)((int)puVar1 + 0x1c) = *(undefined8 *)((int)param1 + 0x1c);
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            ((undefined8 *)((int)puVar1 + 0x1c),*(undefined4 *)((int)param1 + 0x1c),
             *(undefined4 *)(param1 + 4));
  return puVar1;
}



/* F13552   WASM index 13552  Address 0x80fbbd2d */

void unnamed_function_13552(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x27) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
    }
    if (*(char *)(param1 + 0x17) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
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



/* F13553   WASM index 13553  Address 0x80fbbdc4 */

void unnamed_function_13553
               (double *param1,int *param2,int param3,double *param4,double *param5,double param6)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  double dVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  double dVar10;
  int iVar11;
  double dVar12;
  uint uVar13;
  double dVar14;
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  iVar4 = 0;
  *(undefined1 *)(param1 + 1) = 0;
  *(undefined1 *)param1 = 0;
  dStack_8 = 1.0;
  dStack_10 = 1.0;
  dStack_18 = 1.0;
  dVar2 = 1.0;
  dVar1 = 1.0;
  dVar3 = 1.0;
  if (param5 == (double *)0x0) {
    dVar14 = 1.0;
  }
  else {
    dVar14 = FLOOR(param5[2] * 0.001953125);
    if ((((dVar14 < 32.0) && (dVar5 = FLOOR(-*param5 * 0.001953125), dVar5 < 32.0)) &&
        (0.0 <= dVar5)) && (0.0 <= dVar14)) {
      piVar6 = (int *)(*(int *)(*(int *)(*param2 + 0x114) + 0x38) + (int)dVar14 * 0x1a00 +
                      (int)dVar5 * 0xd0);
      iVar11 = (int)*(char *)((int)piVar6 + 0xb);
      iVar8 = piVar6[1];
      if (-1 < iVar11) {
        iVar8 = iVar11;
      }
      if (iVar8 == 6) {
        piVar7 = (int *)*piVar6;
        if (-1 < iVar11) {
          piVar7 = piVar6;
        }
        if (*piVar7 == 0x64616f6c && (short)piVar7[1] == 0x6465) {
          iVar8 = ((int *)piVar6[5])[1];
          if (iVar8 != 0) {
            iVar8 = iVar8 << 3;
            piVar6 = *(int **)piVar6[5];
            do {
              iVar11 = *piVar6;
              dVar14 = -*param5 - *(double *)(iVar11 + 8);
              if (((0.0 <= dVar14) && (dVar5 = param5[2] - *(double *)(iVar11 + 0x10), 0.0 <= dVar5)
                  ) && ((dVar12 = (*(double *)(iVar11 + 0x18) + -1.0) * *(double *)(iVar11 + 0x28),
                        dVar14 <= dVar12 && (dVar5 <= dVar12)))) {
                iVar4 = unnamed_function_3839(iVar11,dVar14,dVar5,&dStack_18);
                break;
              }
              piVar6 = piVar6 + 2;
              iVar8 = iVar8 + -8;
            } while (iVar8 != 0);
          }
        }
      }
    }
    if (iVar4 == 0) {
      dVar14 = 1.0;
    }
    else {
      *(undefined1 *)(param1 + 1) = 1;
      dVar1 = dStack_10;
      if (dStack_10 <= dStack_18) {
        dVar1 = dStack_18;
      }
      dVar14 = dStack_8;
      if (dStack_8 <= dVar1) {
        dVar14 = dVar1;
      }
      if (dVar14 == 0.0) {
        dVar14 = 0.0001;
      }
      *param1 = dVar14;
      dVar1 = dStack_8 / dVar14;
      dVar2 = dStack_10 / dVar14;
      dVar3 = dStack_18 / dVar14;
      dVar14 = dVar14 / 0.85;
      if (1.0 <= dVar14) {
        dVar14 = 1.0;
      }
      dVar14 = unnamed_function_14706(dVar14,1.7);
    }
  }
  dVar12 = *param4;
  dVar5 = unnamed_function_14699(param6 * -10.0);
  dVar5 = 1.0 - dVar5;
  dVar12 = dVar12 + (dVar14 - dVar12) * dVar5;
  *param4 = dVar12;
  dVar3 = (dVar3 - param4[3]) * dVar5 + param4[3];
  param4[3] = dVar3;
  dVar2 = (dVar2 - param4[4]) * dVar5 + param4[4];
  param4[4] = dVar2;
  dVar1 = (dVar1 - param4[5]) * dVar5 + param4[5];
  param4[5] = dVar1;
  dVar14 = ABS(dVar12 + -1.0);
  if (0xffdfffffffffffff < (ulonglong)((longlong)(dVar12 + -1.0) << 1)) {
    dVar14 = INFINITY;
  }
  uVar13 = (uint)(ABS(dVar12 + -0.8) < dVar14);
  dVar5 = ABS(dVar12 + -0.62);
  dVar10 = ABS(dVar12 + -0.8);
  if (uVar13 == 0) {
    dVar10 = dVar14;
  }
  uVar9 = 2;
  if (dVar10 <= dVar5) {
    uVar9 = uVar13;
  }
  dVar14 = ABS(dVar12 + -0.48);
  if (dVar10 <= dVar5) {
    dVar5 = dVar10;
  }
  uVar13 = 3;
  if (dVar5 <= dVar14) {
    uVar13 = uVar9;
  }
  uVar9 = *(uint *)(param4 + 1);
  if ((uVar9 < 4) && (uVar9 != uVar13)) {
    dVar10 = *(double *)(uVar9 * 8 + 0x1d5a80);
    if (dVar5 <= dVar14) {
      dVar14 = dVar5;
    }
    if (ABS(dVar12 - dVar10) < dVar14 + 0.045) goto code_r0x80fbc180;
  }
  dVar10 = *(double *)(uVar13 * 8 + 0x1d5a80);
  uVar9 = uVar13;
code_r0x80fbc180:
  *(uint *)(param4 + 1) = uVar9;
  dVar5 = param4[2];
  dVar14 = unnamed_function_14699(param6 * -6.0);
  dVar5 = dVar5 + (dVar10 - dVar5) * (1.0 - dVar14);
  param4[2] = dVar5;
  param4[8] = dVar5 * dVar1;
  param4[7] = dVar2 * dVar5;
  param4[6] = dVar3 * dVar5;
  if (param3 != 0) {
    unnamed_function_7573(param3,param4 + 6);
  }
  return;
}



/* F13554   WASM index 13554  Address 0x80fbc1ec */

int * unnamed_function_13554(int *param1,undefined8 *param2,undefined4 param3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined8 *param1_00;
  uint uVar5;
  undefined8 *puStack_18;
  int *piStack_14;
  int **ppiStack_10;
  undefined8 *puStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar1 = unnamed_function_169(param1 + 3,param2);
  if (iVar1 == 0) {
    piVar2 = (int *)param1[1];
    puStack_18 = param2;
    piStack_14 = param1 + 3;
    unnamed_function_167(&ppiStack_10,&piStack_14,param2,&puStack_18);
    ppiStack_10[5] = piVar2;
    piVar2 = (int *)(*param1 + param1[1] * 0x58);
    piStack_14 = piVar2;
    ppiStack_10 = &piStack_14;
    puStack_c = param2;
    uStack_8 = param3;
    piStack_4 = param1;
    if (param1[2] == param1[1]) {
      iVar1 = param1[1];
      uVar3 = iVar1 + 1;
      if (0x2e8ba2e < uVar3) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar5 = param1[2] << 1;
      if (uVar5 <= uVar3) {
        uVar5 = uVar3;
      }
      uVar3 = 0x2e8ba2e;
      if ((uint)param1[2] < 0x1745d17) {
        uVar3 = uVar5;
      }
      if (uVar3 == 0) {
        iVar4 = 0;
      }
      else {
        if (0x2e8ba2e < uVar3) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        iVar4 = export::_Znwm(uVar3 * 0x58);
      }
      param1_00 = (undefined8 *)(iVar4 + iVar1 * 0x58);
      if (*(char *)((int)param2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_00,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
        iVar1 = param1[1];
      }
      else {
        *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param2 + 1);
        *param1_00 = *param2;
      }
      memory_copy(0,0,0x48,param3,param1_00 + 2);
      iVar4 = *param1;
      if (iVar1 * 0x58 != 0) {
        memory_copy(0,0,iVar1 * 0x58,iVar4,param1_00 + iVar1 * -0xb);
      }
      param1[2] = uVar3;
      param1[1] = (iVar1 * 0x58 + 0x58) / 0x58;
      *param1 = (int)(param1_00 + iVar1 * -0xb);
      if (iVar4 != 0) {
        unnamed_function_14769(iVar4);
      }
      *ppiStack_10 = (int *)(param1_00 + 0xb);
    }
    else {
      if (*(char *)((int)param2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (piVar2,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
      }
      else {
        piVar2[2] = *(int *)(param2 + 1);
        *(undefined8 *)piVar2 = *param2;
      }
      memory_copy(0,0,0x48,param3,piVar2 + 4);
      piStack_14 = piStack_14 + 0x16;
    }
    param1[1] = ((int)piStack_14 - *param1) / 0x58;
    piStack_14 = piStack_14 + -0x16;
  }
  else {
    memory_copy(0,0,0x48,param3,*param1 + *(int *)(iVar1 + 0x14) * 0x58 + 0x10);
    piStack_14 = (int *)(*param1 + *(int *)(iVar1 + 0x14) * 0x58);
  }
  return piStack_14 + 4;
}



/* F13555   WASM index 13555  Address 0x80fbc462 */

void unnamed_function_13555(int *param1,int param2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int param1_00;
  undefined1 auVar4 [16];
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined1 auStack_438 [16];
  undefined1 auStack_428 [16];
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined1 auStack_398 [16];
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
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined1 auStack_2d8 [16];
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined1 auStack_2a8 [16];
  undefined8 uStack_298;
  undefined1 uStack_290;
  undefined7 uStack_28f;
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [16];
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined1 uStack_260;
  undefined7 uStack_25f;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined1 auStack_248 [16];
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined1 uStack_230;
  undefined7 uStack_22f;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined1 uStack_200;
  undefined7 uStack_1ff;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined4 uStack_1c0;
  int *piStack_1bc;
  undefined4 uStack_1b8;
  int iStack_1b4;
  int *piStack_1b0;
  int *piStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 uStack_1a0;
  undefined7 uStack_19f;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined1 uStack_170;
  undefined7 uStack_16f;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 uStack_110;
  undefined7 uStack_10f;
  undefined8 uStack_108;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined8 uStack_f8;
  int *piStack_f0;
  int *piStack_ec;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  iVar2 = *param1;
  if ((param2 == 0) || (*(char *)(param2 + 0x98) == '\0')) {
    if ((char)param1[0x26] == '\x01') {
      piVar3 = param1 + 0x14;
      if ((*(int *)(iVar2 + 0x1e4) == 0) || (*(double *)(*(int *)(iVar2 + 0x1e4) + 0x10) <= 0.0))
      goto code_r0x80fbc4cb;
    }
    if (*(char *)((int)param1 + 0xe1) == '\x01') {
      *(undefined1 *)((int)param1 + 0xe1) = 0;
      param1_00 = *(int *)(iVar2 + 0x1e4);
      if ((param1_00 == 0) || (*(double *)(param1_00 + 0x10) <= 0.0)) {
        uStack_10 = 0;
        auStack_20 = ZEXT816(0);
        auStack_28[0] = 5;
        piStack_4 = (int *)export::_Znwm(0x18);
        piStack_4[5] = 0;
        *piStack_4 = 0x174360;
        *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
        uStack_264 = 2;
        uStack_268 = 0x13a1d1;
        uStack_290 = 1;
        auStack_288 = ZEXT816(0);
        auStack_278 = ZEXT816(0);
        auStack_2a8 = ZEXT816(0);
        piStack_8 = piStack_4 + 3;
        auStack_2b8 = ZEXT816(0);
        uStack_298 = 0x20013a1d1;
        uStack_2c0 = CONCAT71(uStack_28f,1);
        unnamed_function_7016(auStack_28,&uStack_298,&uStack_2c0);
        unnamed_function_2710(*(undefined4 *)(iVar2 + 0x118),auStack_28);
        piVar3 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar2 = piVar3[2];
          if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        piVar3 = uStack_10._4_4_;
        if ((uStack_10._4_4_ != (int *)0x0) &&
           (iVar2 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
          iVar2 = piVar3[2];
          if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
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
      }
      else {
        unnamed_function_13824(param1_00,*(double *)(param1_00 + 0x10));
      }
    }
  }
  else {
    piVar3 = (int *)(param2 + 0x50);
code_r0x80fbc4cb:
    auVar4 = *(undefined1 (*) [16])(piVar3 + 0xc);
    *(undefined8 *)(param1 + 0x40) = *(undefined8 *)(piVar3 + 0x10);
    *(undefined1 (*) [16])(param1 + 0x3c) = auVar4;
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    auStack_28[0] = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 2;
    uStack_30 = 0x13a1d1;
    uStack_58 = 1;
    auStack_2d8 = ZEXT816(0);
    uStack_48 = 0;
    uStack_50 = 0x3ff0000000000000;
    piStack_8 = piStack_4 + 3;
    uStack_2e8 = 0x3ff0000000000000;
    uStack_2e0 = 0;
    uStack_2c8 = 0x20013a1d1;
    uStack_2f0 = CONCAT71(uStack_57,1);
    auStack_40 = auStack_2d8;
    unnamed_function_7016(auStack_28,&uStack_2c8,&uStack_2f0);
    auStack_70 = ZEXT816(0);
    uStack_88 = 2;
    uStack_5c = 3;
    uStack_60 = 0x133ba3;
    uStack_78 = 0;
    uStack_318 = *(undefined8 *)piVar3;
    uStack_300 = 0;
    uStack_310 = 0;
    uStack_308 = 0;
    uStack_320 = CONCAT71(uStack_87,2);
    uStack_2f8 = 0x300133ba3;
    uStack_80 = uStack_318;
    unnamed_function_7016(auStack_28,&uStack_2f8,&uStack_320);
    auStack_a0 = ZEXT816(0);
    uStack_b8 = 2;
    uStack_8c = 3;
    uStack_90 = 0x13a1bc;
    uStack_a8 = 0;
    uStack_348 = *(undefined8 *)(piVar3 + 2);
    uStack_330 = 0;
    uStack_340 = 0;
    uStack_338 = 0;
    uStack_350 = CONCAT71(uStack_b7,2);
    uStack_328 = 0x30013a1bc;
    uStack_b0 = uStack_348;
    unnamed_function_7016(auStack_28,&uStack_328,&uStack_350);
    auStack_d0 = ZEXT816(0);
    uStack_e8 = 2;
    uStack_bc = 3;
    uStack_c0 = 0x13d09a;
    uStack_d8 = 0;
    uStack_378 = *(undefined8 *)(piVar3 + 4);
    uStack_360 = 0;
    uStack_370 = 0;
    uStack_368 = 0;
    uStack_380 = CONCAT71(uStack_e7,2);
    uStack_358 = 0x30013d09a;
    uStack_e0 = uStack_378;
    unnamed_function_7016(auStack_28,&uStack_358,&uStack_380);
    uStack_f8 = 0;
    uStack_108 = 0;
    uStack_100 = 0;
    piStack_fc = (int *)0x0;
    uStack_110 = 5;
    piStack_ec = (int *)export::_Znwm(0x18);
    piStack_ec[5] = 0;
    *piStack_ec = 0x174360;
    *(undefined1 (*) [16])(piStack_ec + 1) = ZEXT816(0);
    uStack_114 = 1;
    uStack_118 = 0x13848a;
    uStack_140 = 2;
    uStack_130 = 0;
    auStack_398 = ZEXT816(0);
    uStack_3a8 = *(undefined8 *)(param1 + 0x3c);
    piStack_f0 = piStack_ec + 3;
    uStack_388 = 0x10013848a;
    uStack_3b0 = CONCAT71(uStack_13f,2);
    uStack_3a0 = 0;
    uStack_138 = uStack_3a8;
    auStack_128 = auStack_398;
    unnamed_function_7016(&uStack_110,&uStack_388,&uStack_3b0);
    auStack_158 = ZEXT816(0);
    uStack_170 = 2;
    uStack_144 = 1;
    uStack_148 = 0x14045a;
    uStack_160 = 0;
    uStack_3d8 = *(undefined8 *)(param1 + 0x3e);
    uStack_3c0 = 0;
    uStack_3d0 = 0;
    uStack_3c8 = 0;
    uStack_3e0 = CONCAT71(uStack_16f,2);
    uStack_3b8 = 0x10014045a;
    uStack_168 = uStack_3d8;
    unnamed_function_7016(&uStack_110,&uStack_3b8,&uStack_3e0);
    auStack_188 = ZEXT816(0);
    uStack_1a0 = 2;
    uStack_174 = 1;
    uStack_178 = 0x148168;
    uStack_190 = 0;
    uStack_408 = *(undefined8 *)(param1 + 0x40);
    uStack_3f0 = 0;
    uStack_400 = 0;
    uStack_3f8 = 0;
    uStack_410 = CONCAT71(uStack_19f,2);
    uStack_3e8 = 0x100148168;
    uStack_198 = uStack_408;
    unnamed_function_7016(&uStack_110,&uStack_3e8,&uStack_410);
    uStack_1a4 = 4;
    uStack_1a8 = 0x131aa8;
    uStack_440 = CONCAT71(uStack_10f,uStack_110);
    uStack_1c8 = uStack_108;
    uStack_1c0 = uStack_100;
    piStack_1bc = piStack_fc;
    if (piStack_fc != (int *)0x0) {
      piStack_fc[1] = piStack_fc[1] + 1;
    }
    uStack_1b8 = (undefined4)uStack_f8;
    iStack_1b4 = (int)uStack_f8._4_4_;
    if (uStack_f8._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_f8._4_4_ + 4) = *(int *)((int)uStack_f8._4_4_ + 4) + 1;
    }
    piStack_1b0 = piStack_f0;
    piStack_1ac = piStack_ec;
    if (piStack_ec != (int *)0x0) {
      piStack_ec[1] = piStack_ec[1] + 1;
    }
    uStack_418 = 0x400131aa8;
    auStack_438._8_4_ = uStack_100;
    auStack_438._0_8_ = uStack_108;
    auStack_438._12_4_ = piStack_fc;
    auStack_428._8_4_ = piStack_f0;
    auStack_428._0_8_ = uStack_f8;
    auStack_428._12_4_ = piStack_ec;
    uStack_1d0 = uStack_440;
    unnamed_function_7016(auStack_28,&uStack_418,&uStack_440);
    auStack_1e8 = ZEXT816(0);
    uStack_200 = 2;
    uStack_1d4 = 7;
    uStack_1d8 = 0x13267e;
    uStack_1f0 = 0;
    uStack_468 = *(undefined8 *)(piVar3 + 6);
    uStack_450 = 0;
    uStack_460 = 0;
    uStack_458 = 0;
    uStack_470 = CONCAT71(uStack_1ff,2);
    uStack_448 = 0x70013267e;
    uStack_1f8 = uStack_468;
    unnamed_function_7016(auStack_28,&uStack_448,&uStack_470);
    auStack_218 = ZEXT816(0);
    uStack_230 = 2;
    uStack_204 = 3;
    uStack_208 = 0x13febe;
    uStack_220 = 0;
    uStack_498 = *(undefined8 *)(piVar3 + 8);
    uStack_480 = 0;
    uStack_490 = 0;
    uStack_488 = 0;
    uStack_4a0 = CONCAT71(uStack_22f,2);
    uStack_478 = 0x30013febe;
    uStack_228 = uStack_498;
    unnamed_function_7016(auStack_28,&uStack_478,&uStack_4a0);
    auStack_248 = ZEXT816(0);
    uStack_260 = 2;
    uStack_234 = 7;
    uStack_238 = 0x133099;
    uStack_250 = 0;
    uStack_4c8 = *(undefined8 *)(piVar3 + 10);
    uStack_4b0 = 0;
    uStack_4c0 = 0;
    uStack_4b8 = 0;
    uStack_4d0 = CONCAT71(uStack_25f,2);
    uStack_4a8 = 0x700133099;
    uStack_258 = uStack_4c8;
    unnamed_function_7016(auStack_28,&uStack_4a8,&uStack_4d0);
    unnamed_function_2710(*(undefined4 *)(iVar2 + 0x118),auStack_28);
    piVar3 = piStack_ec;
    *(undefined1 *)((int)param1 + 0xe1) = 1;
    if ((piStack_ec != (int *)0x0) &&
       (iVar2 = piStack_ec[1], piStack_ec[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = uStack_f8._4_4_;
    if ((uStack_f8._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uStack_f8._4_4_);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_fc;
    if ((piStack_fc != (int *)0x0) &&
       (iVar2 = piStack_fc[1], piStack_fc[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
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
  }
  return;
}



/* F13556   WASM index 13556  Address 0x80fbd111 */

void unnamed_function_13556(undefined8 *param1,int param2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = 0;
  if (param2 != 0) {
    uVar1 = *(undefined4 *)(param2 + 0x450);
    iVar2 = *(int *)(param2 + 0x454);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
  }
  *(undefined1 *)(param1 + 3) = 1;
  *(int *)((int)param1 + 0x14) = iVar2;
  *(undefined4 *)(param1 + 2) = uVar1;
  *(undefined4 *)((int)param1 + 0xc) = 0;
  *(int *)(param1 + 1) = param2;
  *param1 = 0x100000001;
  return;
}



/* F13557   WASM index 13557  Address 0x80fbd173 */

void unnamed_function_13557(undefined8 *param1,int param2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = 0;
  if (param2 != 0) {
    uVar1 = *(undefined4 *)(param2 + 0x49c);
    iVar2 = *(int *)(param2 + 0x4a0);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
  }
  *(undefined1 *)(param1 + 3) = 1;
  *(int *)((int)param1 + 0x14) = iVar2;
  *(undefined4 *)(param1 + 2) = uVar1;
  *(int *)((int)param1 + 0xc) = param2;
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0x200000000;
  return;
}



/* F13558   WASM index 13558  Address 0x80fbd1d6 */

/* WARNING: Removing unreachable block (ram,0x80fbdf30) */
/* WARNING: Removing unreachable block (ram,0x80fbdf3a) */
/* WARNING: Removing unreachable block (ram,0x80fbdf4d) */
/* WARNING: Removing unreachable block (ram,0x80fbdf4b) */
/* WARNING: Removing unreachable block (ram,0x80fbdf66) */
/* WARNING: Removing unreachable block (ram,0x80fbdf74) */
/* WARNING: Removing unreachable block (ram,0x80fbdf87) */
/* WARNING: Removing unreachable block (ram,0x80fbdf9f) */
/* WARNING: Removing unreachable block (ram,0x80fbdfab) */
/* WARNING: Removing unreachable block (ram,0x80fbdf9d) */
/* WARNING: Removing unreachable block (ram,0x80fbdfae) */
/* WARNING: Removing unreachable block (ram,0x80fbdf85) */
/* WARNING: Removing unreachable block (ram,0x80fbdf72) */
/* WARNING: Removing unreachable block (ram,0x80fbdfbd) */
/* WARNING: Removing unreachable block (ram,0x80fbdfc8) */
/* WARNING: Removing unreachable block (ram,0x80fbdfc5) */
/* WARNING: Removing unreachable block (ram,0x80fbd569) */
/* WARNING: Removing unreachable block (ram,0x80fbd57c) */
/* WARNING: Removing unreachable block (ram,0x80fbd594) */
/* WARNING: Removing unreachable block (ram,0x80fbd5a0) */
/* WARNING: Removing unreachable block (ram,0x80fbd592) */
/* WARNING: Removing unreachable block (ram,0x80fbd5a3) */
/* WARNING: Removing unreachable block (ram,0x80fbd57a) */
/* WARNING: Removing unreachable block (ram,0x80fbd5d7) */
/* WARNING: Removing unreachable block (ram,0x80fbd5ec) */
/* WARNING: Removing unreachable block (ram,0x80fbd5f8) */

void unnamed_function_13558(int param1,uint *param2,int param3,double param4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  uint *puVar7;
  uint *puVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  ulonglong *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  int iVar19;
  uint uVar20;
  undefined4 *puVar21;
  int *piVar22;
  uint *puVar23;
  uint *puVar24;
  uint *puVar25;
  char *pcVar26;
  int *piVar27;
  int *piVar28;
  uint *puVar29;
  ulonglong uStack_2d8;
  uint *puStack_2cc;
  int iStack_2c8;
  uint uStack_2c4;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  double dStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  double dStack_248;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  double dStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined1 uStack_1b0;
  undefined7 uStack_1af;
  undefined8 uStack_1a8;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined1 uStack_180;
  undefined7 uStack_17f;
  double dStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  uint uStack_118;
  undefined1 uStack_110;
  undefined7 uStack_10f;
  undefined8 uStack_108;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  double dStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  int *piStack_90;
  int *piStack_8c;
  uint uStack_88;
  undefined8 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  int *piStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  undefined8 uStack_58;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined1 auStack_48 [16];
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  char cStack_d;
  char cStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar9 = 0;
  uVar11 = 0;
  uVar13 = unnamed_function_1581();
  uStack_4 = 0xc;
  uStack_8 = 0x1380b7;
  uStack_1c0 = 0xc001380b7;
  uVar13 = unnamed_function_7014(uVar13,&uStack_1c0);
  iVar14 = unnamed_function_7010(uVar13);
  if ((iVar14 != 0) && ((char)param2[6] == '\x01')) {
    uVar15 = unnamed_function_5280((double)param3);
    iVar14 = unnamed_function_5280(param4);
    uVar13 = (undefined4)((ulonglong)param4 >> 0x20);
    if (uVar15 == 1) {
      if (iVar14 < -1) {
        uStack_2d8 = uRam00146824;
        cStack_d = '\t';
        uStack_10 = uRam0014682c;
      }
      else {
        export::_ZNSt3__29to_stringEi(&puStack_2cc,iVar14);
        puVar16 = (ulonglong *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (&puStack_2cc,0,0x16a97b,1);
        uVar9 = *(undefined1 *)((int)puVar16 + 9);
        uVar11 = *(undefined1 *)((int)puVar16 + 10);
        cStack_d = *(char *)((int)puVar16 + 0xb);
        uStack_10 = (undefined1)puVar16[1];
        *(undefined4 *)(puVar16 + 1) = 0;
        uStack_2d8 = *puVar16;
        *puVar16 = 0;
      }
      uStack_18 = uStack_2d8;
      cStack_c = '\x01';
      uStack_f = uVar9;
      uStack_e = uVar11;
      if ((-2 < iVar14) && ((int)uStack_2c4 < 0)) {
        unnamed_function_14769(puStack_2cc);
      }
    }
    else if (uVar15 == 2) {
      if (iVar14 < 1) {
        cStack_c = '\0';
        uStack_18 = uStack_18 & 0xffffffffffffff00;
      }
      else {
        export::_ZNSt3__29to_stringEi(&puStack_2cc,iVar14);
        puVar16 = (ulonglong *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (&puStack_2cc,0,0x16b4d2,1);
        uStack_18 = *puVar16;
        *puVar16 = 0;
        uVar10 = (undefined4)puVar16[1];
        *(undefined4 *)(puVar16 + 1) = 0;
        cStack_c = '\x01';
        uStack_10 = (undefined1)uVar10;
        uStack_f = (undefined1)((uint)uVar10 >> 8);
        uStack_e = (undefined1)((uint)uVar10 >> 0x10);
        cStack_d = (char)((uint)uVar10 >> 0x18);
        if ((int)uStack_2c4 < 0) {
          unnamed_function_14769(puStack_2cc);
        }
      }
    }
    else if (iVar14 == -3) {
      cStack_c = '\x01';
      uStack_10 = 0;
      uStack_f = 0;
      uStack_e = 0;
      cStack_d = '\0';
      uStack_18 = 0;
    }
    else if (iVar14 == -2) {
      uStack_f = 0;
      uStack_e = 0;
      cStack_d = '\t';
      cStack_c = '\x01';
      uStack_10 = uRam0014682c;
      uStack_18 = uRam00146824;
    }
    else if (iVar14 == -1) {
      cStack_d = '\x04';
      cStack_c = '\x01';
      uStack_18._4_4_ = (uint)(uStack_18 >> 0x20) & 0xffffff00;
      uStack_18 = CONCAT44(uStack_18._4_4_,0x7373694d);
    }
    else if (iVar14 == 0) {
      cStack_d = '\x05';
      cStack_c = '\x01';
      uStack_18 = CONCAT44(CONCAT31((int3)(uStack_18 >> 0x28),uRam0013caf9),uRam0013caf5) &
                  0xffff00ffffffffff;
    }
    else {
      export::_ZNSt3__29to_stringEi(&puStack_2cc,iVar14);
      cStack_c = '\x01';
      uStack_10 = (undefined1)uStack_2c4;
      uStack_f = (undefined1)(uStack_2c4 >> 8);
      uStack_e = (undefined1)(uStack_2c4 >> 0x10);
      cStack_d = (char)(uStack_2c4 >> 0x18);
      uStack_18 = CONCAT44(iStack_2c8,puStack_2cc);
    }
    if (cStack_c == '\x01') {
      uStack_88 = *(int *)(param1 + 0x1c) + 1;
      *(uint *)(param1 + 0x1c) = uStack_88;
      uStack_38 = 0;
      uStack_50 = 0;
      uStack_58 = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_30 = 0;
      auStack_28 = ZEXT816(0);
      uStack_7c = (undefined4)*(undefined8 *)(param2 + 2);
      uStack_78 = (undefined4)((ulonglong)*(undefined8 *)(param2 + 2) >> 0x20);
      uStack_84 = *(undefined8 *)param2;
      uStack_74 = param2[4];
      piStack_70 = (int *)param2[5];
      if (piStack_70 != (int *)0x0) {
        *(int *)((int)piStack_70 + 4) = *(int *)((int)piStack_70 + 4) + 1;
      }
      uStack_6c = uVar15;
      if (cStack_d < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (&uStack_68,(undefined4)uStack_18,uStack_18._4_4_);
      }
      else {
        uStack_60 = CONCAT13(cStack_d,CONCAT12(uStack_e,CONCAT11(uStack_f,uStack_10)));
        uStack_68 = (undefined4)uStack_18;
        uStack_64 = uStack_18._4_4_;
      }
      uStack_58 = *(undefined8 *)(param1 + 8);
      uVar10 = 0x16c59f;
      uVar20 = *param2;
      if (((-1 < (int)uVar20) && (uVar15 < 8)) && (uVar10 = 0x16c59f, uVar20 < 2)) {
        uVar10 = *(undefined4 *)(uVar20 * 0x20 + uVar15 * 4 + 0x1d5aa0);
      }
      uStack_98 = 0;
      auStack_a8 = ZEXT816(0);
      auStack_b0[0] = 5;
      piStack_8c = (int *)export::_Znwm(0x18);
      piStack_8c[5] = 0;
      *piStack_8c = 0x174360;
      *(undefined1 (*) [16])(piStack_8c + 1) = ZEXT816(0);
      uStack_b4 = 3;
      uStack_b8 = 0x12eab4;
      uStack_e0 = 2;
      uStack_d0 = 0;
      auStack_c8 = ZEXT816(0);
      piStack_90 = piStack_8c + 3;
      dStack_1e8 = (double)uStack_88;
      uStack_1c8 = 0x30012eab4;
      uStack_1f0 = CONCAT71(uStack_df,2);
      uStack_1e0 = 0;
      uStack_1d8 = 0;
      uStack_1d0 = 0;
      dStack_d8 = dStack_1e8;
      unnamed_function_7016(auStack_b0,&uStack_1c8,&uStack_1f0);
      uStack_e4 = 4;
      uStack_e8 = 0x130738;
      if ((int)uStack_60 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_120,uStack_68,uStack_64);
      }
      else {
        uStack_118 = uStack_60;
        uStack_120 = CONCAT44(uStack_64,uStack_68);
      }
      uStack_108 = 0;
      uStack_110 = 3;
      puStack_fc = (undefined4 *)export::_Znwm(0x18);
      *puStack_fc = 0x174328;
      *(undefined8 *)(puStack_fc + 1) = 0;
      puStack_fc[5] = uStack_118;
      *(undefined8 *)(puStack_fc + 3) = uStack_120;
      auStack_208 = ZEXT816(0);
      puStack_100 = puStack_fc + 3;
      uStack_120 = 0;
      uStack_118 = 0;
      auStack_220._1_7_ = uStack_10f;
      auStack_220[0] = uStack_110;
      auStack_220._8_8_ = uStack_108;
      uStack_1f8 = CONCAT44(uStack_e4,uStack_e8);
      uStack_210 = CONCAT44(puStack_fc,puStack_100);
      auStack_f8 = auStack_208;
      unnamed_function_7016(auStack_b0,&uStack_1f8,auStack_220);
      if ((int)uStack_118 < 0) {
        unnamed_function_14769((undefined4)uStack_120);
      }
      uStack_124 = 4;
      uStack_128 = 0x142bfb;
      uStack_150 = 2;
      uStack_140 = 0;
      auStack_138 = ZEXT816(0);
      uStack_240 = 0;
      auStack_238 = ZEXT816(0);
      dStack_248 = (double)(int)uVar15;
      uStack_228 = 0x400142bfb;
      uStack_250 = CONCAT71(uStack_14f,2);
      dStack_148 = dStack_248;
      unnamed_function_7016(auStack_b0,&uStack_228,&uStack_250);
      auStack_168 = ZEXT816(0);
      uStack_180 = 2;
      uStack_154 = 9;
      uStack_158 = 0x142cbf;
      uStack_170 = 0;
      uStack_260 = 0;
      uStack_270 = 0;
      uStack_268 = 0;
      dStack_278 = (double)(int)*param2;
      uStack_280 = CONCAT71(uStack_17f,2);
      uStack_258 = 0x900142cbf;
      dStack_178 = dStack_278;
      unnamed_function_7016(auStack_b0,&uStack_258,&uStack_280);
      uStack_184 = 5;
      uStack_188 = 0x137288;
      uStack_1a8 = 0;
      uStack_1b0 = 3;
      puVar17 = (undefined4 *)export::_Znwm(0x18);
      *puVar17 = 0x174328;
      *(undefined8 *)(puVar17 + 1) = 0;
      uVar15 = unnamed_function_14745(uVar10);
      if (0x7fffffee < uVar15) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      puVar21 = puVar17 + 3;
      if (uVar15 < 0xb) {
        *(char *)((int)puVar17 + 0x17) = (char)uVar15;
        puVar18 = puVar21;
      }
      else {
        puVar18 = (undefined4 *)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
        puVar17[5] = (uVar15 & 0x7ffffff0) + 0x80000010;
        puVar17[4] = uVar15;
        puVar17[3] = puVar18;
      }
      if (uVar15 != 0) {
        memory_copy(0,0,uVar15,uVar10,puVar18);
      }
      *(undefined1 *)((int)puVar18 + uVar15) = 0;
      auStack_198 = ZEXT816(0);
      uStack_288 = CONCAT44(uStack_184,uStack_188);
      auStack_2b0._1_7_ = uStack_1af;
      auStack_2b0[0] = uStack_1b0;
      auStack_2b0._8_8_ = uStack_1a8;
      uStack_2a0 = CONCAT44(puVar17,puVar21);
      uStack_298 = 0;
      uStack_290 = 0;
      piVar22 = (int *)(param1 + 0x10);
      puStack_1a0 = puVar21;
      puStack_19c = puVar17;
      unnamed_function_7016(auStack_b0,&uStack_288,auStack_2b0);
      if (*(int *)(param1 + 0x14) == *(int *)(param1 + 0x18)) {
        iVar14 = *(int *)(param1 + 0x14);
        uVar15 = iVar14 + 1;
        if (0x2492492 < uVar15) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar20 = *(uint *)(param1 + 0x18) << 1;
        if (uVar20 <= uVar15) {
          uVar20 = uVar15;
        }
        uVar15 = 0x2492492;
        if (*(uint *)(param1 + 0x18) < 0x1249249) {
          uVar15 = uVar20;
        }
        if (0x2492492 < uVar15) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        uVar12 = CONCAT44(uVar13,uVar15 * 0x70);
        iVar19 = export::_Znwm(uVar15 * 0x70);
        uVar13 = (undefined4)((ulonglong)uVar12 >> 0x20);
        puVar23 = (uint *)(iVar19 + iVar14 * 0x70);
        *puVar23 = uStack_88;
        auVar1._8_4_ = uStack_7c;
        auVar1._0_8_ = uStack_84;
        auVar1._12_4_ = uStack_78;
        *(undefined1 (*) [16])(puVar23 + 1) = auVar1;
        puVar23[5] = uStack_74;
        auVar2._4_4_ = uStack_6c;
        auVar2._0_4_ = piStack_70;
        auVar2._8_4_ = uStack_68;
        auVar2._12_4_ = uStack_64;
        uStack_74 = 0;
        piStack_70 = (int *)0x0;
        *(undefined1 (*) [16])(puVar23 + 6) = auVar2;
        puVar23[10] = uStack_60;
        uStack_60 = 0;
        uStack_68 = 0;
        uStack_64 = 0;
        auVar4[8] = uStack_50;
        auVar4._0_8_ = uStack_58;
        auVar4._9_7_ = uStack_4f;
        *(undefined1 (*) [16])(puVar23 + 0xc) = auVar4;
        *(undefined1 (*) [16])(puVar23 + 0x10) = auStack_48;
        auVar6._1_7_ = uStack_37;
        auVar6[0] = uStack_38;
        auVar6._8_8_ = uStack_30;
        *(undefined1 (*) [16])(puVar23 + 0x14) = auVar6;
        *(undefined1 (*) [16])(puVar23 + 0x18) = auStack_28;
        iStack_2c8 = 1;
        piVar28 = (int *)(param1 + 0x14);
        iVar14 = *piVar28;
        puVar24 = puVar23 + iVar14 * -0x1c;
        puVar7 = puVar23;
        uStack_2c4 = uVar15;
        if (iVar14 != 0) {
          puVar25 = (uint *)*piVar22;
          iVar19 = iVar14 * 0x70;
          puVar7 = puVar25;
          puVar8 = puVar24;
          do {
            *puVar8 = *puVar7;
            *(undefined1 (*) [16])(puVar8 + 1) = *(undefined1 (*) [16])(puVar7 + 1);
            puVar8[6] = puVar7[6];
            puVar8[5] = puVar7[5];
            puVar8[7] = puVar7[7];
            puVar7[6] = 0;
            puVar7[5] = 0;
            puVar8[10] = puVar7[10];
            puVar29 = puVar7 + 8;
            *(undefined8 *)(puVar8 + 8) = *(undefined8 *)puVar29;
            puVar7[10] = 0;
            puVar29[0] = 0;
            puVar29[1] = 0;
            *(undefined1 (*) [16])(puVar8 + 0x10) = *(undefined1 (*) [16])(puVar7 + 0x10);
            *(undefined1 (*) [16])(puVar8 + 0xc) = *(undefined1 (*) [16])(puVar7 + 0xc);
            *(undefined1 (*) [16])(puVar8 + 0x18) = *(undefined1 (*) [16])(puVar7 + 0x18);
            *(undefined1 (*) [16])(puVar8 + 0x14) = *(undefined1 (*) [16])(puVar7 + 0x14);
            puVar8 = puVar8 + 0x1c;
            puVar7 = puVar7 + 0x1c;
          } while (puVar7 != puVar25 + iVar14 * 0x1c);
          pcVar26 = (char *)((int)puVar25 + 0x2b);
          puStack_2cc = puVar23;
          do {
            if (*pcVar26 < '\0') {
              uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),*(undefined4 *)(pcVar26 + -0xb));
              unnamed_function_14769(*(undefined4 *)(pcVar26 + -0xb));
            }
            piVar27 = *(int **)(pcVar26 + -0x13);
            if ((piVar27 != (int *)0x0) &&
               (iVar14 = piVar27[1], piVar27[1] = iVar14 + -1, iVar14 == 0)) {
              uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar27);
              (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(uVar12);
              iVar14 = piVar27[2];
              if ((iVar14 == 0) || (piVar27[2] = iVar14 + -1, iVar14 == 0)) {
                uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),piVar27);
                (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar12);
              }
            }
            uVar13 = (undefined4)((ulonglong)uVar12 >> 0x20);
            pcVar26 = pcVar26 + 0x70;
            iVar19 = iVar19 + -0x70;
            puVar7 = puStack_2cc;
          } while (iVar19 != 0);
        }
        *piVar28 = 0;
        puStack_2cc = (uint *)*piVar22;
        *piVar28 = ((int)puVar7 + (iStack_2c8 * 0x70 - (int)puVar24)) / 0x70;
        *piVar22 = (int)puVar24;
        uVar15 = *(uint *)(param1 + 0x18);
        *(uint *)(param1 + 0x18) = uStack_2c4;
        iStack_2c8 = 0;
        uStack_2c4 = uVar15;
        if (puStack_2cc != (uint *)0x0) {
          unnamed_function_14769(puStack_2cc);
        }
      }
      else {
        puVar23 = (uint *)(*piVar22 + *(int *)(param1 + 0x14) * 0x70);
        *puVar23 = uStack_88;
        *(undefined1 (*) [16])(puVar23 + 1) = *(undefined1 (*) [16])((uint)&uStack_88 | 4);
        puVar23[6] = (uint)piStack_70;
        puVar23[5] = uStack_74;
        puVar23[7] = uStack_6c;
        piStack_70 = (int *)0x0;
        uStack_74 = 0;
        puVar23[10] = uStack_60;
        *(ulonglong *)(puVar23 + 8) = CONCAT44(uStack_64,uStack_68);
        uStack_60 = 0;
        uStack_68 = 0;
        uStack_64 = 0;
        *(undefined1 (*) [16])(puVar23 + 0x10) = auStack_48;
        auVar5._1_7_ = uStack_37;
        auVar5[0] = uStack_38;
        auVar5._8_8_ = uStack_30;
        *(undefined1 (*) [16])(puVar23 + 0x14) = auVar5;
        *(undefined1 (*) [16])(puVar23 + 0x18) = auStack_28;
        auVar3[8] = uStack_50;
        auVar3._0_8_ = uStack_58;
        auVar3._9_7_ = uStack_4f;
        *(undefined1 (*) [16])(puVar23 + 0xc) = auVar3;
      }
      *(int *)(param1 + 0x14) = ((int)puVar23 + (0x70 - *(int *)(param1 + 0x10))) / 0x70;
      uStack_1b4 = 0x12;
      uStack_1b8 = 0x1474bd;
      uStack_2b8 = 0x12001474bd;
      unnamed_function_6993(&uStack_2b8,auStack_b0);
      piVar22 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar14 = piStack_8c[1], piStack_8c[1] = iVar14 + -1, iVar14 == 0)) {
        uVar12 = CONCAT44(uVar13,piStack_8c);
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar12);
        uVar13 = (undefined4)((ulonglong)uVar12 >> 0x20);
        iVar14 = piVar22[2];
        if ((iVar14 == 0) || (piVar22[2] = iVar14 + -1, iVar14 == 0)) {
          uVar12 = CONCAT44(uVar13,piVar22);
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar12);
          uVar13 = (undefined4)((ulonglong)uVar12 >> 0x20);
        }
      }
      piVar22 = uStack_98._4_4_;
      if ((uStack_98._4_4_ != (int *)0x0) &&
         (iVar14 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
        uVar12 = CONCAT44(uVar13,uStack_98._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uVar12);
        uVar13 = (undefined4)((ulonglong)uVar12 >> 0x20);
        iVar14 = piVar22[2];
        if ((iVar14 == 0) || (piVar22[2] = iVar14 + -1, iVar14 == 0)) {
          uVar12 = CONCAT44(uVar13,piVar22);
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar12);
          uVar13 = (undefined4)((ulonglong)uVar12 >> 0x20);
        }
      }
      uVar10 = auStack_a8._12_4_;
      if (((int *)auStack_a8._12_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_a8._12_4_ + 4), *(int *)(auStack_a8._12_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        uVar12 = CONCAT44(uVar13,auStack_a8._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._12_4_ + 8) * 4))(uVar12);
        uVar13 = (undefined4)((ulonglong)uVar12 >> 0x20);
        iVar14 = *(int *)(uVar10 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar10 + 8) = iVar14 + -1, iVar14 == 0)) {
          uVar12 = CONCAT44(uVar13,uVar10);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar12);
          uVar13 = (undefined4)((ulonglong)uVar12 >> 0x20);
        }
      }
      if ((int)uStack_60 < 0) {
        unnamed_function_14769(uStack_68);
      }
      piVar22 = piStack_70;
      if ((piStack_70 != (int *)0x0) &&
         (iVar14 = piStack_70[1], piStack_70[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_70 + 8) * 4))(CONCAT44(uVar13,piStack_70));
        iVar14 = piVar22[2];
        if ((iVar14 == 0) || (piVar22[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
        }
      }
      if ((cStack_c == '\x01') && (cStack_d < '\0')) {
        unnamed_function_14769((undefined4)uStack_18);
      }
    }
  }
  return;
}



/* F13559   WASM index 13559  Address 0x80fbe1ee */

void unnamed_function_13559(int *param1,double param2)

{
  bool bVar1;
  double **ppdVar2;
  undefined4 in_register_20000004;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  double *pdVar15;
  int *piVar16;
  undefined8 *puVar17;
  double *pdVar18;
  uint *puVar19;
  uint *puVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined8 uVar26;
  double **ppdVar27;
  undefined4 *puVar28;
  double *pdVar29;
  undefined1 auVar30 [16];
  double dVar31;
  double dStack_118;
  double dStack_110;
  double dStack_108;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  double **ppdStack_c0;
  double *pdStack_bc;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  double ***pppdStack_90;
  undefined4 uStack_8c;
  double adStack_88 [2];
  int *piStack_74;
  int *piStack_6c;
  int *piStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  double dStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [16];
  double *pdStack_4;
  
  param1[9] = 0;
  dVar31 = 0.1;
  if (param2 <= 0.1) {
    dVar31 = param2;
  }
  *(double *)(param1 + 2) = dVar31 + *(double *)(param1 + 2);
  iVar6 = param1[5];
  if (iVar6 == 0) {
    return;
  }
  iVar7 = *param1;
  iVar8 = *(int *)(iVar7 + 0xf8);
  if (iVar8 == 0) {
    return;
  }
  iVar9 = *(int *)(iVar7 + 0x128);
  iVar7 = *(int *)(iVar7 + 300);
  _auStack_18 = ZEXT816(0);
  uStack_28 = 0;
  uStack_20 = 0;
  piStack_1c = (int *)0x0;
  uStack_30 = 4;
  dVar31 = (double)CONCAT44(in_register_20000004,0x18);
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x1743b8;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  auStack_14._0_4_ = puVar4;
  auStack_18 = (undefined1  [4])(puVar4 + 3);
  if (iVar6 < 1) {
    puVar19 = (uint *)param1[4];
    puVar20 = puVar19 + iVar6 * 0x1c;
  }
  else {
    do {
      iVar10 = (iVar6 + -1) * 0x70;
      iVar11 = iVar10 + param1[4];
      dVar21 = *(double *)(param1 + 2) - *(double *)(iVar11 + 0x30);
      if ((7 < *(uint *)(iVar11 + 0x1c)) ||
         (dVar21 <= *(double *)(*(uint *)(iVar11 + 0x1c) * 8 + 0x1d5ae0))) {
        if (*(int *)(iVar11 + 8) == 0) {
          iVar13 = *(int *)(*param1 + 0x138);
          if (iVar13 == 0) goto code_r0x80fbe432;
code_r0x80fbe3ed:
          dVar25 = 1.53;
code_r0x80fbe3f7:
          dVar23 = *(double *)(iVar13 + 0x38);
          dVar24 = *(double *)(iVar13 + 0x30);
          dVar22 = *(double *)(iVar13 + 0x40);
          *(undefined1 *)(iVar11 + 0x50) = 1;
          *(double *)(iVar11 + 0x48) = dVar22;
          *(double *)(iVar11 + 0x38) = dVar24;
          dVar23 = dVar23 + dVar25;
          *(double *)(iVar11 + 0x40) = dVar23;
        }
        else {
          if ((*(char **)(iVar11 + 0x14) != (char *)0x0) && (**(char **)(iVar11 + 0x14) == '\x01'))
          {
            if (*(int *)(iVar11 + 8) == 1) {
              iVar12 = *(int *)(iVar11 + 0xc);
              if ((iVar12 != 0) && (iVar13 = *(int *)(iVar12 + 0x4c), iVar13 != 0)) {
                dVar25 = *(double *)(iVar12 + 0xe0) * 0.8;
                if (*(double *)(iVar12 + 0xe0) <= 0.0) {
                  dVar25 = 1.0;
                }
                goto code_r0x80fbe3f7;
              }
            }
            else if (((*(int *)(iVar11 + 0x10) != 0) &&
                     (iVar13 = *(int *)(*(int *)(iVar11 + 0x10) + 0x40), iVar13 != 0)) &&
                    (*(int *)(iVar13 + 0x20) != 0)) goto code_r0x80fbe3ed;
          }
code_r0x80fbe432:
          if ((*(byte *)(iVar11 + 0x50) & 1) == 0) {
            bVar1 = false;
            goto code_r0x80fbe634;
          }
          dVar22 = *(double *)(iVar11 + 0x48);
          dVar23 = *(double *)(iVar11 + 0x40);
          dVar24 = *(double *)(iVar11 + 0x38);
        }
        dVar31 = (double)CONCAT44((int)((ulonglong)dVar31 >> 0x20),&dStack_118);
        dStack_118 = dVar24;
        dStack_110 = dVar23;
        dStack_108 = dVar22;
        unnamed_function_644(&dStack_118,iVar8 + 0x380);
        bVar1 = dStack_108 <= -*(double *)(iVar8 + 0x518);
        if (bVar1) {
          uVar3 = (undefined4)((ulonglong)dVar31 >> 0x20);
          dStack_118 = dVar24;
          dStack_110 = dVar23;
          dStack_108 = dVar22;
          uVar5 = unnamed_function_644(&dStack_118,iVar8 + 0x380);
          dVar31 = (double)CONCAT44(uVar3,uVar5);
          unnamed_function_644(uVar5,iVar8 + 0x400);
          dVar25 = (double)iVar9 * (dStack_118 * 0.5 + 0.5);
          dVar23 = (double)iVar7 * (-dStack_110 * 0.5 + 0.5);
          uVar14 = *(uint *)(iVar11 + 0x1c);
          if (uVar14 == 1) {
            dVar21 = -dVar21;
code_r0x80fbe5ea:
            *(undefined8 *)(iVar11 + 0x68) = 0;
            dVar23 = dVar21 * 40.0 + dVar23;
          }
          else {
            if (uVar14 == 2) goto code_r0x80fbe5ea;
            dVar22 = 1.0;
            if (*(int *)(iVar11 + 4) != 1) {
              dVar22 = -1.0;
            }
            dVar24 = NAN;
            if (uVar14 < 8) {
              dVar24 = *(double *)(uVar14 * 8 + 0x1d5ae0);
            }
            *(undefined8 *)(iVar11 + 0x68) = 0;
            dVar25 = dVar21 * dVar22 * 40.0 + dVar25;
            dVar23 = dVar21 * ((dVar21 * 3.0) / dVar24 + -2.0) * 40.0 + dVar23;
            if (uVar14 == 7) {
              dVar22 = unnamed_function_14698(dVar21 * 18.0);
              dVar31 = dVar21 * -6.0;
              dVar21 = unnamed_function_14699(dVar31);
              *(double *)(iVar11 + 0x68) = (dVar22 * 0.8 * dVar21 + 1.0) * 1.6;
            }
          }
          auVar30._0_8_ = dVar25 + 0.5;
          auVar30._8_8_ = dVar23 + 0.5;
          auVar30 = f64x2_floor(auVar30);
          *(undefined1 (*) [16])(iVar11 + 0x58) = auVar30;
        }
      }
      else {
        bVar1 = false;
      }
code_r0x80fbe634:
      if (!bVar1) {
        uStack_48 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        uStack_58 = 2;
        dStack_50 = (double)*(uint *)(param1[4] + iVar10);
        auStack_d8 = ZEXT816(0);
        uStack_c8 = 0;
        auStack_e8._1_7_ = uStack_57;
        auStack_e8[0] = 2;
        auStack_e8._8_8_ = dStack_50;
        dVar31 = (double)CONCAT44((int)((ulonglong)dVar31 >> 0x20),&uStack_30);
        unnamed_function_7013(&uStack_30,auStack_e8);
        iVar11 = 0;
        pdVar15 = (double *)(iVar10 + param1[4]);
        ppdVar2 = (double **)(pdVar15 + 0xe);
        ppdVar27 = (double **)(param1[4] + param1[5] * 0x70);
        if (ppdVar2 != ppdVar27) {
          do {
            puVar4 = (undefined4 *)((int)pdVar15 + iVar11);
            puVar28 = (undefined4 *)((int)ppdVar2 + iVar11);
            *puVar4 = *puVar28;
            *(undefined1 (*) [16])(puVar4 + 1) = *(undefined1 (*) [16])(puVar28 + 1);
            uVar26 = *(undefined8 *)(puVar28 + 5);
            *(undefined8 *)(puVar28 + 5) = 0;
            piVar16 = (int *)puVar4[6];
            *(undefined8 *)(puVar4 + 5) = uVar26;
            if ((piVar16 != (int *)0x0) &&
               (iVar10 = piVar16[1], piVar16[1] = iVar10 + -1, iVar10 == 0)) {
              dVar31 = (double)CONCAT44((int)((ulonglong)dVar31 >> 0x20),piVar16);
              (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(dVar31);
              iVar10 = piVar16[2];
              if ((iVar10 == 0) || (piVar16[2] = iVar10 + -1, iVar10 == 0)) {
                dVar31 = (double)CONCAT44((int)((ulonglong)dVar31 >> 0x20),piVar16);
                (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(dVar31);
              }
            }
            puVar4[7] = puVar28[7];
            puVar17 = (undefined8 *)(puVar4 + 8);
            if (*(char *)((int)puVar4 + 0x2b) < '\0') {
              dVar31 = (double)CONCAT44((int)((ulonglong)dVar31 >> 0x20),*(undefined4 *)puVar17);
              unnamed_function_14769(*(undefined4 *)puVar17);
              puVar4[10] = 0;
              *puVar17 = 0;
            }
            puVar4[10] = puVar28[10];
            *puVar17 = *(undefined8 *)(puVar28 + 8);
            *(undefined1 *)((int)puVar28 + 0x2b) = 0;
            *(undefined1 *)(puVar28 + 8) = 0;
            *(undefined1 (*) [16])(puVar4 + 0x18) = *(undefined1 (*) [16])(puVar28 + 0x18);
            *(undefined1 (*) [16])(puVar4 + 0x14) = *(undefined1 (*) [16])(puVar28 + 0x14);
            *(undefined1 (*) [16])(puVar4 + 0x10) = *(undefined1 (*) [16])(puVar28 + 0x10);
            *(undefined1 (*) [16])(puVar4 + 0xc) = *(undefined1 (*) [16])(puVar28 + 0xc);
            iVar11 = iVar11 + 0x70;
          } while ((double **)(puVar28 + 0x1c) != ppdVar27);
          pdVar15 = (double *)((int)pdVar15 + iVar11);
          ppdVar2 = ppdVar27;
        }
        iVar10 = param1[4];
        pdVar29 = (double *)(iVar10 + param1[5] * 0x70);
        ppdStack_c0 = ppdVar2;
        pdStack_bc = pdVar15;
        if (pdVar15 != pdVar29) {
          pdVar29 = pdVar29 + -0xb;
          do {
            if (*(char *)((int)pdVar29 + 0x13) < '\0') {
              dVar31 = (double)CONCAT44((int)((ulonglong)dVar31 >> 0x20),*(uint *)(pdVar29 + 1));
              unnamed_function_14769(*(uint *)(pdVar29 + 1));
            }
            piVar16 = *(int **)pdVar29;
            if ((piVar16 != (int *)0x0) &&
               (iVar10 = piVar16[1], piVar16[1] = iVar10 + -1, iVar10 == 0)) {
              dVar31 = (double)CONCAT44((int)((ulonglong)dVar31 >> 0x20),piVar16);
              (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(dVar31);
              iVar10 = piVar16[2];
              if ((iVar10 == 0) || (piVar16[2] = iVar10 + -1, iVar10 == 0)) {
                dVar31 = (double)CONCAT44((int)((ulonglong)dVar31 >> 0x20),piVar16);
                (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(dVar31);
              }
            }
            pdVar18 = pdVar29 + -3;
            pdVar29 = pdVar29 + -0xe;
          } while (pdVar18 != pdVar15);
          iVar10 = param1[4];
        }
        param1[5] = ((int)pdVar15 - iVar10) / 0x70;
      }
      uVar3 = (undefined4)((ulonglong)dVar31 >> 0x20);
      bVar1 = 1 < iVar6;
      iVar6 = iVar6 + -1;
    } while (bVar1);
    if (param1[5] == 0) goto code_r0x80fbeb32;
    puVar19 = (uint *)param1[4];
    puVar20 = puVar19 + param1[5] * 0x1c;
  }
  piVar16 = param1 + 8;
  iVar7 = param1[9];
  iVar6 = param1[8];
  do {
    adStack_88[0] = (double)*puVar19;
    pdStack_4 = (double *)(iVar6 + iVar7 * 8);
    pdStack_bc = adStack_88;
    ppdStack_c0 = &pdStack_4;
    if (iVar7 == param1[10]) {
      dVar31 = (double)CONCAT44((int)((ulonglong)dVar31 >> 0x20),&ppdStack_c0);
      auStack_b8._0_4_ = piVar16;
      unnamed_function_566(&ppdStack_c0);
      pdVar15 = pdStack_4;
    }
    else {
      *pdStack_4 = adStack_88[0];
      pdVar15 = pdStack_4 + 1;
    }
    iVar6 = (int)pdVar15 - param1[8] >> 3;
    param1[9] = iVar6;
    pdStack_bc = (double *)(puVar19 + 0x16);
    ppdStack_c0 = (double **)adStack_88;
    if (iVar6 == param1[10]) {
      dVar31 = (double)CONCAT44((int)((ulonglong)dVar31 >> 0x20),&ppdStack_c0);
      adStack_88[0]._0_4_ = pdVar15;
      auStack_b8._0_4_ = piVar16;
      unnamed_function_566(&ppdStack_c0);
    }
    else {
      *pdVar15 = *pdStack_bc;
      adStack_88[0]._0_4_ = pdVar15 + 1;
    }
    iVar6 = (int)adStack_88[0]._0_4_ - param1[8] >> 3;
    param1[9] = iVar6;
    pdStack_bc = (double *)(puVar19 + 0x18);
    ppdStack_c0 = (double **)adStack_88;
    if (iVar6 == param1[10]) {
      dVar31 = (double)CONCAT44((int)((ulonglong)dVar31 >> 0x20),&ppdStack_c0);
      auStack_b8._0_4_ = piVar16;
      unnamed_function_566(&ppdStack_c0);
    }
    else {
      *adStack_88[0]._0_4_ = *pdStack_bc;
      adStack_88[0]._0_4_ = adStack_88[0]._0_4_ + 1;
    }
    iVar6 = (int)adStack_88[0]._0_4_ - param1[8] >> 3;
    param1[9] = iVar6;
    auStack_b8._0_4_ = piVar16;
    pdStack_bc = (double *)(puVar19 + 0x1a);
    ppdStack_c0 = (double **)adStack_88;
    if (iVar6 == param1[10]) {
      dVar31 = (double)CONCAT44((int)((ulonglong)dVar31 >> 0x20),&ppdStack_c0);
      unnamed_function_566(&ppdStack_c0);
      pdVar15 = adStack_88[0]._0_4_;
    }
    else {
      *adStack_88[0]._0_4_ = *pdStack_bc;
      pdVar15 = adStack_88[0]._0_4_ + 1;
    }
    uVar3 = (undefined4)((ulonglong)dVar31 >> 0x20);
    iVar6 = param1[8];
    iVar7 = (int)pdVar15 - iVar6 >> 3;
    param1[9] = iVar7;
    puVar19 = puVar19 + 0x1c;
  } while (puVar19 != puVar20);
code_r0x80fbeb32:
  iVar6 = unnamed_function_7011(&uStack_30);
  if (iVar6 != 0) {
    uStack_5c = 0x13;
    uStack_60 = 0x1388e0;
    ppdStack_c0 = (double **)0x133f60;
    auStack_b8._1_7_ = uStack_2f;
    auStack_b8[0] = uStack_30;
    auStack_b8._8_8_ = uStack_28;
    uStack_a8 = uStack_20;
    piStack_a4 = piStack_1c;
    if (piStack_1c != (int *)0x0) {
      piStack_1c[1] = piStack_1c[1] + 1;
    }
    uStack_a0 = auStack_18;
    piStack_9c = (int *)auStack_14._0_4_;
    if ((int *)auStack_14._0_4_ != (int *)0x0) {
      *(int *)(auStack_14._0_4_ + 4) = *(int *)(auStack_14._0_4_ + 4) + 1;
    }
    uStack_98 = auStack_14._4_4_;
    piStack_94 = (int *)auStack_14._8_4_;
    if ((int *)auStack_14._8_4_ != (int *)0x0) {
      *(int *)(auStack_14._8_4_ + 4) = *(int *)(auStack_14._8_4_ + 4) + 1;
    }
    uStack_8c = 1;
    pppdStack_90 = &ppdStack_c0;
    uStack_f0 = CONCAT44(1,pppdStack_90);
    unnamed_function_5756(adStack_88,&uStack_f0);
    uStack_f8 = CONCAT44(uStack_5c,uStack_60);
    unnamed_function_6993(&uStack_f8,adStack_88);
    if ((piStack_64 != (int *)0x0) &&
       (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
      uVar26 = CONCAT44(uVar3,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar26);
      uVar3 = (undefined4)((ulonglong)uVar26 >> 0x20);
      iVar6 = piStack_64[2];
      if ((iVar6 == 0) || (piStack_64[2] = iVar6 + -1, iVar6 == 0)) {
        uVar26 = CONCAT44(uVar3,piStack_64);
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(uVar26);
        uVar3 = (undefined4)((ulonglong)uVar26 >> 0x20);
      }
    }
    if ((piStack_6c != (int *)0x0) &&
       (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar26 = CONCAT44(uVar3,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar26);
      uVar3 = (undefined4)((ulonglong)uVar26 >> 0x20);
      iVar6 = piStack_6c[2];
      if ((iVar6 == 0) || (piStack_6c[2] = iVar6 + -1, iVar6 == 0)) {
        uVar26 = CONCAT44(uVar3,piStack_6c);
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(uVar26);
        uVar3 = (undefined4)((ulonglong)uVar26 >> 0x20);
      }
    }
    if ((piStack_74 != (int *)0x0) &&
       (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0)) {
      uVar26 = CONCAT44(uVar3,piStack_74);
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar26);
      uVar3 = (undefined4)((ulonglong)uVar26 >> 0x20);
      iVar6 = piStack_74[2];
      if ((iVar6 == 0) || (piStack_74[2] = iVar6 + -1, iVar6 == 0)) {
        uVar26 = CONCAT44(uVar3,piStack_74);
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(uVar26);
        uVar3 = (undefined4)((ulonglong)uVar26 >> 0x20);
      }
    }
    piVar16 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar6 = piStack_94[1], piStack_94[1] = iVar6 + -1, iVar6 == 0)) {
      uVar26 = CONCAT44(uVar3,piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar26);
      uVar3 = (undefined4)((ulonglong)uVar26 >> 0x20);
      iVar6 = piVar16[2];
      if ((iVar6 == 0) || (piVar16[2] = iVar6 + -1, iVar6 == 0)) {
        uVar26 = CONCAT44(uVar3,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar26);
        uVar3 = (undefined4)((ulonglong)uVar26 >> 0x20);
      }
    }
    piVar16 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar6 = piStack_9c[1], piStack_9c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar26 = CONCAT44(uVar3,piStack_9c);
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar26);
      uVar3 = (undefined4)((ulonglong)uVar26 >> 0x20);
      iVar6 = piVar16[2];
      if ((iVar6 == 0) || (piVar16[2] = iVar6 + -1, iVar6 == 0)) {
        uVar26 = CONCAT44(uVar3,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar26);
        uVar3 = (undefined4)((ulonglong)uVar26 >> 0x20);
      }
    }
    piVar16 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar6 = piStack_a4[1], piStack_a4[1] = iVar6 + -1, iVar6 == 0)) {
      uVar26 = CONCAT44(uVar3,piStack_a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar26);
      uVar3 = (undefined4)((ulonglong)uVar26 >> 0x20);
      iVar6 = piVar16[2];
      if ((iVar6 == 0) || (piVar16[2] = iVar6 + -1, iVar6 == 0)) {
        uVar26 = CONCAT44(uVar3,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar26);
        uVar3 = (undefined4)((ulonglong)uVar26 >> 0x20);
      }
    }
  }
  uVar5 = auStack_14._8_4_;
  if (((int *)auStack_14._8_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_14._8_4_ + 4), *(int *)(auStack_14._8_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    uVar26 = CONCAT44(uVar3,auStack_14._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._8_4_ + 8) * 4))(uVar26);
    uVar3 = (undefined4)((ulonglong)uVar26 >> 0x20);
    iVar6 = *(int *)(uVar5 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
      uVar26 = CONCAT44(uVar3,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar26);
      uVar3 = (undefined4)((ulonglong)uVar26 >> 0x20);
    }
  }
  uVar5 = auStack_14._0_4_;
  if (((int *)auStack_14._0_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_14._0_4_ + 4), *(int *)(auStack_14._0_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    uVar26 = CONCAT44(uVar3,auStack_14._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._0_4_ + 8) * 4))(uVar26);
    uVar3 = (undefined4)((ulonglong)uVar26 >> 0x20);
    iVar6 = *(int *)(uVar5 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
      uVar26 = CONCAT44(uVar3,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar26);
      uVar3 = (undefined4)((ulonglong)uVar26 >> 0x20);
    }
  }
  piVar16 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(CONCAT44(uVar3,piStack_1c));
    iVar6 = piVar16[2];
    if ((iVar6 == 0) || (piVar16[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  return;
}



/* F13560   WASM index 13560  Address 0x80fbef30 */

void unnamed_function_13560(int *param1)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  byte *pbVar11;
  undefined1 (*pauVar12) [16];
  byte *pbVar13;
  int iVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  uint uVar17;
  uint uVar18;
  undefined1 auVar19 [16];
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  int iStack_28;
  char *pcStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  undefined1 (*pauStack_c) [16];
  longlong lStack_8;
  
  iVar14 = 0;
  if ((char)param1[0x1c] == '\0') {
    *(undefined1 *)(param1 + 0x1c) = 1;
    iVar4 = *(int *)(*param1 + 0x114);
    if (iVar4 != 0) {
      pauStack_c = (undefined1 (*) [16])export::_Znwm(0x30);
      pauStack_c[2][0] = 0;
      *pauStack_c = auRam00130524;
      pauStack_c[1] = auRam00130534;
      lStack_8 = -0x7fffffcfffffffe0;
      iStack_10 = 0;
      uStack_18 = 0;
      unnamed_function_3727(iVar4,&pauStack_c,&uStack_18);
      iVar4 = (int)uStack_18;
      if ((int)uStack_18 != 0) {
        iVar6 = (int)uStack_18;
        if (uStack_18._4_4_ != 0) {
          iVar6 = uStack_18._4_4_ * 0xc;
          do {
            iVar8 = iVar6 + iVar4;
            if (*(char *)(iVar8 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar8 + -0xc));
            }
            iVar6 = iVar6 + -0xc;
          } while (iVar6 != 0);
          iVar6 = (int)uStack_18;
        }
        uStack_18 = CONCAT44((iVar4 - iVar6) / 0xc,(int)uStack_18);
        unnamed_function_14769(iVar6);
      }
      if (lStack_8 < 0) {
        unnamed_function_14769(pauStack_c);
      }
    }
    piVar9 = param1 + 1;
    uVar5 = param1[2];
    if (uVar5 < 5) {
      if ((uint)param1[3] < 5) {
        uVar18 = param1[3] << 1;
        uVar17 = 5;
        if (5 < uVar18) {
          uVar17 = uVar18;
        }
        if (0x3fffffff < uVar17) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        iVar6 = uVar5 * 4;
        iVar4 = export::_Znwm(uVar17 << 2);
        iVar8 = (5 - uVar5) * 4;
        if (iVar8 != 0) {
          memory_fill(0,iVar8,0,iVar6 + iVar4);
        }
        iVar8 = *piVar9;
        if (iVar6 != 0) {
          memory_copy(0,0,iVar6,iVar8,iVar4);
        }
        param1[3] = uVar17;
        param1[2] = 5;
        *piVar9 = iVar4;
        if (iVar8 != 0) {
          unnamed_function_14769(iVar8);
        }
      }
      else {
        iVar4 = (5 - uVar5) * 4;
        if (iVar4 != 0) {
          memory_fill(0,iVar4,0,*piVar9 + uVar5 * 4);
        }
        param1[2] = 5;
      }
    }
    else if (5 < uVar5) {
      iVar4 = uVar5 * -4 + 0x14;
      iVar6 = *piVar9;
      piVar7 = (int *)(uVar5 * 4 + iVar6);
      do {
        piVar7 = piVar7 + -1;
        iVar8 = *piVar7;
        *piVar7 = 0;
        if (iVar8 != 0) {
          uVar10 = unnamed_function_1750(iVar8);
          unnamed_function_14769(uVar10);
        }
        iVar4 = iVar4 + 4;
      } while (iVar4 != 0);
      param1[2] = (iVar6 + 0x14) - *piVar9 >> 2;
    }
    unnamed_function_675(param1 + 4,5);
    uVar1 = CONCAT62(uRam001441a5,uRam001441a3);
    do {
      iVar4 = param1[0x1d];
      piVar9 = (int *)param1[0x1e];
      if (piVar9 != (int *)0x0) {
        piVar9[1] = piVar9[1] + 1;
      }
      pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_c[1][6] = 0;
      auVar15._14_2_ = uRam001441a3;
      auVar15._0_14_ = auRam00144195;
      *pauStack_c = auVar15;
      *(undefined8 *)(*pauStack_c + 0xe) = uVar1;
      lStack_8 = -0x7fffffdfffffffea;
      uVar10 = *(undefined4 *)(iVar14 * 4 + 0x1d5b20);
      uVar5 = unnamed_function_14745(uVar10);
      if (0x7fffffee < uVar5) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar5 < 0xb) {
        uStack_38 = CONCAT13((char)uVar5,(undefined3)uStack_38);
        puVar3 = &uStack_40;
      }
      else {
        puVar3 = (undefined8 *)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
        uStack_38 = (uVar5 & 0x7ffffff0) + 0x80000010;
        uStack_40 = CONCAT44(uVar5,puVar3);
      }
      if (uVar5 != 0) {
        memory_copy(0,0,uVar5,uVar10,puVar3);
      }
      *(undefined1 *)(uVar5 + (int)puVar3) = 0;
      uVar17 = (uint)uStack_38._3_1_;
      uVar5 = uStack_40._4_4_;
      if (-1 < (int)uVar17) {
        uVar5 = uVar17;
      }
      if (uVar5 != 0) {
        pbVar11 = (byte *)uStack_40;
        if (-1 < (int)uVar17) {
          pbVar11 = (byte *)&uStack_40;
        }
        pbVar13 = pbVar11;
        if (0xf < uVar5) {
          uVar18 = uVar5 & 0xfffffff0;
          uVar17 = 0;
          do {
            pauVar12 = (undefined1 (*) [16])(pbVar11 + uVar17);
            auVar15 = *pauVar12;
            auVar16[0] = auVar15[0] + 0xbf;
            auVar16[1] = auVar15[1] + 0xbf;
            auVar16[2] = auVar15[2] + 0xbf;
            auVar16[3] = auVar15[3] + 0xbf;
            auVar16[4] = auVar15[4] + 0xbf;
            auVar16[5] = auVar15[5] + 0xbf;
            auVar16[6] = auVar15[6] + 0xbf;
            auVar16[7] = auVar15[7] + 0xbf;
            auVar16[8] = auVar15[8] + 0xbf;
            auVar16[9] = auVar15[9] + 0xbf;
            auVar16[10] = auVar15[10] + 0xbf;
            auVar16[0xb] = auVar15[0xb] + 0xbf;
            auVar16[0xc] = auVar15[0xc] + 0xbf;
            auVar16[0xd] = auVar15[0xd] + 0xbf;
            auVar16[0xe] = auVar15[0xe] + 0xbf;
            auVar16[0xf] = auVar15[0xf] + 0xbf;
            auVar19._8_8_ = 0x1a1a1a1a1a1a1a1a;
            auVar19._0_8_ = 0x1a1a1a1a1a1a1a1a;
            auVar16 = i8x16_lt_u(auVar19,auVar16);
            if ((auVar16[0] & 1) != 0) {
              (*pauVar12)[0] = auVar15[0] | 0x20;
            }
            if ((auVar16[1] & 1) != 0) {
              (*pauVar12)[1] = auVar15[1] | 0x20;
            }
            if ((auVar16[2] & 1) != 0) {
              (*pauVar12)[2] = auVar15[2] | 0x20;
            }
            if ((auVar16[3] & 1) != 0) {
              (*pauVar12)[3] = auVar15[3] | 0x20;
            }
            if ((auVar16[4] & 1) != 0) {
              (*pauVar12)[4] = auVar15[4] | 0x20;
            }
            if ((auVar16[5] & 1) != 0) {
              (*pauVar12)[5] = auVar15[5] | 0x20;
            }
            if ((auVar16[6] & 1) != 0) {
              (*pauVar12)[6] = auVar15[6] | 0x20;
            }
            if ((auVar16[7] & 1) != 0) {
              (*pauVar12)[7] = auVar15[7] | 0x20;
            }
            if ((auVar16[8] & 1) != 0) {
              (*pauVar12)[8] = auVar15[8] | 0x20;
            }
            if ((auVar16[9] & 1) != 0) {
              (*pauVar12)[9] = auVar15[9] | 0x20;
            }
            if ((auVar16[10] & 1) != 0) {
              (*pauVar12)[10] = auVar15[10] | 0x20;
            }
            if ((auVar16[0xb] & 1) != 0) {
              (*pauVar12)[0xb] = auVar15[0xb] | 0x20;
            }
            if ((auVar16[0xc] & 1) != 0) {
              (*pauVar12)[0xc] = auVar15[0xc] | 0x20;
            }
            if ((auVar16[0xd] & 1) != 0) {
              (*pauVar12)[0xd] = auVar15[0xd] | 0x20;
            }
            if ((auVar16[0xe] & 1) != 0) {
              (*pauVar12)[0xe] = auVar15[0xe] | 0x20;
            }
            if ((auVar16[0xf] & 1) != 0) {
              (*pauVar12)[0xf] = auVar15[0xf] | 0x20;
            }
            uVar17 = uVar17 + 0x10;
          } while (uVar18 != uVar17);
          pbVar13 = pbVar11 + uVar18;
          if (uVar5 == uVar18) goto code_r0x80fbf4da;
        }
        do {
          if ((byte)(*pbVar13 + 0xbf) < 0x1a) {
            *pbVar13 = *pbVar13 | 0x20;
          }
          pbVar13 = pbVar13 + 1;
        } while (pbVar13 != pbVar11 + uVar5);
      }
code_r0x80fbf4da:
      iStack_28 = uStack_38;
      uStack_30 = uStack_40;
      uStack_40 = 0;
      uStack_38 = 0;
      puVar3 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (&uStack_30,0,0x14872d,8);
      iStack_10 = *(int *)(puVar3 + 1);
      uStack_18 = *puVar3;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      unnamed_function_1874(&pcStack_20,&pauStack_c,&uStack_18);
      if (piVar9 != (int *)0x0) {
        piVar9[1] = piVar9[1] + 1;
      }
      iStack_44 = 0x1d5c10;
      uStack_48 = 0x36a7;
      piStack_50 = (int *)export::_Znwm(0x10);
      pcVar2 = pcStack_20;
      piStack_50[3] = iVar14;
      piStack_50[2] = (int)piVar9;
      piStack_50[1] = iVar4;
      *piStack_50 = (int)param1;
      if (*pcStack_20 == '\x01') {
        if (pcStack_20[1] == '\0') {
          unnamed_function_13561(&piStack_50,pcStack_20 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_20 + 0x1c) == *(int *)(pcStack_20 + 0x20)) {
          puVar3 = (undefined8 *)unnamed_function_180(pcStack_20 + 0x18,&piStack_50);
        }
        else {
          puVar3 = (undefined8 *)(*(int *)(pcStack_20 + 0x18) + *(int *)(pcStack_20 + 0x1c) * 0x10);
          *puVar3 = CONCAT44(uStack_4c,piStack_50);
          *(undefined4 *)(puVar3 + 1) = uStack_48;
          *(int *)((int)puVar3 + 0xc) = iStack_44;
          if (*(int *)(iStack_44 + 4) != 0) {
            uStack_48 = 0;
            iStack_44 = 0x1743cc;
          }
          puVar3 = puVar3 + 2;
        }
        *(int *)(pcVar2 + 0x1c) = (int)puVar3 - *(int *)(pcVar2 + 0x18) >> 4;
      }
      if (*(uint *)(iStack_44 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(piStack_50);
      }
      piVar7 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar4 = piVar7[2];
        if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      if (iStack_10 < 0) {
        unnamed_function_14769((int)uStack_18);
      }
      if (iStack_28 < 0) {
        unnamed_function_14769((undefined4)uStack_30);
      }
      if (lStack_8 < 0) {
        unnamed_function_14769(pauStack_c);
      }
      if ((piVar9 != (int *)0x0) && (iVar4 = piVar9[1], piVar9[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar4 = piVar9[2];
        if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 != 4);
  }
  return;
}



/* F13561   WASM index 13561  Address 0x80fbf751 */

void unnamed_function_13561(int *param1,int *param2)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int param2_00;
  char *pcVar13;
  uint *puVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined4 *puVar20;
  undefined4 uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auStack_88 [16];
  int *piStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined1 uStack_68;
  undefined2 uStack_67;
  undefined4 uStack_65;
  undefined1 uStack_61;
  undefined1 uStack_60;
  undefined2 uStack_5f;
  char cStack_5d;
  undefined4 uStack_5c;
  undefined1 *puStack_50;
  char *pcStack_4c;
  int *piStack_48;
  int aiStack_44 [3];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined2 uStack_27;
  undefined4 uStack_25;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined2 uStack_1f;
  char cStack_1d;
  undefined4 uStack_1c;
  undefined1 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  piVar6 = (int *)*param1;
  if ((*(char *)piVar6[1] == '\x01') && (iVar7 = *param2, iVar7 != 0)) {
    piVar8 = (int *)*piVar6;
    piVar9 = (int *)(piVar8[4] + piVar6[3] * 8);
    iVar10 = param2[1];
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    *piVar9 = iVar7;
    piVar11 = (int *)piVar9[1];
    piVar9[1] = iVar10;
    if ((piVar11 != (int *)0x0) && (iVar7 = piVar11[1], piVar11[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar7 = piVar11[2];
      if ((iVar7 == 0) || (piVar11[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    iVar7 = *param2;
    uVar2 = export::_Znwm(0x1f0);
    uStack_20 = 0;
    uStack_28 = 0;
    auStack_38._9_2_ = uStack_1f;
    auStack_38._0_9_ = (unkuint9)CONCAT16(uStack_21,CONCAT42(uStack_25,uStack_27)) << 8;
    auStack_38[0xb] = cStack_1d;
    auStack_38._12_4_ = uStack_1c;
    piVar9 = (int *)unnamed_function_1956(uVar2,iVar7,auStack_38);
    piVar11 = (int *)(piVar8[1] + piVar6[3] * 4);
    iVar7 = *piVar11;
    *piVar11 = (int)piVar9;
    if (iVar7 != 0) {
      uVar2 = unnamed_function_1750(iVar7);
      unnamed_function_14769(uVar2);
      piVar9 = *(int **)(piVar8[1] + piVar6[3] * 4);
    }
    cStack_1d = '\a';
    uStack_21 = 0;
    uStack_28 = (undefined1)uRam00137138;
    uStack_27 = (undefined2)((uint)uRam00137138 >> 8);
    uStack_25 = CONCAT31(uRam0013713c,uRam00137138._3_1_);
    puStack_10 = &uStack_28;
    iStack_4 = *piVar9 + 0x204;
    unnamed_function_605(aiStack_c,&iStack_4,puStack_10,&puStack_10);
    *(undefined8 *)(aiStack_c[0] + 0x18) = 0x3ff0000000000000;
    if (cStack_1d < '\0') {
      unnamed_function_14769(CONCAT13((undefined1)uStack_25,CONCAT21(uStack_27,uStack_28)));
    }
    uVar2 = *(undefined4 *)(*piVar8 + 0xf0);
    puVar20 = *(undefined4 **)(piVar8[1] + piVar6[3] * 4);
    uVar21 = *puVar20;
    uStack_28 = (undefined1)uVar21;
    uStack_27 = (undefined2)((uint)uVar21 >> 8);
    uStack_25._0_1_ = (undefined1)((uint)uVar21 >> 0x18);
    iVar7 = puVar20[1];
    uStack_25._1_3_ = (undefined3)iVar7;
    uStack_21 = (undefined1)((uint)iVar7 >> 0x18);
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    unnamed_function_6805(uVar2,&uStack_28);
    piVar9 = (int *)CONCAT13(uStack_21,uStack_25._1_3_);
    if ((piVar9 != (int *)0x0) && (iVar7 = piVar9[1], piVar9[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar7 = piVar9[2];
      if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    if (piVar6[3] == 2) {
      piVar9 = (int *)*param2;
      piVar6 = (int *)export::_Znwm(0x60);
      *piVar6 = 0x1788dc;
      piVar6[1] = 0;
      piVar6[2] = 0;
      piVar11 = piVar6 + 4;
      piVar11[0] = 0;
      piVar11[1] = 0;
      piVar6[6] = 0;
      uVar12 = piVar9[1];
      if (uVar12 != 0) {
        if (0x5f417d < uVar12) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        param2_00 = *piVar9;
        iVar7 = uVar12 * 0x2b0;
        iVar10 = export::_Znwm(iVar7);
        piVar6[6] = uVar12;
        piVar6[5] = 0;
        *piVar11 = iVar10;
        do {
          iVar3 = unnamed_function_1881(iVar10,param2_00);
          iVar10 = iVar10 + 0x2b0;
          param2_00 = param2_00 + 0x2b0;
          iVar7 = iVar7 + -0x2b0;
        } while (iVar7 != 0);
        piVar6[5] = ((iVar3 + 0x2b0) - *piVar11) / 0x2b0;
      }
      piVar6[7] = piVar9[3];
      iVar7 = piVar9[4];
      piVar6[8] = iVar7;
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      *(undefined1 *)(piVar6 + 0x14) = 0;
      *(undefined1 *)(piVar6 + 10) = 0;
      if ((char)piVar9[0x10] == '\x01') {
        if (*(char *)((int)piVar9 + 0x23) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (piVar6 + 10,piVar9[6],piVar9[7]);
        }
        else {
          piVar6[0xc] = piVar9[8];
          *(undefined8 *)(piVar6 + 10) = *(undefined8 *)(piVar9 + 6);
        }
        *(short *)(piVar6 + 0x12) = (short)piVar9[0xe];
        *(undefined1 (*) [16])(piVar6 + 0xe) = *(undefined1 (*) [16])(piVar9 + 10);
        *(undefined1 *)(piVar6 + 0x14) = 1;
      }
      *(undefined8 *)(piVar6 + 0x16) = *(undefined8 *)(piVar9 + 0x12);
      if (piVar6[5] != 0) {
        iVar7 = piVar6[5] * 0x2b0;
        pcVar13 = (char *)(piVar6[4] + 400);
        do {
          if (pcVar13[0x80] == '\x01') {
            pauVar4 = (undefined1 (*) [16])export::_Znwm(0x50);
            auVar15._8_8_ = 0x3f8000003f800000;
            auVar15._0_8_ = 0x3f8000003f800000;
            pauVar4[4] = auVar15;
            auVar16._8_8_ = 0x3f8000003f800000;
            auVar16._0_8_ = 0x3f8000003f800000;
            pauVar4[3] = auVar16;
            auVar17._8_8_ = 0x3f8000003f800000;
            auVar17._0_8_ = 0x3f8000003f800000;
            pauVar4[2] = auVar17;
            auVar18._8_8_ = 0x3f8000003f800000;
            auVar18._0_8_ = 0x3f8000003f800000;
            pauVar4[1] = auVar18;
            auVar19._8_8_ = 0x3f8000003f800000;
            auVar19._0_8_ = 0x3f75c28f3f6e147b;
            *pauVar4 = auVar19;
            piVar9 = (int *)(pcVar13 + 4);
            if (*pcVar13 == '\x01') {
              uVar2 = 0x3f666666;
              puVar14 = (uint *)(pcVar13 + 8);
              if (0x13 < *puVar14) {
                uVar2 = *(undefined4 *)(*piVar9 + 0xc);
              }
              *(undefined4 *)(pauVar4[1] + 8) = 0x3f800000;
              *(undefined8 *)pauVar4[1] = 0x3f75c28f3f6e147b;
              *(undefined4 *)(*pauVar4 + 0xc) = uVar2;
              uVar2 = 0x3f2e147b;
              if (0x13 < *puVar14) {
                uVar2 = *(undefined4 *)(*piVar9 + 0x1c);
              }
              *(undefined4 *)(pauVar4[2] + 8) = 0x3f800000;
              *(undefined8 *)pauVar4[2] = 0x3f75c28f3f6e147b;
              *(undefined4 *)(pauVar4[1] + 0xc) = uVar2;
              uVar2 = 0x3eeb851f;
              if (0x13 < *puVar14) {
                uVar2 = *(undefined4 *)(*piVar9 + 0x2c);
              }
              *(undefined4 *)(pauVar4[3] + 8) = 0x3f800000;
              *(undefined8 *)pauVar4[3] = 0x3f75c28f3f6e147b;
              *(undefined4 *)(pauVar4[2] + 0xc) = uVar2;
              uVar2 = 0x3e75c28f;
              if (0x13 < *puVar14) {
                uVar2 = *(undefined4 *)(*piVar9 + 0x3c);
              }
              *(undefined4 *)(pauVar4[4] + 8) = 0x3f800000;
              *(undefined8 *)pauVar4[4] = 0x3f75c28f3f6e147b;
              *(undefined4 *)(pauVar4[3] + 0xc) = uVar2;
              if (*puVar14 < 0x14) {
                uVar2 = 0x3ca3d70a;
              }
              else {
                uVar2 = *(undefined4 *)(*piVar9 + 0x4c);
              }
            }
            else {
              auVar22._8_8_ = 0x3f8000003f75c28f;
              auVar22._0_8_ = 0x3f6e147b3e75c28f;
              *(undefined1 (*) [16])(pauVar4[3] + 0xc) = auVar22;
              auVar23._8_8_ = 0x3f8000003f75c28f;
              auVar23._0_8_ = 0x3f6e147b3eeb851f;
              *(undefined1 (*) [16])(pauVar4[2] + 0xc) = auVar23;
              auVar24._8_8_ = 0x3f8000003f75c28f;
              auVar24._0_8_ = 0x3f6e147b3f2e147b;
              *(undefined1 (*) [16])(pauVar4[1] + 0xc) = auVar24;
              auVar25._8_8_ = 0x3f8000003f75c28f;
              auVar25._0_8_ = 0x3f6e147b3f666666;
              *(undefined1 (*) [16])(*pauVar4 + 0xc) = auVar25;
              uVar2 = 0x3ca3d70a;
            }
            *(undefined4 *)(pauVar4[4] + 0xc) = uVar2;
            unnamed_function_642(piVar9,pauVar4,pauVar4 + 5,0x14);
            *pcVar13 = '\x01';
            unnamed_function_14769(pauVar4);
          }
          pcVar13 = pcVar13 + 0x2b0;
          iVar7 = iVar7 + -0x2b0;
        } while (iVar7 != 0);
      }
      piVar6[1] = piVar6[1] + 1;
      iVar7 = piVar8[4];
      *(int **)(iVar7 + 0x20) = piVar11;
      piVar9 = *(int **)(iVar7 + 0x24);
      *(int **)(iVar7 + 0x24) = piVar6;
      if ((piVar9 != (int *)0x0) && (iVar7 = piVar9[1], piVar9[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar7 = piVar9[2];
        if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar2 = export::_Znwm(0x1f0);
      uStack_60 = 0;
      uStack_68 = 0;
      auStack_88._9_2_ = uStack_5f;
      auStack_88._0_9_ = (unkuint9)CONCAT16(uStack_61,CONCAT42(uStack_65,uStack_67)) << 8;
      auStack_88[0xb] = cStack_5d;
      auStack_88._12_4_ = uStack_5c;
      piVar9 = (int *)unnamed_function_1956(uVar2,piVar11,auStack_88);
      iVar7 = *(int *)(piVar8[1] + 0x10);
      *(int **)(piVar8[1] + 0x10) = piVar9;
      if (iVar7 != 0) {
        uVar2 = unnamed_function_1750(iVar7);
        unnamed_function_14769(uVar2);
        piVar9 = *(int **)(piVar8[1] + 0x10);
      }
      cStack_5d = '\a';
      uStack_61 = 0;
      uStack_68 = (undefined1)uRam00137138;
      uStack_67 = (undefined2)((uint)uRam00137138 >> 8);
      uStack_65 = CONCAT31(uRam0013713c,uRam00137138._3_1_);
      puStack_50 = &uStack_68;
      aiStack_44[0] = *piVar9 + 0x204;
      unnamed_function_605(&pcStack_4c,aiStack_44,puStack_50,&puStack_50);
      pcStack_4c[0x18] = '\0';
      pcStack_4c[0x19] = '\0';
      pcStack_4c[0x1a] = '\0';
      pcStack_4c[0x1b] = '\0';
      pcStack_4c[0x1c] = '\0';
      pcStack_4c[0x1d] = '\0';
      pcStack_4c[0x1e] = -0x10;
      pcStack_4c[0x1f] = '?';
      if (cStack_5d < '\0') {
        unnamed_function_14769(CONCAT13((undefined1)uStack_65,CONCAT21(uStack_67,uStack_68)));
      }
      uVar2 = *(undefined4 *)(*piVar8 + 0xf0);
      uVar21 = **(undefined4 **)(piVar8[1] + 0x10);
      uStack_68 = (undefined1)uVar21;
      uStack_67 = (undefined2)((uint)uVar21 >> 8);
      uStack_65._0_1_ = (undefined1)((uint)uVar21 >> 0x18);
      iVar7 = (*(undefined4 **)(piVar8[1] + 0x10))[1];
      uStack_65._1_3_ = (undefined3)iVar7;
      uStack_61 = (undefined1)((uint)iVar7 >> 0x18);
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      unnamed_function_6805(uVar2,&uStack_68);
      piVar9 = (int *)CONCAT13(uStack_61,uStack_65._1_3_);
      if ((piVar9 != (int *)0x0) && (iVar7 = piVar9[1], piVar9[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar7 = piVar9[2];
        if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      iVar7 = piVar8[0x1d];
      piVar9 = (int *)piVar8[0x1e];
      if (piVar9 != (int *)0x0) {
        piVar9[1] = piVar9[1] + 1;
      }
      pauVar4 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauVar4[1][5] = 0;
      auVar1._13_3_ = uRam0013df08;
      auVar1._0_13_ = auRam0013defb;
      *pauVar4 = auVar1;
      *(ulonglong *)(*pauVar4 + 0xd) = CONCAT53(uRam0013df0b,uRam0013df08);
      uStack_61 = 0;
      uStack_60 = 0x20;
      uStack_5f = 0;
      cStack_5d = -0x80;
      uStack_68 = SUB41(pauVar4,0);
      uStack_67 = (undefined2)((uint)pauVar4 >> 8);
      uStack_65._0_1_ = (undefined1)((uint)pauVar4 >> 0x18);
      uStack_65 = CONCAT31(0x15,(undefined1)uStack_65);
      unnamed_function_2415(&pcStack_4c,&uStack_68);
      if (piVar9 != (int *)0x0) {
        piVar9[1] = piVar9[1] + 1;
      }
      iVar10 = 0x1d5c20;
      iStack_6c = 0x1d5c20;
      uStack_70 = 0x36a8;
      piStack_78 = (int *)export::_Znwm(0xc);
      piStack_78[2] = (int)piVar9;
      piStack_78[1] = iVar7;
      *piStack_78 = (int)piVar8;
      if (*pcStack_4c == '\x01') {
        if (pcStack_4c[1] == '\0') {
          unnamed_function_13562(&piStack_78,pcStack_4c + 4);
        }
      }
      else {
        if (*(int *)(pcStack_4c + 0x1c) == *(int *)(pcStack_4c + 0x20)) {
          puVar5 = (undefined8 *)unnamed_function_180(pcStack_4c + 0x18,&piStack_78);
        }
        else {
          puVar5 = (undefined8 *)(*(int *)(pcStack_4c + 0x18) + *(int *)(pcStack_4c + 0x1c) * 0x10);
          *(undefined4 *)((int)puVar5 + 0xc) = 0x1d5c20;
          *puVar5 = CONCAT44(uStack_74,piStack_78);
          *(undefined4 *)(puVar5 + 1) = 0x36a8;
          iStack_6c = 0x1743cc;
          uStack_70 = 0;
          puVar5 = puVar5 + 2;
        }
        *(int *)(pcStack_4c + 0x1c) = (int)puVar5 - *(int *)(pcStack_4c + 0x18) >> 4;
        iVar10 = iStack_6c;
      }
      if (*(uint *)(iVar10 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(piStack_78);
      }
      if ((piStack_48 != (int *)0x0) &&
         (iVar7 = piStack_48[1], piStack_48[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_48 + 8) * 4))(piStack_48);
        iVar7 = piStack_48[2];
        if ((iVar7 == 0) || (piStack_48[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_48 + 0x10) * 4))(piStack_48);
        }
      }
      if (cStack_5d < '\0') {
        unnamed_function_14769(CONCAT13((undefined1)uStack_65,CONCAT21(uStack_67,uStack_68)));
      }
      if ((piVar9 != (int *)0x0) && (iVar7 = piVar9[1], piVar9[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar7 = piVar9[2];
        if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      iVar7 = piVar6[1];
      piVar6[1] = iVar7 + -1;
      if (iVar7 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
    }
  }
  return;
}



/* F13562   WASM index 13562  Address 0x80fc01f4 */

void unnamed_function_13562(int *param1,int *param2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_50 [20];
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  char cStack_28;
  undefined1 uStack_20;
  undefined1 uStack_18;
  undefined1 uStack_10;
  int iStack_c;
  int *piStack_8;
  
  if ((*(char *)((int *)*param1)[1] == '\x01') && (iStack_c = *param2, iStack_c != 0)) {
    iVar2 = *(int *)*param1;
    iVar3 = *(int *)(*(int *)(iVar2 + 4) + 0x10);
    if (iVar3 != 0) {
      *(int *)(iStack_c + 0xfc) = *(int *)(iStack_c + 0xfc) + 1;
      iVar4 = *(int *)(iStack_c + 0x154);
      if (*(int *)(iStack_c + 0x154) == 0) {
        iVar4 = iStack_c;
      }
      if (*(char *)(iVar4 + 0x174) == '\0') {
        *(int *)(iVar4 + 0x15c) = *(int *)(iVar4 + 0x15c) + 1;
      }
      uStack_10 = 1;
      uStack_18 = 0;
      uStack_20 = 0;
      cStack_28 = '\0';
      auStack_50[0] = 0;
      piStack_8 = (int *)param2[1];
      if (piStack_8 != (int *)0x0) {
        piStack_8[1] = piStack_8[1] + 1;
        iVar3 = *(int *)(*(int *)(iVar2 + 4) + 0x10);
      }
      unnamed_function_1967(iVar3,auStack_50);
      piVar1 = piStack_8;
      if ((piStack_8 != (int *)0x0) && (iVar3 = piStack_8[1], piStack_8[1] = iVar3 + -1, iVar3 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (cStack_28 == '\x01') {
        if ((piStack_2c != (int *)0x0) &&
           (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
          iVar3 = piStack_2c[2];
          if ((iVar3 == 0) || (piStack_2c[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
          }
        }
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
      }
    }
  }
  return;
}



/* F13563   WASM index 13563  Address 0x80fc0426 */

/* WARNING: Removing unreachable block (ram,0x80fc2ef6) */
/* WARNING: Removing unreachable block (ram,0x80fc2eed) */
/* WARNING: Removing unreachable block (ram,0x80fc2f24) */
/* WARNING: Removing unreachable block (ram,0x80fc2efc) */

void unnamed_function_13563(int *param1,int param2)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined4 *******param8;
  undefined4 in_register_20000004;
  undefined8 uVar8;
  byte *param1_00;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined1 (*pauVar13) [16];
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  longlong *plVar18;
  int iVar19;
  double *pdVar20;
  byte *******pppppppbVar21;
  char *pcVar22;
  int iVar23;
  undefined4 uVar24;
  int *piVar25;
  undefined8 *puVar26;
  int *param1_01;
  int *piVar27;
  float *pfVar28;
  undefined4 *puVar29;
  int *piVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  int iVar36;
  double *pdVar37;
  byte *******pppppppbVar38;
  undefined4 uVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined4 uVar50;
  double dVar51;
  int iVar52;
  int iVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  undefined4 uVar57;
  int iVar58;
  undefined4 uVar59;
  uint uVar60;
  double dVar61;
  uint uVar62;
  uint uVar63;
  double dVar64;
  double dVar65;
  double dVar66;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  int iStack_18c;
  longlong lStack_188;
  int iStack_180;
  longlong lStack_17c;
  undefined8 *puStack_174;
  undefined8 uStack_170;
  undefined1 auStack_168 [4];
  undefined4 uStack_164;
  char cStack_15d;
  int iStack_15c;
  ulonglong uStack_158;
  undefined8 uStack_150;
  int iStack_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  undefined2 uStack_130;
  undefined1 uStack_12e;
  undefined1 uStack_12d;
  undefined2 uStack_12c;
  undefined1 uStack_12a;
  undefined1 uStack_129;
  undefined1 uStack_128;
  undefined2 uStack_127;
  char cStack_125;
  int iStack_124;
  ulonglong uStack_120;
  int aiStack_118 [2];
  byte ******ppppppbStack_110;
  uint uStack_10c;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  int *apiStack_e4 [4];
  undefined4 ******ppppppuStack_d4;
  uint uStack_d0;
  char cStack_c9;
  undefined1 (*pauStack_c8) [16];
  int iStack_c4;
  uint uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined1 (*pauStack_a8) [16];
  int iStack_a4;
  undefined4 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  byte ******ppppppbStack_78;
  uint uStack_74;
  undefined1 uStack_70;
  undefined2 uStack_6f;
  char cStack_6d;
  char cStack_6c;
  undefined2 uStack_6b;
  char cStack_69;
  undefined1 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [12];
  int iStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_28;
  int iStack_24;
  undefined1 uStack_20;
  undefined8 uStack_1c;
  int iStack_14;
  byte ******ppppppbStack_10;
  uint uStack_c;
  undefined3 uStack_8;
  char cStack_5;
  
  uVar11 = 0;
  bVar3 = false;
  iVar23 = 0;
  dVar16 = 0.0;
  if (-1 < *(char *)(param2 + 0x13)) {
    return;
  }
  if (*(int *)(param2 + 0xc) != 0x10) {
    return;
  }
  auVar34._8_8_ = 0x746e6576456e6f69;
  auVar34._0_8_ = 0x74616d696e416e4f;
  auVar34 = i8x16_ne(auVar34,**(undefined1 (**) [16])(param2 + 8));
  if (auVar34 != (undefined1  [16])0x0) {
    return;
  }
  iVar36 = (int)*(char *)(param2 + 0x1f);
  iVar19 = *(int *)(param2 + 0x18);
  if (-1 < iVar36) {
    iVar19 = iVar36;
  }
  if (iVar19 != 8) {
    return;
  }
  plVar18 = *(longlong **)(param2 + 0x14);
  if (-1 < iVar36) {
    plVar18 = (longlong *)(param2 + 0x14);
  }
  if (*plVar18 != 0x70657473746f6f66) {
    return;
  }
  uVar8 = CONCAT44(in_register_20000004,param1);
  unnamed_function_13560(param1);
  uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iVar19 = *param1;
  iVar36 = *(int *)(iVar19 + 0x138);
  dVar31 = *(double *)(iVar36 + 0x40);
  uStack_c = uStack_c & 0xffffff00;
  ppppppbStack_10 = (byte ******)0x656e6f4e;
  cStack_5 = '\x04';
  dVar32 = -*(double *)(iVar36 + 0x30);
  if ((*(int *)(iVar19 + 0x114) != 0) && (*(char *)(iVar19 + 0x13) == '\0')) {
    dVar17 = FLOOR(dVar31 * 0.001953125);
    if ((32.0 <= dVar17) ||
       (((dVar33 = FLOOR(dVar32 * 0.001953125), 32.0 <= dVar33 || (dVar33 < 0.0)) || (dVar17 < 0.0))
       )) {
code_r0x80fc0e4f:
      cStack_6c = '\0';
      ppppppbStack_78 = (byte ******)((uint)ppppppbStack_78._1_3_ << 8);
    }
    else {
      piVar30 = (int *)(*(int *)(*(int *)(iVar19 + 0x114) + 0x38) + (int)dVar17 * 0x1a00 +
                       (int)dVar33 * 0xd0);
      iVar52 = (int)*(char *)((int)piVar30 + 0xb);
      iVar9 = piVar30[1];
      if (-1 < iVar52) {
        iVar9 = iVar52;
      }
      if (iVar9 != 6) goto code_r0x80fc0e4f;
      piVar25 = (int *)*piVar30;
      if (-1 < iVar52) {
        piVar25 = piVar30;
      }
      if (*piVar25 != 0x64616f6c || (short)piVar25[1] != 0x6465) goto code_r0x80fc0e4f;
      iVar9 = ((int *)piVar30[5])[1];
      if (iVar9 != 0) {
        iVar9 = iVar9 << 3;
        piVar30 = *(int **)piVar30[5];
        do {
          iVar52 = *piVar30;
          dVar17 = dVar32 - *(double *)(iVar52 + 8);
          if (((0.0 <= dVar17) && (dVar33 = dVar31 - *(double *)(iVar52 + 0x10), 0.0 <= dVar33)) &&
             ((dVar55 = (*(double *)(iVar52 + 0x18) + -1.0) * *(double *)(iVar52 + 0x28),
              dVar17 <= dVar55 && (dVar33 <= dVar55)))) {
            if ((iVar52 == 0) || (*(char *)(iVar52 + 0x140) == '\0')) {
              cStack_6c = '\0';
              ppppppbStack_78 = (byte ******)((uint)ppppppbStack_78._1_3_ << 8);
              goto code_r0x80fc0e60;
            }
            dVar55 = *(double *)(iVar52 + 0x30);
            dVar14 = *(double *)(iVar52 + 0x18);
            dVar15 = *(double *)(iVar52 + 0x28);
            dVar54 = *(double *)(iVar52 + 0x20);
            uStack_e8 = 0;
            uStack_f0 = 0.0;
            uStack_f8 = (undefined8 **)0x0;
            uStack_100 = 0.0;
            if (*(int *)(iVar52 + 0x148) == 0) goto code_r0x80fc0d79;
            dVar56 = INFINITY;
            dVar61 = 0.0;
            dVar64 = 0.0;
            goto code_r0x80fc0701;
          }
          piVar30 = piVar30 + 2;
          iVar9 = iVar9 + -8;
        } while (iVar9 != 0);
      }
      cStack_6c = '\0';
      ppppppbStack_78 = (byte ******)((uint)ppppppbStack_78._1_3_ << 8);
    }
    goto code_r0x80fc0e60;
  }
  goto code_r0x80fc0efe;
code_r0x80fc0701:
  do {
    uVar62 = uVar11 >> 2;
    if (uVar62 < *(uint *)(iVar52 + 0x154)) {
      piVar30 = (int *)(*(int *)(iVar52 + 0x150) + uVar62 * 8);
      iVar9 = *piVar30;
      piVar30 = (int *)piVar30[1];
      if (piVar30 == (int *)0x0) {
        piVar30 = (int *)0x0;
      }
      else {
        piVar30[1] = piVar30[1] + 1;
      }
    }
    else {
      iVar9 = 0;
      piVar30 = (int *)0x0;
    }
    if (((uVar62 < *(uint *)(iVar52 + 0x160)) && (iVar9 != 0)) &&
       (iVar53 = *(int *)(*(int *)(iVar52 + 0x15c) + uVar62 * 4), iVar53 != 0)) {
      pdVar20 = (double *)(*(int *)(iVar52 + 0x144) + uVar11 * 0x20);
      iVar58 = *(int *)(iVar9 + 0x154);
      if (*(int *)(iVar9 + 0x154) == 0) {
        iVar58 = iVar9;
      }
      dVar65 = FLOOR((dVar33 / ((dVar14 + -1.0) * dVar55)) * (double)iVar53);
      dVar66 = (double)(iVar53 + -1);
      if (dVar66 <= dVar65) {
        dVar65 = dVar66;
      }
      if (dVar65 <= 0.0) {
        dVar65 = 0.0;
      }
      dVar51 = FLOOR((dVar17 / ((dVar54 + -1.0) * dVar15)) * (double)iVar53);
      if (dVar66 <= dVar51) {
        dVar51 = dVar66;
      }
      if (dVar51 <= 0.0) {
        dVar51 = 0.0;
      }
      dVar65 = (double)*(byte *)(*(int *)(iVar58 + 0x14) + (iVar53 * (int)dVar65 + (int)dVar51) * 4
                                + (uVar11 & 3)) / 255.0;
      if ((dVar64 < dVar65) && (dVar64 = dVar65, (double *)&uStack_100 != pdVar20)) {
        iVar9 = (int)*(char *)((int)pdVar20 + 0xb);
        uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
        if ((int)uStack_f8 < 0) {
          pdVar37 = *(double **)pdVar20;
          if (-1 < iVar9) {
            pdVar37 = pdVar20;
          }
          iVar53 = *(int *)((int)pdVar20 + 4);
          if (-1 < iVar9) {
            iVar53 = iVar9;
          }
          uVar8 = CONCAT44(uVar24,&uStack_100);
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (&uStack_100,pdVar37,iVar53);
        }
        else if (iVar9 < 0) {
          uVar8 = CONCAT44(uVar24,&uStack_100);
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (&uStack_100,*(undefined4 *)pdVar20,*(undefined4 *)((int)pdVar20 + 4));
        }
        else {
          uStack_f8 = *(undefined8 ***)(pdVar20 + 1);
          uStack_100 = *pdVar20;
        }
      }
      if (0.35 <= dVar65) {
        if (*(char *)((int)pdVar20 + 0xb) < '\0') {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),&ppppppbStack_110);
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&ppppppbStack_110,*(undefined4 *)pdVar20,*(undefined4 *)((int)pdVar20 + 4));
        }
        else {
          uStack_108 = CONCAT44(uStack_108._4_4_,*(undefined4 *)(pdVar20 + 1));
          ppppppbStack_110 = SUB84(*pdVar20,0);
          uStack_10c = (uint)((ulonglong)*pdVar20 >> 0x20);
        }
        uVar60 = (uint)uStack_108._3_1_;
        uVar62 = uStack_10c;
        if (-1 < (int)uVar60) {
          uVar62 = uVar60;
        }
        if (uVar62 != 0) {
          pppppppbVar21 = (byte *******)ppppppbStack_110;
          if (-1 < (int)uVar60) {
            pppppppbVar21 = &ppppppbStack_110;
          }
          pppppppbVar38 = pppppppbVar21;
          if (0xf < uVar62) {
            uVar63 = uVar62 & 0xfffffff0;
            uVar60 = 0;
            do {
              pauVar13 = (undefined1 (*) [16])((int)pppppppbVar21 + uVar60);
              auVar34 = *pauVar13;
              auVar35[0] = auVar34[0] + 0xbf;
              auVar35[1] = auVar34[1] + 0xbf;
              auVar35[2] = auVar34[2] + 0xbf;
              auVar35[3] = auVar34[3] + 0xbf;
              auVar35[4] = auVar34[4] + 0xbf;
              auVar35[5] = auVar34[5] + 0xbf;
              auVar35[6] = auVar34[6] + 0xbf;
              auVar35[7] = auVar34[7] + 0xbf;
              auVar35[8] = auVar34[8] + 0xbf;
              auVar35[9] = auVar34[9] + 0xbf;
              auVar35[10] = auVar34[10] + 0xbf;
              auVar35[0xb] = auVar34[0xb] + 0xbf;
              auVar35[0xc] = auVar34[0xc] + 0xbf;
              auVar35[0xd] = auVar34[0xd] + 0xbf;
              auVar35[0xe] = auVar34[0xe] + 0xbf;
              auVar35[0xf] = auVar34[0xf] + 0xbf;
              auVar40._8_8_ = 0x1a1a1a1a1a1a1a1a;
              auVar40._0_8_ = 0x1a1a1a1a1a1a1a1a;
              auVar35 = i8x16_lt_u(auVar40,auVar35);
              if ((auVar35[0] & 1) != 0) {
                (*pauVar13)[0] = auVar34[0] | 0x20;
              }
              if ((auVar35[1] & 1) != 0) {
                (*pauVar13)[1] = auVar34[1] | 0x20;
              }
              if ((auVar35[2] & 1) != 0) {
                (*pauVar13)[2] = auVar34[2] | 0x20;
              }
              if ((auVar35[3] & 1) != 0) {
                (*pauVar13)[3] = auVar34[3] | 0x20;
              }
              if ((auVar35[4] & 1) != 0) {
                (*pauVar13)[4] = auVar34[4] | 0x20;
              }
              if ((auVar35[5] & 1) != 0) {
                (*pauVar13)[5] = auVar34[5] | 0x20;
              }
              if ((auVar35[6] & 1) != 0) {
                (*pauVar13)[6] = auVar34[6] | 0x20;
              }
              if ((auVar35[7] & 1) != 0) {
                (*pauVar13)[7] = auVar34[7] | 0x20;
              }
              if ((auVar35[8] & 1) != 0) {
                (*pauVar13)[8] = auVar34[8] | 0x20;
              }
              if ((auVar35[9] & 1) != 0) {
                (*pauVar13)[9] = auVar34[9] | 0x20;
              }
              if ((auVar35[10] & 1) != 0) {
                (*pauVar13)[10] = auVar34[10] | 0x20;
              }
              if ((auVar35[0xb] & 1) != 0) {
                (*pauVar13)[0xb] = auVar34[0xb] | 0x20;
              }
              if ((auVar35[0xc] & 1) != 0) {
                (*pauVar13)[0xc] = auVar34[0xc] | 0x20;
              }
              if ((auVar35[0xd] & 1) != 0) {
                (*pauVar13)[0xd] = auVar34[0xd] | 0x20;
              }
              if ((auVar35[0xe] & 1) != 0) {
                (*pauVar13)[0xe] = auVar34[0xe] | 0x20;
              }
              if ((auVar35[0xf] & 1) != 0) {
                (*pauVar13)[0xf] = auVar34[0xf] | 0x20;
              }
              uVar60 = uVar60 + 0x10;
            } while (uVar63 != uVar60);
            pppppppbVar38 = (byte *******)((int)pppppppbVar21 + uVar63);
            if (uVar62 == uVar63) goto code_r0x80fc0b3d;
          }
          do {
            if ((byte)(*(byte *)pppppppbVar38 + 0xbf) < 0x1a) {
              *(byte *)pppppppbVar38 = *(byte *)pppppppbVar38 | 0x20;
            }
            pppppppbVar38 = (byte *******)((int)pppppppbVar38 + 1);
          } while (pppppppbVar38 != (byte *******)((int)pppppppbVar21 + uVar62));
        }
code_r0x80fc0b3d:
        iVar9 = 0;
        do {
          pcVar22 = *(char **)(iVar9 + 0x18f660);
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),pcVar22);
          iVar53 = unnamed_function_14745(pcVar22);
          if (iVar53 == 0) {
code_r0x80fc0bdc:
            dVar66 = (double)*(int *)(iVar9 + 0x18f664);
            if (dVar56 <= dVar66) {
              bVar5 = dVar61 < dVar65;
              bVar4 = dVar56 == dVar66;
              if (bVar5 && bVar4) {
                dVar61 = dVar65;
                dVar56 = dVar66;
              }
              bVar3 = (bool)((bVar5 && bVar4) | bVar3);
              if ((bVar5 && bVar4) && ((double *)&uStack_f0 != pdVar20)) goto code_r0x80fc0c32;
            }
            else {
              if ((double *)&uStack_f0 != pdVar20) {
code_r0x80fc0c32:
                iVar53 = (int)*(char *)((int)pdVar20 + 0xb);
                uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
                if (uStack_e8 < 0) {
                  pdVar37 = *(double **)pdVar20;
                  if (-1 < iVar53) {
                    pdVar37 = pdVar20;
                  }
                  iVar58 = *(int *)((int)pdVar20 + 4);
                  if (-1 < iVar53) {
                    iVar58 = iVar53;
                  }
                  uVar8 = CONCAT44(uVar24,&uStack_f0);
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                            (&uStack_f0,pdVar37,iVar58);
                }
                else if (iVar53 < 0) {
                  uVar8 = CONCAT44(uVar24,&uStack_f0);
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                            (&uStack_f0,*(undefined4 *)pdVar20,*(undefined4 *)((int)pdVar20 + 4));
                }
                else {
                  uStack_e8 = *(int *)(pdVar20 + 1);
                  uStack_f0 = *pdVar20;
                }
              }
              bVar3 = true;
              dVar56 = dVar66;
              dVar61 = dVar65;
            }
          }
          else {
            uVar60 = (uint)uStack_108._3_1_;
            uVar62 = uStack_10c;
            if (-1 < (int)uVar60) {
              uVar62 = uVar60;
            }
            if (iVar53 <= (int)uVar62) {
              pppppppbVar21 = (byte *******)ppppppbStack_110;
              if (-1 < (int)uVar60) {
                pppppppbVar21 = &ppppppbStack_110;
              }
              pbVar10 = (byte *)((int)pppppppbVar21 + uVar62);
              cVar1 = *pcVar22;
              pppppppbVar38 = pppppppbVar21;
              while( true ) {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),pppppppbVar38);
                param1_00 = (byte *)unnamed_function_14742
                                              (pppppppbVar38,(int)cVar1,uVar62 + (1 - iVar53));
                if (param1_00 == (byte *)0x0) break;
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),param1_00);
                iVar58 = unnamed_function_14743(param1_00,pcVar22,iVar53);
                if (iVar58 == 0) {
                  if ((param1_00 != pbVar10) && ((int)param1_00 - (int)pppppppbVar21 != -1))
                  goto code_r0x80fc0bdc;
                  break;
                }
                pppppppbVar38 = (byte *******)(param1_00 + 1);
                uVar62 = (int)pbVar10 - (int)pppppppbVar38;
                if ((int)uVar62 < iVar53) break;
              }
            }
          }
          iVar9 = iVar9 + 8;
        } while (iVar9 != 0x30);
        if (uStack_108._3_1_ < '\0') {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),ppppppbStack_110);
          unnamed_function_14769(ppppppbStack_110);
        }
      }
    }
    if ((piVar30 != (int *)0x0) && (iVar9 = piVar30[1], piVar30[1] = iVar9 + -1, iVar9 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar8);
      iVar9 = piVar30[2];
      if ((iVar9 == 0) || (piVar30[2] = iVar9 + -1, iVar9 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar30);
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar8);
      }
    }
    uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar11 = uVar11 + 1;
  } while (uVar11 < *(uint *)(iVar52 + 0x148));
  if (bVar3) {
    uStack_74 = uStack_f0._4_4_;
    cStack_6d = uStack_e8._3_1_;
    uVar11 = uStack_f0._4_4_;
    if (-1 < uStack_e8._3_1_) {
      uVar11 = (int)uStack_e8._3_1_;
    }
    if (uVar11 == 0) goto code_r0x80fc0d79;
    uStack_70 = (undefined1)uStack_e8;
    uStack_6f = (undefined2)((uint)uStack_e8 >> 8);
    ppppppbStack_78 = SUB84(uStack_f0,0);
    uStack_f0 = 0.0;
    uStack_e8 = 0;
  }
  else {
code_r0x80fc0d79:
    uVar62 = (uint)uStack_f8._3_1_;
    uVar11 = uStack_100._4_4_;
    if (-1 < (int)uVar62) {
      uVar11 = uVar62;
    }
    if (uVar11 == 0) {
      uStack_108._0_4_ = CONCAT13(7,(undefined3)uStack_108);
      ppppppbStack_110 = (byte ******)pppppppbRam0013954b;
      uStack_10c = (uint)uRam0013954f;
    }
    else if (-1 < (int)uVar62) {
      uStack_108 = CONCAT44(uStack_108._4_4_,uStack_f8);
      ppppppbStack_110 = (byte ******)(byte *******)uStack_100;
      uStack_10c = uStack_100._4_4_;
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&ppppppbStack_110,(byte *******)uStack_100,uStack_100._4_4_);
    }
    uStack_70 = (undefined1)uStack_108;
    uStack_6f = (undefined2)(uStack_108 >> 8);
    cStack_6d = (char)(uStack_108 >> 0x18);
    ppppppbStack_78 = ppppppbStack_110;
    uStack_74 = uStack_10c;
  }
  cStack_6c = '\x01';
  if ((int)uStack_f8 < 0) {
    unnamed_function_14769((byte *******)uStack_100);
  }
  if (uStack_e8 < 0) {
    unnamed_function_14769((undefined4)uStack_f0);
  }
code_r0x80fc0e60:
  if (cStack_6c == '\x01') {
    uVar62 = (uint)cStack_6d;
    uVar11 = uStack_74;
    if (-1 < (int)uVar62) {
      uVar11 = uVar62;
    }
    if (uVar11 != 0) {
      if (cStack_5 < '\0') {
        pppppppbVar21 = (byte *******)ppppppbStack_78;
        if (-1 < (int)uVar62) {
          pppppppbVar21 = &ppppppbStack_78;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (&ppppppbStack_10,pppppppbVar21,uVar11);
      }
      else if ((int)uVar62 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (&ppppppbStack_10,ppppppbStack_78,uStack_74);
      }
      else {
        uStack_8 = CONCAT21(uStack_6f,uStack_70);
        cStack_5 = cStack_6d;
        ppppppbStack_10 = ppppppbStack_78;
        uStack_c = uStack_74;
      }
    }
  }
  if ((cStack_6c == '\x01') && (cStack_6d < '\0')) {
    unnamed_function_14769(ppppppbStack_78);
  }
code_r0x80fc0efe:
  iVar9 = unnamed_function_169(param1 + 0x17,&ppppppbStack_10);
  if (iVar9 == 0) {
    uVar11 = uStack_c;
    pppppppbVar21 = (byte *******)ppppppbStack_10;
    if (-1 < cStack_5) {
      uVar11 = (int)cStack_5;
      pppppppbVar21 = &ppppppbStack_10;
    }
    do {
      pcVar22 = *(char **)(iVar23 * 0x10 + 0x1d5b30);
      iVar9 = unnamed_function_14745(pcVar22);
      if (iVar9 == 0) {
code_r0x80fc0fc1:
        uStack_f0 = (double)CONCAT44(uStack_f0._4_4_,&ppppppbStack_10);
        apiStack_e4[0] = param1 + 0x17;
        unnamed_function_167((int)&uStack_f0 + 4,apiStack_e4,&ppppppbStack_10,&uStack_f0);
        iVar23 = iVar23 * 0x10 + 0x1d5b30;
        *(int *)(uStack_f0._4_4_ + 0x14) = iVar23;
        goto code_r0x80fc1017;
      }
      if (iVar9 <= (int)uVar11) {
        cVar1 = *pcVar22;
        uVar62 = uVar11;
        pppppppbVar38 = pppppppbVar21;
        while (pbVar10 = (byte *)unnamed_function_14742
                                           (pppppppbVar38,(int)cVar1,uVar62 + (1 - iVar9)),
              pbVar10 != (byte *)0x0) {
          iVar52 = unnamed_function_14743(pbVar10,pcVar22,iVar9);
          if (iVar52 == 0) {
            if ((pbVar10 != (byte *)((int)pppppppbVar21 + uVar11)) &&
               ((int)pbVar10 - (int)pppppppbVar21 != -1)) goto code_r0x80fc0fc1;
            break;
          }
          pppppppbVar38 = (byte *******)(pbVar10 + 1);
          uVar62 = (int)((int)pppppppbVar21 + uVar11) - (int)pppppppbVar38;
          if ((int)uVar62 < iVar9) break;
        }
      }
      iVar23 = iVar23 + 1;
    } while (iVar23 != 0xe);
    iVar23 = 0x1d5b30;
  }
  else {
    iVar23 = *(int *)(iVar9 + 0x14);
  }
code_r0x80fc1017:
  if (*(int *)(iVar19 + 0x114) != 0) {
    if (*(char *)(iVar19 + 0x13) == '\0') {
      dVar17 = *(double *)(iVar36 + 0x30);
      dVar33 = *(double *)(iVar36 + 0x40);
      if ((0.0 < dRam001ddd88) && (unnamed_function_3625(), iRam001e2ef8 != 0)) {
        dVar16 = 1.0;
        if (dRam001ddd88 <= 1.0) {
          dVar16 = dRam001ddd88;
        }
        uVar50 = 0;
        uVar39 = 0;
        dVar33 = dVar33 * dRam001ddda0 * 0.125;
        dVar14 = dVar33 * 256.0 + -0.5;
        dVar15 = FLOOR(dVar14);
        uVar11 = (int)(longlong)dVar15 * 0x100;
        iVar9 = iRam001e2ef4 + (uVar11 + 0x100 & 0xff00);
        dVar17 = dVar17 * dRam001ddda0 * 0.125;
        dVar61 = dVar17 * 256.0 + -0.5;
        dVar54 = FLOOR(dVar61);
        uVar62 = (uint)(longlong)dVar54;
        uVar60 = uVar62 + 1 & 0xff;
        iVar52 = iRam001e2ef4 + (uVar11 & 0xff00);
        uVar62 = uVar62 & 0xff;
        dVar56 = (double)*(byte *)(iVar9 + uVar62) / 255.0;
        dVar55 = (double)*(byte *)(iVar52 + uVar62) / 255.0;
        dVar61 = dVar61 - dVar54;
        dVar55 = ((double)*(byte *)(iVar52 + uVar60) / 255.0 - dVar55) * dVar61 + dVar55;
        dVar66 = ((dVar17 * 0.6 + dVar33 * -0.8) * 0.71 + 0.37) * 256.0 + -0.5;
        dVar33 = ((dVar17 * 0.8 + dVar33 * 0.6) * 0.71 + 0.37) * 256.0 + -0.5;
        dVar54 = FLOOR(dVar33);
        uVar11 = (int)(longlong)dVar54 * 0x100;
        iVar52 = iRam001e2ef4 + (uVar11 + 0x100 & 0xff00);
        dVar64 = FLOOR(dVar66);
        uVar62 = (uint)(longlong)dVar64;
        uVar63 = uVar62 + 1 & 0xff;
        iVar53 = iRam001e2ef4 + (uVar11 & 0xff00);
        uVar62 = uVar62 & 0xff;
        dVar65 = (double)*(byte *)(iVar52 + uVar62) / 255.0;
        dVar17 = (double)*(byte *)(iVar53 + uVar62) / 255.0;
        dVar66 = dVar66 - dVar64;
        dVar17 = ((double)*(byte *)(iVar53 + uVar63) / 255.0 - dVar17) * dVar66 + dVar17;
        dVar17 = ((((((double)*(byte *)(iVar9 + uVar60) / 255.0 - dVar56) * dVar61 + dVar56) -
                   dVar55) * (dVar14 - dVar15) + dVar55) * 0.62 +
                  (((((double)*(byte *)(iVar52 + uVar63) / 255.0 - dVar65) * dVar66 + dVar65) -
                   dVar17) * (dVar33 - dVar54) + dVar17) * 0.38 + -0.5) * 1.35 + 0.5;
        dVar33 = 1.0;
        if (dVar17 <= 1.0) {
          dVar33 = dVar17;
        }
        if (0.0 <= dVar17) {
          uVar50 = SUB84(dVar33,0);
          uVar39 = (undefined4)((ulonglong)dVar33 >> 0x20);
        }
        uVar57 = 0xd2f1a9fc;
        uVar59 = 0x3f50624d;
        if (0.001 <= dRam001ddd98) {
          uVar57 = SUB84(dRam001ddd98,0);
          uVar59 = (undefined4)((ulonglong)dRam001ddd98 >> 0x20);
        }
        dVar17 = (1.0 - dRam001ddd90) - (double)CONCAT44(uVar59,uVar57);
        dVar17 = ((double)CONCAT44(uVar39,uVar50) - dVar17) /
                 (((1.0 - dRam001ddd90) + (double)CONCAT44(uVar59,uVar57)) - dVar17);
        dVar33 = 1.0;
        if (dVar17 <= 1.0) {
          dVar33 = dVar17;
        }
        dVar55 = 0.0;
        if (0.0 <= dVar17) {
          dVar55 = dVar33;
        }
        dVar16 = dVar16 * dVar55 * dVar55 * (3.0 - (dVar55 + dVar55));
      }
      iVar9 = unnamed_function_14744(*(undefined4 *)(iVar23 + 4),0x1347bd);
      if (iVar9 != 0) {
        dVar17 = 1.0;
        if (dRam001ddde0 <= 1.0) {
          dVar17 = dRam001ddde0;
        }
        dVar33 = 0.0;
        if (0.0 <= dRam001ddde0) {
          dVar33 = dVar17;
        }
        dVar16 = ((dVar16 + -0.3) / 0.7) * dVar33 * 1.6;
      }
      if (0.5 < dVar16) {
        uStack_74 = 0;
        uStack_70 = 0;
        ppppppbStack_78 = (byte ******)((uint)ppppppbStack_78 & 0xffffff00);
        uStack_6f = 0;
        cStack_6d = '\0';
        cStack_6c = '\0';
        uStack_6b = 0;
        cStack_69 = '\0';
        uStack_68 = 0;
        auStack_60 = ZEXT816(0);
        _auStack_50 = ZEXT816(0);
        auStack_40 = ZEXT816(0);
        uStack_1c = 0;
        uStack_20 = 0;
        iStack_24 = 0x1743cc;
        uStack_28 = 0x8c9;
        iStack_14 = 0;
        dVar16 = unnamed_function_2003();
        auStack_50._0_8_ = (dVar16 * 3.0 + 9.0) * 0.1;
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                  (auStack_50 + 8,0x130524);
        dVar16 = unnamed_function_2003();
        uVar24 = *(undefined4 *)(iVar19 + 0x114);
        export::_ZNSt3__29to_stringEi(&pauStack_a8,(int)FLOOR(dVar16 * 4.0) + 1);
        puVar12 = (undefined8 *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (&pauStack_a8,0,0x166eef,0x11);
        uVar11 = *(uint *)(puVar12 + 1);
        uStack_98 = *puVar12;
        *puVar12 = 0;
        *(undefined4 *)(puVar12 + 1) = 0;
        iVar23 = (uVar11 & 0x7fffffff) - 1;
        uStack_90._3_1_ = (char)(uVar11 >> 0x18);
        bVar3 = -1 < uStack_90._3_1_;
        if (bVar3) {
          iVar23 = 10;
        }
        iVar9 = uStack_98._4_4_;
        if (bVar3) {
          iVar9 = (int)uStack_90._3_1_;
        }
        uStack_90 = uVar11;
        if ((uint)(iVar23 - iVar9) < 4) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_98,iVar23,(iVar9 - iVar23) + 4,iVar9,iVar9,0,4,0x1305c2);
        }
        else {
          puVar12 = (undefined8 *)(undefined1 (*) [16])uStack_98;
          if (bVar3) {
            puVar12 = &uStack_98;
          }
          *(undefined4 *)((int)puVar12 + iVar9) = 0x7661772e;
          iVar9 = iVar9 + 4;
          if ((int)uStack_90 < 0) {
            uStack_98._4_4_ = iVar9;
          }
          else {
            uStack_90 = CONCAT13((char)iVar9,(undefined3)uStack_90) & 0x7fffffff;
          }
          *(undefined1 *)(iVar9 + (int)puVar12) = 0;
        }
        uStack_80 = uStack_90;
        uStack_88 = uStack_98;
        uStack_98 = 0;
        uStack_90 = 0;
        unnamed_function_3721
                  (uVar24,&uStack_88,dVar32,*(double *)(iVar36 + 0x38),dVar31,&ppppppbStack_78);
        if ((int)uStack_80 < 0) {
          unnamed_function_14769((undefined1 (*) [16])uStack_88);
        }
        if ((int)uStack_90 < 0) {
          unnamed_function_14769((undefined1 (*) [16])uStack_98);
        }
        if ((int)uStack_a0 < 0) {
          unnamed_function_14769(pauStack_a8);
        }
        bVar2 = *(byte *)(param1 + 0x16);
        *(byte *)(param1 + 0x16) = bVar2 ^ 1;
        dVar32 = *(double *)(iVar19 + 0xa0);
        dVar17 = unnamed_function_14710(dVar32);
        dVar16 = *(double *)(iVar36 + 0x40);
        dVar31 = dVar32;
        dVar33 = unnamed_function_14698(dVar32);
        piVar30 = (int *)param1[0x15];
        dVar55 = -0.075;
        if (bVar2 == 0) {
          dVar55 = 0.075;
        }
        dVar33 = dVar33 * dVar55 + *(double *)(iVar36 + 0x30);
        dVar16 = dVar16 - dVar17 * dVar55;
        iVar23 = *(int *)(*piVar30 + 0x114);
        if ((iVar23 != 0) && (*(int *)(*piVar30 + 0xf0) != 0)) {
          if (piVar30[1] == 0) {
            iVar23 = 0;
            uVar24 = (undefined4)((ulonglong)dVar31 >> 0x20);
            uVar11 = export::_Znwm(0x900);
            memory_fill(0,0x900,0,uVar11);
            iVar19 = export::_Znwm(0x600);
            memory_fill(0,0x600,0,iVar19);
            iVar36 = export::_Znwm(0x300);
            do {
              pauVar13 = (undefined1 (*) [16])(iVar23 + iVar36);
              auVar41._8_8_ = 0xc9742400c9742400;
              auVar41._0_8_ = 0xc9742400c9742400;
              *pauVar13 = auVar41;
              auVar42._8_8_ = 0xc9742400c9742400;
              auVar42._0_8_ = 0xc9742400c9742400;
              pauVar13[3] = auVar42;
              auVar43._8_8_ = 0xc9742400c9742400;
              auVar43._0_8_ = 0xc9742400c9742400;
              pauVar13[2] = auVar43;
              auVar44._8_8_ = 0xc9742400c9742400;
              auVar44._0_8_ = 0xc9742400c9742400;
              pauVar13[1] = auVar44;
              iVar23 = iVar23 + 0x40;
            } while (iVar23 != 0x300);
            iVar52 = export::_Znwm(0x480);
            memory_fill(0,0x480,0,iVar52);
            iVar23 = 7;
            iVar9 = -0x480;
            do {
              iVar53 = iVar9 + iVar52;
              *(int *)(iVar53 + 0x4ac) = iVar23;
              *(int *)(iVar53 + 0x4a8) = iVar23 + -1;
              *(int *)(iVar53 + 0x4a4) = iVar23 + -2;
              *(int *)(iVar53 + 0x4a0) = iVar23 + -2;
              *(int *)(iVar53 + 0x49c) = iVar23 + -1;
              *(int *)(iVar53 + 0x498) = iVar23 + -3;
              *(int *)(iVar53 + 0x494) = iVar23 + -4;
              *(int *)(iVar53 + 0x490) = iVar23 + -5;
              *(int *)(iVar53 + 0x48c) = iVar23 + -6;
              *(int *)(iVar53 + 0x488) = iVar23 + -6;
              *(int *)(iVar53 + 0x484) = iVar23 + -5;
              *(int *)(iVar53 + 0x480) = iVar23 + -7;
              iVar23 = iVar23 + 8;
              iVar9 = iVar9 + 0x30;
            } while (iVar9 != 0);
            puVar29 = (undefined4 *)export::_Znwm(0xf0);
            *puVar29 = 0x175754;
            *(undefined8 *)(puVar29 + 1) = 0;
            memory_fill(0,0xa8,0,puVar29 + 0x12);
            iVar23 = iRam001e4880 + 1;
            auVar45._8_8_ = 0xfff0000000000000;
            auVar45._0_8_ = 0xfff0000000000000;
            iRam001e4880 = iVar23;
            *(undefined1 (*) [16])(puVar29 + 0x1c) = auVar45;
            auVar46._8_8_ = 0xfff0000000000000;
            auVar46._0_8_ = 0x7ff0000000000000;
            *(undefined1 (*) [16])(puVar29 + 0x18) = auVar46;
            auVar47._8_8_ = 0x7ff0000000000000;
            auVar47._0_8_ = 0x7ff0000000000000;
            *(undefined1 (*) [16])(puVar29 + 0x14) = auVar47;
            puVar29[4] = iVar23;
            *(undefined1 (*) [16])(puVar29 + 5) = ZEXT816(0);
            *(undefined1 (*) [16])(puVar29 + 9) = ZEXT816(0);
            *(undefined1 (*) [16])(puVar29 + 0xd) = ZEXT816(0);
            *(undefined8 *)(puVar29 + 0x20) = 0;
            *(undefined2 *)(puVar29 + 0x12) = 0;
            puVar29[0x11] = 0xffffffff;
            *(undefined1 (*) [16])(puVar29 + 0x22) = ZEXT816(0);
            *(undefined8 *)(puVar29 + 0x29) = 0xffffffff7fffffff;
            *(undefined1 *)(puVar29 + 0x28) = 0;
            *(undefined8 *)(puVar29 + 0x26) = 0xbff0000000000000;
            *(undefined8 *)(puVar29 + 0x2f) = 0x3f80000000000000;
            *(undefined1 (*) [16])(puVar29 + 0x2b) = ZEXT816(0);
            *(undefined1 (*) [16])(puVar29 + 0x36) = ZEXT816(0);
            *(undefined1 (*) [16])(puVar29 + 0x31) = ZEXT816(0);
            puVar29[0x35] = 0x3f800000;
            piVar30[3] = (int)(puVar29 + 4);
            puVar29[0x3a] = 0x3f800000;
            piVar25 = (int *)piVar30[4];
            piVar30[4] = (int)puVar29;
            if ((piVar25 != (int *)0x0) &&
               (iVar23 = piVar25[1], piVar25[1] = iVar23 + -1, iVar23 == 0)) {
              uVar8 = CONCAT44(uVar24,piVar25);
              (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(uVar8);
              uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar23 = piVar25[2];
              if ((iVar23 == 0) || (piVar25[2] = iVar23 + -1, iVar23 == 0)) {
                uVar8 = CONCAT44(uVar24,piVar25);
                (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
                uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            uStack_108 = 0x24000000240;
            uStack_10c = uVar11;
            unnamed_function_6753(&uStack_130,&uStack_10c,3);
            piVar25 = (int *)piVar30[8];
            *(ulonglong *)(piVar30 + 7) =
                 CONCAT17(uStack_129,
                          CONCAT16(uStack_12a,
                                   CONCAT24(uStack_12c,
                                            CONCAT13(uStack_12d,CONCAT12(uStack_12e,uStack_130)))));
            uStack_130 = 0;
            uStack_12e = 0;
            uStack_12d = 0;
            uStack_12c = 0;
            uStack_12a = 0;
            uStack_129 = 0;
            if ((piVar25 != (int *)0x0) &&
               (iVar23 = piVar25[1], piVar25[1] = iVar23 + -1, iVar23 == 0)) {
              uVar8 = CONCAT44(uVar24,piVar25);
              (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(uVar8);
              uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar23 = piVar25[2];
              if ((iVar23 == 0) || (piVar25[2] = iVar23 + -1, iVar23 == 0)) {
                uVar8 = CONCAT44(uVar24,piVar25);
                (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
                uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            piVar25 = (int *)CONCAT13(uStack_129,CONCAT12(uStack_12a,uStack_12c));
            if ((piVar25 != (int *)0x0) &&
               (iVar23 = piVar25[1], piVar25[1] = iVar23 + -1, iVar23 == 0)) {
              uVar8 = CONCAT44(uVar24,piVar25);
              (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(uVar8);
              uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar23 = piVar25[2];
              if ((iVar23 == 0) || (piVar25[2] = iVar23 + -1, iVar23 == 0)) {
                uVar8 = CONCAT44(uVar24,piVar25);
                (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
                uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            if (uStack_10c != 0) {
              uStack_108 = uStack_108 & 0xffffffff00000000;
              unnamed_function_14769(uStack_10c);
            }
            aiStack_118[1] = 0x180;
            ppppppbStack_110 = (byte ******)0x180;
            aiStack_118[0] = iVar19;
            unnamed_function_6753(&uStack_130,aiStack_118,2);
            piVar25 = (int *)piVar30[10];
            *(ulonglong *)(piVar30 + 9) =
                 CONCAT17(uStack_129,
                          CONCAT16(uStack_12a,
                                   CONCAT24(uStack_12c,
                                            CONCAT13(uStack_12d,CONCAT12(uStack_12e,uStack_130)))));
            uStack_130 = 0;
            uStack_12e = 0;
            uStack_12d = 0;
            uStack_12c = 0;
            uStack_12a = 0;
            uStack_129 = 0;
            if ((piVar25 != (int *)0x0) &&
               (iVar23 = piVar25[1], piVar25[1] = iVar23 + -1, iVar23 == 0)) {
              uVar8 = CONCAT44(uVar24,piVar25);
              (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(uVar8);
              uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar23 = piVar25[2];
              if ((iVar23 == 0) || (piVar25[2] = iVar23 + -1, iVar23 == 0)) {
                uVar8 = CONCAT44(uVar24,piVar25);
                (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
                uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            piVar25 = (int *)CONCAT13(uStack_129,CONCAT12(uStack_12a,uStack_12c));
            if ((piVar25 != (int *)0x0) &&
               (iVar23 = piVar25[1], piVar25[1] = iVar23 + -1, iVar23 == 0)) {
              uVar8 = CONCAT44(uVar24,piVar25);
              (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(uVar8);
              uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar23 = piVar25[2];
              if ((iVar23 == 0) || (piVar25[2] = iVar23 + -1, iVar23 == 0)) {
                uVar8 = CONCAT44(uVar24,piVar25);
                (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
                uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            if (aiStack_118[0] != 0) {
              aiStack_118[1] = 0;
              unnamed_function_14769(aiStack_118[0]);
            }
            uStack_120 = 0xc0000000c0;
            iStack_124 = iVar36;
            unnamed_function_6753(&uStack_130,&iStack_124,1);
            piVar25 = (int *)piVar30[0xc];
            *(ulonglong *)(piVar30 + 0xb) =
                 CONCAT17(uStack_129,
                          CONCAT16(uStack_12a,
                                   CONCAT24(uStack_12c,
                                            CONCAT13(uStack_12d,CONCAT12(uStack_12e,uStack_130)))));
            uStack_130 = 0;
            uStack_12e = 0;
            uStack_12d = 0;
            uStack_12c = 0;
            uStack_12a = 0;
            uStack_129 = 0;
            if ((piVar25 != (int *)0x0) &&
               (iVar23 = piVar25[1], piVar25[1] = iVar23 + -1, iVar23 == 0)) {
              uVar8 = CONCAT44(uVar24,piVar25);
              (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(uVar8);
              uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar23 = piVar25[2];
              if ((iVar23 == 0) || (piVar25[2] = iVar23 + -1, iVar23 == 0)) {
                uVar8 = CONCAT44(uVar24,piVar25);
                (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
                uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            piVar25 = (int *)CONCAT13(uStack_129,CONCAT12(uStack_12a,uStack_12c));
            if ((piVar25 != (int *)0x0) &&
               (iVar23 = piVar25[1], piVar25[1] = iVar23 + -1, iVar23 == 0)) {
              uVar8 = CONCAT44(uVar24,piVar25);
              (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(uVar8);
              uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar23 = piVar25[2];
              if ((iVar23 == 0) || (piVar25[2] = iVar23 + -1, iVar23 == 0)) {
                uVar8 = CONCAT44(uVar24,piVar25);
                (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
                uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            if (iStack_124 != 0) {
              uStack_120 = uStack_120 & 0xffffffff00000000;
              unnamed_function_14769(iStack_124);
            }
            iStack_138 = piVar30[7];
            *(undefined4 *)(iStack_138 + 0x1c) = 0x88e8;
            *(undefined4 *)(piVar30[9] + 0x1c) = 0x88e8;
            *(undefined4 *)(piVar30[0xb] + 0x1c) = 0x88e8;
            iVar23 = piVar30[3];
            uStack_128 = 0;
            uStack_130 = 0x6f70;
            uStack_12e = 0x73;
            uStack_12d = 0x69;
            uStack_12c = 0x6974;
            uStack_12a = 0x6f;
            uStack_129 = 0x6e;
            cStack_125 = '\b';
            iStack_134 = piVar30[8];
            if (iStack_134 != 0) {
              *(int *)(iStack_134 + 4) = *(int *)(iStack_134 + 4) + 1;
            }
            uStack_198 = CONCAT44(iStack_134,iStack_138);
            unnamed_function_6758(iVar23,&uStack_130,&uStack_198);
            if (cStack_125 < '\0') {
              unnamed_function_14769(CONCAT13(uStack_12d,CONCAT12(uStack_12e,uStack_130)));
            }
            iVar23 = piVar30[3];
            uStack_12e = 0;
            uStack_130 = 0x7675;
            cStack_125 = '\x02';
            iStack_140 = piVar30[9];
            iStack_13c = piVar30[10];
            uStack_1a0 = *(undefined8 *)(piVar30 + 9);
            if (iStack_13c != 0) {
              *(int *)(iStack_13c + 4) = *(int *)(iStack_13c + 4) + 1;
            }
            unnamed_function_6758(iVar23,&uStack_130,&uStack_1a0);
            if (cStack_125 < '\0') {
              unnamed_function_14769(CONCAT13(uStack_12d,CONCAT12(uStack_12e,uStack_130)));
            }
            iVar23 = piVar30[3];
            cStack_125 = '\x06';
            iStack_148 = piVar30[0xb];
            iStack_144 = piVar30[0xc];
            uStack_1a8 = *(undefined8 *)(piVar30 + 0xb);
            uStack_12a = 0;
            uStack_130 = (undefined2)uRam0013d245;
            uStack_12e = (undefined1)((uint)uRam0013d245 >> 0x10);
            uStack_12d = (undefined1)((uint)uRam0013d245 >> 0x18);
            uStack_12c = uRam0013d249;
            if (iStack_144 != 0) {
              *(int *)(iStack_144 + 4) = *(int *)(iStack_144 + 4) + 1;
            }
            unnamed_function_6758(iVar23,&uStack_130,&uStack_1a8);
            if (cStack_125 < '\0') {
              unnamed_function_14769(CONCAT13(uStack_12d,CONCAT12(uStack_12e,uStack_130)));
            }
            uStack_158 = 0x12000000120;
            iVar23 = piVar30[3];
            iStack_15c = iVar52;
            unnamed_function_6755(&uStack_150,&iStack_15c);
            piVar25 = *(int **)(iVar23 + 0x20);
            *(undefined8 *)(iVar23 + 0x1c) = uStack_150;
            if ((piVar25 != (int *)0x0) &&
               (iVar23 = piVar25[1], piVar25[1] = iVar23 + -1, iVar23 == 0)) {
              uVar8 = CONCAT44(uVar24,piVar25);
              (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(uVar8);
              uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar23 = piVar25[2];
              if ((iVar23 == 0) || (piVar25[2] = iVar23 + -1, iVar23 == 0)) {
                uVar8 = CONCAT44(uVar24,piVar25);
                (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
                uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            if (iStack_15c != 0) {
              uStack_158 = uStack_158 & 0xffffffff00000000;
              unnamed_function_14769(iStack_15c);
            }
            puVar29 = (undefined4 *)export::_Znwm(0xd0);
            *puVar29 = 0x175b6c;
            *(undefined8 *)(puVar29 + 1) = 0;
            memory_fill(0,0xc0,0,puVar29 + 4);
            piVar30[0xd] = (int)(puVar29 + 4);
            *(undefined1 *)(puVar29 + 4) = 1;
            piVar25 = (int *)piVar30[0xe];
            piVar30[0xe] = (int)puVar29;
            if ((piVar25 != (int *)0x0) &&
               (iVar23 = piVar25[1], piVar25[1] = iVar23 + -1, iVar23 == 0)) {
              uVar8 = CONCAT44(uVar24,piVar25);
              (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(uVar8);
              uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar23 = piVar25[2];
              if ((iVar23 == 0) || (piVar25[2] = iVar23 + -1, iVar23 == 0)) {
                uVar8 = CONCAT44(uVar24,piVar25);
                (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
                uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            uStack_12c = 0;
            uStack_12a = 0;
            uStack_129 = 0;
            uStack_128 = 0;
            uStack_127 = 0;
            cStack_125 = 0;
            uStack_130 = SUB42(&uStack_12c,0);
            uStack_12e = (undefined1)((uint)&uStack_12c >> 0x10);
            uStack_12d = (undefined1)((uint)&uStack_12c >> 0x18);
            cStack_15d = '\x05';
            _auStack_168 = (ulonglong)uStack_164._2_2_ << 0x30;
            _auStack_168 = CONCAT14(uRam00143643,uRam0014363f);
            uStack_100 = (double)CONCAT44(auStack_168,(byte *******)uStack_100);
            unnamed_function_945(&uStack_f8,&uStack_130,(int)&uStack_100 + 4);
            puVar12 = (undefined8 *)piVar30[0xd];
            puVar26 = (undefined8 *)piVar30[0xe];
            if (puVar26 != (undefined8 *)0x0) {
              *(int *)((int)puVar26 + 4) = *(int *)((int)puVar26 + 4) + 1;
            }
            uStack_f8[7] = puVar12;
            piVar25 = (int *)uStack_f8[8];
            uStack_f8[8] = puVar26;
            if ((piVar25 != (int *)0x0) &&
               (iVar23 = piVar25[1], piVar25[1] = iVar23 + -1, iVar23 == 0)) {
              uVar8 = CONCAT44(uVar24,piVar25);
              (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(uVar8);
              uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar23 = piVar25[2];
              if ((iVar23 == 0) || (piVar25[2] = iVar23 + -1, iVar23 == 0)) {
                uVar8 = CONCAT44(uVar24,piVar25);
                (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
                uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            if (cStack_15d < '\0') {
              unnamed_function_14769(auStack_168);
            }
            puVar12 = (undefined8 *)export::_Znwm(0xd0);
            uVar8 = _auStack_168;
            *(undefined4 *)puVar12 = 0x175b6c;
            *(undefined8 *)((int)puVar12 + 4) = 0;
            memory_fill(0,0xc0,0,puVar12 + 2);
            puVar12[3] = 0x3fe999999999999a;
            *(undefined1 *)(puVar12 + 2) = 1;
            cStack_15d = '\x05';
            _auStack_168 = CONCAT14(uRam001464cd,uRam001464c9);
            uStack_164._2_2_ = SUB82(uVar8,6);
            _auStack_168 = (uint6)_auStack_168;
            uStack_100 = (double)CONCAT44(auStack_168,(byte *******)uStack_100);
            unnamed_function_945(&uStack_f8,&uStack_130,(int)&uStack_100 + 4);
            uStack_f8[7] = puVar12 + 2;
            piVar25 = (int *)uStack_f8[8];
            uStack_f8[8] = puVar12;
            if ((piVar25 != (int *)0x0) &&
               (iVar23 = piVar25[1], piVar25[1] = iVar23 + -1, iVar23 == 0)) {
              uVar8 = CONCAT44(uVar24,piVar25);
              (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(uVar8);
              uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar23 = piVar25[2];
              if ((iVar23 == 0) || (piVar25[2] = iVar23 + -1, iVar23 == 0)) {
                uVar8 = CONCAT44(uVar24,piVar25);
                (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
                uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            if (cStack_15d < '\0') {
              unnamed_function_14769(auStack_168);
            }
            puVar12 = (undefined8 *)export::_Znwm(0xd0);
            uVar8 = _auStack_168;
            *(undefined4 *)puVar12 = 0x175b6c;
            *(undefined8 *)((int)puVar12 + 4) = 0;
            memory_fill(0,0xc0,0,puVar12 + 2);
            puVar12[3] = 0x3fe6666666666666;
            *(undefined1 *)(puVar12 + 2) = 1;
            cStack_15d = '\x05';
            _auStack_168 = CONCAT14(uRam001455a6,uRam001455a2);
            uStack_164._2_2_ = SUB82(uVar8,6);
            _auStack_168 = (uint6)_auStack_168;
            uStack_100 = (double)CONCAT44(auStack_168,(byte *******)uStack_100);
            unnamed_function_945(&uStack_f8,&uStack_130,(int)&uStack_100 + 4);
            uStack_f8[7] = puVar12 + 2;
            piVar25 = (int *)uStack_f8[8];
            uStack_f8[8] = puVar12;
            if ((piVar25 != (int *)0x0) &&
               (iVar23 = piVar25[1], piVar25[1] = iVar23 + -1, iVar23 == 0)) {
              uVar8 = CONCAT44(uVar24,piVar25);
              (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(uVar8);
              uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar23 = piVar25[2];
              if ((iVar23 == 0) || (piVar25[2] = iVar23 + -1, iVar23 == 0)) {
                uVar8 = CONCAT44(uVar24,piVar25);
                (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
                uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            if (cStack_15d < '\0') {
              unnamed_function_14769(auStack_168);
            }
            uStack_170 = 0;
            puStack_174 = &uStack_170;
            if (CONCAT13(cStack_125,CONCAT21(uStack_127,uStack_128)) != 0) {
              puVar26 = (undefined8 *)
                        unnamed_function_943
                                  (&puStack_174,CONCAT13(uStack_129,CONCAT12(uStack_12a,uStack_12c))
                                   ,&puStack_174);
              *(undefined8 **)(puVar26 + 1) = &uStack_170;
              puVar12 = puVar26;
              do {
                puStack_174 = puVar12;
                puVar12 = *(undefined8 **)puStack_174;
              } while (puVar12 != (undefined8 *)0x0);
              uStack_170 = CONCAT44(CONCAT13(cStack_125,CONCAT21(uStack_127,uStack_128)),puVar26);
            }
            iStack_180 = export::_Znwm(0xe0);
            lStack_17c = -0x7fffff1fffffff28;
            memory_copy(0,0,0xd8,0x1285e9,iStack_180);
            *(undefined1 *)(iStack_180 + 0xd8) = 0;
            iStack_18c = export::_Znwm(0x630);
            lStack_188 = -0x7ffff9cffffff9d3;
            memory_copy(0,0,0x62d,0x1296da,iStack_18c);
            *(undefined1 *)(iStack_18c + 0x62d) = 0;
            unnamed_function_6783(auStack_168,&puStack_174,&iStack_180,&iStack_18c);
            piVar25 = (int *)piVar30[6];
            *(longlong *)(piVar30 + 5) = _auStack_168;
            _auStack_168 = 0;
            if ((piVar25 != (int *)0x0) &&
               (iVar23 = piVar25[1], piVar25[1] = iVar23 + -1, iVar23 == 0)) {
              uVar8 = CONCAT44(uVar24,piVar25);
              (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(uVar8);
              uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar23 = piVar25[2];
              if ((iVar23 == 0) || (piVar25[2] = iVar23 + -1, iVar23 == 0)) {
                uVar8 = CONCAT44(uVar24,piVar25);
                (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
                uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            piVar25 = uStack_164;
            if ((uStack_164 != (int *)0x0) &&
               (iVar23 = uStack_164[1], uStack_164[1] = iVar23 + -1, iVar23 == 0)) {
              uVar8 = CONCAT44(uVar24,uStack_164);
              (**(code **)((ulonglong)*(uint *)(*uStack_164 + 8) * 4))(uVar8);
              uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar23 = piVar25[2];
              if ((iVar23 == 0) || (piVar25[2] = iVar23 + -1, iVar23 == 0)) {
                uVar8 = CONCAT44(uVar24,piVar25);
                (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
                uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            if (lStack_188 < 0) {
              unnamed_function_14769(iStack_18c);
            }
            if (lStack_17c < 0) {
              unnamed_function_14769(iStack_180);
            }
            uStack_f8 = &puStack_174;
            unnamed_function_947(&uStack_f8,(undefined4)uStack_170);
            piVar27 = piVar30 + 5;
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                      (*piVar27 + 0xc,0x131aad);
            iVar23 = *piVar27;
            *(undefined1 *)(iVar23 + 0xa1) = 0;
            *(undefined1 *)(iVar23 + 0x72) = 0;
            *(undefined1 *)(iVar23 + 0x20) = 1;
            *(undefined4 *)(iVar23 + 0x48) = 100;
            auVar48._8_8_ = 0x64000000ca;
            auVar48._0_8_ = 0xd000000005;
            *(undefined1 (*) [16])(iVar23 + 0x30) = auVar48;
            *(undefined4 *)(iVar23 + 0x18) = 2;
            *(undefined8 *)(iVar23 + 0x98) = 0xc000000000000000;
            *(undefined8 *)(iVar23 + 0x90) = 0xc000000000000000;
            *(undefined1 *)(iVar23 + 0x89) = 1;
            *(undefined8 *)(iVar23 + 0x40) = 0xc9000000c8;
            piVar25 = (int *)export::_Znwm(0x3b8);
            *piVar25 = 0x1758f8;
            piVar25[1] = 0;
            piVar25[2] = 0;
            param1_01 = piVar25 + 4;
            unnamed_function_689(param1_01,piVar30 + 3,piVar27);
            piVar27 = (int *)piVar25[6];
            if (piVar27 == (int *)0x0) {
              piVar25[5] = (int)param1_01;
              piVar25[1] = piVar25[1] + 1;
              piVar25[2] = piVar25[2] + 1;
              piVar25[6] = (int)piVar25;
code_r0x80fc26e6:
              iVar23 = piVar25[1];
              piVar25[1] = iVar23 + -1;
              if (iVar23 == 0) {
                uVar8 = CONCAT44(uVar24,piVar25);
                (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(uVar8);
                uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
                iVar23 = piVar25[2];
                if ((iVar23 == 0) || (piVar25[2] = iVar23 + -1, iVar23 == 0)) {
                  uVar8 = CONCAT44(uVar24,piVar25);
                  (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
                  uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
                }
              }
            }
            else if (piVar27[1] == -1) {
              piVar25[5] = (int)param1_01;
              piVar25[1] = piVar25[1] + 1;
              piVar25[2] = piVar25[2] + 1;
              piVar25[6] = (int)piVar25;
              iVar23 = piVar27[2];
              if ((iVar23 == 0) || (piVar27[2] = iVar23 + -1, iVar23 == 0)) {
                uVar8 = CONCAT44(uVar24,piVar27);
                (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar8);
                uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
              goto code_r0x80fc26e6;
            }
            piVar30[1] = (int)param1_01;
            piVar27 = (int *)piVar30[2];
            piVar30[2] = (int)piVar25;
            if ((piVar27 != (int *)0x0) &&
               (iVar23 = piVar27[1], piVar27[1] = iVar23 + -1, iVar23 == 0)) {
              uVar8 = CONCAT44(uVar24,piVar27);
              (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(uVar8);
              uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar23 = piVar27[2];
              if ((iVar23 == 0) || (piVar27[2] = iVar23 + -1, iVar23 == 0)) {
                uVar8 = CONCAT44(uVar24,piVar27);
                (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar8);
                uVar24 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                      (piVar30[1] + 0x14,0x134327);
            auStack_168 = (undefined1  [4])piVar30[1];
            *(undefined1 *)((int)auStack_168 + 499) = 0;
            *(undefined8 *)((int)auStack_168 + 0x1f8) = 0x3ff0000000000000;
            *(undefined1 *)((int)auStack_168 + 0x198) = 0;
            uVar50 = *(undefined4 *)(*piVar30 + 0xf0);
            uStack_164 = (int *)piVar30[2];
            if (uStack_164 != (int *)0x0) {
              uStack_164[1] = uStack_164[1] + 1;
            }
            unnamed_function_6805(uVar50,auStack_168);
            piVar25 = uStack_164;
            if ((uStack_164 != (int *)0x0) &&
               (iVar23 = uStack_164[1], uStack_164[1] = iVar23 + -1, iVar23 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_164 + 8) * 4))(CONCAT44(uVar24,uStack_164));
              iVar23 = piVar25[2];
              if ((iVar23 == 0) || (piVar25[2] = iVar23 + -1, iVar23 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
              }
            }
            _auStack_168 = CONCAT44(uStack_164,&uStack_130);
            unnamed_function_947(auStack_168,CONCAT13(uStack_129,CONCAT12(uStack_12a,uStack_12c)));
            iVar23 = *(int *)(*piVar30 + 0x114);
          }
          iVar52 = piVar30[0x12];
          piVar30[0x12] = (iVar52 + 1) % 0x30;
          dVar14 = unnamed_function_14710(dVar32);
          dVar15 = unnamed_function_14698(dVar32);
          iVar19 = *(int *)(piVar30[7] + 4);
          iVar36 = *(int *)(piVar30[9] + 4);
          iVar9 = *(int *)(piVar30[0xb] + 4);
          dVar54 = dVar14 * -0.2 + dVar33;
          dVar17 = dVar15 * -0.11 + dVar54;
          dVar55 = dVar15 * -0.2 + dVar16;
          dVar56 = dVar55 - dVar14 * -0.11;
          dVar31 = (double)CONCAT44((int)((ulonglong)dVar32 >> 0x20),&uStack_f0);
          unnamed_function_3697(&uStack_f0,iVar23,-dVar17,dVar56);
          pauVar13 = (undefined1 (*) [16])(iVar9 + iVar52 * 0x10);
          if ((char)uStack_e8 == '\x01') {
            pfVar28 = (float *)(iVar19 + iVar52 * 0x30);
            pfVar28[2] = (float)dVar56;
            *pfVar28 = (float)dVar17;
            pfVar28[1] = (float)(uStack_f0 + 0.03);
            puVar29 = (undefined4 *)(iVar36 + iVar52 * 0x20);
            uVar24 = 0x3f800000;
            if (bVar2 != 0) {
              uVar24 = 0;
            }
            *puVar29 = uVar24;
            puVar29[1] = 0;
            *(float *)*pauVar13 = (float)*(double *)(piVar30 + 0x10);
            dVar54 = dVar15 * 0.11 + dVar54;
            dVar32 = -dVar14;
            dVar55 = dVar32 * 0.11 + dVar55;
            dVar31 = (double)CONCAT44((int)((ulonglong)dVar31 >> 0x20),&uStack_f0);
            unnamed_function_3697(&uStack_f0,*(undefined4 *)(*piVar30 + 0x114),-dVar54,dVar55);
            if ((char)uStack_e8 == '\x01') {
              pfVar28[5] = (float)dVar55;
              pfVar28[3] = (float)dVar54;
              pfVar28[4] = (float)(uStack_f0 + 0.03);
              uVar50 = 0;
              if (bVar2 != 0) {
                uVar50 = 0x3f800000;
              }
              puVar29[2] = uVar50;
              puVar29[3] = 0;
              *(float *)(*pauVar13 + 4) = (float)*(double *)(piVar30 + 0x10);
              dVar33 = dVar14 * 0.2 + dVar33;
              dVar55 = dVar15 * -0.11 + dVar33;
              dVar16 = dVar15 * 0.2 + dVar16;
              dVar17 = dVar32 * -0.11 + dVar16;
              dVar31 = (double)CONCAT44((int)((ulonglong)dVar31 >> 0x20),&uStack_f0);
              unnamed_function_3697(&uStack_f0,*(undefined4 *)(*piVar30 + 0x114),-dVar55,dVar17);
              if ((char)uStack_e8 == '\x01') {
                pfVar28[8] = (float)dVar17;
                pfVar28[6] = (float)dVar55;
                pfVar28[7] = (float)(uStack_f0 + 0.03);
                puVar29[4] = uVar24;
                puVar29[5] = 0x3f800000;
                *(float *)(*pauVar13 + 8) = (float)*(double *)(piVar30 + 0x10);
                dVar33 = dVar15 * 0.11 + dVar33;
                dVar16 = dVar32 * 0.11 + dVar16;
                dVar31 = (double)CONCAT44((int)((ulonglong)dVar31 >> 0x20),&uStack_f0);
                unnamed_function_3697(&uStack_f0,*(undefined4 *)(*piVar30 + 0x114),-dVar33,dVar16);
                if ((char)uStack_e8 == '\x01') {
                  pfVar28[0xb] = (float)dVar16;
                  pfVar28[9] = (float)dVar33;
                  pfVar28[10] = (float)(uStack_f0 + 0.03);
                  puVar29[6] = uVar50;
                  puVar29[7] = 0x3f800000;
                  *(float *)(*pauVar13 + 0xc) = (float)*(double *)(piVar30 + 0x10);
                  *(int *)(piVar30[7] + 0x24) = *(int *)(piVar30[7] + 0x24) + 1;
                  *(int *)(piVar30[9] + 0x24) = *(int *)(piVar30[9] + 0x24) + 1;
                  *(int *)(piVar30[0xb] + 0x24) = *(int *)(piVar30[0xb] + 0x24) + 1;
                  goto code_r0x80fc2b70;
                }
              }
            }
          }
          auVar49._8_8_ = 0xc9742400c9742400;
          auVar49._0_8_ = 0xc9742400c9742400;
          *pauVar13 = auVar49;
          *(int *)(piVar30[0xb] + 0x24) = *(int *)(piVar30[0xb] + 0x24) + 1;
        }
code_r0x80fc2b70:
        uVar24 = (undefined4)((ulonglong)dVar31 >> 0x20);
        if (param1[7] != 4) {
          *(undefined1 *)(param1 + 8) = 0;
          param1[7] = 4;
          if (param1[2] != 0) {
            iVar23 = param1[2] << 2;
            piVar30 = (int *)param1[1];
            do {
              iVar19 = *piVar30;
              if (iVar19 != 0) {
                dVar31 = (double)CONCAT44((int)((ulonglong)dVar31 >> 0x20),iVar19);
                unnamed_function_1962(iVar19,0);
              }
              uVar24 = (undefined4)((ulonglong)dVar31 >> 0x20);
              piVar30 = piVar30 + 1;
              iVar23 = iVar23 + -4;
            } while (iVar23 != 0);
          }
        }
        if (iStack_14 < 0) {
          unnamed_function_14769((undefined4)uStack_1c);
        }
        if (*(uint *)(iStack_24 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(CONCAT44(uVar24,uStack_30));
        }
        uVar24 = auStack_40._4_4_;
        if (auStack_40._4_4_ != 0) {
          iVar23 = auStack_40._4_4_;
          if (auStack_40._8_4_ != 0) {
            iVar23 = auStack_40._8_4_ * 0xc;
            do {
              iVar19 = iVar23 + uVar24;
              if (*(char *)(iVar19 + -1) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar19 + -0xc));
              }
              iVar23 = iVar23 + -0xc;
            } while (iVar23 != 0);
            iVar23 = auStack_40._4_4_;
          }
          auStack_40._8_4_ = (uVar24 - iVar23) / 0xc;
          unnamed_function_14769(iVar23);
        }
        if (auStack_40[3] < '\0') {
          unnamed_function_14769(auStack_50._8_4_);
        }
        if (cStack_69 < '\0') {
          unnamed_function_14769(uStack_74);
        }
        goto code_r0x80fc3739;
      }
      if (*(int *)(iVar19 + 0x114) == 0) goto code_r0x80fc36df;
    }
    dVar16 = unnamed_function_2003();
    iVar9 = *(int *)(iVar23 + 8);
    dVar17 = unnamed_function_2003();
    uStack_74 = 0;
    uStack_70 = 0;
    ppppppbStack_78 = (byte ******)((uint)ppppppbStack_78 & 0xffffff00);
    uStack_6f = 0;
    cStack_6d = '\0';
    cStack_6c = '\0';
    uStack_6b = 0;
    cStack_69 = '\0';
    uStack_68 = 0;
    auStack_60 = ZEXT816(0);
    auStack_40 = ZEXT816(0);
    uStack_1c = 0;
    uStack_20 = 0;
    iStack_24 = 0x1743cc;
    uStack_28 = 0x8c9;
    iStack_14 = 0;
    stack0xffffffb8 = 0;
    auStack_50._0_8_ = (dVar17 * 4.0 + 9.0) * 0.1;
    uVar50 = *(undefined4 *)(iVar23 + 4);
    uVar11 = unnamed_function_14745(uVar50);
    if (0x7fffffee < uVar11) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar11 < 0xb) {
      uStack_80 = CONCAT13((char)uVar11,(undefined3)uStack_80);
      puVar12 = &uStack_88;
    }
    else {
      puVar12 = (undefined8 *)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
      uStack_80 = (uVar11 & 0x7ffffff0) + 0x80000010;
      uStack_88._4_4_ = uVar11;
      uStack_88._0_4_ = (undefined1 (*) [16])puVar12;
    }
    if (uVar11 != 0) {
      memory_copy(0,0,uVar11,uVar50,puVar12);
    }
    *(undefined1 *)(uVar11 + (int)puVar12) = 0;
    iVar53 = (int)uStack_80._3_1_;
    iVar52 = uStack_88._4_4_;
    if (-1 < iVar53) {
      iVar52 = iVar53;
    }
    if (iVar52 == 7) {
      uVar11 = 0x3ff00000;
      piVar30 = (int *)(undefined1 (*) [16])uStack_88;
      if (-1 < iVar53) {
        piVar30 = (int *)&uStack_88;
      }
      if (*piVar30 == 0x61666544 && *(int *)((int)piVar30 + 3) == 0x746c7561) {
        uVar11 = 0x40040000;
      }
    }
    else {
      uVar11 = 0x3ff00000;
    }
    auStack_60._8_8_ = (ulonglong)uVar11 << 0x20;
    if (iVar53 < 0) {
      unnamed_function_14769((undefined1 (*) [16])uStack_88);
    }
    dVar17 = unnamed_function_2003();
    pauVar13 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar13[1][10] = 0;
    *(undefined4 *)(*pauVar13 + 0xf) = uRam001487ba;
    auVar6[0xf] = (undefined1)uRam001487ba;
    auVar6._0_15_ = auRam001487ab;
    *pauVar13 = auVar6;
    *(undefined4 *)(pauVar13[1] + 3) = uRam00132779;
    *(uint *)(pauVar13[1] + 6) = CONCAT31(uRam0013277d,uRam00132779._3_1_);
    iStack_a4 = 0x1a;
    uStack_a0 = 0x80000020;
    pauStack_a8 = pauVar13;
    pauVar13[1][10] = 0x30;
    iVar52 = 0x1b;
    if (-1 < (int)uStack_a0) {
      uStack_a0 = CONCAT13(0x1b,(undefined3)uStack_a0);
      iVar52 = iStack_a4;
    }
    iStack_a4 = iVar52;
    pauVar13[1][0xb] = 0;
    uStack_90 = uStack_a0;
    uStack_98._0_4_ = pauStack_a8;
    uStack_98._4_4_ = iStack_a4;
    pauStack_a8 = (undefined1 (*) [16])0x0;
    iStack_a4 = 0;
    uStack_a0 = 0;
    export::_ZNSt3__29to_stringEi(&uStack_b8,(int)FLOOR(dVar17 * 5.0) + 1);
    uVar11 = (uint)uStack_b0._3_1_;
    puVar12 = (undefined8 *)(undefined1 (*) [16])uStack_b8;
    if (-1 < (int)uVar11) {
      puVar12 = &uStack_b8;
    }
    uVar62 = uStack_b8._4_4_;
    if (-1 < (int)uVar11) {
      uVar62 = uVar11;
    }
    iVar52 = (uStack_90 & 0x7fffffff) - 1;
    iVar58 = (int)uStack_90._3_1_;
    iVar53 = uStack_98._4_4_;
    if (-1 < iVar58) {
      iVar52 = 10;
      iVar53 = iVar58;
    }
    if ((uint)(iVar52 - iVar53) < uVar62) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_98,iVar52,(uVar62 + iVar53) - iVar52,iVar53,iVar53,0,uVar62,puVar12);
    }
    else if (uVar62 != 0) {
      pauVar13 = (undefined1 (*) [16])uStack_98;
      if (-1 < iVar58) {
        pauVar13 = (undefined1 (*) [16])&uStack_98;
      }
      if (uVar62 != 0) {
        memory_copy(0,0,uVar62,puVar12,*pauVar13 + iVar53);
      }
      iVar53 = uVar62 + iVar53;
      iVar52 = iVar53;
      if (-1 < (int)uStack_90) {
        uStack_90 = CONCAT13((char)iVar53,(undefined3)uStack_90) & 0x7fffffff;
        iVar52 = uStack_98._4_4_;
      }
      uStack_98._4_4_ = iVar52;
      (*pauVar13)[iVar53] = 0;
    }
    uVar11 = uStack_90;
    iVar53 = uStack_98._4_4_;
    pauVar13 = (undefined1 (*) [16])uStack_98;
    uStack_80 = uStack_90;
    uStack_88._0_4_ = (undefined1 (*) [16])uStack_98;
    uStack_88._4_4_ = uStack_98._4_4_;
    uStack_98 = 0;
    uStack_90 = 0;
    iVar52 = (uVar11 & 0x7fffffff) - 1;
    uStack_80._3_1_ = (char)(uVar11 >> 0x18);
    iVar58 = (int)uStack_80._3_1_;
    if (-1 < iVar58) {
      iVar52 = 10;
      iVar53 = iVar58;
    }
    uStack_80 = uVar11;
    if ((uint)(iVar52 - iVar53) < 4) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_88,iVar52,(iVar53 - iVar52) + 4,iVar53,iVar53,0,4,0x1305c2);
    }
    else {
      if (-1 < iVar58) {
        pauVar13 = (undefined1 (*) [16])&uStack_88;
      }
      *(undefined4 *)(*pauVar13 + iVar53) = 0x7661772e;
      iVar53 = iVar53 + 4;
      iVar52 = iVar53;
      if (-1 < (int)uStack_80) {
        uStack_80 = CONCAT13((char)iVar53,(undefined3)uStack_80) & 0x7fffffff;
        iVar52 = uStack_88._4_4_;
      }
      uStack_88._4_4_ = iVar52;
      (*pauVar13)[iVar53] = 0;
    }
    uVar11 = uStack_80;
    iVar52 = uStack_88._4_4_;
    pauVar13 = (undefined1 (*) [16])uStack_88;
    uStack_88 = 0;
    uStack_80 = 0;
    if (auStack_40[3] < '\0') {
      unnamed_function_14769(auStack_50._8_4_);
      auStack_40._0_4_ = uVar11;
      auStack_50._8_4_ = pauVar13;
      iStack_44 = iVar52;
      if ((int)uStack_80 < 0) {
        unnamed_function_14769((undefined1 (*) [16])uStack_88);
      }
    }
    else {
      auStack_40._0_4_ = uVar11;
      auStack_50._8_4_ = pauVar13;
      iStack_44 = iVar52;
    }
    if (uStack_b0._3_1_ < '\0') {
      unnamed_function_14769((undefined1 (*) [16])uStack_b8);
    }
    if ((int)uStack_90 < 0) {
      unnamed_function_14769((undefined1 (*) [16])uStack_98);
    }
    if ((int)uStack_a0 < 0) {
      unnamed_function_14769(pauStack_a8);
    }
    uVar50 = *(undefined4 *)(iVar19 + 0x114);
    pauVar13 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar13[1][3] = 0;
    auVar7[0xf] = (undefined1)uRam001487ba;
    auVar7._0_15_ = auRam001487ab;
    *pauVar13 = auVar7;
    *(undefined4 *)(*pauVar13 + 0xf) = uRam001487ba;
    iStack_c4 = 0x13;
    uStack_c0 = 0x80000020;
    uVar39 = *(undefined4 *)(iVar23 + 4);
    pauStack_c8 = pauVar13;
    uVar11 = unnamed_function_14745(uVar39);
    if (uVar11 < 0xd) {
      if (uVar11 != 0) {
        if (uVar11 != 0) {
          memory_copy(0,0,uVar11,uVar39,pauVar13[1] + 3);
        }
        iStack_c4 = uVar11 + 0x13;
        pauVar13[1][uVar11 + 3] = 0;
      }
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&pauStack_c8,0x1f,uVar11 - 0xc,0x13,0x13,0,uVar11,uVar39);
    }
    uVar11 = uStack_c0;
    iVar52 = iStack_c4;
    pauVar13 = pauStack_c8;
    uStack_b0 = uStack_c0;
    uStack_b8._4_4_ = iStack_c4;
    uStack_b8._0_4_ = pauStack_c8;
    pauStack_c8 = (undefined1 (*) [16])0x0;
    iStack_c4 = 0;
    uStack_c0 = 0;
    iVar19 = (uVar11 & 0x7fffffff) - 1;
    uStack_b0._3_1_ = (char)(uVar11 >> 0x18);
    iVar53 = (int)uStack_b0._3_1_;
    if (-1 < iVar53) {
      iVar19 = 10;
      iVar52 = iVar53;
    }
    uStack_b0 = uVar11;
    if (iVar19 == iVar52) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_b8,iVar19,1,iVar19,iVar19,0,1,0x16717c);
    }
    else {
      if (-1 < iVar53) {
        pauVar13 = (undefined1 (*) [16])&uStack_b8;
      }
      (*pauVar13)[iVar52] = 0x30;
      iVar52 = iVar52 + 1;
      if ((int)uStack_b0 < 0) {
        uStack_b8._4_4_ = iVar52;
      }
      else {
        uStack_b0 = CONCAT13((char)iVar52,(undefined3)uStack_b0) & 0x7fffffff;
      }
      (*pauVar13)[iVar52] = 0;
    }
    uStack_a0 = uStack_b0;
    pauStack_a8 = (undefined1 (*) [16])uStack_b8;
    iStack_a4 = SUB84(uStack_b8,4);
    uStack_b8 = 0;
    uStack_b0 = 0;
    export::_ZNSt3__29to_stringEi(&ppppppuStack_d4,(int)FLOOR(dVar16 * (double)iVar9) + 1);
    param8 = (undefined4 *******)ppppppuStack_d4;
    if (-1 < cStack_c9) {
      uStack_d0 = (int)cStack_c9;
      param8 = &ppppppuStack_d4;
    }
    iVar19 = (uStack_a0 & 0x7fffffff) - 1;
    iVar52 = (int)uStack_a0._3_1_;
    iVar9 = iStack_a4;
    if (-1 < iVar52) {
      iVar19 = 10;
      iVar9 = iVar52;
    }
    if ((uint)(iVar19 - iVar9) < uStack_d0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&pauStack_a8,iVar19,(uStack_d0 + iVar9) - iVar19,iVar9,iVar9,0,uStack_d0,param8);
    }
    else if (uStack_d0 != 0) {
      pauVar13 = pauStack_a8;
      if (-1 < iVar52) {
        pauVar13 = (undefined1 (*) [16])&pauStack_a8;
      }
      if (uStack_d0 != 0) {
        memory_copy(0,0,uStack_d0,param8,(int)*pauVar13 + iVar9);
      }
      iVar9 = uStack_d0 + iVar9;
      iVar19 = iVar9;
      if (-1 < (int)uStack_a0) {
        uStack_a0 = CONCAT13((char)iVar9,(undefined3)uStack_a0) & 0x7fffffff;
        iVar19 = iStack_a4;
      }
      iStack_a4 = iVar19;
      *(undefined1 *)((int)*pauVar13 + iVar9) = 0;
    }
    uVar11 = uStack_a0;
    iVar9 = iStack_a4;
    pauVar13 = pauStack_a8;
    uStack_90 = uStack_a0;
    uStack_98._4_4_ = iStack_a4;
    uStack_98._0_4_ = pauStack_a8;
    pauStack_a8 = (undefined1 (*) [16])0x0;
    iStack_a4 = 0;
    uStack_a0 = 0;
    iVar19 = (uVar11 & 0x7fffffff) - 1;
    uStack_90._3_1_ = (char)(uVar11 >> 0x18);
    iVar52 = (int)uStack_90._3_1_;
    if (-1 < iVar52) {
      iVar19 = 10;
      iVar9 = iVar52;
    }
    uStack_90 = uVar11;
    if ((uint)(iVar19 - iVar9) < 4) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_98,iVar19,(iVar9 - iVar19) + 4,iVar9,iVar9,0,4,0x1305c2);
    }
    else {
      if (-1 < iVar52) {
        pauVar13 = (undefined1 (*) [16])&uStack_98;
      }
      *(undefined4 *)((int)*pauVar13 + iVar9) = 0x7661772e;
      iVar9 = iVar9 + 4;
      if ((int)uStack_90 < 0) {
        uStack_98._4_4_ = iVar9;
      }
      else {
        uStack_90 = CONCAT13((char)iVar9,(undefined3)uStack_90) & 0x7fffffff;
      }
      *(undefined1 *)((int)*pauVar13 + iVar9) = 0;
    }
    uStack_80 = uStack_90;
    uStack_88 = uStack_98;
    uStack_98 = 0;
    uStack_90 = 0;
    unnamed_function_3721
              (uVar50,&uStack_88,dVar32,*(double *)(iVar36 + 0x38),dVar31,&ppppppbStack_78);
    if ((int)uStack_80 < 0) {
      unnamed_function_14769((undefined1 (*) [16])uStack_88);
    }
    if ((int)uStack_90 < 0) {
      unnamed_function_14769((undefined1 (*) [16])uStack_98);
    }
    if (cStack_c9 < '\0') {
      unnamed_function_14769(ppppppuStack_d4);
    }
    if ((int)uStack_a0 < 0) {
      unnamed_function_14769(pauStack_a8);
    }
    if ((int)uStack_b0 < 0) {
      unnamed_function_14769((undefined1 (*) [16])uStack_b8);
    }
    if ((int)uStack_c0 < 0) {
      unnamed_function_14769(pauStack_c8);
    }
    if (iStack_14 < 0) {
      unnamed_function_14769((undefined4)uStack_1c);
    }
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(CONCAT44(uVar24,uStack_30));
    }
    uVar24 = auStack_40._4_4_;
    if (auStack_40._4_4_ != 0) {
      iVar19 = auStack_40._4_4_;
      if (auStack_40._8_4_ != 0) {
        iVar19 = auStack_40._8_4_ * 0xc;
        do {
          iVar36 = iVar19 + uVar24;
          if (*(char *)(iVar36 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar36 + -0xc));
          }
          iVar19 = iVar19 + -0xc;
        } while (iVar19 != 0);
        iVar19 = auStack_40._4_4_;
      }
      auStack_40._8_4_ = (uVar24 - iVar19) / 0xc;
      unnamed_function_14769(iVar19);
    }
    if (auStack_40[3] < '\0') {
      unnamed_function_14769(auStack_50._8_4_);
    }
    if (cStack_69 < '\0') {
      unnamed_function_14769(uStack_74);
    }
  }
code_r0x80fc36df:
  iVar23 = *(int *)(iVar23 + 0xc);
  if (iVar23 != param1[7]) {
    *(undefined1 *)(param1 + 8) = 0;
    param1[7] = iVar23;
    if (param1[2] != 0) {
      iVar23 = param1[2] << 2;
      piVar30 = (int *)param1[1];
      do {
        if (*piVar30 != 0) {
          unnamed_function_1962(*piVar30,0);
        }
        piVar30 = piVar30 + 1;
        iVar23 = iVar23 + -4;
      } while (iVar23 != 0);
    }
  }
code_r0x80fc3739:
  if (cStack_5 < '\0') {
    unnamed_function_14769(ppppppbStack_10);
  }
  return;
}



/* F13564   WASM index 13564  Address 0x80fc3769 */

void unnamed_function_13564(int param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (param1 != 0) {
    iVar2 = *(int *)(param1 + 0x110);
    if (iVar2 != 0) {
      iVar4 = iVar2;
      if (*(int *)(param1 + 0x114) != 0) {
        iVar4 = *(int *)(param1 + 0x114) * 0xd0 + iVar2;
        do {
          iVar4 = iVar4 + -0xd0;
          iVar1 = unnamed_function_1765(iVar4);
        } while (iVar2 != iVar1);
        iVar4 = *(int *)(param1 + 0x110);
      }
      *(int *)(param1 + 0x114) = (iVar2 - iVar4) / 0xd0;
      unnamed_function_14769(iVar4);
    }
    piVar3 = *(int **)(param1 + 0xc);
    if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)(param1 + 4);
    if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F13565   WASM index 13565  Address 0x80fc3885 */

void unnamed_function_13565(int *param1)

{
  int iVar1;
  
  iVar1 = *param1;
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x7c) = 1;
    if (*(char *)(iVar1 + 0xc) == '\x01') {
      if (*(int *)(iVar1 + 0x1c) != 0) {
        unnamed_function_1832(*(int *)(iVar1 + 0x1c));
        return;
      }
    }
    else if (*(int *)(iVar1 + 0x18) != 0) {
      unnamed_function_1962(*(int *)(iVar1 + 0x18),0);
    }
  }
  return;
}



/* F13566   WASM index 13566  Address 0x80fc38c9 */

void unnamed_function_13566(int *param1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *param1;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x50) = 0;
    iVar2 = *(int *)(iVar1 + 0x54);
    *(undefined4 *)(iVar1 + 0x54) = 0x1743cc;
    uVar3 = *(uint *)(iVar2 + 4);
    if (uVar3 != 0) {
      (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(iVar1 + 0x48));
      iVar1 = *param1;
    }
    if (*(char *)(iVar1 + 0xc) == '\x01') {
      *(undefined4 *)(iVar1 + 0x60) = 0;
      iVar2 = *(int *)(iVar1 + 100);
      *(undefined4 *)(iVar1 + 100) = 0x1743cc;
      uVar3 = *(uint *)(iVar2 + 4);
      if (uVar3 != 0) {
        (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(iVar1 + 0x58));
        return;
      }
    }
    else if (*(int *)(iVar1 + 0x18) != 0) {
      *(undefined1 *)(*(int *)(iVar1 + 0x18) + 0x118) = 0;
    }
  }
  return;
}



/* F13567   WASM index 13567  Address 0x80fc3951 */

void unnamed_function_13567(int *param1)

{
  int *piVar1;
  undefined4 *param1_00;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uStack_8;
  int *piStack_4;
  
  piVar1 = (int *)*param1;
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)((int)piVar1 + 0x79) = 1;
    param1_00 = (undefined4 *)piVar1[6];
    if (param1_00 != (undefined4 *)0x0) {
      if (((int *)*piVar1 != (int *)0x0) && (*(char *)piVar1[1] == '\x01')) {
        uVar4 = *(undefined4 *)(*(int *)*piVar1 + 0xf0);
        uStack_8 = *param1_00;
        piStack_4 = (int *)param1_00[1];
        if (piStack_4 != (int *)0x0) {
          piStack_4[1] = piStack_4[1] + 1;
        }
        unnamed_function_6808(uVar4,&uStack_8);
        piVar3 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar2 = piVar3[2];
          if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        param1_00 = (undefined4 *)piVar1[6];
      }
      unnamed_function_1968(param1_00);
      iVar2 = piVar1[6];
      piVar1[6] = 0;
      if (iVar2 != 0) {
        uVar4 = unnamed_function_1750(iVar2);
        unnamed_function_14769(uVar4);
      }
    }
    iVar2 = piVar1[7];
    if (iVar2 != 0) {
      piVar3 = piVar1 + 7;
      if (((int *)*piVar1 != (int *)0x0) && (*(char *)piVar1[1] == '\x01')) {
        uVar4 = *(undefined4 *)(*(int *)*piVar1 + 0xf0);
        uStack_8 = *(undefined4 *)(iVar2 + 8);
        piStack_4 = *(int **)(iVar2 + 0xc);
        if (piStack_4 != (int *)0x0) {
          piStack_4[1] = piStack_4[1] + 1;
        }
        unnamed_function_6808(uVar4,&uStack_8);
        piVar1 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar2 = piVar1[2];
          if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        iVar2 = *piVar3;
      }
      unnamed_function_1836(iVar2);
      iVar2 = *piVar3;
      *piVar3 = 0;
      if (iVar2 != 0) {
        unnamed_function_13564(iVar2);
      }
    }
  }
  return;
}



/* F13568   WASM index 13568  Address 0x80fc3b33 */

void unnamed_function_13568(int *param1,undefined4 param2)

{
  int iVar1;
  
  iVar1 = *param1;
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) {
    *(byte *)(iVar1 + 0x7b) = (byte)param2;
    if (*(int **)(iVar1 + 0x18) != (int *)0x0) {
      *(byte *)(**(int **)(iVar1 + 0x18) + 0x1f0) = (byte)param2 ^ 1;
    }
  }
  return;
}



/* F13569   WASM index 13569  Address 0x80fc3b69 */

void unnamed_function_13569(int *param1)

{
  int iVar1;
  
  iVar1 = *param1;
  if (((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) && (*(int *)(iVar1 + 0x18) != 0)) {
    unnamed_function_1966(*(int *)(iVar1 + 0x18));
  }
  return;
}



/* F13570   WASM index 13570  Address 0x80fc3b90 */

undefined4 * unnamed_function_13570(undefined4 *param1,undefined4 param2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  *(undefined8 *)(param1 + 1) = 0;
  *param1 = param2;
  *(undefined1 (*) [16])(param1 + 3) = ZEXT816(0);
  puVar2 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar2 + 3) = 1;
  *puVar2 = 0x1745a4;
  *(undefined8 *)(puVar2 + 1) = 0;
  param1[8] = puVar2;
  param1[7] = puVar2 + 3;
  unnamed_function_4526(&pcStack_8);
  iVar1 = 0x1d5c30;
  iStack_c = 0x1d5c30;
  uStack_10 = 0x36ad;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      unnamed_function_1872(pcStack_8 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x40) == *(int *)(pcStack_8 + 0x44)) {
      iVar1 = unnamed_function_180(pcStack_8 + 0x3c,auStack_18);
    }
    else {
      iVar1 = *(int *)(pcStack_8 + 0x3c) + *(int *)(pcStack_8 + 0x40) * 0x10;
      *(undefined4 *)(iVar1 + 0xc) = 0x1d5c30;
      *(undefined4 *)(iVar1 + 8) = 0x36ad;
      iVar1 = iVar1 + 0x10;
    }
    *(int *)(pcStack_8 + 0x40) = iVar1 - *(int *)(pcStack_8 + 0x3c) >> 4;
    iVar1 = iStack_c;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(auStack_18[0]);
  }
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return param1;
}



/* F13571   WASM index 13571  Address 0x80fc3d08 */

void unnamed_function_13571(undefined4 param1,undefined4 param2)

{
  unnamed_function_1872(param2);
  return;
}



/* F13572   WASM index 13572  Address 0x80fc3d11 */

int unnamed_function_13572(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  **(undefined1 **)(param1 + 0x1c) = 0;
  piVar1 = *(int **)(param1 + 0x20);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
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
  iVar2 = *(int *)(param1 + 4);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 8) != 0) {
      iVar3 = *(int *)(param1 + 8) << 3;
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
      iVar3 = *(int *)(param1 + 4);
    }
    *(int *)(param1 + 8) = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  return param1;
}



/* F13573   WASM index 13573  Address 0x80fc3ec2 */

void unnamed_function_13573
               (undefined8 *param1,int param2,int param3,double param4,double param5,double param6,
               int *param7)

{
  int *piVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  char *pcVar10;
  undefined1 auVar11 [16];
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  char *pcStack_20;
  int *piStack_1c;
  int *piStack_18;
  int *piStack_14;
  undefined1 (*pauStack_10) [16];
  undefined8 uStack_c;
  
  iVar4 = *(int *)(param3 + 4);
  if (-1 < *(char *)(param3 + 0xb)) {
    iVar4 = (int)*(char *)(param3 + 0xb);
  }
  if (iVar4 == 0) {
    *param1 = 0;
  }
  else {
    piStack_14 = (int *)export::_Znwm(0xb8);
    *piStack_14 = 0x1d5c48;
    piStack_14[1] = 0;
    piStack_14[2] = 0;
    piStack_18 = piStack_14 + 4;
    memory_fill(0,0x90,0,piStack_18);
    piStack_14[0x22] = 0;
    piStack_14[0x21] = 0x1743cc;
    piStack_14[0x20] = 0x5a6;
    piStack_14[0x1d] = 0x1743cc;
    piStack_14[0x1c] = 0x2186;
    piStack_14[0x19] = 0x1743cc;
    piStack_14[0x18] = 0x2186;
    *(undefined1 *)(piStack_14 + 0x23) = 0;
    piStack_14[0x24] = 0;
    piStack_14[0x25] = 0x3ff00000;
    *(undefined1 (*) [16])(piStack_14 + 0x28) = ZEXT816(0);
    piStack_14[0x2c] = 0;
    piStack_14[0x2d] = 0x3ff00000;
    piStack_14[4] = param2;
    iVar4 = *(int *)(param2 + 0x1c);
    iVar5 = *(int *)(param2 + 0x20);
    if (iVar5 == 0) {
      piStack_14[6] = 0;
      piStack_14[5] = iVar4;
    }
    else {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      piStack_14[5] = iVar4;
      piVar6 = (int *)piStack_14[6];
      piStack_14[6] = iVar5;
      if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar4 = piVar6[2];
        if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
    }
    piVar6 = piStack_18;
    *(double *)(piStack_18 + 0xc) = param6;
    *(double *)(piStack_18 + 10) = param5;
    *(double *)(piStack_18 + 8) = param4;
    *(undefined1 *)(piStack_18 + 3) = 1;
    iVar5 = param7[2];
    iVar7 = param7[1];
    iVar4 = *param7;
    puVar8 = (uint *)param7[3];
    uVar9 = *puVar8;
    if (uVar9 != 0) {
      iVar4 = (**(code **)((ulonglong)uVar9 * 4))(iVar4);
    }
    piVar6[0x14] = iVar5;
    piVar6[0x13] = iVar7;
    iVar5 = piVar6[0x12];
    piVar6[0x12] = iVar4;
    iVar4 = piVar6[0x15];
    piVar6[0x15] = (int)puVar8;
    if (*(uint *)(iVar4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(iVar5);
    }
    iVar5 = param7[6];
    iVar7 = param7[5];
    iVar4 = param7[4];
    puVar8 = (uint *)param7[7];
    uVar9 = *puVar8;
    if (uVar9 != 0) {
      iVar4 = (**(code **)((ulonglong)uVar9 * 4))(iVar4);
    }
    piVar6[0x18] = iVar5;
    piVar6[0x17] = iVar7;
    iVar5 = piVar6[0x16];
    piVar6[0x16] = iVar4;
    iVar4 = piVar6[0x19];
    piVar6[0x19] = (int)puVar8;
    if (*(uint *)(iVar4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(iVar5);
    }
    auVar11 = f64x2_gt(ZEXT816(0),*(undefined1 (*) [16])(param7 + 8));
    auVar11 = v128_bitselect(auVar11,ZEXT816(0x3ff0000000000000) << 0x40,
                             *(undefined1 (*) [16])(param7 + 8));
    *(undefined1 (*) [16])(piVar6 + 0x26) = auVar11;
    pcStack_20 = (char *)(*(int *)(param2 + 0x10) + *(int *)(param2 + 0x14) * 8);
    uStack_c = CONCAT44(param2 + 0x10,&piStack_18);
    pauStack_10 = (undefined1 (*) [16])&pcStack_20;
    if (*(int *)(param2 + 0x14) == *(int *)(param2 + 0x18)) {
      unnamed_function_509(&pauStack_10);
      pcVar10 = pcStack_20;
    }
    else {
      *(int **)pcStack_20 = piVar6;
      *(int **)(pcStack_20 + 4) = piStack_14;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      pcVar10 = pcStack_20 + 8;
    }
    *(int *)(param2 + 0x14) = (int)pcVar10 - *(int *)(param2 + 0x10) >> 3;
    iVar5 = *(int *)(param2 + 0x1c);
    iVar4 = param7[0xc];
    piVar6 = *(int **)(param2 + 0x20);
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_10[1][6] = 0;
    auVar11._14_2_ = uRam001441a3;
    auVar11._0_14_ = auRam00144195;
    *pauStack_10 = auVar11;
    *(ulonglong *)(*pauStack_10 + 0xe) = CONCAT62(uRam001441a5,uRam001441a3);
    uStack_c = -0x7fffffdfffffffea;
    unnamed_function_1787(&pcStack_20,&pauStack_10,param3);
    piVar2 = piStack_14;
    piVar1 = piStack_18;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    iStack_24 = 0x1d5c5c;
    uStack_28 = 0x36ae;
    piStack_30 = (int *)export::_Znwm(0x18);
    pcVar10 = pcStack_20;
    piStack_30[5] = (int)piVar6;
    piStack_30[4] = iVar5;
    *(char *)(piStack_30 + 3) = (char)iVar4;
    piStack_30[2] = (int)piVar2;
    piStack_30[1] = (int)piVar1;
    *piStack_30 = param2;
    if (*pcStack_20 == '\x01') {
      if (pcStack_20[1] == '\0') {
        unnamed_function_13574(&piStack_30,pcStack_20 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_20 + 0x1c) == *(int *)(pcStack_20 + 0x20)) {
        puVar3 = (undefined8 *)unnamed_function_180(pcStack_20 + 0x18,&piStack_30);
      }
      else {
        puVar3 = (undefined8 *)(*(int *)(pcStack_20 + 0x18) + *(int *)(pcStack_20 + 0x1c) * 0x10);
        *puVar3 = CONCAT44(uStack_2c,piStack_30);
        *(undefined4 *)(puVar3 + 1) = uStack_28;
        *(int *)((int)puVar3 + 0xc) = iStack_24;
        if (*(int *)(iStack_24 + 4) != 0) {
          uStack_28 = 0;
          iStack_24 = 0x1743cc;
        }
        puVar3 = puVar3 + 2;
      }
      *(int *)(pcVar10 + 0x1c) = (int)puVar3 - *(int *)(pcVar10 + 0x18) >> 4;
    }
    piVar2 = piStack_14;
    piVar1 = piStack_18;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    iVar4 = 0x1d5c6c;
    iStack_34 = 0x1d5c6c;
    uStack_38 = 13999;
    puStack_40 = (undefined4 *)export::_Znwm(8);
    pcVar10 = pcStack_20;
    puStack_40[1] = piVar2;
    *puStack_40 = piVar1;
    if (*pcStack_20 == '\x01') {
      if (pcStack_20[1] == '\x01') {
        *(undefined1 *)((int)piVar1 + 0x79) = 1;
      }
    }
    else {
      if (*(int *)(pcStack_20 + 0x28) == *(int *)(pcStack_20 + 0x2c)) {
        puVar3 = (undefined8 *)unnamed_function_180(pcStack_20 + 0x24,&puStack_40);
      }
      else {
        puVar3 = (undefined8 *)(*(int *)(pcStack_20 + 0x24) + *(int *)(pcStack_20 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar3 + 0xc) = 0x1d5c6c;
        *puVar3 = CONCAT44(uStack_3c,puStack_40);
        *(undefined4 *)(puVar3 + 1) = 13999;
        iStack_34 = 0x1743cc;
        uStack_38 = 0;
        puVar3 = puVar3 + 2;
      }
      *(int *)(pcVar10 + 0x28) = (int)puVar3 - *(int *)(pcVar10 + 0x24) >> 4;
      iVar4 = iStack_34;
    }
    if (*(uint *)(iVar4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_40);
    }
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(piStack_30);
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar4 = piStack_1c[2];
      if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if (uStack_c < 0) {
      unnamed_function_14769(pauStack_10);
    }
    *(int **)param1 = piStack_18;
    *(int **)((int)param1 + 4) = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  return;
}



/* F13574   WASM index 13574  Address 0x80fc45e3 */

void unnamed_function_13574(int *param1,int *param2)

{
  double param4;
  double param3;
  double param2_00;
  undefined4 in_register_20000014;
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int param1_00;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined8 uVar9;
  undefined8 uStack_28;
  int iStack_20;
  int *piStack_1c;
  double dStack_18;
  double dStack_10;
  char cStack_8;
  
  puVar2 = (undefined4 *)*param1;
  if (*(char *)puVar2[4] == '\x01') {
    iVar3 = puVar2[1];
    if ((*param2 == 0) || (*(char *)(iVar3 + 0x79) == '\x01')) {
      *(undefined1 *)(iVar3 + 0x79) = 1;
    }
    else {
      piVar4 = (int *)*puVar2;
      if (*(char *)(puVar2 + 3) == '\x01') {
        uVar9 = *(undefined8 *)(*param2 + 0x10);
        *(undefined8 *)(iVar3 + 0xa0) = uVar9;
        *(undefined8 *)(iVar3 + 0x98) = uVar9;
      }
      dVar6 = *(double *)(iVar3 + 0x30);
      dVar7 = *(double *)(iVar3 + 0x28);
      dVar8 = *(double *)(iVar3 + 0x20);
      param4 = dVar6;
      param3 = dVar7;
      param2_00 = dVar8;
      if (*(char *)(*(int *)(iVar3 + 0x54) + 8) == '\0') {
        uVar9 = CONCAT44(in_register_20000014,iVar3 + 0x48);
        (**(code **)((ulonglong)*(uint *)(iVar3 + 0x50) * 4))(&iStack_20,uVar9);
        in_register_20000014 = (undefined4)((ulonglong)uVar9 >> 0x20);
        param4 = dStack_10;
        param3 = dStack_18;
        param2_00 = (double)CONCAT44(piStack_1c,iStack_20);
        if (cStack_8 == '\0') {
          param4 = dVar6;
          param3 = dVar7;
          param2_00 = dVar8;
        }
      }
      uVar1 = export::_Znwm(0x1d0);
      iStack_20 = *param2;
      piStack_1c = (int *)param2[1];
      uStack_28 = *(undefined8 *)param2;
      if (piStack_1c != (int *)0x0) {
        *(int *)((int)piStack_1c + 4) = *(int *)((int)piStack_1c + 4) + 1;
      }
      iVar3 = unnamed_function_1828(uVar1,&uStack_28);
      iVar5 = puVar2[1];
      if ((*(char *)(*(int *)(iVar5 + 100) + 8) == '\0') &&
         ((**(code **)((ulonglong)*(uint *)(iVar5 + 0x60) * 4))
                    (&iStack_20,CONCAT44(in_register_20000014,iVar5 + 0x58)), cStack_8 == '\x01')) {
        unnamed_function_1831(iVar3,(double)CONCAT44(piStack_1c,iStack_20),dStack_18,dStack_10);
      }
      unnamed_function_1830(iVar3,param2_00,param3,param4);
      uVar1 = *(undefined4 *)(*piVar4 + 0xf0);
      iStack_20 = *(int *)(iVar3 + 8);
      piStack_1c = *(int **)(iVar3 + 0xc);
      if (piStack_1c != (int *)0x0) {
        piStack_1c[1] = piStack_1c[1] + 1;
      }
      unnamed_function_6805(uVar1,&iStack_20);
      piVar4 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      iVar5 = puVar2[1];
      param1_00 = *(int *)(iVar5 + 0x1c);
      *(int *)(iVar5 + 0x1c) = iVar3;
      if (param1_00 != 0) {
        unnamed_function_13564(param1_00);
        iVar5 = puVar2[1];
      }
      if (*(char *)(iVar5 + 0x7c) == '\x01') {
        unnamed_function_1832(*(undefined4 *)(iVar5 + 0x1c));
      }
    }
  }
  return;
}



/* F13575   WASM index 13575  Address 0x80fc480a */

void unnamed_function_13575(undefined4 *param1,undefined4 param2)

{
  *(undefined1 *)(*(int *)*param1 + 0x79) = 1;
  return;
}



/* F13576   WASM index 13576  Address 0x80fc481b */

/* WARNING: Removing unreachable block (ram,0x80fc4dbf) */

void unnamed_function_13576
               (undefined8 *param1,int param2,double param3,double param4,double param5,
               double param6,int *param7)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint *puVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint *puVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  uint uVar30;
  uint *puVar31;
  undefined8 uVar32;
  undefined4 *puVar33;
  double dVar34;
  int iVar35;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined8 uStack_78;
  uint uStack_70;
  undefined1 (*pauStack_6c) [16];
  longlong lStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  int *piStack_24;
  int *piStack_20;
  undefined4 *apuStack_1c [2];
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (param3 < 0.0) {
    *param1 = 0;
  }
  else {
    piStack_20 = (int *)export::_Znwm(0xb8);
    *piStack_20 = 0x1d5c48;
    piStack_20[1] = 0;
    piStack_20[2] = 0;
    piStack_24 = piStack_20 + 4;
    memory_fill(0,0x90,0,piStack_24);
    piStack_20[0x22] = 0;
    piStack_20[0x21] = 0x1743cc;
    piStack_20[0x20] = 0x5a6;
    piStack_20[0x1d] = 0x1743cc;
    piStack_20[0x1c] = 0x2186;
    piStack_20[0x19] = 0x1743cc;
    piStack_20[0x18] = 0x2186;
    *(undefined1 *)(piStack_20 + 0x23) = 0;
    piStack_20[0x24] = 0;
    piStack_20[0x25] = 0x3ff00000;
    *(undefined1 (*) [16])(piStack_20 + 0x28) = ZEXT816(0);
    piStack_20[0x2c] = 0;
    piStack_20[0x2d] = 0x3ff00000;
    piStack_20[4] = param2;
    iVar8 = *(int *)(param2 + 0x1c);
    iVar9 = *(int *)(param2 + 0x20);
    if (iVar9 == 0) {
      piStack_20[6] = 0;
      piStack_20[5] = iVar8;
    }
    else {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
      piStack_20[5] = iVar8;
      piVar10 = (int *)piStack_20[6];
      piStack_20[6] = iVar9;
      if ((piVar10 != (int *)0x0) && (iVar8 = piVar10[1], piVar10[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar8 = piVar10[2];
        if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
    }
    piVar10 = piStack_24;
    *(double *)(piStack_24 + 0xc) = param6;
    *(double *)(piStack_24 + 10) = param5;
    *(double *)(piStack_24 + 8) = param4;
    iVar9 = param7[2];
    iVar11 = param7[1];
    iVar8 = *param7;
    puVar12 = (uint *)param7[3];
    uVar13 = *puVar12;
    if (uVar13 != 0) {
      iVar8 = (**(code **)((ulonglong)uVar13 * 4))(iVar8);
    }
    piVar10[0x14] = iVar9;
    piVar10[0x13] = iVar11;
    iVar9 = piVar10[0x12];
    piVar10[0x12] = iVar8;
    iVar8 = piVar10[0x15];
    piVar10[0x15] = (int)puVar12;
    if (*(uint *)(iVar8 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(iVar9);
    }
    iVar9 = param7[6];
    iVar11 = param7[5];
    iVar8 = param7[4];
    puVar12 = (uint *)param7[7];
    uVar13 = *puVar12;
    if (uVar13 != 0) {
      iVar8 = (**(code **)((ulonglong)uVar13 * 4))(iVar8);
    }
    piVar10[0x18] = iVar9;
    piVar10[0x17] = iVar11;
    iVar9 = piVar10[0x16];
    piVar10[0x16] = iVar8;
    iVar8 = piVar10[0x19];
    piVar10[0x19] = (int)puVar12;
    if (*(uint *)(iVar8 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(iVar9);
    }
    iVar9 = param7[10];
    iVar11 = param7[9];
    iVar8 = param7[8];
    puVar12 = (uint *)param7[0xb];
    uVar13 = *puVar12;
    if (uVar13 != 0) {
      iVar8 = (**(code **)((ulonglong)uVar13 * 4))(iVar8);
    }
    piVar10[0x1c] = iVar9;
    piVar10[0x1b] = iVar11;
    iVar9 = piVar10[0x1a];
    piVar10[0x1a] = iVar8;
    iVar8 = piVar10[0x1d];
    piVar10[0x1d] = (int)puVar12;
    if (*(uint *)(iVar8 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(iVar9);
    }
    *(char *)(piVar10 + 0x1e) = (char)param7[0xc];
    *(undefined1 *)((int)piVar10 + 0x7a) = *(undefined1 *)((int)param7 + 0x31);
    dVar34 = *(double *)(param7 + 0xe);
    if (dVar34 <= 0.0) {
      dVar34 = 1.0;
    }
    *(double *)(piVar10 + 0x20) = dVar34;
    apuStack_1c[0] = (undefined4 *)(*(int *)(param2 + 4) + *(int *)(param2 + 8) * 8);
    uStack_8 = param2 + 4;
    uStack_10 = CONCAT44(&piStack_24,apuStack_1c);
    if (*(int *)(param2 + 8) == *(int *)(param2 + 0xc)) {
      unnamed_function_509(&uStack_10);
      puVar33 = apuStack_1c[0];
    }
    else {
      *apuStack_1c[0] = piVar10;
      apuStack_1c[0][1] = piStack_20;
      if (piStack_20 != (int *)0x0) {
        piStack_20[1] = piStack_20[1] + 1;
      }
      puVar33 = apuStack_1c[0] + 2;
    }
    *(int *)(param2 + 8) = (int)puVar33 - *(int *)(param2 + 4) >> 3;
    iVar9 = param7[2];
    iVar8 = *param7;
    iVar11 = param7[1];
    puVar12 = (uint *)param7[3];
    if (*puVar12 != 0) {
      iVar8 = (**(code **)((ulonglong)*puVar12 * 4))(iVar8);
    }
    iVar14 = param7[6];
    iVar15 = param7[4];
    iVar16 = param7[5];
    puVar17 = (uint *)param7[7];
    if (*puVar17 != 0) {
      iVar15 = (**(code **)((ulonglong)*puVar17 * 4))(iVar15);
    }
    iVar18 = param7[10];
    iVar19 = param7[8];
    iVar20 = param7[9];
    puVar21 = (uint *)param7[0xb];
    if (*puVar21 != 0) {
      iVar19 = (**(code **)((ulonglong)*puVar21 * 4))(iVar19);
    }
    uStack_30 = *(undefined8 *)(param7 + 0x18);
    auStack_40 = *(undefined1 (*) [16])(param7 + 0x14);
    auStack_50 = *(undefined1 (*) [16])(param7 + 0x10);
    auStack_60 = *(undefined1 (*) [16])(param7 + 0xc);
    iVar22 = param7[0x1c];
    iVar23 = param7[0x1a];
    iVar24 = param7[0x1b];
    puVar25 = (uint *)param7[0x1d];
    if (*puVar25 != 0) {
      iVar23 = (**(code **)((ulonglong)*puVar25 * 4))(iVar23);
    }
    iVar26 = *(int *)(param2 + 0x1c);
    piVar10 = *(int **)(param2 + 0x20);
    if (piVar10 != (int *)0x0) {
      piVar10[1] = piVar10[1] + 1;
    }
    pauStack_6c = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_6c[1][4] = 0;
    *pauStack_6c = auRam001441ac;
    *(undefined4 *)pauStack_6c[1] = uRam001441bc;
    lStack_68 = -0x7fffffdfffffffec;
    unnamed_function_5760(apuStack_1c,param3);
    puVar5 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (apuStack_1c,0,0x14fd6c,0x22);
    uVar32 = *puVar5;
    *puVar5 = 0;
    uVar13 = *(uint *)(puVar5 + 1);
    *(undefined4 *)(puVar5 + 1) = 0;
    uVar27 = (uVar13 & 0x7fffffff) - 1;
    uStack_8._3_1_ = (char)(uVar13 >> 0x18);
    iVar35 = (int)uStack_8._3_1_;
    bVar1 = -1 < iVar35;
    if (bVar1) {
      uVar27 = 10;
    }
    uStack_10._4_4_ = (int *)((ulonglong)uVar32 >> 0x20);
    iVar28 = (int)uStack_10._4_4_;
    if (bVar1) {
      iVar28 = iVar35;
    }
    uStack_10 = uVar32;
    uStack_8 = uVar13;
    if (uVar27 - iVar28 < 8) {
      uVar13 = iVar28 + 8;
      if (0x7fffffee < uVar13) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uVar29 = uVar13;
      if (uVar13 <= uVar27 << 1) {
        uVar29 = uVar27 << 1;
      }
      uVar30 = 0x7ffffff0;
      if (uVar27 < 0x3fffffe8) {
        uVar30 = (uVar29 & 0x7ffffff0) + 0x10;
      }
      iVar6 = export::_Znwm(uVar30);
      if (iVar28 != 0) {
        puVar5 = (undefined8 *)(char *)uStack_10;
        if (-1 < iVar35) {
          puVar5 = &uStack_10;
        }
        memory_copy(0,0,iVar28,puVar5,iVar6);
      }
      *(undefined1 *)(uVar13 + iVar6) = 0;
      *(undefined8 *)(iVar28 + iVar6) = 0x6261666572702e5d;
      if (iVar35 < 0) {
        unnamed_function_14769((char *)uStack_10);
      }
      uStack_10 = CONCAT44(uVar13,iVar6);
      uStack_8 = uVar30 | 0x80000000;
    }
    else {
      uStack_10._0_4_ = (char *)uVar32;
      puVar5 = (undefined8 *)(char *)uStack_10;
      if (bVar1) {
        puVar5 = &uStack_10;
      }
      *(undefined8 *)((int)puVar5 + iVar28) = 0x6261666572702e5d;
      iVar28 = iVar28 + 8;
      if ((int)uStack_8 < 0) {
        uStack_10 = CONCAT44(iVar28,(char *)uStack_10);
      }
      else {
        uStack_8 = CONCAT13((char)iVar28,(undefined3)uStack_8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar28 + (int)puVar5) = 0;
    }
    uStack_70 = uStack_8;
    uStack_78 = uStack_10;
    if (cStack_11 < '\0') {
      unnamed_function_14769(apuStack_1c[0]);
    }
    unnamed_function_1874(&uStack_10,&pauStack_6c,&uStack_78);
    piVar3 = piStack_20;
    piVar2 = piStack_24;
    if (piStack_20 != (int *)0x0) {
      piStack_20[1] = piStack_20[1] + 1;
    }
    iVar35 = iVar8;
    if (*puVar12 != 0) {
      iVar35 = (**(code **)((ulonglong)*puVar12 * 4))(iVar8);
    }
    iVar28 = iVar15;
    if (*puVar17 != 0) {
      iVar28 = (**(code **)((ulonglong)*puVar17 * 4))(iVar15);
    }
    iVar6 = iVar19;
    if (*puVar21 != 0) {
      iVar6 = (**(code **)((ulonglong)*puVar21 * 4))(iVar19);
    }
    iVar7 = iVar23;
    if (*puVar25 != 0) {
      iVar7 = (**(code **)((ulonglong)*puVar25 * 4))(iVar23);
    }
    if (piVar10 != (int *)0x0) {
      piVar10[1] = piVar10[1] + 1;
    }
    iStack_7c = 0x1d5c7c;
    uStack_80 = 14000;
    piStack_88 = (int *)export::_Znwm(0x90);
    piStack_88[5] = iVar11;
    piStack_88[4] = iVar35;
    uVar13 = puVar12[1];
    piStack_88[9] = iVar16;
    piStack_88[8] = iVar28;
    uVar27 = puVar17[1];
    piStack_88[0xc] = iVar6;
    piStack_88[0xd] = iVar20;
    piStack_88[2] = (int)piVar3;
    piStack_88[1] = (int)piVar2;
    *piStack_88 = param2;
    piStack_88[7] = (int)puVar12;
    piStack_88[6] = iVar9;
    piStack_88[0xb] = (int)puVar17;
    piStack_88[10] = iVar14;
    piStack_88[0xf] = (int)puVar21;
    piStack_88[0xe] = iVar18;
    uVar29 = puVar21[1];
    *(undefined8 *)(piStack_88 + 0x1c) = uStack_30;
    *(undefined1 (*) [16])(piStack_88 + 0x18) = auStack_40;
    *(undefined1 (*) [16])(piStack_88 + 0x14) = auStack_50;
    *(undefined1 (*) [16])(piStack_88 + 0x10) = auStack_60;
    piStack_88[0x1f] = iVar24;
    piStack_88[0x1e] = iVar7;
    piStack_88[0x21] = (int)puVar25;
    piStack_88[0x20] = iVar22;
    uVar30 = puVar25[1];
    piStack_88[0x23] = (int)piVar10;
    piStack_88[0x22] = iVar26;
    pcVar4 = (char *)uStack_10;
    if (*(char *)uStack_10 == '\x01') {
      if (((char *)uStack_10)[1] == '\0') {
        unnamed_function_13577(&piStack_88,(char *)uStack_10 + 4);
      }
    }
    else {
      if (*(int *)((char *)uStack_10 + 0x1c) == *(int *)((char *)uStack_10 + 0x20)) {
        puVar5 = (undefined8 *)unnamed_function_180((char *)uStack_10 + 0x18,&piStack_88);
      }
      else {
        puVar5 = (undefined8 *)
                 (*(int *)((char *)uStack_10 + 0x18) + *(int *)((char *)uStack_10 + 0x1c) * 0x10);
        *puVar5 = CONCAT44(uStack_84,piStack_88);
        *(undefined4 *)(puVar5 + 1) = uStack_80;
        *(int *)((int)puVar5 + 0xc) = iStack_7c;
        if (*(int *)(iStack_7c + 4) != 0) {
          uStack_80 = 0;
          iStack_7c = 0x1743cc;
        }
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcVar4 + 0x1c) = (int)puVar5 - *(int *)(pcVar4 + 0x18) >> 4;
    }
    piVar3 = piStack_20;
    piVar2 = piStack_24;
    if (piStack_20 != (int *)0x0) {
      piStack_20[1] = piStack_20[1] + 1;
    }
    iVar9 = 0x1d5c8c;
    iStack_8c = 0x1d5c8c;
    uStack_90 = 0x36b1;
    puStack_98 = (undefined4 *)export::_Znwm(8);
    puStack_98[1] = piVar3;
    *puStack_98 = piVar2;
    pcVar4 = (char *)uStack_10;
    if (*(char *)uStack_10 == '\x01') {
      if (((char *)uStack_10)[1] == '\x01') {
        *(undefined1 *)((int)piVar2 + 0x79) = 1;
      }
    }
    else {
      if (*(int *)((char *)uStack_10 + 0x28) == *(int *)((char *)uStack_10 + 0x2c)) {
        puVar5 = (undefined8 *)unnamed_function_180((char *)uStack_10 + 0x24,&puStack_98);
      }
      else {
        puVar5 = (undefined8 *)
                 (*(int *)((char *)uStack_10 + 0x24) + *(int *)((char *)uStack_10 + 0x28) * 0x10);
        *puVar5 = CONCAT44(uStack_94,puStack_98);
        *(undefined4 *)(puVar5 + 1) = uStack_90;
        *(int *)((int)puVar5 + 0xc) = iStack_8c;
        if (*(int *)(iStack_8c + 4) != 0) {
          uStack_90 = 0;
          iStack_8c = 0x1743cc;
        }
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcVar4 + 0x28) = (int)puVar5 - *(int *)(pcVar4 + 0x24) >> 4;
      iVar9 = iStack_8c;
    }
    if (*(uint *)(iVar9 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar9 + 4) * 4))(puStack_98);
    }
    if (*(uint *)(iStack_7c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(piStack_88);
    }
    puVar31 = (uint *)0x1743cc;
    if (uVar30 == 0) {
      puVar31 = puVar25;
    }
    if (puVar31[1] != 0) {
      (**(code **)((ulonglong)puVar31[1] * 4))(iVar7);
    }
    puVar31 = (uint *)0x1743cc;
    if (uVar29 == 0) {
      puVar31 = puVar21;
    }
    if (puVar31[1] != 0) {
      (**(code **)((ulonglong)puVar31[1] * 4))(iVar6);
    }
    puVar31 = (uint *)0x1743cc;
    if (uVar27 == 0) {
      puVar31 = puVar17;
    }
    if (puVar31[1] != 0) {
      (**(code **)((ulonglong)puVar31[1] * 4))(iVar28);
    }
    puVar31 = (uint *)0x1743cc;
    if (uVar13 == 0) {
      puVar31 = puVar12;
    }
    if (puVar31[1] != 0) {
      (**(code **)((ulonglong)puVar31[1] * 4))(iVar35);
    }
    piVar2 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar9 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar9 = piVar2[2];
      if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if ((int)uStack_70 < 0) {
      unnamed_function_14769((undefined4)uStack_78);
    }
    if (lStack_68 < 0) {
      unnamed_function_14769(pauStack_6c);
    }
    *(int **)param1 = piStack_24;
    *(int **)((int)param1 + 4) = piStack_20;
    if (piStack_20 != (int *)0x0) {
      piStack_20[1] = piStack_20[1] + 1;
    }
    if ((piVar10 != (int *)0x0) && (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar9 = piVar10[2];
      if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (puVar25[1] != 0) {
      (**(code **)((ulonglong)puVar25[1] * 4))(iVar23);
    }
    if (puVar21[1] != 0) {
      (**(code **)((ulonglong)puVar21[1] * 4))(iVar19);
    }
    if (puVar17[1] != 0) {
      (**(code **)((ulonglong)puVar17[1] * 4))(iVar15);
    }
    if (puVar12[1] != 0) {
      (**(code **)((ulonglong)puVar12[1] * 4))(iVar8);
    }
    piVar10 = piStack_20;
    if ((piStack_20 != (int *)0x0) &&
       (iVar8 = piStack_20[1], piStack_20[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
      iVar8 = piVar10[2];
      if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
  }
  return;
}



/* F13577   WASM index 13577  Address 0x80fc5426 */

void unnamed_function_13577(int *param1,int *param2)

{
  bool bVar1;
  ulonglong uVar2;
  byte bVar3;
  double dVar4;
  undefined4 *puVar5;
  undefined4 in_register_20000014;
  undefined4 uVar6;
  undefined4 *param1_00;
  undefined1 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  undefined4 *puVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  undefined1 (*pauVar19) [16];
  uint uVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined1 auVar24 [16];
  undefined8 uVar25;
  double dVar26;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined1 uStack_5f;
  char cStack_59;
  int iStack_58;
  int *piStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int *piStack_44;
  int **ppiStack_40;
  int *piStack_3c;
  int *piStack_38;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined1 uStack_18;
  undefined7 uStack_17;
  double dStack_10;
  char cStack_8;
  
  puVar8 = (undefined4 *)*param1;
  if (*(char *)puVar8[0x22] == '\x01') {
    iVar9 = puVar8[1];
    iVar10 = *param2;
    if ((iVar10 == 0) || (*(char *)(iVar9 + 0x79) == '\x01')) {
      *(undefined1 *)(iVar9 + 0x79) = 1;
    }
    else {
      piVar11 = (int *)*puVar8;
      iVar13 = param2[1];
      if (iVar13 != 0) {
        *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
      }
      *(int *)(iVar9 + 0x10) = iVar10;
      piVar14 = *(int **)(iVar9 + 0x14);
      *(int *)(iVar9 + 0x14) = iVar13;
      if ((piVar14 != (int *)0x0) && (iVar9 = piVar14[1], piVar14[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar9 = piVar14[2];
        if ((iVar9 == 0) || (piVar14[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      iVar9 = *param2;
      iVar10 = puVar8[1];
      uVar6 = export::_Znwm(0x1f0);
      uStack_18 = 1;
      uVar25 = *(undefined8 *)(iVar10 + 0x80);
      uStack_20 = (undefined4)uVar25;
      piStack_1c = (int *)((ulonglong)uVar25 >> 0x20);
      auStack_30[8] = 1;
      auStack_30._0_8_ = uVar25;
      auStack_30._9_7_ = uStack_17;
      param1_00 = (undefined4 *)unnamed_function_1956(uVar6,iVar9,auStack_30);
      if ((0.0 < *(double *)(puVar8 + 0x14)) && (*(char *)(param1_00 + 0x42) == '\x01')) {
        *(double *)(param1_00 + 0x3c) = *(double *)(puVar8 + 0x14);
      }
      dVar21 = *(double *)(puVar8 + 0x16);
      if ((0.0 < dVar21) && (iVar9 = param1_00[5], iVar9 != 0)) {
        puVar15 = (undefined4 *)param1_00[4];
        uVar20 = iVar9 * 8 - 8;
        uVar16 = (uVar20 >> 3) + 1 & 3;
        puVar5 = puVar15;
        if (uVar16 != 0) {
          iVar10 = uVar16 << 3;
          do {
            if (*(int *)*puVar5 != 0) {
              *(double *)(*(int *)*puVar5 + 0x10) = dVar21;
            }
            puVar5 = puVar5 + 2;
            iVar10 = iVar10 + -8;
          } while (iVar10 != 0);
        }
        if (0x17 < uVar20) {
          do {
            if (*(int *)*puVar5 != 0) {
              *(double *)(*(int *)*puVar5 + 0x10) = dVar21;
            }
            if (*(int *)puVar5[2] != 0) {
              *(double *)(*(int *)puVar5[2] + 0x10) = dVar21;
            }
            if (*(int *)puVar5[4] != 0) {
              *(double *)(*(int *)puVar5[4] + 0x10) = dVar21;
            }
            if (*(int *)puVar5[6] != 0) {
              *(double *)(*(int *)puVar5[6] + 0x10) = dVar21;
            }
            puVar5 = puVar5 + 8;
          } while (puVar5 != puVar15 + iVar9 * 2);
        }
      }
      dVar21 = *(double *)(puVar8 + 0x18);
      if (0.0 < dVar21) {
        dVar22 = *(double *)(puVar8 + 0x1a);
        bVar1 = false;
        iVar9 = param1_00[5];
        if (iVar9 != 0) {
          piVar17 = (int *)param1_00[4];
          iVar10 = iVar9 * 8;
          piVar14 = piVar17;
          do {
            while (!bVar1) {
              piVar18 = (int *)*piVar14;
              bVar1 = *piVar18 != 0;
              piVar14 = piVar14 + 2;
              if (piVar14 == piVar17 + iVar9 * 2) {
                if (*piVar18 == 0) goto code_r0x80fc59e7;
                goto code_r0x80fc56c5;
              }
            }
            bVar1 = true;
            piVar14 = piVar14 + 2;
          } while (piVar14 != piVar17 + iVar9 * 2);
code_r0x80fc56c5:
          iStack_48 = 0;
          iStack_50 = 0;
          iStack_4c = 0;
          do {
            piVar14 = (int *)*piVar17;
            iVar9 = *piVar14;
            if (iVar9 == 0) {
              if (piVar14[0xfe] != 0) {
                unnamed_function_6806(*param1_00,piVar14[0xfe]);
                piVar14 = (int *)*piVar17;
              }
              if (piVar14[0xfc] != 0) {
                unnamed_function_6765(piVar14[0xfc]);
              }
            }
            else {
              *(double *)(iVar9 + 0x30) = dVar21;
              *(undefined1 *)(iVar9 + 0x338) = 1;
              cStack_59 = '\x05';
              uStack_5f = 0;
              uStack_64 = uRam00137288;
              uStack_60 = uRam0013728c;
              unnamed_function_6757(&iStack_58,*(undefined4 *)(iVar9 + 0x38),&uStack_64);
              if (cStack_59 < '\0') {
                unnamed_function_14769(uStack_64);
              }
              piVar14 = piStack_54;
              if (iStack_58 != 0) {
                if (0 < (int)*(double *)(iVar9 + 8)) {
                  pauVar19 = *(undefined1 (**) [16])(iStack_58 + 4);
                  uVar20 = (int)*(double *)(iVar9 + 8) - 1;
                  uVar2 = (ulonglong)uVar20;
                  dVar23 = 0.0;
                  do {
                    dVar26 = (double)(int)uVar20 * 0.25;
                    if (1.0 <= dVar26) {
                      dVar26 = 1.0;
                    }
                    auVar24._0_4_ = (float)(dVar22 * (dVar23 / (double)uVar2) * dVar26);
                    auVar24._4_4_ = auVar24._0_4_;
                    auVar24._8_4_ = auVar24._0_4_;
                    auVar24._12_4_ = auVar24._0_4_;
                    pauVar19[1] = auVar24;
                    *pauVar19 = auVar24;
                    pauVar19 = pauVar19 + 2;
                    dVar23 = dVar23 + 1.0;
                    uVar20 = uVar20 - 1;
                  } while (uVar20 != 0xffffffff);
                }
                *(int *)(iStack_58 + 0x24) = *(int *)(iStack_58 + 0x24) + 1;
              }
              if ((piStack_54 != (int *)0x0) &&
                 (iVar9 = piStack_54[1], piStack_54[1] = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
                iVar9 = piVar14[2];
                if ((iVar9 == 0) || (piVar14[2] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
                }
              }
              piStack_44 = (int *)(iStack_50 + iStack_4c * 8);
              ppiStack_40 = &piStack_44;
              piStack_3c = piVar17;
              piStack_38 = &iStack_50;
              if (iStack_4c == iStack_48) {
                unnamed_function_509(&ppiStack_40);
                piVar14 = piStack_44;
              }
              else {
                *piStack_44 = *piVar17;
                iVar9 = piVar17[1];
                piStack_44[1] = iVar9;
                if (iVar9 != 0) {
                  *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
                }
                piVar14 = piStack_44 + 2;
              }
              iStack_4c = (int)piVar14 - iStack_50 >> 3;
            }
            piVar17 = piVar17 + 2;
            iVar10 = iVar10 + -8;
          } while (iVar10 != 0);
          iVar9 = param1_00[4];
          if (iVar9 != 0) {
            iVar10 = iVar9;
            if (param1_00[5] != 0) {
              iVar10 = param1_00[5] << 3;
              do {
                piVar14 = *(int **)(iVar10 + iVar9 + -4);
                if ((piVar14 != (int *)0x0) &&
                   (iVar13 = piVar14[1], piVar14[1] = iVar13 + -1, iVar13 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
                  iVar13 = piVar14[2];
                  if ((iVar13 == 0) || (piVar14[2] = iVar13 + -1, iVar13 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
                  }
                }
                iVar10 = iVar10 + -8;
              } while (iVar10 != 0);
              iVar10 = param1_00[4];
            }
            param1_00[5] = iVar9 - iVar10 >> 3;
            unnamed_function_14769(iVar10);
          }
          param1_00[4] = iStack_50;
          *(ulonglong *)(param1_00 + 5) = CONCAT44(iStack_48,iStack_4c);
        }
      }
code_r0x80fc59e7:
      iVar9 = puVar8[1];
      dVar22 = *(double *)(iVar9 + 0x30);
      dVar21 = *(double *)(iVar9 + 0x28);
      dVar23 = *(double *)(iVar9 + 0x20);
      if (*(char *)(*(int *)(iVar9 + 0x54) + 8) == '\0') {
        (**(code **)((ulonglong)*(uint *)(iVar9 + 0x50) * 4))
                  (&uStack_20,CONCAT44(in_register_20000014,iVar9 + 0x48));
        dVar26 = (double)CONCAT44(piStack_1c,uStack_20);
        if (cStack_8 == '\0') {
          dVar26 = dVar23;
        }
        dVar23 = dVar26;
        dVar26 = dStack_10;
        dVar4 = (double)CONCAT71(uStack_17,uStack_18);
        if (cStack_8 == '\0') {
          dVar26 = dVar22;
          dVar4 = dVar21;
        }
        dVar21 = dVar4;
        dVar22 = dVar26;
        iVar9 = puVar8[1];
      }
      if (*(char *)(*(int *)(iVar9 + 0x74) + 8) == '\0') {
        dVar26 = (double)(**(code **)((ulonglong)*(uint *)(iVar9 + 0x70) * 4))(iVar9 + 0x68);
      }
      else {
        dVar26 = 0.0;
      }
      unnamed_function_1958(param1_00,dVar23,dVar21,dVar22,dVar26);
      uVar6 = (undefined4)((ulonglong)dVar23 >> 0x20);
      iVar9 = puVar8[1];
      if (*(char *)(*(int *)(iVar9 + 100) + 8) == '\0') {
        uVar25 = CONCAT44(uVar6,iVar9 + 0x58);
        (**(code **)((ulonglong)*(uint *)(iVar9 + 0x60) * 4))(&uStack_20,uVar25);
        uVar6 = (undefined4)((ulonglong)uVar25 >> 0x20);
        if (cStack_8 == '\x01') {
          dVar21 = (double)CONCAT44(piStack_1c,uStack_20);
          unnamed_function_1959(param1_00,dVar21,(double)CONCAT71(uStack_17,uStack_18),dStack_10);
          uVar6 = (undefined4)((ulonglong)dVar21 >> 0x20);
        }
        iVar9 = puVar8[1];
      }
      if ((*(char *)(*(int *)(iVar9 + 0x54) + 8) == '\0') && (*(char *)(iVar9 + 0x78) == '\x01')) {
        *(undefined1 *)(param1_00 + 0x46) = 1;
      }
      unnamed_function_1962(param1_00,1);
      uVar12 = *(undefined4 *)(*piVar11 + 0xf0);
      uStack_20 = *param1_00;
      piStack_1c = (int *)param1_00[1];
      if (piStack_1c != (int *)0x0) {
        piStack_1c[1] = piStack_1c[1] + 1;
      }
      unnamed_function_6805(uVar12,&uStack_20);
      piVar11 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar9 = piStack_1c[1], piStack_1c[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar9 = piVar11[2];
        if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      iVar9 = puVar8[1];
      iVar10 = *(int *)(iVar9 + 0x18);
      *(undefined4 **)(iVar9 + 0x18) = param1_00;
      if (iVar10 != 0) {
        uVar12 = unnamed_function_1750(iVar10);
        unnamed_function_14769(uVar12);
        iVar9 = puVar8[1];
        param1_00 = *(undefined4 **)(iVar9 + 0x18);
      }
      if (*(char *)(param1_00 + 0x42) == '\0') {
        *(undefined1 *)(iVar9 + 0x88) = 0;
        uVar7 = 0;
      }
      else {
        iVar9 = puVar8[1];
        bVar3 = *(byte *)(param1_00 + 0x42) & *(double *)(param1_00 + 0x3c) <= 0.0;
        *(byte *)(iVar9 + 0x88) = bVar3;
        param1_00 = *(undefined4 **)(iVar9 + 0x18);
        uVar7 = 0;
        if (bVar3 == 0) {
          uVar7 = *(undefined1 *)(param1_00 + 0x42);
        }
      }
      *(undefined1 *)(iVar9 + 0x89) = uVar7;
      dVar21 = *(double *)(puVar8 + 0x1c);
      if (dVar21 == 0.0) {
        dVar21 = 0.35;
      }
      *(double *)(iVar9 + 0x38) = dVar21;
      if (*(char *)(iVar9 + 0x7c) == '\x01') {
        unnamed_function_1962(param1_00,0);
        iVar9 = puVar8[1];
      }
      if (*(char *)(iVar9 + 0x7b) == '\x01') {
        *(undefined1 *)(**(int **)(iVar9 + 0x18) + 0x1f0) = 0;
      }
      if (*(char *)(puVar8[0x21] + 8) == '\0') {
        (**(code **)((ulonglong)(uint)puVar8[0x20] * 4))
                  (puVar8 + 0x1e,CONCAT44(uVar6,*(undefined4 *)(iVar9 + 0x18)));
      }
    }
  }
  return;
}



/* F13578   WASM index 13578  Address 0x80fc5c7c */

void unnamed_function_13578(int *param1,double param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 *param1_00;
  double *pdVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *param1_01;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 *param1_02;
  uint uVar11;
  undefined4 uVar12;
  undefined8 *puVar13;
  int *piVar14;
  undefined8 *puVar15;
  int iVar16;
  undefined8 uVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined4 uStack_70;
  int *piStack_6c;
  double dStack_68;
  double dStack_60;
  char cStack_58;
  undefined4 uStack_50;
  int *piStack_4c;
  double dStack_48;
  double dStack_40;
  char cStack_38;
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  param1_00 = (undefined1 *)0x0;
  iVar7 = param1[5];
  dVar19 = param2;
  if (0 < iVar7) {
    iVar16 = iVar7 * -8;
    do {
      uVar6 = (undefined4)((ulonglong)dVar19 >> 0x20);
      iVar8 = (iVar7 + -1) * 8;
      iVar9 = *(int *)(iVar8 + param1[4]);
      piVar10 = (int *)((int *)(iVar8 + param1[4]))[1];
      if (piVar10 != (int *)0x0) {
        piVar10[1] = piVar10[1] + 1;
      }
      iVar5 = *(int *)(iVar9 + 0x1c);
      if (*(char *)(iVar9 + 0x79) == '\x01') {
        if (iVar5 != 0) goto code_r0x80fc5de1;
        iVar9 = param1[4];
        puVar13 = (undefined8 *)(iVar8 + iVar9);
        iVar8 = iVar7;
        if (iVar7 != param1[5]) {
          iVar9 = iVar9 + -8;
          iVar8 = param1[5] * -8;
          do {
            puVar15 = puVar13 + 1;
            uVar17 = *puVar15;
            *puVar15 = 0;
            piVar14 = *(int **)((int)puVar13 + 4);
            *puVar13 = uVar17;
            if ((piVar14 != (int *)0x0) && (iVar5 = piVar14[1], piVar14[1] = iVar5 + -1, iVar5 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
              iVar5 = piVar14[2];
              if ((iVar5 == 0) || (piVar14[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
              }
            }
            iVar9 = iVar9 + 8;
            iVar8 = iVar8 + 8;
            puVar13 = puVar15;
          } while (iVar16 != iVar8);
          puVar13 = (undefined8 *)(iVar9 - iVar16);
          iVar9 = param1[4];
          iVar8 = param1[5];
        }
        puVar15 = (undefined8 *)(iVar8 * 8 + iVar9);
        if (puVar15 != puVar13) goto code_r0x80fc6096;
code_r0x80fc6101:
        param1[5] = (int)puVar13 - iVar9 >> 3;
      }
      else if (iVar5 != 0) {
code_r0x80fc5de1:
        *(double *)(iVar9 + 0x40) = param2 + *(double *)(iVar9 + 0x40);
        if (*(char *)(*(int *)(iVar9 + 0x54) + 8) == '\0') {
          uVar17 = CONCAT44(uVar6,(undefined4 *)(iVar9 + 0x48));
          (**(code **)((ulonglong)*(uint *)(iVar9 + 0x50) * 4))(&uStack_70,uVar17);
          uVar6 = (undefined4)((ulonglong)uVar17 >> 0x20);
          if (cStack_58 == '\x01') {
            *(double *)(iVar9 + 0x30) = dStack_60;
            auVar2._4_4_ = piStack_6c;
            auVar2._0_4_ = uStack_70;
            auVar2._8_8_ = dStack_68;
            *(undefined1 (*) [16])(iVar9 + 0x20) = auVar2;
          }
          else {
            *(undefined4 *)(iVar9 + 0x50) = 0;
            iVar18 = *(int *)(iVar9 + 0x54);
            *(undefined4 *)(iVar9 + 0x54) = 0x1743cc;
            uVar11 = *(uint *)(iVar18 + 4);
            if (uVar11 != 0) {
              (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)(iVar9 + 0x48));
            }
          }
        }
        if ((*(char *)(*(int *)(iVar9 + 100) + 8) == '\0') &&
           ((**(code **)((ulonglong)*(uint *)(iVar9 + 0x60) * 4))
                      (&uStack_70,CONCAT44(uVar6,iVar9 + 0x58)), cStack_58 == '\x01')) {
          unnamed_function_1831(iVar5,(double)CONCAT44(piStack_6c,uStack_70),dStack_68,dStack_60);
        }
        unnamed_function_1830
                  (iVar5,*(double *)(iVar9 + 0x20),*(double *)(iVar9 + 0x28),
                   *(double *)(iVar9 + 0x30));
        dVar19 = param2;
        unnamed_function_1835(iVar5,param2);
        if (((*(char *)(iVar9 + 0x7c) == '\0') && (*(double *)(iVar9 + 0x98) != 0.0)) &&
           (*(double *)(iVar9 + 0x98) < *(double *)(iVar9 + 0x40))) {
          *(undefined1 *)(iVar9 + 0x7c) = 1;
          unnamed_function_1832(iVar5);
        }
        uVar6 = (undefined4)((ulonglong)dVar19 >> 0x20);
        if (*(char *)(iVar9 + 0x79) == '\0') {
          if (*(char *)(iVar9 + 0x7c) != '\x01') goto code_r0x80fc6111;
          if (*(double *)(iVar5 + 0x1c8) <= *(double *)(iVar9 + 0xa0)) {
            iVar18 = unnamed_function_1834(iVar5);
            uVar6 = (undefined4)((ulonglong)dVar19 >> 0x20);
            if (iVar18 != 0) goto code_r0x80fc6111;
          }
        }
        uVar12 = *(undefined4 *)(*param1 + 0xf0);
        uStack_70 = *(undefined4 *)(iVar5 + 8);
        piStack_6c = *(int **)(iVar5 + 0xc);
        if (piStack_6c != (int *)0x0) {
          piStack_6c[1] = piStack_6c[1] + 1;
        }
        dVar19 = (double)CONCAT44(uVar6,&uStack_70);
        unnamed_function_6808(uVar12,&uStack_70);
        piVar14 = piStack_6c;
        if ((piStack_6c != (int *)0x0) &&
           (iVar18 = piStack_6c[1], piStack_6c[1] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
          iVar18 = piVar14[2];
          if ((iVar18 == 0) || (piVar14[2] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        unnamed_function_1836(iVar5);
        iVar5 = *(int *)(iVar9 + 0x1c);
        *(int *)(iVar9 + 0x1c) = 0;
        if (iVar5 != 0) {
          unnamed_function_13564(iVar5);
        }
        iVar9 = param1[4];
        puVar13 = (undefined8 *)(iVar8 + iVar9);
        iVar8 = iVar7;
        if (iVar7 != param1[5]) {
          iVar5 = param1[5] * 8;
          iVar8 = iVar16 + iVar5;
          iVar5 = iVar5 + iVar9;
          do {
            puVar15 = puVar13 + 1;
            uVar17 = *puVar15;
            *puVar15 = 0;
            piVar14 = *(int **)((int)puVar13 + 4);
            *puVar13 = uVar17;
            if ((piVar14 != (int *)0x0) && (iVar9 = piVar14[1], piVar14[1] = iVar9 + -1, iVar9 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
              iVar9 = piVar14[2];
              if ((iVar9 == 0) || (piVar14[2] = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
              }
            }
            iVar8 = iVar8 + -8;
            puVar13 = puVar15;
          } while (iVar8 != 0);
          iVar9 = param1[4];
          puVar13 = (undefined8 *)(iVar5 + -8);
          iVar8 = param1[5];
        }
        puVar15 = (undefined8 *)(iVar8 * 8 + iVar9);
        if (puVar15 != puVar13) {
code_r0x80fc6096:
          do {
            piVar14 = *(int **)((int)puVar15 + -4);
            if ((piVar14 != (int *)0x0) && (iVar8 = piVar14[1], piVar14[1] = iVar8 + -1, iVar8 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
              iVar8 = piVar14[2];
              if ((iVar8 == 0) || (piVar14[2] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
              }
            }
            puVar15 = puVar15 + -1;
          } while (puVar15 != puVar13);
          iVar9 = param1[4];
        }
        goto code_r0x80fc6101;
      }
code_r0x80fc6111:
      if ((piVar10 != (int *)0x0) && (iVar8 = piVar10[1], piVar10[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar8 = piVar10[2];
        if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      iVar16 = iVar16 + 8;
      bVar1 = 1 < iVar7;
      iVar7 = iVar7 + -1;
    } while (bVar1);
  }
  iVar7 = *(int *)(*param1 + 0xf8);
  uStack_8 = 0;
  auStack_18 = ZEXT816(0);
  uStack_20 = 0;
  auStack_30 = ZEXT816(0);
  if (iVar7 == 0) {
    param1_01 = (undefined1 *)0x0;
  }
  else {
    uVar6 = (undefined4)((ulonglong)dVar19 >> 0x20);
    unnamed_function_6811(iVar7,0);
    param1_00 = auStack_18;
    iVar7 = iVar7 + 0x118;
    pdVar4 = (double *)unnamed_function_4129(param1_00,iVar7,0);
    dVar19 = pdVar4[2];
    dVar22 = *pdVar4;
    dVar23 = pdVar4[1];
    dVar21 = dVar19 * dVar19 + dVar22 * dVar22 + dVar23 * dVar23;
    dVar20 = 1.0 / SQRT(dVar21);
    if (dVar21 == 0.0) {
      dVar20 = 1.0;
    }
    pdVar4[2] = dVar19 * dVar20;
    pdVar4[1] = dVar23 * dVar20;
    *pdVar4 = dVar22 * dVar20;
    param1_01 = auStack_30;
    dVar19 = (double)CONCAT44(uVar6,iVar7);
    unnamed_function_4129(param1_01,iVar7,3);
  }
  iVar7 = param1[2];
  if (0 < iVar7) {
    iVar16 = iVar7 * -8;
    do {
      uVar6 = (undefined4)((ulonglong)dVar19 >> 0x20);
      iVar8 = (iVar7 + -1) * 8;
      iVar9 = *(int *)(iVar8 + param1[1]);
      piVar10 = (int *)((int *)(iVar8 + param1[1]))[1];
      if (piVar10 != (int *)0x0) {
        piVar10[1] = piVar10[1] + 1;
      }
      param1_02 = *(undefined4 **)(iVar9 + 0x18);
      if (*(char *)(iVar9 + 0x79) == '\x01') {
        if (param1_02 != (undefined4 *)0x0) goto code_r0x80fc639f;
        iVar9 = param1[1];
        puVar13 = (undefined8 *)(iVar8 + iVar9);
        iVar8 = iVar7;
        if (iVar7 != param1[2]) {
          iVar9 = iVar9 + -8;
          iVar8 = param1[2] * -8;
          do {
            puVar15 = puVar13 + 1;
            uVar17 = *puVar15;
            *puVar15 = 0;
            piVar14 = *(int **)((int)puVar13 + 4);
            *puVar13 = uVar17;
            if ((piVar14 != (int *)0x0) && (iVar5 = piVar14[1], piVar14[1] = iVar5 + -1, iVar5 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
              iVar5 = piVar14[2];
              if ((iVar5 == 0) || (piVar14[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
              }
            }
            iVar9 = iVar9 + 8;
            iVar8 = iVar8 + 8;
            puVar13 = puVar15;
          } while (iVar16 != iVar8);
          puVar13 = (undefined8 *)(iVar9 - iVar16);
          iVar9 = param1[1];
          iVar8 = param1[2];
        }
        puVar15 = (undefined8 *)(iVar8 * 8 + iVar9);
        if (puVar15 != puVar13) {
code_r0x80fc66bd:
          do {
            piVar14 = *(int **)((int)puVar15 + -4);
            if ((piVar14 != (int *)0x0) && (iVar8 = piVar14[1], piVar14[1] = iVar8 + -1, iVar8 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
              iVar8 = piVar14[2];
              if ((iVar8 == 0) || (piVar14[2] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
              }
            }
            puVar15 = puVar15 + -1;
          } while (puVar15 != puVar13);
          iVar9 = param1[1];
        }
code_r0x80fc6728:
        param1[2] = (int)puVar13 - iVar9 >> 3;
      }
      else if (param1_02 != (undefined4 *)0x0) {
code_r0x80fc639f:
        if (*(char *)(iVar9 + 0x7b) == '\0') {
          if (*(char *)(*(int *)(iVar9 + 0x54) + 8) == '\0') {
            (**(code **)((ulonglong)*(uint *)(iVar9 + 0x50) * 4))
                      (&uStack_50,CONCAT44(uVar6,(undefined4 *)(iVar9 + 0x48)));
            if (cStack_38 == '\x01') {
              *(double *)(iVar9 + 0x30) = dStack_40;
              auVar3._4_4_ = piStack_4c;
              auVar3._0_4_ = uStack_50;
              auVar3._8_8_ = dStack_48;
              *(undefined1 (*) [16])(iVar9 + 0x20) = auVar3;
            }
            else {
              *(undefined4 *)(iVar9 + 0x50) = 0;
              iVar5 = *(int *)(iVar9 + 0x54);
              *(undefined4 *)(iVar9 + 0x54) = 0x1743cc;
              uVar11 = *(uint *)(iVar5 + 4);
              if (uVar11 != 0) {
                (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)(iVar9 + 0x48));
              }
              *(undefined1 *)(param1_02 + 0x46) = 0;
            }
            dVar19 = *(double *)(iVar9 + 0x20);
            dVar20 = *(double *)(iVar9 + 0x28);
            dVar21 = *(double *)(iVar9 + 0x30);
            if (*(char *)(*(int *)(iVar9 + 0x74) + 8) == '\0') {
              dVar22 = (double)(**(code **)((ulonglong)*(uint *)(iVar9 + 0x70) * 4))(iVar9 + 0x68);
            }
            else {
              dVar22 = 0.0;
            }
            unnamed_function_1958(param1_02,dVar19,dVar20,dVar21,dVar22);
            uVar6 = (undefined4)((ulonglong)dVar19 >> 0x20);
          }
          if ((*(char *)(*(int *)(iVar9 + 100) + 8) == '\0') &&
             ((**(code **)((ulonglong)*(uint *)(iVar9 + 0x60) * 4))
                        (&uStack_50,CONCAT44(uVar6,iVar9 + 0x58)), cStack_38 == '\x01')) {
            unnamed_function_1959
                      (param1_02,(double)CONCAT44(piStack_4c,uStack_50),dStack_48,dStack_40);
          }
          dVar19 = param2;
          unnamed_function_1963(param1_02,param2,param1_00,param1_01);
          dVar20 = param2 + *(double *)(iVar9 + 0x40);
          *(double *)(iVar9 + 0x40) = dVar20;
          if (*(char *)(iVar9 + 0x89) == '\x01') {
            iVar5 = unnamed_function_1960(param1_02);
            uVar6 = (undefined4)((ulonglong)dVar19 >> 0x20);
            if (iVar5 != 0) {
code_r0x80fc6538:
              uVar12 = *(undefined4 *)(*param1 + 0xf0);
              uStack_50 = *param1_02;
              piStack_4c = (int *)param1_02[1];
              if (piStack_4c != (int *)0x0) {
                piStack_4c[1] = piStack_4c[1] + 1;
              }
              dVar19 = (double)CONCAT44(uVar6,&uStack_50);
              unnamed_function_6808(uVar12,&uStack_50);
              piVar14 = piStack_4c;
              if ((piStack_4c != (int *)0x0) &&
                 (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
                iVar5 = piVar14[2];
                if ((iVar5 == 0) || (piVar14[2] = iVar5 + -1, iVar5 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
                }
              }
              unnamed_function_1968(param1_02);
              iVar5 = *(int *)(iVar9 + 0x18);
              *(undefined4 *)(iVar9 + 0x18) = 0;
              if (iVar5 != 0) {
                uVar6 = unnamed_function_1750(iVar5);
                unnamed_function_14769(uVar6);
              }
              iVar9 = param1[1];
              puVar13 = (undefined8 *)(iVar8 + iVar9);
              iVar8 = iVar7;
              if (iVar7 != param1[2]) {
                iVar5 = param1[2] * 8;
                iVar8 = iVar16 + iVar5;
                iVar5 = iVar9 + iVar5;
                do {
                  puVar15 = puVar13 + 1;
                  uVar17 = *puVar15;
                  *puVar15 = 0;
                  piVar14 = *(int **)((int)puVar13 + 4);
                  *puVar13 = uVar17;
                  if ((piVar14 != (int *)0x0) &&
                     (iVar9 = piVar14[1], piVar14[1] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
                    iVar9 = piVar14[2];
                    if ((iVar9 == 0) || (piVar14[2] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
                    }
                  }
                  iVar8 = iVar8 + -8;
                  puVar13 = puVar15;
                } while (iVar8 != 0);
                iVar9 = param1[1];
                puVar13 = (undefined8 *)(iVar5 + -8);
                iVar8 = param1[2];
              }
              puVar15 = (undefined8 *)(iVar8 * 8 + iVar9);
              if (puVar15 != puVar13) goto code_r0x80fc66bd;
              goto code_r0x80fc6728;
            }
          }
          else if (*(char *)(iVar9 + 0x88) == '\x01') {
            if ((*(char *)(iVar9 + 0x7c) != '\0') ||
               ((*(char *)(iVar9 + 0x7a) == '\0' && (10.0 < dVar20)))) goto code_r0x80fc64f5;
          }
          else if (*(double *)(iVar9 + 0x38) < dVar20) {
code_r0x80fc64f5:
            if (*(char *)(iVar9 + 0x8a) == '\0') {
              *(double *)(iVar9 + 0x90) = dVar20;
              *(undefined1 *)(iVar9 + 0x8a) = 1;
            }
            dVar19 = (double)((ulonglong)dVar19 & 0xffffffff00000000);
            unnamed_function_1962(param1_02,0);
            iVar5 = unnamed_function_1961(param1_02);
            uVar6 = (undefined4)((ulonglong)dVar19 >> 0x20);
            if ((iVar5 == 0) || (10.0 < *(double *)(iVar9 + 0x40) - *(double *)(iVar9 + 0x90)))
            goto code_r0x80fc6538;
          }
        }
      }
      if ((piVar10 != (int *)0x0) && (iVar8 = piVar10[1], piVar10[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar8 = piVar10[2];
        if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      iVar16 = iVar16 + 8;
      bVar1 = 1 < iVar7;
      iVar7 = iVar7 + -1;
    } while (bVar1);
  }
  return;
}



/* F13579   WASM index 13579  Address 0x80fc67a1 */

void unnamed_function_13579(int *param1,int param2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  int *piVar9;
  int iVar10;
  undefined8 uVar11;
  int *piVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar2 = param1[5];
  if (0 < iVar2) {
    iVar10 = iVar2 * -8;
    do {
      iVar3 = (iVar2 + -1) * 8;
      piVar4 = (int *)(iVar3 + param1[4]);
      iVar5 = *piVar4;
      piVar4 = (int *)piVar4[1];
      if (piVar4 != (int *)0x0) {
        piVar4[1] = piVar4[1] + 1;
      }
      *(undefined1 *)(iVar5 + 0x79) = 1;
      iVar13 = *(int *)(iVar5 + 0x1c);
      if (iVar13 != 0) {
        uVar7 = *(undefined4 *)(*param1 + 0xf0);
        uStack_8 = *(undefined4 *)(iVar13 + 8);
        piStack_4 = *(int **)(iVar13 + 0xc);
        if (piStack_4 != (int *)0x0) {
          piStack_4[1] = piStack_4[1] + 1;
        }
        piVar12 = (int *)(iVar5 + 0x1c);
        unnamed_function_6808(uVar7,&uStack_8);
        piVar9 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar5 = piVar9[2];
          if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        unnamed_function_1836(*piVar12);
        iVar5 = *piVar12;
        *piVar12 = 0;
        if (iVar5 != 0) {
          unnamed_function_13564(iVar5);
        }
      }
      iVar5 = param1[4];
      puVar8 = (undefined8 *)(iVar5 + iVar3);
      iVar3 = iVar2;
      if (iVar2 != param1[5]) {
        iVar13 = param1[5] * 8;
        iVar3 = iVar10 + iVar13;
        iVar13 = iVar5 + iVar13;
        do {
          puVar14 = puVar8 + 1;
          uVar11 = *puVar14;
          *puVar14 = 0;
          piVar9 = *(int **)((int)puVar8 + 4);
          *puVar8 = uVar11;
          if ((piVar9 != (int *)0x0) && (iVar5 = piVar9[1], piVar9[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
            iVar5 = piVar9[2];
            if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          iVar3 = iVar3 + -8;
          puVar8 = puVar14;
        } while (iVar3 != 0);
        iVar5 = param1[4];
        puVar8 = (undefined8 *)(iVar13 + -8);
        iVar3 = param1[5];
      }
      puVar14 = (undefined8 *)(iVar5 + iVar3 * 8);
      if (puVar14 != puVar8) {
        do {
          piVar9 = *(int **)((int)puVar14 + -4);
          if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
            iVar3 = piVar9[2];
            if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          puVar14 = puVar14 + -1;
        } while (puVar14 != puVar8);
        iVar5 = param1[4];
      }
      param1[5] = (int)puVar8 - iVar5 >> 3;
      if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar3 = piVar4[2];
        if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      iVar10 = iVar10 + 8;
      bVar1 = 1 < iVar2;
      iVar2 = iVar2 + -1;
    } while (bVar1);
  }
  iVar2 = param1[2];
  if (0 < iVar2) {
    iVar10 = iVar2 * -8;
    do {
      iVar3 = (iVar2 + -1) * 8;
      piVar4 = (int *)(iVar3 + param1[1]);
      iVar5 = *piVar4;
      piVar4 = (int *)piVar4[1];
      if (piVar4 != (int *)0x0) {
        piVar4[1] = piVar4[1] + 1;
      }
      if ((param2 != 0) || ((*(byte *)(iVar5 + 0x7a) & 1) == 0)) {
        *(undefined1 *)(iVar5 + 0x79) = 1;
        puVar6 = *(undefined4 **)(iVar5 + 0x18);
        if (puVar6 != (undefined4 *)0x0) {
          uVar7 = *(undefined4 *)(*param1 + 0xf0);
          uStack_8 = *puVar6;
          piStack_4 = (int *)puVar6[1];
          if (piStack_4 != (int *)0x0) {
            piStack_4[1] = piStack_4[1] + 1;
          }
          unnamed_function_6808(uVar7,&uStack_8);
          piVar9 = piStack_4;
          if ((piStack_4 != (int *)0x0) &&
             (iVar13 = piStack_4[1], piStack_4[1] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
            iVar13 = piVar9[2];
            if ((iVar13 == 0) || (piVar9[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          unnamed_function_1968(*(undefined4 *)(iVar5 + 0x18));
          iVar13 = *(int *)(iVar5 + 0x18);
          *(undefined4 *)(iVar5 + 0x18) = 0;
          if (iVar13 != 0) {
            uVar7 = unnamed_function_1750(iVar13);
            unnamed_function_14769(uVar7);
          }
        }
        iVar5 = param1[1];
        puVar8 = (undefined8 *)(iVar5 + iVar3);
        iVar3 = iVar2;
        if (iVar2 != param1[2]) {
          iVar13 = param1[2] * 8;
          iVar3 = iVar10 + iVar13;
          iVar13 = iVar5 + iVar13;
          do {
            puVar14 = puVar8 + 1;
            uVar11 = *puVar14;
            *puVar14 = 0;
            piVar9 = *(int **)((int)puVar8 + 4);
            *puVar8 = uVar11;
            if ((piVar9 != (int *)0x0) && (iVar5 = piVar9[1], piVar9[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
              iVar5 = piVar9[2];
              if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
              }
            }
            iVar3 = iVar3 + -8;
            puVar8 = puVar14;
          } while (iVar3 != 0);
          iVar5 = param1[1];
          puVar8 = (undefined8 *)(iVar13 + -8);
          iVar3 = param1[2];
        }
        puVar14 = (undefined8 *)(iVar5 + iVar3 * 8);
        if (puVar14 != puVar8) {
          do {
            piVar9 = *(int **)((int)puVar14 + -4);
            if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
              iVar3 = piVar9[2];
              if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
              }
            }
            puVar14 = puVar14 + -1;
          } while (puVar14 != puVar8);
          iVar5 = param1[1];
        }
        param1[2] = (int)puVar8 - iVar5 >> 3;
      }
      if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar3 = piVar4[2];
        if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      iVar10 = iVar10 + 8;
      bVar1 = 1 < iVar2;
      iVar2 = iVar2 + -1;
    } while (bVar1);
  }
  return;
}



/* F13580   WASM index 13580  Address 0x80fc6d56 */

void unnamed_function_13580(int param1)

{
  undefined4 param1_00;
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = *(uint *)(*(int *)(param1 + 0x84) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x78));
  }
  uVar1 = *(uint *)(*(int *)(param1 + 0x74) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x68));
  }
  uVar1 = *(uint *)(*(int *)(param1 + 100) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x58));
  }
  iVar2 = *(int *)(param1 + 0x2c);
  *(undefined4 *)(param1 + 0x2c) = 0;
  if (iVar2 != 0) {
    unnamed_function_13564(iVar2);
  }
  iVar2 = *(int *)(param1 + 0x28);
  *(undefined4 *)(param1 + 0x28) = 0;
  if (iVar2 != 0) {
    param1_00 = unnamed_function_1750(iVar2);
    unnamed_function_14769(param1_00);
  }
  piVar3 = *(int **)(param1 + 0x24);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param1 + 0x18);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F13581   WASM index 13581  Address 0x80fc6e82 */

undefined8 * unnamed_function_13581(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x18);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)((int)puVar1 + 0xc) = *(undefined1 *)((int)param1 + 0xc);
  *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param1 + 2);
  iVar2 = *(int *)((int)param1 + 0x14);
  *(int *)((int)puVar1 + 0x14) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F13582   WASM index 13582  Address 0x80fc6ee9 */

undefined8 * unnamed_function_13582(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)export::_Znwm(0x90);
  *puVar1 = *param1;
  iVar4 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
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
  puVar1[0xe] = param1[0xe];
  *(undefined1 (*) [16])(puVar1 + 0xc) = *(undefined1 (*) [16])(param1 + 0xc);
  *(undefined1 (*) [16])(puVar1 + 10) = *(undefined1 (*) [16])(param1 + 10);
  *(undefined1 (*) [16])(puVar1 + 8) = *(undefined1 (*) [16])(param1 + 8);
  uVar6 = param1[0xf];
  puVar1[0xf] = uVar6;
  *(undefined4 *)(puVar1 + 0x10) = *(undefined4 *)(param1 + 0x10);
  puVar5 = *(uint **)((int)param1 + 0x84);
  *(uint **)((int)puVar1 + 0x84) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)(puVar1 + 0xf) = uVar2;
  }
  *(undefined4 *)(puVar1 + 0x11) = *(undefined4 *)(param1 + 0x11);
  iVar4 = *(int *)((int)param1 + 0x8c);
  *(int *)((int)puVar1 + 0x8c) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  return puVar1;
}



/* F13583   WASM index 13583  Address 0x80fc7063 */

void unnamed_function_13583(int param1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x8c);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = *(uint *)(*(int *)(param1 + 0x84) + 4);
    if (uVar2 != 0) {
      (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x78));
    }
    uVar2 = *(uint *)(*(int *)(param1 + 0x3c) + 4);
    if (uVar2 != 0) {
      (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x30));
    }
    uVar2 = *(uint *)(*(int *)(param1 + 0x2c) + 4);
    if (uVar2 != 0) {
      (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x20));
    }
    uVar2 = *(uint *)(*(int *)(param1 + 0x1c) + 4);
    if (uVar2 != 0) {
      (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x10));
    }
    piVar1 = *(int **)(param1 + 8);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F13584   WASM index 13584  Address 0x80fc717a */

void unnamed_function_13584(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_13584(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    piVar2 = (int *)param2[6];
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F13585   WASM index 13585  Address 0x80fc71f9 */

int unnamed_function_13585(int param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iStack_8;
  int *piStack_4;
  
  iVar2 = *(int *)(param1 + 0x1ec);
  if (iVar2 != 0) {
    iVar7 = iVar2;
    if (*(int *)(param1 + 0x1f0) != 0) {
      iVar7 = *(int *)(param1 + 0x1f0) * 0x38 + iVar2;
      do {
        iVar7 = iVar7 + -0x38;
        iVar1 = unnamed_function_3138(iVar7);
      } while (iVar2 != iVar1);
      iVar7 = *(int *)(param1 + 0x1ec);
    }
    *(int *)(param1 + 0x1f0) = (iVar2 - iVar7) / 0x38;
    unnamed_function_14769(iVar7);
  }
  iVar2 = *(int *)(param1 + 0x1e0);
  if (iVar2 != 0) {
    iVar7 = iVar2;
    if (*(int *)(param1 + 0x1e4) != 0) {
      iVar7 = *(int *)(param1 + 0x1e4) * 0x58 + iVar2;
      do {
        iVar7 = iVar7 + -0x58;
        iVar1 = unnamed_function_13592(iVar7);
      } while (iVar2 != iVar1);
      iVar7 = *(int *)(param1 + 0x1e0);
    }
    *(int *)(param1 + 0x1e4) = (iVar2 - iVar7) / 0x58;
    unnamed_function_14769(iVar7);
  }
  iVar2 = *(int *)(param1 + 0x1d4);
  if (iVar2 != 0) {
    iVar7 = iVar2;
    if (*(int *)(param1 + 0x1d8) != 0) {
      iVar7 = *(int *)(param1 + 0x1d8) * 0x38 + iVar2;
      do {
        iVar7 = iVar7 + -0x38;
        iVar1 = unnamed_function_3138(iVar7);
      } while (iVar2 != iVar1);
      iVar7 = *(int *)(param1 + 0x1d4);
    }
    *(int *)(param1 + 0x1d8) = (iVar2 - iVar7) / 0x38;
    unnamed_function_14769(iVar7);
  }
  if (*(int *)(param1 + 0x1c8) != 0) {
    unnamed_function_13594(param1 + 0x1c8,*(int *)(param1 + 0x1c8));
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1c8));
  }
  iStack_8 = param1 + 0x1bc;
  unnamed_function_527(&iStack_8);
  iVar2 = *(int *)(param1 + 0x128);
  if (iVar2 != 0) {
    iVar7 = iVar2;
    if (*(int *)(param1 + 300) != 0) {
      iVar7 = *(int *)(param1 + 300) * 0x40 + iVar2;
      do {
        iVar7 = iVar7 + -0x40;
        iVar1 = unnamed_function_13593(iVar7);
      } while (iVar2 != iVar1);
      iVar7 = *(int *)(param1 + 0x128);
    }
    *(int *)(param1 + 300) = iVar2 - iVar7 >> 6;
    unnamed_function_14769(iVar7);
  }
  piVar6 = (int *)(param1 + 0x11c);
  iVar2 = *piVar6;
  piStack_4 = piVar6;
  if (iVar2 != 0) {
    iVar7 = iVar2;
    iVar1 = iVar2;
    if (*(int *)(param1 + 0x120) != 0) {
      iVar3 = *(int *)(param1 + 0x120) * 0x28;
      iVar1 = 0;
      do {
        iVar4 = iVar7 + iVar3;
        if (*(char *)(iVar4 + -9) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + -0x14));
        }
        if (*(char *)(iVar4 + -0x15) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + -0x20));
        }
        iVar7 = iVar7 + -0x28;
        iVar1 = iVar1 + 0x28;
      } while (iVar3 != iVar1);
      iVar7 = *piStack_4;
      iVar1 = *piVar6;
    }
    *(int *)(param1 + 0x120) = (iVar2 - iVar1) / 0x28;
    unnamed_function_14769(iVar7);
  }
  iVar2 = *(int *)(param1 + 0x110);
  if (iVar2 != 0) {
    iVar7 = iVar2;
    if (*(int *)(param1 + 0x114) != 0) {
      iVar7 = *(int *)(param1 + 0x114) * 0x38 + iVar2;
      do {
        iVar7 = iVar7 + -0x38;
        iVar1 = unnamed_function_3138(iVar7);
      } while (iVar2 != iVar1);
      iVar7 = *(int *)(param1 + 0x110);
    }
    *(int *)(param1 + 0x114) = (iVar2 - iVar7) / 0x38;
    unnamed_function_14769(iVar7);
  }
  if (*(char *)(param1 + 0x80) == '\x01') {
    uVar5 = *(uint *)(*(int *)(param1 + 0x6c) + 4);
    if (uVar5 != 0) {
      (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(param1 + 0x60));
    }
    uVar5 = *(uint *)(*(int *)(param1 + 0x5c) + 4);
    if (uVar5 != 0) {
      (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(param1 + 0x50));
    }
    uVar5 = *(uint *)(*(int *)(param1 + 0x4c) + 4);
    if (uVar5 != 0) {
      (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(param1 + 0x40));
    }
  }
  uVar5 = *(uint *)(*(int *)(param1 + 0x34) + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(param1 + 0x28));
  }
  piVar6 = *(int **)(param1 + 0x24);
  if ((piVar6 != (int *)0x0) && (iVar2 = piVar6[1], piVar6[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar2 = piVar6[2];
    if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = *(int **)(param1 + 0x1c);
  if ((piVar6 != (int *)0x0) && (iVar2 = piVar6[1], piVar6[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar2 = piVar6[2];
    if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = *(int **)(param1 + 0x14);
  if ((piVar6 != (int *)0x0) && (iVar2 = piVar6[1], piVar6[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar2 = piVar6[2];
    if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return param1;
}



/* F13586   WASM index 13586  Address 0x80fc765b */

void unnamed_function_13586(undefined4 *param1,undefined4 param2)

{
  undefined4 param2_00;
  undefined4 param1_00;
  
  param1_00 = *param1;
  param2_00 = unnamed_function_7012(param2,0);
  unnamed_function_13588(param1_00,param2_00);
  return;
}



/* F13587   WASM index 13587  Address 0x80fc766e */

void unnamed_function_13587(undefined4 *param1,undefined1 (*param2) [16])

{
  int iVar1;
  undefined4 param1_00;
  undefined4 param1_01;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  param1_01 = *param1;
  iVar1 = unnamed_function_5754(param2);
  if (iVar1 != 0) {
    uStack_2c = 3;
    uStack_30 = 0x1414e5;
    uStack_38 = 0x3001414e5;
    param1_00 = unnamed_function_7014(param2,&uStack_38);
    iVar1 = unnamed_function_5754(param1_00);
    if (iVar1 != 0) {
      auStack_28 = *param2;
      iVar1 = *(int *)(param2[1] + 4);
      auStack_18._0_8_ = *(undefined8 *)param2[1];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      auStack_18._8_4_ = *(undefined4 *)(param2[1] + 8);
      auStack_18._12_4_ = *(undefined4 *)(param2[1] + 0xc);
      if (auStack_18._12_4_ != 0) {
        *(int *)(auStack_18._12_4_ + 4) = *(int *)(auStack_18._12_4_ + 4) + 1;
      }
      iVar1 = *(int *)(param2[2] + 4);
      uStack_8 = *(undefined8 *)param2[2];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      goto code_r0x80fc7776;
    }
  }
  uStack_8 = 0;
  auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
code_r0x80fc7776:
  uStack_40 = uStack_8;
  auStack_50 = auStack_18;
  auStack_60 = auStack_28;
  unnamed_function_178(param1_01,auStack_60);
  return;
}



/* F13588   WASM index 13588  Address 0x80fc77a8 */

void unnamed_function_13588(int *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  char *pcVar3;
  int *piVar4;
  undefined8 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 *puVar12;
  ulonglong *puVar13;
  double *pdVar14;
  undefined8 *puVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  longlong lVar19;
  int *piVar20;
  uint uVar21;
  int *piVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  undefined8 uStack_1c8;
  char acStack_1c0 [8];
  undefined1 uStack_1b8;
  double dStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [12];
  int *piStack_194;
  undefined4 uStack_190;
  undefined1 uStack_188;
  double dStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [12];
  int *piStack_164;
  undefined1 auStack_160 [16];
  double dStack_150;
  undefined8 uStack_148;
  int *piStack_144;
  undefined1 auStack_140 [8];
  undefined4 uStack_138;
  int *piStack_134;
  char *pcStack_130;
  int *piStack_12c;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [12];
  int *piStack_10c;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  int *piStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int *piStack_90;
  int *piStack_8c;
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
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  double dStack_20;
  undefined1 auStack_18 [16];
  undefined1 uStack_8;
  
  iVar6 = unnamed_function_5754(param2);
  if (iVar6 == 0) {
    return;
  }
  uStack_3c = 7;
  uStack_40 = 0x142eb4;
  iStack_34 = 0;
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  dStack_20 = 0.0;
  auStack_18 = ZEXT816(0);
  uStack_8 = 0;
  uStack_b0 = 0x700142eb4;
  uVar7 = unnamed_function_7014(param2,&uStack_b0);
  dVar16 = unnamed_function_5753(uVar7);
  if (dVar16 == 1.0) {
    uStack_44 = 5;
    uStack_48 = 0x1479e2;
    uStack_b8 = 0x5001479e2;
    uVar7 = unnamed_function_7014(param2,&uStack_b8);
    iVar6 = unnamed_function_5749(uVar7);
    if (iVar6 == 0) {
      dVar16 = unnamed_function_5753(uVar7);
    }
    else {
      lVar19 = unnamed_function_5751(uVar7);
      dVar16 = (double)lVar19;
    }
    iVar6 = unnamed_function_5280(dVar16);
  }
  else {
    iVar6 = -1;
  }
  uStack_4c = 7;
  uStack_50 = 0x142c27;
  uStack_c0 = 0x700142c27;
  iStack_38 = iVar6;
  uVar7 = unnamed_function_7014(param2,&uStack_c0);
  iVar8 = unnamed_function_5749(uVar7);
  if (iVar8 == 0) {
    dVar16 = unnamed_function_5753(uVar7);
  }
  else {
    lVar19 = unnamed_function_5751(uVar7);
    dVar16 = (double)lVar19;
  }
  iVar8 = unnamed_function_5280(dVar16);
  uStack_54 = 5;
  uStack_58 = 0x1478b5;
  uStack_c8 = 0x5001478b5;
  iStack_34 = iVar8;
  uVar7 = unnamed_function_7014(param2,&uStack_c8);
  iVar9 = unnamed_function_5749(uVar7);
  if (iVar9 == 0) {
    dVar16 = unnamed_function_5753(uVar7);
  }
  else {
    lVar19 = unnamed_function_5751(uVar7);
    dVar16 = (double)lVar19;
  }
  uStack_30 = unnamed_function_5280(dVar16);
  uStack_5c = 5;
  uStack_60 = 0x1390f0;
  uStack_d0 = 0x5001390f0;
  uVar7 = unnamed_function_7014(param2,&uStack_d0);
  iVar9 = unnamed_function_5749(uVar7);
  if (iVar9 == 0) {
    dVar16 = unnamed_function_5753(uVar7);
  }
  else {
    lVar19 = unnamed_function_5751(uVar7);
    dVar16 = (double)lVar19;
  }
  iStack_2c = unnamed_function_5280(dVar16);
  uStack_64 = 5;
  uStack_68 = 0x14147f;
  uStack_d8 = 0x50014147f;
  uVar7 = unnamed_function_7014(param2,&uStack_d8);
  iVar9 = unnamed_function_5749(uVar7);
  if (iVar9 == 0) {
    dVar16 = unnamed_function_5753(uVar7);
  }
  else {
    lVar19 = unnamed_function_5751(uVar7);
    dVar16 = (double)lVar19;
  }
  iStack_28 = unnamed_function_5280(dVar16);
  uStack_6c = 3;
  uStack_70 = 0x150262;
  uStack_e0 = 0x300150262;
  uVar7 = (undefined4)((ulonglong)dVar16 >> 0x20);
  uVar10 = unnamed_function_7014(param2,&uStack_e0);
  dVar16 = unnamed_function_5753(uVar10);
  uStack_74 = 3;
  uStack_78 = 0x14fe88;
  uStack_e8 = 0x30014fe88;
  dStack_20 = dVar16;
  uVar10 = unnamed_function_7014(param2,&uStack_e8);
  dVar17 = unnamed_function_5753(uVar10);
  uStack_7c = 3;
  uStack_80 = 0x14fdd7;
  auStack_18._0_8_ = dVar17;
  uStack_f0 = 0x30014fdd7;
  uVar10 = unnamed_function_7014(param2,&uStack_f0);
  dVar18 = unnamed_function_5753(uVar10);
  auStack_18._8_8_ = dVar18;
  uStack_8 = (dVar16 != 0.0 || dVar17 != 0.0) || dVar18 != 0.0;
  if (iVar8 == 10) {
    if (*(int *)(*param1 + 0x264) == 0) {
      return;
    }
    dVar16 = *(double *)(*(int *)(*param1 + 0x264) + 0x28);
    iVar8 = unnamed_function_5280(dVar16);
    uVar7 = (undefined4)((ulonglong)dVar16 >> 0x20);
    if (iVar8 != iVar6) {
      return;
    }
  }
  uVar21 = 0xffffffff;
  piVar20 = *(int **)(*param1 + 0x264);
  if (piVar20 != (int *)0x0) {
    dVar16 = *(double *)(piVar20 + 10);
    uVar21 = unnamed_function_5280(dVar16);
    uVar7 = (undefined4)((ulonglong)dVar16 >> 0x20);
  }
  iVar6 = iStack_2c;
  auVar1 = auStack_160;
  if (iStack_34 == 1) {
    if (uStack_30 == uVar21) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0xc) * 4))(CONCAT44(uVar7,piVar20));
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20,(double)iVar6);
    }
    else {
      iVar6 = *(int *)(*param1 + 0x180);
      if (((iVar6 != 0) && (uVar21 = *(uint *)(iVar6 + 0x14), uVar21 != 0)) &&
         (*(int *)(iVar6 + 0x1c) != 0)) {
        uVar23 = uVar21 - 1 & uStack_30;
        uVar25 = popcnt(uVar21);
        if ((1 < uVar25) && (uVar23 = uStack_30, uVar21 <= uStack_30)) {
          uVar23 = uStack_30 % uVar21;
        }
        piVar20 = *(int **)(*(int *)(iVar6 + 0x10) + uVar23 * 4);
        if ((piVar20 != (int *)0x0) && (piVar20 = (int *)*piVar20, piVar20 != (int *)0x0)) {
          do {
            uVar24 = piVar20[1];
            if (uStack_30 == uVar24) {
              if (piVar20[2] == uStack_30) {
                iVar6 = *(int *)(*(int *)(iVar6 + 4) + piVar20[3] * 8 + 4);
                if (iVar6 != 0) {
                  uStack_1a8 = 0;
                  dStack_1b0 = (double)(int)uStack_30;
                  uStack_1b8 = 2;
                  acStack_1c0[0] = -0x2d;
                  acStack_1c0[1] = '?';
                  acStack_1c0[2] = '\x15';
                  acStack_1c0[3] = '\0';
                  _auStack_1a0 = ZEXT816(0);
                  uStack_178 = 0;
                  dStack_180 = (double)iStack_2c;
                  uStack_188 = 2;
                  uStack_190 = 0x1516b8;
                  _auStack_170 = ZEXT816(0);
                  auStack_160._0_4_ = 0x144f13;
                  auVar2 = auStack_160;
                  uStack_148 = 0;
                  auStack_160._9_7_ = auVar1._9_7_;
                  auStack_160._0_8_ = auVar2._0_8_;
                  auStack_160[8] = 2;
                  _auStack_140 = ZEXT816(0);
                  dStack_150 = (double)iStack_28;
                  piStack_12c = (int *)0x3;
                  pcStack_130 = acStack_1c0;
                  uStack_1c8 = CONCAT44(3,pcStack_130);
                  unnamed_function_5756(auStack_128,&uStack_1c8);
                  unnamed_function_14073(iVar6,auStack_128);
                  piVar20 = uStack_108._4_4_;
                  if ((uStack_108._4_4_ != (int *)0x0) &&
                     (iVar6 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
                    uVar5 = CONCAT44(uVar7,uStack_108._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                    iVar6 = piVar20[2];
                    if ((iVar6 == 0) || (piVar20[2] = iVar6 + -1, iVar6 == 0)) {
                      uVar5 = CONCAT44(uVar7,piVar20);
                      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar5);
                      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                    }
                  }
                  piVar20 = piStack_10c;
                  if ((piStack_10c != (int *)0x0) &&
                     (iVar6 = piStack_10c[1], piStack_10c[1] = iVar6 + -1, iVar6 == 0)) {
                    uVar5 = CONCAT44(uVar7,piStack_10c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                    iVar6 = piVar20[2];
                    if ((iVar6 == 0) || (piVar20[2] = iVar6 + -1, iVar6 == 0)) {
                      uVar5 = CONCAT44(uVar7,piVar20);
                      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar5);
                      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                    }
                  }
                  uVar10 = auStack_118._4_4_;
                  if (((int *)auStack_118._4_4_ != (int *)0x0) &&
                     (iVar6 = *(int *)(auStack_118._4_4_ + 4),
                     *(int *)(auStack_118._4_4_ + 4) = iVar6 + -1, iVar6 == 0)) {
                    uVar5 = CONCAT44(uVar7,auStack_118._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                    iVar6 = *(int *)(uVar10 + 8);
                    if ((iVar6 == 0) || (*(int *)(uVar10 + 8) = iVar6 + -1, iVar6 == 0)) {
                      uVar5 = CONCAT44(uVar7,uVar10);
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar5);
                      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                    }
                  }
                  piVar20 = piStack_134;
                  if ((piStack_134 != (int *)0x0) &&
                     (iVar6 = piStack_134[1], piStack_134[1] = iVar6 + -1, iVar6 == 0)) {
                    uVar5 = CONCAT44(uVar7,piStack_134);
                    (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                    iVar6 = piVar20[2];
                    if ((iVar6 == 0) || (piVar20[2] = iVar6 + -1, iVar6 == 0)) {
                      uVar5 = CONCAT44(uVar7,piVar20);
                      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar5);
                      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                    }
                  }
                  uVar10 = auStack_140._4_4_;
                  if (((int *)auStack_140._4_4_ != (int *)0x0) &&
                     (iVar6 = *(int *)(auStack_140._4_4_ + 4),
                     *(int *)(auStack_140._4_4_ + 4) = iVar6 + -1, iVar6 == 0)) {
                    uVar5 = CONCAT44(uVar7,auStack_140._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                    iVar6 = *(int *)(uVar10 + 8);
                    if ((iVar6 == 0) || (*(int *)(uVar10 + 8) = iVar6 + -1, iVar6 == 0)) {
                      uVar5 = CONCAT44(uVar7,uVar10);
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar5);
                      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                    }
                  }
                  piVar20 = piStack_144;
                  if ((piStack_144 != (int *)0x0) &&
                     (iVar6 = piStack_144[1], piStack_144[1] = iVar6 + -1, iVar6 == 0)) {
                    uVar5 = CONCAT44(uVar7,piStack_144);
                    (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                    iVar6 = piVar20[2];
                    if ((iVar6 == 0) || (piVar20[2] = iVar6 + -1, iVar6 == 0)) {
                      uVar5 = CONCAT44(uVar7,piVar20);
                      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar5);
                      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                    }
                  }
                  piVar20 = piStack_164;
                  if ((piStack_164 != (int *)0x0) &&
                     (iVar6 = piStack_164[1], piStack_164[1] = iVar6 + -1, iVar6 == 0)) {
                    uVar5 = CONCAT44(uVar7,piStack_164);
                    (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                    iVar6 = piVar20[2];
                    if ((iVar6 == 0) || (piVar20[2] = iVar6 + -1, iVar6 == 0)) {
                      uVar5 = CONCAT44(uVar7,piVar20);
                      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar5);
                      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                    }
                  }
                  uVar10 = auStack_170._4_4_;
                  if (((int *)auStack_170._4_4_ != (int *)0x0) &&
                     (iVar6 = *(int *)(auStack_170._4_4_ + 4),
                     *(int *)(auStack_170._4_4_ + 4) = iVar6 + -1, iVar6 == 0)) {
                    uVar5 = CONCAT44(uVar7,auStack_170._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_170._4_4_ + 8) * 4))(uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                    iVar6 = *(int *)(uVar10 + 8);
                    if ((iVar6 == 0) || (*(int *)(uVar10 + 8) = iVar6 + -1, iVar6 == 0)) {
                      uVar5 = CONCAT44(uVar7,uVar10);
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar5);
                      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                    }
                  }
                  piVar20 = uStack_178._4_4_;
                  if ((uStack_178._4_4_ != (int *)0x0) &&
                     (iVar6 = uStack_178._4_4_[1], uStack_178._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
                    uVar5 = CONCAT44(uVar7,uStack_178._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*uStack_178._4_4_ + 8) * 4))(uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                    iVar6 = piVar20[2];
                    if ((iVar6 == 0) || (piVar20[2] = iVar6 + -1, iVar6 == 0)) {
                      uVar5 = CONCAT44(uVar7,piVar20);
                      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar5);
                      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                    }
                  }
                  piVar20 = piStack_194;
                  if ((piStack_194 != (int *)0x0) &&
                     (iVar6 = piStack_194[1], piStack_194[1] = iVar6 + -1, iVar6 == 0)) {
                    uVar5 = CONCAT44(uVar7,piStack_194);
                    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                    iVar6 = piVar20[2];
                    if ((iVar6 == 0) || (piVar20[2] = iVar6 + -1, iVar6 == 0)) {
                      uVar5 = CONCAT44(uVar7,piVar20);
                      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar5);
                      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                    }
                  }
                  uVar10 = auStack_1a0._4_4_;
                  if (((int *)auStack_1a0._4_4_ != (int *)0x0) &&
                     (iVar6 = *(int *)(auStack_1a0._4_4_ + 4),
                     *(int *)(auStack_1a0._4_4_ + 4) = iVar6 + -1, iVar6 == 0)) {
                    uVar5 = CONCAT44(uVar7,auStack_1a0._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a0._4_4_ + 8) * 4))(uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                    iVar6 = *(int *)(uVar10 + 8);
                    if ((iVar6 == 0) || (*(int *)(uVar10 + 8) = iVar6 + -1, iVar6 == 0)) {
                      uVar5 = CONCAT44(uVar7,uVar10);
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar5);
                      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                    }
                  }
                  piVar20 = uStack_1a8._4_4_;
                  if ((uStack_1a8._4_4_ != (int *)0x0) &&
                     (iVar6 = uStack_1a8._4_4_[1], uStack_1a8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*uStack_1a8._4_4_ + 8) * 4))
                              (CONCAT44(uVar7,uStack_1a8._4_4_));
                    iVar6 = piVar20[2];
                    if ((iVar6 == 0) || (piVar20[2] = iVar6 + -1, iVar6 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                    }
                  }
                }
                break;
              }
            }
            else {
              if (uVar25 < 2) {
                uVar24 = uVar24 & uVar21 - 1;
              }
              else if (uVar21 <= uVar24) {
                uVar24 = uVar24 % uVar21;
              }
              if (uVar24 != uVar23) break;
            }
            piVar20 = (int *)*piVar20;
          } while (piVar20 != (int *)0x0);
        }
      }
    }
  }
  else if (((((((iStack_34 == 2) || (iStack_34 == 3)) || (iStack_34 == 4)) ||
             ((iStack_34 == 5 || (iStack_34 == 6)))) ||
            ((iStack_34 == 7 || ((iStack_34 == 8 || (iStack_34 == 9)))))) || (iStack_34 != 10)) &&
          (*(int *)(*param1 + 0x188) != 0)) {
    unnamed_function_13894(*(int *)(*param1 + 0x188),uStack_30,iStack_2c);
  }
  iVar6 = param1[0xd];
  piVar20 = (int *)param1[0xe];
  if (piVar20 != (int *)0x0) {
    piVar20[1] = piVar20[1] + 1;
  }
  uStack_84 = 4;
  uStack_88 = 0x1464a4;
  uStack_f8 = 0x4001464a4;
  uVar7 = unnamed_function_7014(param2,&uStack_f8);
  iVar8 = unnamed_function_5749(uVar7);
  if (iVar8 == 0) {
    dVar16 = unnamed_function_5753(uVar7);
  }
  else {
    lVar19 = unnamed_function_5751(uVar7);
    dVar16 = (double)lVar19;
  }
  iVar8 = unnamed_function_5280(dVar16);
  uStack_94 = 3;
  uStack_98 = 0x1414e5;
  uStack_100 = 0x3001414e5;
  uVar7 = unnamed_function_7014(param2,&uStack_100);
  iVar9 = unnamed_function_5749(uVar7);
  if (iVar9 == 0) {
    dVar16 = unnamed_function_5753(uVar7);
  }
  else {
    lVar19 = unnamed_function_5751(uVar7);
    dVar16 = (double)lVar19;
  }
  uVar10 = unnamed_function_5280(dVar16);
  uVar7 = (undefined4)((ulonglong)dVar16 >> 0x20);
  piVar11 = (int *)export::_Znwm(0x68);
  *piVar11 = 0x17430c;
  piVar11[1] = 0;
  piVar11[2] = 0;
  piVar22 = piVar11 + 4;
  memory_fill(0,0x58,0,piVar22);
  piStack_90 = piVar22;
  piStack_8c = piVar11;
  unnamed_function_1033(&pcStack_130,uVar10);
  piVar11[1] = piVar11[1] + 1;
  uStack_138 = 0x36be;
  piStack_134 = (int *)0x1d5d60;
  puVar12 = (undefined4 *)export::_Znwm(8);
  pcVar3 = pcStack_130;
  puVar12[1] = piVar11;
  *puVar12 = piVar22;
  auStack_140._0_4_ = puVar12;
  if (*pcStack_130 == '\x01') {
    if (pcStack_130[1] == '\0') {
      unnamed_function_13587(auStack_140,pcStack_130 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_130 + 0x40) == *(int *)(pcStack_130 + 0x44)) {
      puVar13 = (ulonglong *)unnamed_function_180(pcStack_130 + 0x3c,auStack_140);
    }
    else {
      puVar13 = (ulonglong *)(*(int *)(pcStack_130 + 0x3c) + *(int *)(pcStack_130 + 0x40) * 0x10);
      *(undefined4 *)((int)puVar13 + 0xc) = 0x1d5d60;
      *puVar13 = (ulonglong)auStack_140;
      *(undefined4 *)(puVar13 + 1) = 0x36be;
      uStack_138 = 0;
      piStack_134 = (int *)0x1743cc;
      puVar13 = puVar13 + 2;
    }
    *(int *)(pcVar3 + 0x40) = (int)puVar13 - *(int *)(pcVar3 + 0x3c) >> 4;
  }
  piVar11[1] = piVar11[1] + 1;
  piVar4 = (int *)0x1d5d70;
  uStack_148 = 0x1d5d70000036bf;
  puVar12 = (undefined4 *)export::_Znwm(8);
  pcVar3 = pcStack_130;
  puVar12[1] = piVar11;
  *puVar12 = piVar22;
  dStack_150 = (double)CONCAT44(dStack_150._4_4_,puVar12);
  if (*pcStack_130 == '\x01') {
    if (pcStack_130[1] == '\x01') {
      uStack_108 = 0;
      _auStack_118 = ZEXT816(0);
      auStack_128 = ZEXT816(0);
      uStack_178 = 0;
      _auStack_170 = ZEXT816(0);
      auStack_160 = ZEXT816(0);
      unnamed_function_178(puVar12,&uStack_178);
    }
  }
  else {
    if (*(int *)(pcStack_130 + 0x4c) == *(int *)(pcStack_130 + 0x50)) {
      pdVar14 = (double *)unnamed_function_180(pcStack_130 + 0x48,&dStack_150);
    }
    else {
      pdVar14 = (double *)(*(int *)(pcStack_130 + 0x48) + *(int *)(pcStack_130 + 0x4c) * 0x10);
      *(undefined4 *)((int)pdVar14 + 0xc) = 0x1d5d70;
      *pdVar14 = dStack_150;
      *(undefined4 *)(pdVar14 + 1) = 0x36bf;
      uStack_148 = 0x1743cc00000000;
      pdVar14 = pdVar14 + 2;
    }
    *(int *)(pcVar3 + 0x4c) = (int)pdVar14 - *(int *)(pcVar3 + 0x48) >> 4;
    piVar4 = piStack_144;
  }
  if (*(uint *)((int)piVar4 + 4) != 0) {
    uVar5 = CONCAT44(uVar7,dStack_150._0_4_);
    (**(code **)((ulonglong)*(uint *)((int)piVar4 + 4) * 4))(uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
  }
  if (*(uint *)((int)piStack_134 + 4) != 0) {
    uVar5 = CONCAT44(uVar7,auStack_140._0_4_);
    (**(code **)((ulonglong)*(uint *)((int)piStack_134 + 4) * 4))(uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
  }
  piVar11 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar9 = piStack_12c[1], piStack_12c[1] = iVar9 + -1, iVar9 == 0)) {
    uVar5 = CONCAT44(uVar7,piStack_12c);
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      uVar5 = CONCAT44(uVar7,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar5);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  if (piVar20 != (int *)0x0) {
    piVar20[1] = piVar20[1] + 1;
  }
  iVar9 = 0x1d5d80;
  iStack_9c = 0x1d5d80;
  uStack_a0 = 0x36c0;
  piStack_a8 = (int *)export::_Znwm(0x50);
  piVar11 = piStack_90;
  piStack_a8[0x12] = iVar8;
  *(undefined1 *)(piStack_a8 + 0x10) = uStack_8;
  *(undefined1 (*) [16])(piStack_a8 + 0xc) = auStack_18;
  auVar2._4_4_ = uStack_24;
  auVar2._0_4_ = iStack_28;
  auVar2._8_8_ = dStack_20;
  *(undefined1 (*) [16])(piStack_a8 + 8) = auVar2;
  auVar1._4_4_ = iStack_34;
  auVar1._0_4_ = iStack_38;
  auVar1._8_4_ = uStack_30;
  auVar1._12_4_ = iStack_2c;
  *(undefined1 (*) [16])(piStack_a8 + 4) = auVar1;
  piStack_a8[2] = (int)piVar20;
  piStack_a8[1] = iVar6;
  *piStack_a8 = (int)param1;
  if ((char)*piStack_90 == '\x01') {
    if (*(char *)((int)piStack_90 + 1) == '\0') {
      unnamed_function_13589(&piStack_a8,piStack_90 + 2);
    }
  }
  else {
    if (piStack_90[0x10] == piStack_90[0x11]) {
      puVar15 = (undefined8 *)unnamed_function_180(piStack_90 + 0xf,&piStack_a8);
    }
    else {
      puVar15 = (undefined8 *)(piStack_90[0xf] + piStack_90[0x10] * 0x10);
      *(undefined4 *)((int)puVar15 + 0xc) = 0x1d5d80;
      *puVar15 = CONCAT44(uStack_a4,piStack_a8);
      *(undefined4 *)(puVar15 + 1) = 0x36c0;
      iStack_9c = 0x1743cc;
      uStack_a0 = 0;
      puVar15 = puVar15 + 2;
    }
    piVar11[0x10] = (int)puVar15 - piVar11[0xf] >> 4;
    iVar9 = iStack_9c;
  }
  if (*(uint *)(iVar9 + 4) != 0) {
    uVar5 = CONCAT44(uVar7,piStack_a8);
    (**(code **)((ulonglong)*(uint *)(iVar9 + 4) * 4))(uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
  }
  piVar11 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar6 = piStack_8c[1], piStack_8c[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar5 = CONCAT44(uVar7,piStack_8c);
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar5);
    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piVar11[2];
    if ((iVar6 == 0) || (piVar11[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar7,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar5);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  if ((piVar20 != (int *)0x0) && (iVar6 = piVar20[1], piVar20[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(CONCAT44(uVar7,piVar20));
    iVar6 = piVar20[2];
    if ((iVar6 == 0) || (piVar20[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  return;
}



/* F13589   WASM index 13589  Address 0x80fc86a6 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_13589(int *param1,undefined4 param2)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 in_register_20000004;
  undefined8 uVar8;
  double dVar9;
  int iVar10;
  undefined1 (*pauVar11) [16];
  char *pcVar12;
  undefined4 uVar13;
  int iVar14;
  int *******pppppppiVar15;
  char *pcVar16;
  uint uVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined1 (*pauVar22) [16];
  double dVar23;
  double dVar24;
  int *piVar25;
  int *param2_00;
  undefined8 *puVar26;
  char *pcVar27;
  char *pcVar28;
  char *pcVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  int *piVar33;
  int *piVar34;
  int iVar35;
  int iVar36;
  double dVar37;
  double dVar38;
  ulonglong uVar39;
  double dVar40;
  longlong lVar41;
  undefined1 uVar42;
  int ******ppppppiVar43;
  undefined1 *puVar44;
  undefined1 auVar45 [4];
  uint uVar46;
  uint uVar47;
  uint uVar48;
  int *piVar49;
  double dVar50;
  double dVar51;
  undefined1 auVar52 [16];
  int **ppiVar53;
  uint uVar54;
  double dVar55;
  undefined8 uStack_ef0;
  undefined1 auStack_ee8 [16];
  undefined1 auStack_ed8 [16];
  undefined8 uStack_ec8;
  undefined8 uStack_ec0;
  double dStack_eb8;
  undefined8 uStack_eb0;
  undefined1 auStack_ea8 [16];
  undefined8 uStack_e98;
  undefined8 uStack_e90;
  undefined8 uStack_e88;
  double dStack_e80;
  undefined8 uStack_e78;
  undefined1 auStack_e70 [16];
  undefined8 uStack_e60;
  undefined8 uStack_e58;
  undefined8 uStack_e50;
  double dStack_e48;
  undefined8 uStack_e40;
  undefined1 auStack_e38 [16];
  undefined8 uStack_e28;
  undefined8 uStack_e20;
  undefined8 uStack_e18;
  double dStack_e10;
  undefined8 uStack_e08;
  undefined1 auStack_e00 [16];
  undefined8 uStack_df0;
  undefined8 uStack_de8;
  undefined8 uStack_de0;
  double dStack_dd8;
  undefined8 uStack_dd0;
  undefined1 auStack_dc8 [16];
  undefined8 uStack_db8;
  undefined8 uStack_db0;
  undefined8 uStack_da8;
  double dStack_da0;
  undefined8 uStack_d98;
  undefined1 auStack_d90 [16];
  undefined8 uStack_d80;
  undefined8 uStack_d78;
  undefined8 uStack_d70;
  undefined1 auStack_d68 [16];
  undefined1 auStack_d58 [16];
  undefined8 uStack_d48;
  undefined1 auStack_d40 [16];
  undefined1 auStack_d30 [16];
  undefined8 uStack_d20;
  undefined8 uStack_d18;
  undefined8 uStack_d10;
  undefined8 uStack_d08;
  undefined8 uStack_d00;
  double dStack_cf8;
  undefined8 uStack_cf0;
  undefined1 auStack_ce8 [16];
  undefined8 uStack_cd8;
  undefined8 uStack_cd0;
  undefined8 uStack_cc8;
  undefined8 uStack_cc0;
  undefined8 uStack_cb8;
  undefined1 auStack_cb0 [16];
  undefined1 auStack_ca0 [16];
  undefined8 uStack_c90;
  undefined1 auStack_c88 [16];
  undefined1 auStack_c78 [16];
  undefined8 uStack_c68;
  undefined8 uStack_c60;
  undefined1 auStack_c58 [16];
  undefined1 auStack_c48 [16];
  undefined8 uStack_c38;
  undefined8 uStack_c30;
  undefined8 uStack_c28;
  undefined8 uStack_c20;
  undefined8 uStack_c18;
  undefined8 uStack_c10;
  undefined1 auStack_c08 [16];
  undefined1 auStack_bf8 [16];
  undefined8 uStack_be8;
  undefined1 auStack_be0 [16];
  undefined1 auStack_bd0 [16];
  undefined8 uStack_bc0;
  undefined8 uStack_bb8;
  undefined1 auStack_bb0 [16];
  undefined1 auStack_ba0 [16];
  undefined8 uStack_b90;
  undefined1 auStack_b88 [16];
  undefined1 auStack_b78 [16];
  undefined8 uStack_b68;
  undefined8 uStack_b60;
  undefined8 uStack_b58;
  undefined1 auStack_b50 [16];
  undefined1 auStack_b40 [16];
  undefined8 uStack_b30;
  undefined8 uStack_b28;
  undefined8 uStack_b20;
  undefined8 uStack_b18;
  undefined1 auStack_b10 [16];
  undefined1 auStack_b00 [16];
  undefined8 uStack_af0;
  undefined8 uStack_ae8;
  undefined8 uStack_ae0;
  undefined8 uStack_ad8;
  undefined8 uStack_ad0;
  undefined8 uStack_ac8;
  undefined8 uStack_ac0;
  undefined1 auStack_ab8 [16];
  undefined1 auStack_aa8 [16];
  undefined8 uStack_a98;
  undefined8 uStack_a90;
  undefined1 auStack_a88 [16];
  undefined1 auStack_a78 [16];
  undefined8 uStack_a68;
  undefined8 uStack_a60;
  undefined8 uStack_a58;
  undefined8 uStack_a50;
  undefined8 uStack_a48;
  double dStack_a40;
  undefined8 uStack_a38;
  undefined1 auStack_a30 [16];
  undefined8 uStack_a20;
  undefined8 uStack_a18;
  undefined8 uStack_a10;
  longlong lStack_a08;
  undefined8 uStack_a00;
  undefined1 auStack_9f8 [16];
  undefined8 uStack_9e8;
  undefined8 uStack_9e0;
  undefined8 uStack_9d8;
  undefined1 auStack_9d0 [16];
  undefined1 auStack_9c0 [16];
  undefined8 uStack_9b0;
  undefined8 uStack_9a8;
  undefined1 auStack_9a0 [16];
  undefined1 auStack_990 [16];
  undefined8 uStack_980;
  undefined8 uStack_978;
  undefined1 auStack_970 [16];
  undefined1 auStack_960 [16];
  undefined8 uStack_950;
  undefined8 uStack_948;
  undefined8 uStack_940;
  undefined8 uStack_938;
  undefined4 uStack_930;
  int *piStack_92c;
  undefined4 uStack_928;
  int iStack_924;
  undefined4 uStack_920;
  int iStack_91c;
  undefined4 uStack_918;
  undefined4 uStack_914;
  undefined4 uStack_910;
  undefined4 uStack_90c;
  undefined1 uStack_908;
  undefined7 uStack_907;
  double dStack_900;
  undefined8 uStack_8f8;
  undefined1 auStack_8f0 [16];
  undefined4 uStack_8e0;
  undefined4 uStack_8dc;
  undefined4 uStack_8d8;
  undefined4 uStack_8d4;
  undefined1 uStack_8d0;
  undefined7 uStack_8cf;
  double dStack_8c8;
  undefined8 uStack_8c0;
  undefined1 auStack_8b8 [16];
  undefined4 uStack_8a8;
  undefined4 uStack_8a4;
  undefined4 uStack_8a0;
  undefined4 uStack_89c;
  undefined1 uStack_898;
  undefined7 uStack_897;
  double dStack_890;
  undefined8 uStack_888;
  undefined1 auStack_880 [16];
  undefined4 uStack_870;
  undefined4 uStack_86c;
  undefined4 uStack_868;
  undefined4 uStack_864;
  undefined1 uStack_860;
  undefined7 uStack_85f;
  double dStack_858;
  undefined8 uStack_850;
  undefined1 auStack_848 [16];
  undefined4 uStack_838;
  undefined4 uStack_834;
  undefined4 uStack_830;
  undefined4 uStack_82c;
  undefined1 uStack_828;
  undefined7 uStack_827;
  double dStack_820;
  undefined8 uStack_818;
  undefined1 auStack_810 [16];
  undefined4 uStack_800;
  undefined4 uStack_7fc;
  undefined4 uStack_7f8;
  undefined4 uStack_7f4;
  undefined1 uStack_7f0;
  undefined7 uStack_7ef;
  double dStack_7e8;
  undefined8 uStack_7e0;
  undefined1 auStack_7d8 [16];
  undefined4 uStack_7c8;
  undefined4 uStack_7c4;
  undefined8 uStack_7c0;
  undefined8 uStack_7b8;
  undefined4 uStack_7b0;
  int *piStack_7ac;
  undefined4 uStack_7a8;
  int iStack_7a4;
  undefined4 uStack_7a0;
  int iStack_79c;
  undefined4 uStack_798;
  undefined4 uStack_794;
  undefined1 uStack_790;
  undefined7 uStack_78f;
  double dStack_788;
  undefined8 uStack_780;
  undefined8 uStack_778;
  undefined8 uStack_770;
  undefined1 *puStack_768;
  undefined4 uStack_764;
  undefined4 uStack_760;
  undefined4 uStack_75c;
  undefined4 uStack_758;
  undefined4 uStack_754;
  undefined1 auStack_750 [16];
  undefined4 uStack_740;
  int *piStack_73c;
  int *piStack_738;
  int *piStack_734;
  undefined4 uStack_730;
  int *piStack_72c;
  undefined1 uStack_728;
  undefined7 uStack_727;
  undefined8 uStack_720;
  undefined4 uStack_718;
  int *piStack_714;
  undefined1 auStack_710 [4];
  undefined1 auStack_70c [12];
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  undefined4 uStack_6f4;
  undefined1 uStack_6f0;
  undefined7 uStack_6ef;
  double dStack_6e8;
  undefined8 uStack_6e0;
  undefined1 auStack_6d8 [16];
  undefined4 uStack_6c8;
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  undefined8 uStack_6b8;
  undefined8 uStack_6b0;
  undefined4 uStack_6a8;
  int *piStack_6a4;
  undefined4 uStack_6a0;
  int iStack_69c;
  undefined4 uStack_698;
  int iStack_694;
  undefined4 uStack_690;
  undefined4 uStack_68c;
  undefined1 auStack_688 [16];
  int *piStack_678;
  int *piStack_674;
  undefined4 uStack_670;
  int iStack_66c;
  undefined4 uStack_668;
  int iStack_664;
  undefined4 uStack_660;
  undefined4 uStack_65c;
  undefined1 uStack_658;
  undefined7 uStack_657;
  double dStack_650;
  undefined8 uStack_648;
  undefined1 auStack_640 [16];
  undefined4 uStack_630;
  undefined4 uStack_62c;
  undefined4 uStack_628;
  undefined4 uStack_624;
  undefined4 uStack_620;
  undefined4 uStack_61c;
  undefined4 uStack_618;
  undefined4 uStack_614;
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined4 uStack_600;
  int *piStack_5fc;
  undefined4 uStack_5f8;
  int iStack_5f4;
  undefined4 uStack_5f0;
  int iStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  undefined4 uStack_5d0;
  int *piStack_5cc;
  undefined4 uStack_5c8;
  int iStack_5c4;
  undefined4 uStack_5c0;
  int iStack_5bc;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined4 uStack_5a8;
  int *piStack_5a4;
  undefined4 uStack_5a0;
  int iStack_59c;
  undefined4 uStack_598;
  int iStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined1 *puStack_588;
  undefined4 uStack_584;
  undefined1 auStack_580 [16];
  undefined1 auStack_570 [16];
  undefined8 uStack_560;
  undefined1 uStack_558;
  undefined7 uStack_557;
  undefined8 uStack_550;
  int *piStack_548;
  int *piStack_544;
  undefined1 auStack_540 [8];
  undefined4 uStack_538;
  int *piStack_534;
  undefined1 uStack_530;
  double dStack_528;
  undefined8 uStack_520;
  undefined1 auStack_518 [12];
  int *piStack_50c;
  undefined1 *puStack_508;
  undefined4 uStack_504;
  undefined1 auStack_500 [16];
  undefined1 auStack_4f0 [16];
  undefined8 uStack_4e0;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined1 uStack_4c8;
  undefined7 uStack_4c7;
  undefined8 uStack_4c0;
  undefined4 uStack_4b8;
  int *piStack_4b4;
  undefined1 auStack_4b0 [4];
  undefined1 auStack_4ac [12];
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined1 uStack_498;
  undefined7 uStack_497;
  double dStack_490;
  undefined8 uStack_488;
  undefined1 auStack_480 [16];
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined1 uStack_468;
  undefined7 uStack_467;
  undefined8 uStack_460;
  undefined4 uStack_458;
  int *piStack_454;
  undefined1 auStack_450 [4];
  undefined1 auStack_44c [12];
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined1 uStack_420;
  undefined7 uStack_41f;
  undefined8 uStack_418;
  undefined4 uStack_410;
  int *piStack_40c;
  undefined1 auStack_408 [4];
  undefined1 auStack_404 [12];
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined4 uStack_3e8;
  int *piStack_3e4;
  undefined4 uStack_3e0;
  int iStack_3dc;
  int *piStack_3d8;
  int *piStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  int iStack_3b8;
  int iStack_3b4;
  int iStack_3b0;
  int iStack_3ac;
  int iStack_3a8;
  int iStack_3a4;
  int iStack_3a0;
  int iStack_39c;
  undefined8 uStack_398;
  int iStack_390;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined1 uStack_370;
  undefined7 uStack_36f;
  undefined8 uStack_368;
  undefined4 uStack_360;
  int *piStack_35c;
  undefined8 uStack_358;
  int *piStack_350;
  int *piStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined1 uStack_340;
  undefined7 uStack_33f;
  double dStack_338;
  undefined8 uStack_330;
  undefined1 auStack_328 [16];
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined1 uStack_308;
  undefined7 uStack_307;
  longlong lStack_300;
  undefined8 uStack_2f8;
  undefined1 auStack_2f0 [16];
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [16];
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined1 uStack_2a8;
  undefined7 uStack_2a7;
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [16];
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  undefined1 auStack_260 [16];
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined8 uStack_240;
  ulonglong uStack_238;
  undefined1 auStack_230 [16];
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  ulonglong uStack_208;
  undefined1 auStack_200 [8];
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [8];
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  int iStack_1d0;
  int iStack_1cc;
  int iStack_1c8;
  int *piStack_1c4;
  int **ppiStack_1c0;
  int *piStack_1bc;
  int iStack_1b8;
  int *******pppppppiStack_1b4;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  int *piStack_194;
  undefined4 uStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  int *piStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined1 auStack_168 [4];
  undefined1 auStack_164 [4];
  undefined1 *puStack_160;
  int iStack_15c;
  longlong lStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined1 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  char cStack_b4;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_9c;
  char cStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  ulonglong uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_5c;
  char cStack_54;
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
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  dVar51 = 0.0;
  piVar25 = (int *)*param1;
  if (*(char *)piVar25[1] != '\x01') {
    return;
  }
  param2_00 = (int *)*piVar25;
  iVar10 = unnamed_function_5754(param2);
  if (iVar10 == 0) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    uStack_2c = 3;
    uStack_30 = 0x1414e5;
    uStack_110 = 0x3001414e5;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_110);
    auStack_28 = *pauVar11;
    iVar10 = *(int *)(pauVar11[1] + 4);
    auStack_18 = *(undefined1 (*) [8])pauVar11[1];
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(pauVar11[1] + 8);
    piStack_c = *(int **)(pauVar11[1] + 0xc);
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    iVar10 = *(int *)(pauVar11[2] + 4);
    uStack_8 = *(undefined8 *)pauVar11[2];
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
  }
  uStack_34 = 7;
  uStack_38 = 0x1349a3;
  uStack_118 = 0x7001349a3;
  iVar10 = 1;
  pcVar12 = (char *)unnamed_function_7014(auStack_28,&uStack_118);
  if (*pcVar12 == '\x01') {
    uStack_3c = 7;
    uStack_40 = 0x1349a3;
    uStack_120 = 0x7001349a3;
    uVar13 = unnamed_function_7014(auStack_28,&uStack_120);
    iVar10 = unnamed_function_7010(uVar13);
  }
  uStack_44 = 5;
  uStack_48 = 0x12e5fd;
  uStack_128 = 0x50012e5fd;
  uVar13 = unnamed_function_7014(auStack_28,&uStack_128);
  iVar14 = unnamed_function_5754(uVar13);
  if ((iVar14 != 0) && ((char)piVar25[0x10] == '\x01')) {
    uStack_4c = 5;
    uStack_50 = 0x12e5fd;
    uStack_130 = 0x50012e5fd;
    uVar13 = unnamed_function_7014(auStack_28,&uStack_130);
    lStack_158 = 0x50014708f;
    uStack_188 = 0x14708f;
    piStack_184 = (int *)0x5;
    pcVar12 = (char *)unnamed_function_7014(uVar13,&uStack_188);
    dVar24 = 1.0;
    if ((*pcVar12 == '\x02') &&
       (dVar24 = *(double *)(pcVar12 + 8),
       0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar12 + 8) << 1))) {
      dVar24 = 1.0;
    }
    puStack_160 = (undefined1 *)0x133de7;
    iStack_15c = 2;
    uStack_190 = 0x133de7;
    piStack_18c = (int *)0x2;
    if (4.0 <= dVar24) {
      dVar24 = 4.0;
    }
    pcVar12 = (char *)unnamed_function_7014(uVar13,&uStack_190);
    dVar37 = 0.8;
    if ((*pcVar12 == '\x02') &&
       (dVar37 = *(double *)(pcVar12 + 8),
       0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar12 + 8) << 1))) {
      dVar37 = 0.8;
    }
    _auStack_168 = 0x400000000;
    auStack_168 = (undefined1  [4])0x143620;
    uStack_198 = 0x143620;
    piStack_194 = (int *)0x4;
    pcVar12 = (char *)unnamed_function_7014(uVar13,&uStack_198);
    dVar38 = 0.4;
    if ((*pcVar12 == '\x02') &&
       (dVar38 = *(double *)(pcVar12 + 8),
       0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar12 + 8) << 1))) {
      dVar38 = 0.4;
    }
    if (dVar24 <= 0.25) {
      dVar24 = 0.25;
    }
    uStack_170 = 0x3001389fb;
    uStack_1a0 = 0x3001389fb;
    pcVar12 = (char *)unnamed_function_7014(uVar13,&uStack_1a0);
    lVar41 = 0x3fe0000000000000;
    if ((*pcVar12 == '\x02') &&
       (lVar41 = *(longlong *)(pcVar12 + 8),
       0xffdfffffffffffff < (ulonglong)(*(longlong *)(pcVar12 + 8) << 1))) {
      lVar41 = 0x3fe0000000000000;
    }
    dVar37 = dVar37 / dVar24;
    dVar38 = dVar38 / dVar24;
    iVar14 = *param2_00;
    iVar35 = piVar25[5];
    if (iVar35 == 1) {
      if (*(int *)(iVar14 + 0x264) != 0) {
        iVar35 = piVar25[6];
        dVar24 = *(double *)(*(int *)(iVar14 + 0x264) + 0x28);
        iVar14 = unnamed_function_5280(dVar24);
        in_register_20000004 = (undefined4)((ulonglong)dVar24 >> 0x20);
        if (iVar35 == iVar14) {
          iVar14 = *(int *)(*param2_00 + 0x138);
          if ((iVar14 != 0) && (*(int *)(*param2_00 + 0x230) != 0)) {
            uStack_174 = 4;
            uStack_178 = 0x1464a4;
            uStack_1a8 = 0x4001464a4;
            dVar50 = *(double *)(piVar25 + 0xc) / 100.0 - *(double *)(iVar14 + 0x40);
            dVar24 = *(double *)(piVar25 + 10) / -100.0 - *(double *)(iVar14 + 0x30);
            pcVar12 = (char *)unnamed_function_7014(uVar13,&uStack_1a8);
            if ((*pcVar12 == '\x02') &&
               (uVar39 = *(ulonglong *)(pcVar12 + 8),
               uVar39 - 1 < 0xfffffffffffff ||
               -1 < (longlong)uVar39 &&
               (uVar39 & 0x7fffffffffffffff) + 0xfff0000000000000 < 0x7fe0000000000000)) {
              piStack_17c = (int *)0x4;
              uStack_180 = 0x1464a4;
              uStack_1b0 = 0x4001464a4;
              pcVar12 = (char *)unnamed_function_7014(uVar13,&uStack_1b0);
              dVar55 = 0.0;
              if ((*pcVar12 == '\x02') &&
                 (dVar55 = *(double *)(pcVar12 + 8),
                 0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar12 + 8) << 1))) {
                dVar55 = 0.0;
              }
            }
            else {
              dVar55 = (double)piVar25[8] / 1000.0;
            }
            piVar34 = *(int **)(*param2_00 + 0x230);
            dVar40 = SQRT(dVar24 * dVar24 + dVar50 * dVar50);
            iVar14 = *piVar34;
            if (((*(char *)(iVar14 + 2) == '\0') && (*(char *)(iVar14 + 0x418) == '\0')) &&
               ((*(double *)(piVar34 + 2) <= 0.0 || ((*(byte *)(piVar34 + 0x16) & 1) != 0)))) {
              if (((*(int *)(iVar14 + 0x214) != 0) &&
                  (*(char *)(*(int *)(iVar14 + 0x214) + 0xb4) == '\x01')) &&
                 (iVar14 = *(int *)(iVar14 + 0x264), iVar14 != 0)) {
                uStack_1e0 = 0xa00140b64;
                _auStack_200 = ZEXT816(0);
                _auStack_1f0 = ZEXT816(0);
                uStack_208 = CONCAT71(uStack_208._1_7_,4);
                puVar18 = (undefined4 *)export::_Znwm(0x18);
                puVar18[5] = 0;
                *puVar18 = 0x1743b8;
                *(undefined1 (*) [16])(puVar18 + 1) = ZEXT816(0);
                auStack_1f0._4_4_ = puVar18;
                auStack_1f0._0_4_ = puVar18 + 3;
                uStack_210 = uStack_1e0;
                uStack_238 = uStack_208;
                auStack_230 = _auStack_200;
                uStack_218 = uStack_1e8;
                uStack_220 = auStack_1f0;
                unnamed_function_5359(&uStack_1d8,iVar14,&uStack_210,&uStack_238);
                pppppppiVar15 = pppppppiStack_1b4;
                if ((pppppppiStack_1b4 != (int *******)0x0) &&
                   (ppppppiVar43 = pppppppiStack_1b4[1],
                   pppppppiStack_1b4[1] = (int ******)((int)ppppppiVar43 + -1),
                   ppppppiVar43 == (int ******)0x0)) {
                  uVar8 = CONCAT44(in_register_20000004,pppppppiStack_1b4);
                  (**(code **)(ZEXT48((*pppppppiStack_1b4)[2]) * 4))(uVar8);
                  in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
                  ppppppiVar43 = pppppppiVar15[2];
                  if ((ppppppiVar43 == (int ******)0x0) ||
                     (pppppppiVar15[2] = (int ******)((int)ppppppiVar43 + -1),
                     ppppppiVar43 == (int ******)0x0)) {
                    uVar8 = CONCAT44(in_register_20000004,pppppppiVar15);
                    (**(code **)(ZEXT48((*pppppppiVar15)[4]) * 4))(uVar8);
                    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
                  }
                }
                piVar33 = piStack_1bc;
                if ((piStack_1bc != (int *)0x0) &&
                   (iVar14 = piStack_1bc[1], piStack_1bc[1] = iVar14 + -1, iVar14 == 0)) {
                  uVar8 = CONCAT44(in_register_20000004,piStack_1bc);
                  (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(uVar8);
                  in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
                  iVar14 = piVar33[2];
                  if ((iVar14 == 0) || (piVar33[2] = iVar14 + -1, iVar14 == 0)) {
                    uVar8 = CONCAT44(in_register_20000004,piVar33);
                    (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar8);
                    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
                  }
                }
                piVar33 = piStack_1c4;
                if ((piStack_1c4 != (int *)0x0) &&
                   (iVar14 = piStack_1c4[1], piStack_1c4[1] = iVar14 + -1, iVar14 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))
                            (CONCAT44(in_register_20000004,piStack_1c4));
                  iVar14 = piVar33[2];
                  if ((iVar14 == 0) || (piVar33[2] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(piVar33);
                  }
                }
              }
              dVar9 = dVar24;
              dVar23 = unnamed_function_1577(dVar24,dVar50);
              in_register_20000004 = (undefined4)((ulonglong)dVar9 >> 0x20);
              if (0.0001 < dVar23) {
                dVar51 = dVar24 / dVar23;
                dVar50 = dVar50 / dVar23;
              }
              else {
                dVar50 = 0.0;
              }
              *(double *)(piVar34 + 8) = dVar50;
              *(double *)(piVar34 + 6) = dVar51;
              piVar34[10] = 0;
              piVar34[0xb] = 0;
              *(undefined1 *)(piVar34 + 0x16) = 1;
              piVar34[4] = 0;
              piVar34[5] = 0;
              *(undefined1 (*) [16])(piVar34 + 0x12) = ZEXT816(0);
              if (dVar40 <= 0.0) {
                dVar40 = 0.0;
              }
              *(double *)(piVar34 + 0xe) = dVar40;
              if (dVar38 <= 0.0) {
                dVar38 = 0.4;
              }
              *(double *)(piVar34 + 0xc) = dVar38;
              if (dVar37 <= 0.0) {
                dVar37 = 0.0;
              }
              *(double *)(piVar34 + 0x18) = dVar37;
              if (dVar55 <= 0.0) {
                dVar55 = 0.0;
              }
              *(double *)(piVar34 + 2) = dVar37 + dVar38 + dVar55;
            }
          }
        }
      }
    }
    else if (((((((iVar35 == 2) || (iVar35 == 3)) || (iVar35 == 4)) ||
               ((iVar35 == 5 || (iVar35 == 6)))) || (iVar35 == 7)) ||
             ((iVar35 == 8 || (iVar35 == 9)))) || (iVar35 != 10)) {
      iVar14 = *(int *)(iVar14 + 0x188);
      if (((iVar14 != 0) && (uVar32 = *(uint *)(iVar14 + 0x14), uVar32 != 0)) &&
         (*(int *)(iVar14 + 0x1c) != 0)) {
        uVar17 = piVar25[6];
        uVar47 = uVar17 & uVar32 - 1;
        uVar54 = popcnt(uVar32);
        if ((1 < uVar54) && (uVar47 = uVar17, uVar32 <= uVar17)) {
          uVar47 = uVar17 % uVar32;
        }
        piVar34 = *(int **)(*(int *)(iVar14 + 0x10) + uVar47 * 4);
        if ((piVar34 != (int *)0x0) && (piVar34 = (int *)*piVar34, piVar34 != (int *)0x0)) {
          do {
            uVar48 = piVar34[1];
            if (uVar17 == uVar48) {
              if (piVar34[2] == uVar17) {
                iVar14 = *(int *)(*(int *)(iVar14 + 4) + piVar34[3] * 8 + 4);
                if (iVar14 != 0) {
                  dVar51 = *(double *)(piVar25 + 10);
                  dVar24 = *(double *)(piVar25 + 0xc);
                  dVar50 = *(double *)(piVar25 + 0xe);
                  if ((((*(int *)(iVar14 + 0x184) != 0) &&
                       (*(int *)(*(int *)(iVar14 + 0x10) + 0x1d8) != 0)) &&
                      (iVar35 = *(int *)(iVar14 + 0x184), iVar35 != 0)) &&
                     (*(int *)(iVar35 + 0x50) != 2)) {
                    *(undefined1 *)(iVar35 + 0x60) = 1;
                    *(undefined8 *)(iVar35 + 0x58) = 0;
                    *(undefined4 *)(iVar35 + 0x50) = 2;
                  }
                  piVar34 = *(int **)(iVar14 + 0x188);
                  *(undefined8 *)(iVar14 + 0x184) = 0;
                  if ((piVar34 != (int *)0x0) &&
                     (iVar35 = piVar34[1], piVar34[1] = iVar35 + -1, iVar35 == 0)) {
                    uVar8 = CONCAT44(in_register_20000004,piVar34);
                    (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(uVar8);
                    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
                    iVar35 = piVar34[2];
                    if ((iVar35 == 0) || (piVar34[2] = iVar35 + -1, iVar35 == 0)) {
                      uVar8 = CONCAT44(in_register_20000004,piVar34);
                      (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar8);
                      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
                    }
                  }
                  *(undefined8 *)(iVar14 + 0x1a0) = 0;
                  *(undefined1 (*) [16])(iVar14 + 400) = ZEXT816(0);
                  *(longlong *)(iVar14 + 0x208) = lVar41;
                  *(undefined8 *)(iVar14 + 0x200) = 0;
                  *(double *)(iVar14 + 0x238) = dVar24 / 100.0;
                  *(double *)(iVar14 + 0x230) = dVar50 / 100.0;
                  *(double *)(iVar14 + 0x228) = dVar51 / -100.0;
                  if (dVar38 <= 0.05) {
                    dVar38 = 0.05;
                  }
                  *(double *)(iVar14 + 0x1f8) = dVar38;
                  if (dVar37 <= 0.0) {
                    dVar37 = 0.0;
                  }
                  *(double *)(iVar14 + 0x1f0) = dVar37;
                  *(undefined8 *)(iVar14 + 0x128) = *(undefined8 *)(*(int *)(iVar14 + 0x4c) + 0x30);
                  *(undefined1 (*) [16])(iVar14 + 0x130) =
                       *(undefined1 (*) [16])(*(int *)(iVar14 + 0x4c) + 0x38);
                }
                break;
              }
            }
            else {
              if (uVar54 < 2) {
                uVar48 = uVar48 & uVar32 - 1;
              }
              else if (uVar32 <= uVar48) {
                uVar48 = uVar48 % uVar32;
              }
              if (uVar48 != uVar47) break;
            }
            piVar34 = (int *)*piVar34;
          } while (piVar34 != (int *)0x0);
        }
      }
    }
    else {
      iVar14 = *(int *)(iVar14 + 0x114);
      if (((iVar14 != 0) && (0 < piVar25[6])) && (*(int *)(iVar14 + 0x100) != 0)) {
        iVar35 = *(int *)(iVar14 + 0x100) << 2;
        piVar34 = *(int **)(iVar14 + 0xfc);
        do {
          iVar36 = *piVar34;
          if (piVar25[6] == *(int *)(iVar36 + 4)) {
            puVar26 = *(undefined8 **)(iVar36 + 0x40);
            if (puVar26 != (undefined8 *)0x0) {
              bVar2 = false;
              if ((*(char *)(puVar26 + 9) == '\x01') &&
                 (bVar2 = false, *(char *)((int)puVar26 + 0x49) == '\0')) {
                *(undefined4 *)(puVar26 + 0xb) = 2;
                *(undefined1 *)((int)puVar26 + 0x49) = 1;
                puVar26[0x11] = 0;
                puVar26[0x10] = 0x3ff0000000000000;
                puVar26[0xc] = 0x3ff0000000000000;
                puVar26[10] = 0;
                puVar26[0xd] = *puVar26;
                puVar26[0xe] = puVar26[1];
                puVar26[0x15] = puVar26[2];
                puVar26[0x14] = puVar26[1];
                puVar26[0x13] = *puVar26;
                puVar26[0xf] = puVar26[2];
                if (dVar38 <= 0.05) {
                  dVar38 = 0.05;
                }
                puVar26[0x17] = dVar38;
                if (dVar37 <= 0.0) {
                  dVar37 = 0.0;
                }
                puVar26[0x16] = dVar37;
                bVar2 = true;
              }
              if (bVar2) {
                iStack_1c8 = *(int *)(iVar36 + 0x40);
                piStack_1c4 = (int *)(*(int *)(iVar14 + 0x108) + *(int *)(iVar14 + 0x10c) * 4);
                iStack_1b8 = iVar14 + 0x108;
                piStack_1bc = &iStack_1c8;
                ppiStack_1c0 = &piStack_1c4;
                if (*(int *)(iVar14 + 0x10c) == *(int *)(iVar14 + 0x110)) {
                  unnamed_function_350(&ppiStack_1c0);
                  piVar34 = piStack_1c4;
                }
                else {
                  *piStack_1c4 = iStack_1c8;
                  piVar34 = piStack_1c4 + 1;
                }
                *(int *)(iVar14 + 0x10c) = (int)piVar34 - *(int *)(iVar14 + 0x108) >> 2;
              }
            }
            break;
          }
          piVar34 = piVar34 + 1;
          iVar35 = iVar35 + -4;
        } while (iVar35 != 0);
      }
    }
  }
  cStack_54 = '\0';
  uStack_68 = uStack_68 & 0xffffffffffffff00;
  iVar14 = unnamed_function_5754(auStack_28);
  if ((iVar14 != 0) && (-1 < piVar25[4])) {
    unnamed_function_13607(&uStack_c8,param2_00,piVar25[4]);
    iVar14 = iStack_bc;
    iVar35 = (int)uStack_5c;
    if (cStack_54 == cStack_b4) {
      if (cStack_54 != '\0') {
        uStack_60 = 0;
        uStack_5c = CONCAT44(uStack_5c._4_4_,0x1743cc);
        if (*(uint *)(iVar35 + 4) != 0) {
          uVar8 = CONCAT44(in_register_20000004,(undefined4)uStack_68);
          (**(code **)((ulonglong)*(uint *)(iVar35 + 4) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
        uStack_60 = uStack_c0;
        uStack_68 = CONCAT44(uStack_c4,uStack_c8);
        uStack_c0 = 0;
        uStack_5c = CONCAT44(uStack_b8,iStack_bc);
        iStack_bc = 0x1743cc;
      }
    }
    else if (cStack_54 == '\0') {
      uStack_68 = CONCAT44(uStack_c4,uStack_c8);
      uStack_60 = uStack_c0;
      if (*(int *)(iStack_bc + 4) != 0) {
        uStack_c0 = 0;
        iStack_bc = 0x1743cc;
      }
      cStack_54 = '\x01';
      uStack_5c = CONCAT44(uStack_b8,iVar14);
    }
    else {
      if (*(uint *)((int)uStack_5c + 4) != 0) {
        uVar8 = CONCAT44(in_register_20000004,(undefined4)uStack_68);
        (**(code **)((ulonglong)*(uint *)((int)uStack_5c + 4) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
      cStack_54 = '\0';
    }
    if ((cStack_b4 != '\0') && (*(uint *)(iStack_bc + 4) != 0)) {
      uVar8 = CONCAT44(in_register_20000004,uStack_c8);
      (**(code **)((ulonglong)*(uint *)(iStack_bc + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  if ((cStack_54 != '\x01') || (*(int *)(*param2_00 + 0xf0) == 0)) {
    if (iVar10 != 0) {
      unnamed_function_13591(param2_00,piVar25 + 4);
    }
    goto code_r0x80fcd420;
  }
  uStack_6c = 6;
  uStack_70 = 0x135f35;
  uStack_138 = 0x600135f35;
  pcVar12 = (char *)unnamed_function_7014(auStack_28,&uStack_138);
  if ((*pcVar12 == '\x04') && (*(int *)(*param2_00 + 0x114) != 0)) {
    uStack_178 = 3;
    piStack_17c = (int *)0x12f4d9;
    uStack_1d8 = 0x30012f4d9;
    uVar13 = unnamed_function_7014(param2,&uStack_1d8);
    uStack_180 = 3;
    piStack_184 = (int *)0x1414e5;
    uStack_1e0 = 0x3001414e5;
    uVar20 = unnamed_function_7014(param2,&uStack_1e0);
    uStack_188 = 6;
    piStack_18c = (int *)0x135f35;
    uStack_1e8 = 0x600135f35;
    pcVar12 = (char *)unnamed_function_7014(uVar20,&uStack_1e8);
    piVar34 = (int *)0x1c0b78;
    if (*pcVar12 == '\x04') {
      piVar34 = *(int **)(pcVar12 + 0x18);
    }
    if (piVar34[1] != 0) {
      iVar14 = *piVar34;
      iVar35 = iVar14 + piVar34[1] * 0x28;
      do {
        iVar36 = unnamed_function_5754(iVar14);
        if (iVar36 != 0) {
          uStack_190 = 4;
          piStack_194 = (int *)0x138c4c;
          auStack_1f0 = (undefined1  [8])0x400138c4c;
          pcVar12 = (char *)unnamed_function_7014(iVar14,auStack_1f0);
          if (*pcVar12 == '\x03') {
            uStack_1a8 = 0x400138c4c;
            uStack_1f8 = 0x400138c4c;
            pcVar12 = (char *)unnamed_function_7014(iVar14,&uStack_1f8);
            puVar26 = (undefined8 *)0x1c0b90;
            if (*pcVar12 == '\x03') {
              puVar26 = *(undefined8 **)(pcVar12 + 0x10);
            }
            if (*(char *)((int)puVar26 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_1a0,*(undefined4 *)puVar26,*(undefined4 *)((int)puVar26 + 4));
            }
            else {
              uStack_198 = *(int *)(puVar26 + 1);
              uStack_1a0 = *puVar26;
            }
            iVar19 = (int)uStack_198._3_1_;
            iVar36 = (int)uStack_1a0._4_4_;
            if (-1 < iVar19) {
              iVar36 = iVar19;
            }
            uVar32 = iVar36 + 6;
            if (0x7fffffee < uVar32) {
              unnamed_function_209();
              do {
                halt_trap();
              } while( true );
            }
            puVar26 = (undefined8 *)(int *)uStack_1a0;
            if (uVar32 < 0xb) {
              uStack_1b0 = CONCAT17((char)uVar32,(undefined7)uStack_1b0);
              pppppppiVar15 = (int *******)&pppppppiStack_1b4;
            }
            else {
              pppppppiVar15 = (int *******)export::_Znwm((uVar32 & 0x7ffffff0) + 0x10);
              uStack_1b0 = CONCAT44((uVar32 & 0x7ffffff0) + 0x80000010,uVar32);
              pppppppiStack_1b4 = pppppppiVar15;
            }
            *(undefined2 *)(pppppppiVar15 + 1) = uRam001487c3;
            *pppppppiVar15 = ppppppiRam001487bf;
            if (iVar36 != 0) {
              if (-1 < iVar19) {
                puVar26 = &uStack_1a0;
              }
              memory_copy(0,0,iVar36,puVar26,(int)pppppppiVar15 + 6);
            }
            *(undefined1 *)((int)pppppppiVar15 + 6 + iVar36) = 0;
            iVar36 = unnamed_function_3723(*(undefined4 *)(*param2_00 + 0x114),&pppppppiStack_1b4);
            auVar52 = _auStack_200;
            if (iVar36 == 0) {
              iVar36 = (int)uStack_198._3_1_;
              iStack_1b8 = (int)uStack_1a0._4_4_;
              if (-1 < iVar36) {
                iStack_1b8 = iVar36;
              }
              piStack_1bc = (int *)uStack_1a0;
              if (-1 < iVar36) {
                piStack_1bc = (int *)&uStack_1a0;
              }
              auStack_200._4_4_ = iStack_1b8;
              auStack_200._0_4_ = piStack_1bc;
              uStack_1f8 = auVar52._8_8_;
              pcVar12 = (char *)unnamed_function_7014(uVar13,auStack_200);
              if (*pcVar12 == '\x03') {
                ppiVar53 = (int **)(int)uStack_198._3_1_;
                ppiStack_1c0 = uStack_1a0._4_4_;
                if (-1 < (int)ppiVar53) {
                  ppiStack_1c0 = ppiVar53;
                }
                piStack_1c4 = (int *)uStack_1a0;
                if (-1 < (int)ppiVar53) {
                  piStack_1c4 = (int *)&uStack_1a0;
                }
                uStack_208 = CONCAT44(ppiStack_1c0,piStack_1c4);
                pcVar16 = (char *)unnamed_function_7014(uVar13,&uStack_208);
                pcVar12 = (char *)0x1c0b90;
                if (*pcVar16 == '\x03') {
                  pcVar12 = *(char **)(pcVar16 + 0x10);
                }
                auVar52._12_4_ = 0;
                auVar52._0_12_ = _auStack_164;
                _auStack_168 = auVar52 << 0x20;
                uStack_170 = 0;
                uVar32 = (uint)pcVar12[0xb];
                pcVar16 = *(char **)pcVar12;
                if (-1 < (int)uVar32) {
                  pcVar16 = pcVar12;
                }
                uVar17 = *(uint *)(pcVar12 + 4);
                uVar47 = uVar17;
                if (-1 < (int)uVar32) {
                  uVar47 = uVar32;
                }
                iVar36 = unnamed_function_14742(pcVar16,0x2c,uVar47);
                iVar19 = iVar36 - (int)pcVar16;
                if (iVar36 == 0) {
                  iVar19 = -1;
                }
                uVar54 = uVar47;
                if (4 < uVar47) {
                  uVar54 = 5;
                }
                pcVar27 = pcVar16 + uVar54;
                pcVar7 = pcVar27;
                if (4 < uVar47) {
                  pcVar29 = pcVar27;
                  do {
                    pcVar28 = pcVar29 + -5;
                    while (pcVar29 = pcVar28 + 4, *pcVar29 != ':') {
                      pcVar28 = pcVar28 + -1;
                      pcVar7 = pcVar27;
                      if (pcVar29 == pcVar16 + 4) goto code_r0x80fc98a2;
                    }
                  } while (((((pcVar28[3] != 'a') || (pcVar28[2] != 't')) || (pcVar28[1] != 'a')) ||
                           (pcVar7 = pcVar28, *pcVar28 != 'd')) &&
                          (pcVar7 = pcVar27, pcVar29 != pcVar16 + 4));
                }
code_r0x80fc98a2:
                iVar36 = 0;
                uVar54 = iVar19 + 1;
                if (pcVar7 != pcVar16) {
                  uVar54 = 0;
                }
                if (pcVar27 == pcVar7) {
                  uVar54 = 0;
                }
                if (iVar19 == -1) {
                  uVar54 = 0;
                }
                uVar48 = (uVar47 - uVar54) * 3 >> 2;
                if (uVar48 != 0) {
                  iVar36 = export::_Znwm(uVar48);
                  auStack_168 = (undefined1  [4])uVar48;
                  uStack_170 = CONCAT44(uStack_170._4_4_,iVar36);
                }
                if (uVar54 < uVar47) {
                  uVar47 = uVar32 >> 0x1f;
                  iVar19 = 0;
                  uVar48 = 0;
                  uVar31 = 0;
                  do {
                    pcVar16 = *(char **)pcVar12;
                    if (uVar47 == 0) {
                      pcVar16 = pcVar12;
                    }
                    cVar1 = pcVar16[uVar54];
                    iVar30 = (int)cVar1;
                    uVar47 = iVar30 - 0x41;
                    if ((uVar47 & 0xff) < 0x1a) {
code_r0x80fc99b0:
                      uVar31 = uVar47 | uVar31 << 6;
                      if ((int)uVar48 < 2) {
                        uVar48 = uVar48 + 6;
                      }
                      else {
                        uVar48 = uVar48 - 2;
                        uVar42 = (undefined1)(uVar31 >> (uVar48 & 0x1f));
                        uStack_174 = CONCAT13(uVar42,(undefined3)uStack_174);
                        puVar44 = (undefined1 *)(iVar36 + iVar19);
                        auStack_164 = (undefined1  [4])puVar44;
                        lStack_158 = CONCAT44(lStack_158._4_4_,&uStack_170);
                        puStack_160 = auStack_168 + 4;
                        iStack_15c = (int)&uStack_174 + 3;
                        if (auStack_168 == (undefined1  [4])iVar19) {
                          unnamed_function_637(&puStack_160);
                          auVar45 = auStack_164;
                        }
                        else {
                          *puVar44 = uVar42;
                          auVar45 = (undefined1  [4])(puVar44 + 1);
                        }
                        iVar19 = (int)auVar45 - (int)uStack_170;
                        uStack_170 = CONCAT44(iVar19,(int)uStack_170);
                        uVar17 = *(uint *)(pcVar12 + 4);
                        uVar32 = (uint)(byte)pcVar12[0xb];
                        iVar36 = (int)uStack_170;
                      }
                    }
                    else {
                      if ((iVar30 - 0x61U & 0xff) < 0x1a) {
                        uVar47 = iVar30 - 0x47;
                        goto code_r0x80fc99b0;
                      }
                      if ((iVar30 - 0x30U & 0xff) < 10) {
                        uVar47 = iVar30 + 4;
                        goto code_r0x80fc99b0;
                      }
                      uVar47 = 0x3e;
                      if (cVar1 != '\n') {
                        if ((cVar1 != '\v') && (cVar1 != '\f')) {
                          if (cVar1 == '\r') goto code_r0x80fc9a5e;
                          if ((((((cVar1 != '\x0e') && (cVar1 != '\x0f')) &&
                                ((cVar1 != '\x10' &&
                                 (((cVar1 != '\x11' && (cVar1 != '\x12')) && (cVar1 != '\x13'))))))
                               && ((cVar1 != '\x14' && (cVar1 != '\x15')))) && (cVar1 != '\x16')) &&
                             ((((cVar1 != '\x17' && (cVar1 != '\x18')) &&
                               ((cVar1 != '\x19' &&
                                (((cVar1 != '\x1a' && (cVar1 != '\x1b')) && (cVar1 != '\x1c'))))))
                              && (((cVar1 != '\x1d' && (cVar1 != '\x1e')) && (cVar1 != '\x1f'))))))
                          {
                            if (cVar1 == ' ') goto code_r0x80fc9a5e;
                            if ((((cVar1 != '!') && (cVar1 != '\"')) &&
                                ((cVar1 != '#' &&
                                 ((((cVar1 != '$' && (cVar1 != '%')) && (cVar1 != '&')) &&
                                  ((cVar1 != '\'' && (cVar1 != '(')))))))) &&
                               ((cVar1 != ')' && (cVar1 != '*')))) {
                              if (cVar1 == '+') goto code_r0x80fc99b0;
                              if (((cVar1 != ',') && (cVar1 != '-')) && (cVar1 != '.')) {
                                if (cVar1 == '/') {
                                  uVar47 = 0x3f;
                                  goto code_r0x80fc99b0;
                                }
                                if (((((cVar1 != '0') && (cVar1 != '1')) && (cVar1 != '2')) &&
                                    ((((cVar1 != '3' && (cVar1 != '4')) &&
                                      ((cVar1 != '5' && ((cVar1 != '6' && (cVar1 != '7')))))) &&
                                     (cVar1 != '8')))) &&
                                   ((((cVar1 != '9' && (cVar1 != ':')) && (cVar1 != ';')) &&
                                    ((cVar1 != '<' && (cVar1 == '=')))))) goto code_r0x80fc9a5e;
                              }
                            }
                          }
                        }
                        if (iVar36 != 0) {
                          uStack_170 = uStack_170 & 0xffffffff;
                          unnamed_function_14769(iVar36);
                        }
                        iVar36 = 0;
                        goto code_r0x80fc9af0;
                      }
                    }
code_r0x80fc9a5e:
                    uVar54 = uVar54 + 1;
                    uVar47 = (uint)((char)uVar32 < '\0');
                    uVar46 = uVar17;
                    if (uVar47 == 0) {
                      uVar46 = uVar32 & 0xff;
                    }
                  } while (uVar54 < uVar46);
                  if (iVar19 != 0) {
                    iStack_1c8 = (int)auStack_168;
                    iStack_1d0 = iVar36;
                    iStack_1cc = iVar19;
                    unnamed_function_3722
                              (*(undefined4 *)(*param2_00 + 0x114),&pppppppiStack_1b4,&iStack_1d0);
                    if (iStack_1d0 != 0) {
                      iStack_1cc = 0;
                      unnamed_function_14769(iStack_1d0);
                    }
                    goto code_r0x80fc9afb;
                  }
                }
code_r0x80fc9af0:
                if (iVar36 != 0) {
                  unnamed_function_14769(iVar36);
                }
              }
            }
code_r0x80fc9afb:
            if (uStack_1b0 < 0) {
              unnamed_function_14769(pppppppiStack_1b4);
            }
            if (uStack_198 < 0) {
              unnamed_function_14769((int *)uStack_1a0);
            }
          }
        }
        iVar14 = iVar14 + 0x28;
      } while (iVar14 != iVar35);
    }
  }
  uStack_74 = 4;
  uStack_78 = 0x13b31b;
  uStack_140 = 0x40013b31b;
  uVar13 = unnamed_function_7014(auStack_28,&uStack_140);
  iVar14 = unnamed_function_5754(uVar13);
  if (iVar14 != 0) {
    iVar14 = *(int *)(*param2_00 + 0x184);
    if (iVar14 != 0) {
      iVar35 = piVar25[4];
      iVar36 = *(int *)(*param2_00 + 0x264);
      if (iVar36 == 0) {
code_r0x80fc9bbb:
        lVar41 = (longlong)iVar35;
      }
      else {
        dVar51 = *(double *)(iVar36 + 0x28);
        iVar36 = unnamed_function_5280(dVar51);
        in_register_20000004 = (undefined4)((ulonglong)dVar51 >> 0x20);
        if (iVar36 != iVar35) goto code_r0x80fc9bbb;
        lVar41 = -0x10000000000;
      }
      unnamed_function_13798(iVar14,lVar41,1);
    }
  }
  uStack_7c = 5;
  uStack_80 = 0x14594d;
  uStack_148 = 0x50014594d;
  uVar13 = unnamed_function_7014(auStack_28,&uStack_148);
  iVar14 = unnamed_function_5754(uVar13);
  if (iVar14 != 0) {
    iVar14 = *(int *)(*param2_00 + 0x184);
    if (iVar14 != 0) {
      iVar35 = piVar25[4];
      iVar36 = *(int *)(*param2_00 + 0x264);
      if (iVar36 == 0) {
code_r0x80fc9c32:
        lVar41 = (longlong)iVar35;
      }
      else {
        dVar51 = *(double *)(iVar36 + 0x28);
        iVar36 = unnamed_function_5280(dVar51);
        in_register_20000004 = (undefined4)((ulonglong)dVar51 >> 0x20);
        if (iVar36 != iVar35) goto code_r0x80fc9c32;
        lVar41 = -0x10000000000;
      }
      uVar32 = *(uint *)(iVar14 + 0x14);
      if ((uVar32 != 0) && (*(int *)(iVar14 + 0x1c) != 0)) {
        lStack_158 = lVar41;
        uVar17 = export::_ZNSt3__213__hash_memoryEPKvm(&lStack_158,8);
        uVar47 = uVar17 & uVar32 - 1;
        uVar54 = popcnt(uVar32);
        if ((1 < uVar54) && (uVar47 = uVar17, uVar32 <= uVar17)) {
          uVar47 = uVar17 % uVar32;
        }
        piVar34 = *(int **)(*(int *)(iVar14 + 0x10) + uVar47 * 4);
        if ((piVar34 != (int *)0x0) && (piVar34 = (int *)*piVar34, piVar34 != (int *)0x0)) {
          do {
            uVar48 = piVar34[1];
            if (uVar17 == uVar48) {
              if (*(longlong *)(piVar34 + 2) == lVar41) {
                iVar14 = *(int *)(iVar14 + 4) + piVar34[4] * 0x10;
                iVar35 = *(int *)(iVar14 + 8);
                piVar34 = *(int **)(iVar14 + 0xc);
                if (piVar34 != (int *)0x0) {
                  piVar34[1] = piVar34[1] + 1;
                }
                if (((*(char *)(iVar35 + 0xb1) == '\x01') &&
                    (iVar14 = *(int *)(iVar35 + 0x20), iVar14 != 0)) &&
                   (*(double *)(iVar35 + 0x90) < 0.0)) {
                  *(undefined1 *)(iVar35 + 0xb4) = 1;
                  unnamed_function_4204(iVar14,*(int *)(iVar14 + 0x60) + -10);
                  *(undefined1 *)(iVar35 + 0xb4) = 0;
                }
                if ((piVar34 != (int *)0x0) &&
                   (iVar14 = piVar34[1], piVar34[1] = iVar14 + -1, iVar14 == 0)) {
                  uVar8 = CONCAT44(in_register_20000004,piVar34);
                  (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(uVar8);
                  in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
                  iVar14 = piVar34[2];
                  if ((iVar14 == 0) || (piVar34[2] = iVar14 + -1, iVar14 == 0)) {
                    uVar8 = CONCAT44(in_register_20000004,piVar34);
                    (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar8);
                    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
                  }
                }
                break;
              }
            }
            else {
              if (uVar54 < 2) {
                uVar48 = uVar48 & uVar32 - 1;
              }
              else if (uVar32 <= uVar48) {
                uVar48 = uVar48 % uVar32;
              }
              if (uVar48 != uVar47) break;
            }
            piVar34 = (int *)*piVar34;
          } while (piVar34 != (int *)0x0);
        }
      }
    }
  }
  pauVar11 = (undefined1 (*) [16])(piVar25 + 4);
  unnamed_function_13596(&uStack_c8,param2_00,pauVar11);
  uStack_d0 = iVar10 != 0;
  if ((bool)uStack_d0) {
    uStack_d8 = *(undefined8 *)(piVar25 + 0x10);
    auStack_e8 = *(undefined1 (*) [16])(piVar25 + 0xc);
    auStack_f8 = *(undefined1 (*) [16])(piVar25 + 8);
    auStack_108 = *pauVar11;
  }
  else {
    auVar3[0xf] = 0;
    auVar3._0_15_ = auStack_108._1_15_;
    auStack_108 = auVar3 << 8;
  }
  unnamed_function_13597(param2_00,param2,auStack_28,&uStack_68,&uStack_c8,auStack_108,pauVar11);
  if (cStack_88 == '\x01') {
    if (*(uint *)(iStack_9c + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,uStack_a8);
      (**(code **)((ulonglong)*(uint *)(iStack_9c + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (*(uint *)(iStack_ac + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,uStack_b8);
      (**(code **)((ulonglong)*(uint *)(iStack_ac + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (*(uint *)(iStack_bc + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,uStack_c8);
      (**(code **)((ulonglong)*(uint *)(iStack_bc + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  iVar10 = piVar25[0x12];
  if ((iVar10 != 0) && (iVar14 = param2_00[2], iVar14 != 0)) {
    piVar25 = (int *)param2_00[0x11];
    if (piVar25 != (int *)0x0) {
      piVar34 = piVar25;
      do {
        if (piVar34[4] <= iVar10) {
          piVar33 = piVar25;
          if (iVar10 == piVar34[4]) goto code_r0x80fc9ef3;
          piVar34 = piVar34 + 1;
        }
        piVar34 = (int *)*piVar34;
      } while (piVar34 != (int *)0x0);
    }
    *(int *)(*(int *)(param2_00[1] + iVar14 * 4 + -4) + 0x214) = iVar10;
  }
  uStack_c4 = 4;
  uStack_c8 = 0x1392b5;
  uStack_150 = 0x4001392b5;
  uVar13 = unnamed_function_7014(auStack_28,&uStack_150);
  iVar10 = unnamed_function_5754(uVar13);
  if (iVar10 == 0) goto code_r0x80fcd420;
  iVar10 = *(int *)(*param2_00 + 0x184);
  if (iVar10 == 0) goto code_r0x80fcd420;
  iVar14 = *(int *)*pauVar11;
  iVar35 = *(int *)(*param2_00 + 0x264);
  if (iVar35 == 0) {
code_r0x80fca087:
    lVar41 = (longlong)iVar14;
  }
  else {
    dVar51 = *(double *)(iVar35 + 0x28);
    iVar35 = unnamed_function_5280(dVar51);
    in_register_20000004 = (undefined4)((ulonglong)dVar51 >> 0x20);
    if (iVar35 != iVar14) goto code_r0x80fca087;
    lVar41 = -0x10000000000;
  }
  lStack_158 = 0;
  _auStack_168 = ZEXT816(0);
  iVar10 = unnamed_function_13802(iVar10,lVar41,auStack_168);
  if (iVar10 != 0) {
    iVar10 = *param2_00;
    uStack_170 = uStack_170 & 0xffffffff;
    piStack_17c = (int *)export::_Znwm(0x10);
    *(longlong *)(piStack_17c + 2) = lVar41;
    *piStack_17c = iVar10;
    uStack_1b0 = 0x4001392b5;
    uStack_170 = CONCAT44(uStack_170._4_4_,0x1d5d90);
    uStack_174 = 0x36c2;
    uStack_240 = 0x4001392b5;
    uVar13 = unnamed_function_7014(auStack_28,&uStack_240);
    uStack_244 = 5;
    uStack_248 = 0x144a02;
    uStack_948 = 0x500144a02;
    pcVar12 = (char *)unnamed_function_7014(uVar13,&uStack_948);
    dVar51 = 0.4;
    if ((*pcVar12 == '\x02') &&
       (dVar51 = *(double *)(pcVar12 + 8),
       0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar12 + 8) << 1))) {
      dVar51 = 0.4;
    }
    unnamed_function_1042(&uStack_1a8,auStack_28);
    uStack_24c = 5;
    uStack_250 = 0x145ee4;
    uStack_278 = 0;
    auStack_270 = ZEXT816(0);
    auStack_260 = ZEXT816(0);
    uStack_978 = 0;
    auStack_970 = ZEXT816(0);
    auStack_960 = ZEXT816(0);
    uStack_950 = 0x500145ee4;
    unnamed_function_7016(&uStack_1a8,&uStack_950,&uStack_978);
    uStack_27c = 5;
    uStack_280 = 0x14594d;
    uStack_2a8 = 1;
    auStack_2a0 = ZEXT816(0);
    auStack_290 = ZEXT816(0);
    auStack_9a0 = ZEXT816(0);
    auStack_990 = ZEXT816(0);
    uStack_980 = 0x50014594d;
    uStack_9a8 = CONCAT71(uStack_2a7,1);
    unnamed_function_7016(&uStack_1a8,&uStack_980,&uStack_9a8);
    uStack_2ac = 4;
    uStack_2b0 = 0x1392b5;
    uStack_2d8 = 0;
    auStack_2d0 = ZEXT816(0);
    auStack_2c0 = ZEXT816(0);
    uStack_9d8 = 0;
    auStack_9d0 = ZEXT816(0);
    auStack_9c0 = ZEXT816(0);
    uStack_9b0 = 0x4001392b5;
    unnamed_function_7016(&uStack_1a8,&uStack_9b0,&uStack_9d8);
    uStack_30c = 6;
    uStack_310 = 0x137b86;
    uStack_2dc = 6;
    uStack_2e0 = 0x137b86;
    uStack_9e0 = 0x600137b86;
    pcVar12 = (char *)unnamed_function_7014(uVar13,&uStack_9e0);
    lStack_a08 = 0;
    if ((*pcVar12 == '\x02') &&
       (lStack_a08 = *(longlong *)(pcVar12 + 8),
       0xffdfffffffffffff < (ulonglong)(*(longlong *)(pcVar12 + 8) << 1))) {
      lStack_a08 = 0;
    }
    uStack_2f8 = 0;
    auStack_2f0 = ZEXT816(0);
    uStack_9e8 = CONCAT44(uStack_2dc,uStack_2e0);
    uStack_a00 = 0;
    auStack_9f8 = ZEXT816(0);
    uStack_308 = 2;
    uStack_a10 = CONCAT71(uStack_307,2);
    lStack_300 = lStack_a08;
    unnamed_function_7016(&uStack_1a8,&uStack_9e8,&uStack_a10);
    uStack_344 = 5;
    uStack_348 = 0x143884;
    uStack_314 = 5;
    uStack_318 = 0x143884;
    uStack_a18 = 0x500143884;
    pcVar12 = (char *)unnamed_function_7014(auStack_28,&uStack_a18);
    dStack_a40 = 0.01;
    if ((*pcVar12 == '\x02') &&
       (dStack_a40 = *(double *)(pcVar12 + 8),
       0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar12 + 8) << 1))) {
      dStack_a40 = 0.01;
    }
    uStack_340 = 2;
    uStack_330 = 0;
    auStack_328 = ZEXT816(0);
    uStack_a20 = CONCAT44(uStack_314,uStack_318);
    uStack_a38 = 0;
    auStack_a30 = ZEXT816(0);
    dStack_a40 = dVar51 * dStack_a40;
    uStack_a48 = CONCAT71(uStack_33f,2);
    dStack_338 = dStack_a40;
    unnamed_function_7016(&uStack_1a8,&uStack_a20,&uStack_a48);
    uStack_358 = 0;
    uStack_368 = 0;
    uStack_360 = 0;
    piStack_35c = (int *)0x0;
    uStack_370 = 5;
    piStack_34c = (int *)export::_Znwm(0x18);
    piStack_34c[5] = 0;
    *piStack_34c = 0x174360;
    *(undefined1 (*) [16])(piStack_34c + 1) = ZEXT816(0);
    uStack_374 = 6;
    uStack_378 = 0x135d12;
    piStack_350 = piStack_34c + 3;
    uStack_a50 = 0x600135d12;
    pcVar12 = (char *)unnamed_function_7014(auStack_28,&uStack_a50);
    if (*pcVar12 == '\x05') {
      uStack_37c = 6;
      uStack_380 = 0x135d12;
      uStack_a58 = 0x600135d12;
      uVar8 = CONCAT44(in_register_20000004,auStack_28);
      pcVar12 = (char *)unnamed_function_7014(auStack_28,&uStack_a58);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      puVar18 = (undefined4 *)0x1c0b84;
      if (*pcVar12 == '\x05') {
        puVar18 = *(undefined4 **)(pcVar12 + 0x20);
      }
      if (puVar18[1] != 0) {
        piVar25 = (int *)*puVar18;
        piVar34 = piVar25 + puVar18[1] * 0xe;
        do {
          uStack_384 = 6;
          uStack_388 = 0x135d12;
          uStack_a60 = 0x600135d12;
          uVar20 = (undefined4)((ulonglong)uVar8 >> 0x20);
          pcVar12 = (char *)unnamed_function_7014(uVar13,&uStack_a60);
          if (*(char *)((int)piVar25 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_398,*piVar25,piVar25[1]);
          }
          else {
            iStack_390 = piVar25[2];
            uStack_398 = *(undefined8 *)piVar25;
          }
          uStack_550 = 0;
          uStack_558 = 3;
          uVar8 = CONCAT44(uVar20,0x18);
          piStack_544 = (int *)export::_Znwm(0x18);
          _auStack_540 = ZEXT816(0);
          *piStack_544 = 0x174328;
          piStack_544[1] = 0;
          piStack_544[2] = 0;
          *(undefined8 *)(piStack_544 + 3) = uStack_398;
          piStack_544[5] = iStack_390;
          uStack_398 = 0;
          piVar33 = (int *)0x0;
          iStack_390 = 0;
          piStack_548 = piStack_544 + 3;
          iVar10 = 0;
          if (*pcVar12 == '\x04') {
            iVar14 = (*(int **)(pcVar12 + 0x18))[1];
            if (iVar14 != 0) {
              iVar35 = **(int **)(pcVar12 + 0x18);
              iVar14 = iVar14 * 0x28;
              do {
                iVar14 = iVar14 + -0x28;
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),iVar35);
                iVar10 = unnamed_function_5759(iVar35,&uStack_558);
                if (iVar10 != 0) break;
                iVar35 = iVar35 + 0x28;
              } while (iVar14 != 0);
            }
            piVar33 = piStack_534;
          }
          if ((piVar33 != (int *)0x0) &&
             (iVar14 = piVar33[1], piVar33[1] = iVar14 + -1, iVar14 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar8);
            iVar14 = piVar33[2];
            if ((iVar14 == 0) || (piVar33[2] = iVar14 + -1, iVar14 == 0)) {
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar8);
            }
          }
          uVar20 = auStack_540._4_4_;
          if (((int *)auStack_540._4_4_ != (int *)0x0) &&
             (iVar14 = *(int *)(auStack_540._4_4_ + 4),
             *(int *)(auStack_540._4_4_ + 4) = iVar14 + -1, iVar14 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_540._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_540._4_4_ + 8) * 4))(uVar8);
            iVar14 = *(int *)(uVar20 + 8);
            if ((iVar14 == 0) || (*(int *)(uVar20 + 8) = iVar14 + -1, iVar14 == 0)) {
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar20);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar8);
            }
          }
          piVar33 = piStack_544;
          if ((piStack_544 != (int *)0x0) &&
             (iVar14 = piStack_544[1], piStack_544[1] = iVar14 + -1, iVar14 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_544);
            (**(code **)((ulonglong)*(uint *)(*piStack_544 + 8) * 4))(uVar8);
            iVar14 = piVar33[2];
            if ((iVar14 == 0) || (piVar33[2] = iVar14 + -1, iVar14 == 0)) {
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar8);
            }
          }
          if (iStack_390 < 0) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),(undefined4)uStack_398);
            unnamed_function_14769((undefined4)uStack_398);
          }
          if (iVar10 != 0) {
            uStack_3c8 = SUB168(*(undefined1 (*) [16])(piVar25 + 4),0);
            uStack_3c0 = SUB168(*(undefined1 (*) [16])(piVar25 + 4),8);
            iStack_3b8 = piVar25[8];
            iStack_3b4 = piVar25[9];
            iVar10 = (int)*(char *)((int)piVar25 + 0xb);
            iStack_39c = piVar25[1];
            if (-1 < iVar10) {
              iStack_39c = iVar10;
            }
            iStack_3a0 = *piVar25;
            if (-1 < iVar10) {
              iStack_3a0 = (int)piVar25;
            }
            if (iStack_3b4 != 0) {
              *(int *)(iStack_3b4 + 4) = *(int *)(iStack_3b4 + 4) + 1;
            }
            iStack_3b0 = piVar25[10];
            iStack_3ac = piVar25[0xb];
            uVar5 = *(undefined8 *)(piVar25 + 10);
            if (iStack_3ac != 0) {
              *(int *)(iStack_3ac + 4) = *(int *)(iStack_3ac + 4) + 1;
            }
            iStack_3a8 = piVar25[0xc];
            iStack_3a4 = piVar25[0xd];
            if (iStack_3a4 != 0) {
              *(int *)(iStack_3a4 + 4) = *(int *)(iStack_3a4 + 4) + 1;
            }
            uStack_a68 = CONCAT44(iStack_39c,iStack_3a0);
            uStack_a90 = uStack_3c8;
            auStack_a88._8_4_ = iStack_3b8;
            auStack_a88._0_8_ = uStack_3c0;
            auStack_a88._12_4_ = iStack_3b4;
            auStack_a78._8_4_ = iStack_3a8;
            auStack_a78._0_8_ = uVar5;
            auStack_a78._12_4_ = iStack_3a4;
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),&uStack_370);
            unnamed_function_7016(&uStack_370,&uStack_a68,&uStack_a90);
          }
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          piVar25 = piVar25 + 0xe;
        } while (piVar25 != piVar34);
      }
    }
    uStack_3cc = 6;
    uStack_3d0 = 0x135d12;
    uStack_ac0 = CONCAT71(uStack_36f,uStack_370);
    uStack_3f0 = uStack_368;
    uStack_3e8 = uStack_360;
    piStack_3e4 = piStack_35c;
    if (piStack_35c != (int *)0x0) {
      piStack_35c[1] = piStack_35c[1] + 1;
    }
    uStack_3e0 = (undefined4)uStack_358;
    iStack_3dc = (int)uStack_358._4_4_;
    if (uStack_358._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_358._4_4_ + 4) = *(int *)((int)uStack_358._4_4_ + 4) + 1;
    }
    piStack_3d8 = piStack_350;
    piStack_3d4 = piStack_34c;
    if (piStack_34c != (int *)0x0) {
      piStack_34c[1] = piStack_34c[1] + 1;
    }
    uStack_a98 = 0x600135d12;
    auStack_ab8._8_4_ = uStack_360;
    auStack_ab8._0_8_ = uStack_368;
    auStack_ab8._12_4_ = piStack_35c;
    auStack_aa8._8_4_ = piStack_350;
    auStack_aa8._0_8_ = uStack_358;
    auStack_aa8._12_4_ = piStack_34c;
    uStack_3f8 = uStack_ac0;
    unnamed_function_7016(&uStack_1a8,&uStack_a98,&uStack_ac0);
    _auStack_408 = ZEXT816(0);
    uStack_418 = 0;
    uStack_410 = 0;
    piStack_40c = (int *)0x0;
    uStack_420 = 4;
    puVar18 = (undefined4 *)export::_Znwm(0x18);
    puVar18[5] = 0;
    *puVar18 = 0x1743b8;
    *(undefined1 (*) [16])(puVar18 + 1) = ZEXT816(0);
    uStack_424 = 5;
    uStack_428 = 0x136155;
    auStack_404._0_4_ = puVar18;
    auStack_408 = (undefined1  [4])(puVar18 + 3);
    uStack_ac8 = 0x500136155;
    pcVar12 = (char *)unnamed_function_7014(auStack_28,&uStack_ac8);
    if (*pcVar12 == '\x04') {
      uStack_42c = 5;
      uStack_430 = 0x136155;
      uStack_ad0 = 0x500136155;
      uVar8 = CONCAT44(in_register_20000004,auStack_28);
      pcVar12 = (char *)unnamed_function_7014(auStack_28,&uStack_ad0);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      piVar25 = (int *)0x1c0b78;
      if (*pcVar12 == '\x04') {
        piVar25 = *(int **)(pcVar12 + 0x18);
      }
      if (piVar25[1] != 0) {
        iVar10 = *piVar25;
        iVar14 = iVar10 + piVar25[1] * 0x28;
        do {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),iVar10);
          iVar35 = unnamed_function_5754(iVar10);
          if (iVar35 != 0) {
            uStack_434 = 5;
            uStack_438 = 0x136155;
            uStack_ad8 = 0x500136155;
            uVar20 = (undefined4)((ulonglong)uVar8 >> 0x20);
            pcVar12 = (char *)unnamed_function_7014(uVar13,&uStack_ad8);
            uStack_43c = 6;
            uStack_440 = 0x137620;
            uStack_ae0 = 0x600137620;
            uVar8 = CONCAT44(uVar20,iVar10);
            uVar20 = unnamed_function_7014(iVar10,&uStack_ae0);
            if (*pcVar12 == '\x04') {
              piVar25 = (int *)0x1c0b78;
              if (true) {
                piVar25 = *(int **)(pcVar12 + 0x18);
              }
              if (piVar25[1] != 0) {
                iVar35 = piVar25[1] * 0x28;
                iVar36 = *piVar25;
code_r0x80fcac8b:
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),iVar36);
                iVar19 = unnamed_function_5759(iVar36,uVar20);
                if (iVar19 == 0) goto code_r0x80fcac95;
                uVar20 = (undefined4)((ulonglong)uVar8 >> 0x20);
                unnamed_function_1042(&uStack_468,iVar10);
                uStack_49c = 4;
                uStack_4a0 = 0x133151;
                uStack_46c = 4;
                uStack_470 = 0x133151;
                uStack_ae8 = 0x400133151;
                pcVar12 = (char *)unnamed_function_7014(iVar10,&uStack_ae8);
                dStack_490 = 0.03;
                if ((*pcVar12 == '\x02') &&
                   (dStack_490 = *(double *)(pcVar12 + 8),
                   0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar12 + 8) << 1))) {
                  dStack_490 = 0.03;
                }
                uStack_488 = 0;
                auStack_b00 = ZEXT816(0);
                uStack_498 = 2;
                dStack_490 = dVar51 * dStack_490;
                uStack_b18 = CONCAT71(uStack_497,2);
                uStack_af0 = CONCAT44(uStack_46c,uStack_470);
                auStack_b10._8_8_ = 0;
                auStack_b10._0_8_ = dStack_490;
                auStack_480 = auStack_b00;
                unnamed_function_7016(&uStack_468,&uStack_af0,&uStack_b18);
                _auStack_4b0 = ZEXT816(0);
                uStack_4c0 = 0;
                uStack_4b8 = 0;
                piStack_4b4 = (int *)0x0;
                uStack_4c8 = 4;
                puVar18 = (undefined4 *)export::_Znwm(0x18);
                puVar18[5] = 0;
                *puVar18 = 0x1743b8;
                *(undefined1 (*) [16])(puVar18 + 1) = ZEXT816(0);
                uStack_4cc = 5;
                uStack_4d0 = 0x144a02;
                auStack_4ac._0_4_ = puVar18;
                auStack_4b0 = (undefined1  [4])(puVar18 + 3);
                uStack_b20 = 0x500144a02;
                pcVar12 = (char *)unnamed_function_7014(iVar10,&uStack_b20);
                if (*pcVar12 == '\x04') {
                  uStack_4d4 = 5;
                  uStack_4d8 = 0x144a02;
                  uStack_b58 = 0x500144a02;
                  uVar8 = CONCAT44(uVar20,iVar10);
                  pcVar12 = (char *)unnamed_function_7014(iVar10,&uStack_b58);
                  uVar20 = (undefined4)((ulonglong)uVar8 >> 0x20);
                  piVar25 = (int *)0x1c0b78;
                  if (*pcVar12 == '\x04') {
                    piVar25 = *(int **)(pcVar12 + 0x18);
                  }
                  if (piVar25[1] != 0) {
                    iVar36 = piVar25[1] * 0x28;
                    iVar35 = *piVar25;
                    do {
                      uVar20 = (undefined4)((ulonglong)uVar8 >> 0x20);
                      pauVar22 = (undefined1 (*) [16])unnamed_function_7012(iVar35,0);
                      auVar52 = *pauVar22;
                      uStack_558 = auVar52[0];
                      uStack_557 = auVar52._1_7_;
                      uStack_550 = auVar52._8_8_;
                      piStack_548 = *(int **)pauVar22[1];
                      piStack_544 = *(int **)(pauVar22[1] + 4);
                      if (piStack_544 != (int *)0x0) {
                        piStack_544[1] = piStack_544[1] + 1;
                      }
                      iVar19 = *(int *)(pauVar22[1] + 0xc);
                      auStack_540 = *(undefined1 (*) [8])(pauVar22[1] + 8);
                      if (iVar19 != 0) {
                        *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
                      }
                      uStack_538 = *(undefined4 *)pauVar22[2];
                      piStack_534 = *(int **)(pauVar22[2] + 4);
                      if (piStack_534 != (int *)0x0) {
                        *(int *)((int)piStack_534 + 4) = *(int *)((int)piStack_534 + 4) + 1;
                      }
                      uVar21 = unnamed_function_7012(iVar35,1);
                      dStack_528 = unnamed_function_5753(uVar21);
                      _auStack_518 = ZEXT816(0);
                      uStack_520 = 0;
                      uStack_504 = 2;
                      uStack_530 = 2;
                      dStack_528 = dVar51 * dStack_528;
                      puStack_508 = &uStack_558;
                      uStack_b60 = CONCAT44(2,puStack_508);
                      unnamed_function_5755(auStack_500,&uStack_b60);
                      uStack_b68 = uStack_4e0;
                      auStack_b78 = auStack_4f0;
                      auStack_b88 = auStack_500;
                      uVar8 = CONCAT44(uVar20,&uStack_4c8);
                      unnamed_function_7013(&uStack_4c8,auStack_b88);
                      piVar25 = piStack_50c;
                      if ((piStack_50c != (int *)0x0) &&
                         (iVar19 = piStack_50c[1], piStack_50c[1] = iVar19 + -1, iVar19 == 0)) {
                        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_50c);
                        (**(code **)((ulonglong)*(uint *)(*piStack_50c + 8) * 4))(uVar8);
                        iVar19 = piVar25[2];
                        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
                          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar25);
                          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
                        }
                      }
                      uVar20 = auStack_518._4_4_;
                      if (((int *)auStack_518._4_4_ != (int *)0x0) &&
                         (iVar19 = *(int *)(auStack_518._4_4_ + 4),
                         *(int *)(auStack_518._4_4_ + 4) = iVar19 + -1, iVar19 == 0)) {
                        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_518._4_4_);
                        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_518._4_4_ + 8) * 4))
                                  (uVar8);
                        iVar19 = *(int *)(uVar20 + 8);
                        if ((iVar19 == 0) || (*(int *)(uVar20 + 8) = iVar19 + -1, iVar19 == 0)) {
                          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar20);
                          (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar8);
                        }
                      }
                      piVar25 = uStack_520._4_4_;
                      if ((uStack_520._4_4_ != (int *)0x0) &&
                         (iVar19 = uStack_520._4_4_[1], uStack_520._4_4_[1] = iVar19 + -1,
                         iVar19 == 0)) {
                        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uStack_520._4_4_);
                        (**(code **)((ulonglong)*(uint *)(*uStack_520._4_4_ + 8) * 4))(uVar8);
                        iVar19 = piVar25[2];
                        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
                          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar25);
                          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
                        }
                      }
                      piVar25 = piStack_534;
                      if ((piStack_534 != (int *)0x0) &&
                         (iVar19 = piStack_534[1], piStack_534[1] = iVar19 + -1, iVar19 == 0)) {
                        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_534);
                        (**(code **)((ulonglong)*(uint *)(*piStack_534 + 8) * 4))(uVar8);
                        iVar19 = piVar25[2];
                        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
                          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar25);
                          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
                        }
                      }
                      uVar20 = auStack_540._4_4_;
                      if (((int *)auStack_540._4_4_ != (int *)0x0) &&
                         (iVar19 = *(int *)(auStack_540._4_4_ + 4),
                         *(int *)(auStack_540._4_4_ + 4) = iVar19 + -1, iVar19 == 0)) {
                        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_540._4_4_);
                        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_540._4_4_ + 8) * 4))
                                  (uVar8);
                        iVar19 = *(int *)(uVar20 + 8);
                        if ((iVar19 == 0) || (*(int *)(uVar20 + 8) = iVar19 + -1, iVar19 == 0)) {
                          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar20);
                          (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar8);
                        }
                      }
                      piVar25 = piStack_544;
                      if ((piStack_544 != (int *)0x0) &&
                         (iVar19 = piStack_544[1], piStack_544[1] = iVar19 + -1, iVar19 == 0)) {
                        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_544);
                        (**(code **)((ulonglong)*(uint *)(*piStack_544 + 8) * 4))(uVar8);
                        iVar19 = piVar25[2];
                        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
                          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar25);
                          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
                        }
                      }
                      uVar20 = (undefined4)((ulonglong)uVar8 >> 0x20);
                      iVar35 = iVar35 + 0x28;
                      iVar36 = iVar36 + -0x28;
                    } while (iVar36 != 0);
                  }
                }
                else {
                  _auStack_518 = ZEXT816(0);
                  uStack_520 = 0;
                  uStack_550 = 0;
                  piStack_548 = (int *)0x0;
                  piStack_544 = (int *)0x0;
                  _auStack_540 = ZEXT816(0);
                  uStack_584 = 2;
                  uStack_558 = 2;
                  uStack_530 = 2;
                  puStack_588 = &uStack_558;
                  uStack_b28 = CONCAT44(2,puStack_588);
                  dStack_528 = dVar51;
                  unnamed_function_5755(auStack_580,&uStack_b28);
                  uStack_b30 = uStack_560;
                  auStack_b40 = auStack_570;
                  auStack_b50 = auStack_580;
                  unnamed_function_7013(&uStack_4c8,auStack_b50);
                  piVar25 = piStack_50c;
                  if ((piStack_50c != (int *)0x0) &&
                     (iVar35 = piStack_50c[1], piStack_50c[1] = iVar35 + -1, iVar35 == 0)) {
                    uVar8 = CONCAT44(uVar20,piStack_50c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_50c + 8) * 4))(uVar8);
                    uVar20 = (undefined4)((ulonglong)uVar8 >> 0x20);
                    iVar35 = piVar25[2];
                    if ((iVar35 == 0) || (piVar25[2] = iVar35 + -1, iVar35 == 0)) {
                      uVar8 = CONCAT44(uVar20,piVar25);
                      (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
                      uVar20 = (undefined4)((ulonglong)uVar8 >> 0x20);
                    }
                  }
                  uVar21 = auStack_518._4_4_;
                  if (((int *)auStack_518._4_4_ != (int *)0x0) &&
                     (iVar35 = *(int *)(auStack_518._4_4_ + 4),
                     *(int *)(auStack_518._4_4_ + 4) = iVar35 + -1, iVar35 == 0)) {
                    uVar8 = CONCAT44(uVar20,auStack_518._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_518._4_4_ + 8) * 4))(uVar8);
                    uVar20 = (undefined4)((ulonglong)uVar8 >> 0x20);
                    iVar35 = *(int *)(uVar21 + 8);
                    if ((iVar35 == 0) || (*(int *)(uVar21 + 8) = iVar35 + -1, iVar35 == 0)) {
                      uVar8 = CONCAT44(uVar20,uVar21);
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar21 + 0x10) * 4))(uVar8);
                      uVar20 = (undefined4)((ulonglong)uVar8 >> 0x20);
                    }
                  }
                  piVar25 = uStack_520._4_4_;
                  if ((uStack_520._4_4_ != (int *)0x0) &&
                     (iVar35 = uStack_520._4_4_[1], uStack_520._4_4_[1] = iVar35 + -1, iVar35 == 0))
                  {
                    uVar8 = CONCAT44(uVar20,uStack_520._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*uStack_520._4_4_ + 8) * 4))(uVar8);
                    uVar20 = (undefined4)((ulonglong)uVar8 >> 0x20);
                    iVar35 = piVar25[2];
                    if ((iVar35 == 0) || (piVar25[2] = iVar35 + -1, iVar35 == 0)) {
                      uVar8 = CONCAT44(uVar20,piVar25);
                      (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
                      uVar20 = (undefined4)((ulonglong)uVar8 >> 0x20);
                    }
                  }
                  piVar25 = piStack_534;
                  if ((piStack_534 != (int *)0x0) &&
                     (iVar35 = piStack_534[1], piStack_534[1] = iVar35 + -1, iVar35 == 0)) {
                    uVar8 = CONCAT44(uVar20,piStack_534);
                    (**(code **)((ulonglong)*(uint *)(*piStack_534 + 8) * 4))(uVar8);
                    uVar20 = (undefined4)((ulonglong)uVar8 >> 0x20);
                    iVar35 = piVar25[2];
                    if ((iVar35 == 0) || (piVar25[2] = iVar35 + -1, iVar35 == 0)) {
                      uVar8 = CONCAT44(uVar20,piVar25);
                      (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
                      uVar20 = (undefined4)((ulonglong)uVar8 >> 0x20);
                    }
                  }
                  uVar21 = auStack_540._4_4_;
                  if (((int *)auStack_540._4_4_ != (int *)0x0) &&
                     (iVar35 = *(int *)(auStack_540._4_4_ + 4),
                     *(int *)(auStack_540._4_4_ + 4) = iVar35 + -1, iVar35 == 0)) {
                    uVar8 = CONCAT44(uVar20,auStack_540._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_540._4_4_ + 8) * 4))(uVar8);
                    uVar20 = (undefined4)((ulonglong)uVar8 >> 0x20);
                    iVar35 = *(int *)(uVar21 + 8);
                    if ((iVar35 == 0) || (*(int *)(uVar21 + 8) = iVar35 + -1, iVar35 == 0)) {
                      uVar8 = CONCAT44(uVar20,uVar21);
                      (**(code **)((ulonglong)*(uint *)(*(int *)uVar21 + 0x10) * 4))(uVar8);
                      uVar20 = (undefined4)((ulonglong)uVar8 >> 0x20);
                    }
                  }
                  piVar25 = piStack_544;
                  if ((piStack_544 != (int *)0x0) &&
                     (iVar35 = piStack_544[1], piStack_544[1] = iVar35 + -1, iVar35 == 0)) {
                    uVar8 = CONCAT44(uVar20,piStack_544);
                    (**(code **)((ulonglong)*(uint *)(*piStack_544 + 8) * 4))(uVar8);
                    uVar20 = (undefined4)((ulonglong)uVar8 >> 0x20);
                    iVar35 = piVar25[2];
                    if ((iVar35 == 0) || (piVar25[2] = iVar35 + -1, iVar35 == 0)) {
                      uVar8 = CONCAT44(uVar20,piVar25);
                      (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
                      uVar20 = (undefined4)((ulonglong)uVar8 >> 0x20);
                    }
                  }
                }
                uStack_58c = 5;
                uStack_590 = 0x144a02;
                uStack_bb8 = CONCAT71(uStack_4c7,uStack_4c8);
                uStack_5b0 = uStack_4c0;
                uStack_5a8 = uStack_4b8;
                piStack_5a4 = piStack_4b4;
                if (piStack_4b4 != (int *)0x0) {
                  piStack_4b4[1] = piStack_4b4[1] + 1;
                }
                uStack_5a0 = auStack_4b0;
                iStack_59c = auStack_4ac._0_4_;
                if (auStack_4ac._0_4_ != 0) {
                  *(int *)(auStack_4ac._0_4_ + 4) = *(int *)(auStack_4ac._0_4_ + 4) + 1;
                }
                uStack_598 = auStack_4ac._4_4_;
                iStack_594 = auStack_4ac._8_4_;
                if (auStack_4ac._8_4_ != 0) {
                  *(int *)(auStack_4ac._8_4_ + 4) = *(int *)(auStack_4ac._8_4_ + 4) + 1;
                }
                uStack_b90 = 0x500144a02;
                auStack_bb0._8_4_ = uStack_4b8;
                auStack_bb0._0_8_ = uStack_4c0;
                auStack_bb0._12_4_ = piStack_4b4;
                auStack_ba0 = _auStack_4b0;
                uStack_5b8 = uStack_bb8;
                unnamed_function_7016(&uStack_468,&uStack_b90,&uStack_bb8);
                uStack_5d0 = uStack_458;
                piStack_5cc = piStack_454;
                if (piStack_454 != (int *)0x0) {
                  piStack_454[1] = piStack_454[1] + 1;
                }
                uStack_5c8 = auStack_450;
                iStack_5c4 = auStack_44c._0_4_;
                if (auStack_44c._0_4_ != 0) {
                  *(int *)(auStack_44c._0_4_ + 4) = *(int *)(auStack_44c._0_4_ + 4) + 1;
                }
                uStack_5c0 = auStack_44c._4_4_;
                iStack_5bc = auStack_44c._8_4_;
                if (auStack_44c._8_4_ != 0) {
                  *(int *)(auStack_44c._8_4_ + 4) = *(int *)(auStack_44c._8_4_ + 4) + 1;
                }
                uStack_bc0 = auStack_450._8_8_;
                auStack_bd0._4_4_ = piStack_454;
                auStack_bd0._0_4_ = uStack_458;
                auStack_bd0._8_4_ = auStack_450;
                auStack_bd0._12_4_ = auStack_44c._0_4_;
                uVar8 = CONCAT44(uVar20,&uStack_420);
                unnamed_function_7013(&uStack_420,auStack_be0);
                uVar20 = auStack_4ac._8_4_;
                if (((int *)auStack_4ac._8_4_ != (int *)0x0) &&
                   (iVar35 = *(int *)(auStack_4ac._8_4_ + 4),
                   *(int *)(auStack_4ac._8_4_ + 4) = iVar35 + -1, iVar35 == 0)) {
                  uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_4ac._8_4_);
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4ac._8_4_ + 8) * 4))(uVar8);
                  iVar35 = *(int *)(uVar20 + 8);
                  if ((iVar35 == 0) || (*(int *)(uVar20 + 8) = iVar35 + -1, iVar35 == 0)) {
                    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar20);
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar8);
                  }
                }
                uVar20 = auStack_4ac._0_4_;
                if (((int *)auStack_4ac._0_4_ != (int *)0x0) &&
                   (iVar35 = *(int *)(auStack_4ac._0_4_ + 4),
                   *(int *)(auStack_4ac._0_4_ + 4) = iVar35 + -1, iVar35 == 0)) {
                  uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_4ac._0_4_);
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4ac._0_4_ + 8) * 4))(uVar8);
                  iVar35 = *(int *)(uVar20 + 8);
                  if ((iVar35 == 0) || (*(int *)(uVar20 + 8) = iVar35 + -1, iVar35 == 0)) {
                    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar20);
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar8);
                  }
                }
                piVar25 = piStack_4b4;
                if ((piStack_4b4 != (int *)0x0) &&
                   (iVar35 = piStack_4b4[1], piStack_4b4[1] = iVar35 + -1, iVar35 == 0)) {
                  uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_4b4);
                  (**(code **)((ulonglong)*(uint *)(*piStack_4b4 + 8) * 4))(uVar8);
                  iVar35 = piVar25[2];
                  if ((iVar35 == 0) || (piVar25[2] = iVar35 + -1, iVar35 == 0)) {
                    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar25);
                    (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
                  }
                }
                uVar20 = auStack_44c._8_4_;
                if (((int *)auStack_44c._8_4_ != (int *)0x0) &&
                   (iVar35 = *(int *)(auStack_44c._8_4_ + 4),
                   *(int *)(auStack_44c._8_4_ + 4) = iVar35 + -1, iVar35 == 0)) {
                  uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_44c._8_4_);
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44c._8_4_ + 8) * 4))(uVar8);
                  iVar35 = *(int *)(uVar20 + 8);
                  if ((iVar35 == 0) || (*(int *)(uVar20 + 8) = iVar35 + -1, iVar35 == 0)) {
                    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar20);
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar8);
                  }
                }
                uVar20 = auStack_44c._0_4_;
                if (((int *)auStack_44c._0_4_ != (int *)0x0) &&
                   (iVar35 = *(int *)(auStack_44c._0_4_ + 4),
                   *(int *)(auStack_44c._0_4_ + 4) = iVar35 + -1, iVar35 == 0)) {
                  uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_44c._0_4_);
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44c._0_4_ + 8) * 4))(uVar8);
                  iVar35 = *(int *)(uVar20 + 8);
                  if ((iVar35 == 0) || (*(int *)(uVar20 + 8) = iVar35 + -1, iVar35 == 0)) {
                    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar20);
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar8);
                  }
                }
                piVar25 = piStack_454;
                if ((piStack_454 != (int *)0x0) &&
                   (iVar35 = piStack_454[1], piStack_454[1] = iVar35 + -1, iVar35 == 0)) {
                  uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_454);
                  (**(code **)((ulonglong)*(uint *)(*piStack_454 + 8) * 4))(uVar8);
                  iVar35 = piVar25[2];
                  if ((iVar35 == 0) || (piVar25[2] = iVar35 + -1, iVar35 == 0)) {
                    uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar25);
                    (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
                  }
                }
              }
            }
          }
code_r0x80fcb87b:
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          iVar10 = iVar10 + 0x28;
        } while (iVar10 != iVar14);
      }
    }
    uStack_5e4 = 5;
    uStack_5e8 = 0x136155;
    uStack_c10 = CONCAT71(uStack_41f,uStack_420);
    uStack_608 = uStack_418;
    uStack_600 = uStack_410;
    piStack_5fc = piStack_40c;
    if (piStack_40c != (int *)0x0) {
      piStack_40c[1] = piStack_40c[1] + 1;
    }
    uStack_5f8 = auStack_408;
    iStack_5f4 = auStack_404._0_4_;
    if (auStack_404._0_4_ != 0) {
      *(int *)(auStack_404._0_4_ + 4) = *(int *)(auStack_404._0_4_ + 4) + 1;
    }
    uStack_5f0 = auStack_404._4_4_;
    iStack_5ec = auStack_404._8_4_;
    if (auStack_404._8_4_ != 0) {
      *(int *)(auStack_404._8_4_ + 4) = *(int *)(auStack_404._8_4_ + 4) + 1;
    }
    uStack_be8 = 0x500136155;
    auStack_c08._8_4_ = uStack_410;
    auStack_c08._0_8_ = uStack_418;
    auStack_c08._12_4_ = piStack_40c;
    auStack_bf8 = _auStack_408;
    uStack_610 = uStack_c10;
    unnamed_function_7016(&uStack_1a8,&uStack_be8,&uStack_c10);
    _auStack_450 = ZEXT816(0);
    uStack_460 = 0;
    uStack_458 = 0;
    piStack_454 = (int *)0x0;
    uStack_468 = 4;
    puVar18 = (undefined4 *)export::_Znwm(0x18);
    puVar18[5] = 0;
    *puVar18 = 0x1743b8;
    *(undefined1 (*) [16])(puVar18 + 1) = ZEXT816(0);
    uStack_614 = 5;
    uStack_618 = 0x134464;
    auStack_44c._0_4_ = puVar18;
    auStack_450 = (undefined1  [4])(puVar18 + 3);
    uStack_c18 = 0x500134464;
    uVar20 = unnamed_function_7014(uVar13,&uStack_c18);
    iVar10 = unnamed_function_5754(uVar20);
    if (iVar10 != 0) {
      uStack_61c = 5;
      uStack_620 = 0x134464;
      uStack_c20 = 0x500134464;
      pcVar12 = (char *)unnamed_function_7014(auStack_28,&uStack_c20);
      if (*pcVar12 == '\x04') {
        uStack_624 = 5;
        uStack_628 = 0x134464;
        uStack_c28 = 0x500134464;
        uVar8 = CONCAT44(in_register_20000004,auStack_28);
        pcVar12 = (char *)unnamed_function_7014(auStack_28,&uStack_c28);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        piVar25 = (int *)0x1c0b78;
        if (*pcVar12 == '\x04') {
          piVar25 = *(int **)(pcVar12 + 0x18);
        }
        if (piVar25[1] != 0) {
          iVar10 = piVar25[1] * 0x28;
          iVar14 = *piVar25;
          do {
            uVar20 = (undefined4)((ulonglong)uVar8 >> 0x20);
            unnamed_function_1042(&uStack_558,iVar14);
            uStack_65c = 5;
            uStack_660 = 0x13d3fa;
            uStack_62c = 5;
            uStack_630 = 0x13d3fa;
            uStack_c30 = 0x50013d3fa;
            pcVar12 = (char *)unnamed_function_7014(iVar14,&uStack_c30);
            dStack_650 = 0.4;
            if ((*pcVar12 == '\x02') &&
               (dStack_650 = *(double *)(pcVar12 + 8),
               0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar12 + 8) << 1))) {
              dStack_650 = 0.4;
            }
            uStack_648 = 0;
            auStack_c48 = ZEXT816(0);
            uStack_658 = 2;
            dStack_650 = dVar51 * dStack_650;
            uStack_c60 = CONCAT71(uStack_657,2);
            uStack_c38 = CONCAT44(uStack_62c,uStack_630);
            auStack_c58._8_8_ = 0;
            auStack_c58._0_8_ = dStack_650;
            auStack_640 = auStack_c48;
            unnamed_function_7016(&uStack_558,&uStack_c38,&uStack_c60);
            auStack_c88._1_7_ = uStack_557;
            auStack_c88[0] = uStack_558;
            auStack_c88._8_8_ = uStack_550;
            piStack_678 = piStack_548;
            piStack_674 = piStack_544;
            if (piStack_544 != (int *)0x0) {
              piStack_544[1] = piStack_544[1] + 1;
            }
            uStack_670 = auStack_540._0_4_;
            iStack_66c = auStack_540._4_4_;
            if (auStack_540._4_4_ != 0) {
              *(int *)(auStack_540._4_4_ + 4) = *(int *)(auStack_540._4_4_ + 4) + 1;
            }
            uStack_668 = uStack_538;
            iStack_664 = (int)piStack_534;
            if (piStack_534 != (int *)0x0) {
              *(int *)((int)piStack_534 + 4) = *(int *)((int)piStack_534 + 4) + 1;
            }
            uStack_c68 = auStack_540._8_8_;
            auStack_c78._4_4_ = piStack_544;
            auStack_c78._0_4_ = piStack_548;
            auStack_c78._8_4_ = auStack_540._0_4_;
            auStack_c78._12_4_ = auStack_540._4_4_;
            uVar8 = CONCAT44(uVar20,&uStack_468);
            auStack_688 = auStack_c88;
            unnamed_function_7013(&uStack_468,auStack_c88);
            piVar25 = piStack_534;
            if ((piStack_534 != (int *)0x0) &&
               (iVar35 = piStack_534[1], piStack_534[1] = iVar35 + -1, iVar35 == 0)) {
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_534);
              (**(code **)((ulonglong)*(uint *)(*piStack_534 + 8) * 4))(uVar8);
              iVar35 = piVar25[2];
              if ((iVar35 == 0) || (piVar25[2] = iVar35 + -1, iVar35 == 0)) {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar25);
                (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
              }
            }
            uVar20 = auStack_540._4_4_;
            if (((int *)auStack_540._4_4_ != (int *)0x0) &&
               (iVar35 = *(int *)(auStack_540._4_4_ + 4),
               *(int *)(auStack_540._4_4_ + 4) = iVar35 + -1, iVar35 == 0)) {
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_540._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_540._4_4_ + 8) * 4))(uVar8);
              iVar35 = *(int *)(uVar20 + 8);
              if ((iVar35 == 0) || (*(int *)(uVar20 + 8) = iVar35 + -1, iVar35 == 0)) {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar20);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar8);
              }
            }
            piVar25 = piStack_544;
            if ((piStack_544 != (int *)0x0) &&
               (iVar35 = piStack_544[1], piStack_544[1] = iVar35 + -1, iVar35 == 0)) {
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_544);
              (**(code **)((ulonglong)*(uint *)(*piStack_544 + 8) * 4))(uVar8);
              iVar35 = piVar25[2];
              if ((iVar35 == 0) || (piVar25[2] = iVar35 + -1, iVar35 == 0)) {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar25);
                (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
              }
            }
            in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
            iVar14 = iVar14 + 0x28;
            iVar10 = iVar10 + -0x28;
          } while (iVar10 != 0);
        }
      }
    }
    uStack_68c = 5;
    uStack_690 = 0x134464;
    uStack_cb8 = CONCAT71(uStack_467,uStack_468);
    uStack_6b0 = uStack_460;
    uStack_6a8 = uStack_458;
    piStack_6a4 = piStack_454;
    if (piStack_454 != (int *)0x0) {
      piStack_454[1] = piStack_454[1] + 1;
    }
    uStack_6a0 = auStack_450;
    iStack_69c = auStack_44c._0_4_;
    if (auStack_44c._0_4_ != 0) {
      *(int *)(auStack_44c._0_4_ + 4) = *(int *)(auStack_44c._0_4_ + 4) + 1;
    }
    uStack_698 = auStack_44c._4_4_;
    iStack_694 = auStack_44c._8_4_;
    if (auStack_44c._8_4_ != 0) {
      *(int *)(auStack_44c._8_4_ + 4) = *(int *)(auStack_44c._8_4_ + 4) + 1;
    }
    uStack_c90 = 0x500134464;
    auStack_cb0._8_4_ = uStack_458;
    auStack_cb0._0_8_ = uStack_460;
    auStack_cb0._12_4_ = piStack_454;
    auStack_ca0 = _auStack_450;
    uStack_6b8 = uStack_cb8;
    unnamed_function_7016(&uStack_1a8,&uStack_c90,&uStack_cb8);
    uStack_6bc = 6;
    uStack_6c0 = 0x135e49;
    uStack_cc0 = 0x600135e49;
    uVar20 = unnamed_function_7014(auStack_28,&uStack_cc0);
    iVar10 = unnamed_function_5754(uVar20);
    if (iVar10 != 0) {
      unnamed_function_1042(&uStack_4c8,uVar20);
      uStack_6f4 = 5;
      uStack_6f8 = 0x13188f;
      uStack_6c4 = 5;
      uStack_6c8 = 0x13188f;
      uStack_cc8 = 0x50013188f;
      pcVar12 = (char *)unnamed_function_7014(uVar13,&uStack_cc8);
      uStack_6fc = 5;
      uStack_700 = 0x13188f;
      uStack_cd0 = 0x50013188f;
      uVar13 = unnamed_function_7014(uVar20,&uStack_cd0);
      iVar10 = unnamed_function_5749(uVar13);
      if (iVar10 == 0) {
        dVar24 = unnamed_function_5753(uVar13);
      }
      else {
        lVar41 = unnamed_function_5751(uVar13);
        dVar24 = (double)lVar41;
      }
      iVar10 = unnamed_function_5280(dVar24);
      dStack_cf8 = (double)iVar10;
      if ((*pcVar12 == '\x02') &&
         (dStack_cf8 = *(double *)(pcVar12 + 8),
         0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar12 + 8) << 1))) {
        dStack_cf8 = (double)iVar10;
      }
      uStack_6f0 = 2;
      uStack_6e0 = 0;
      auStack_6d8 = ZEXT816(0);
      uStack_cd8 = CONCAT44(uStack_6c4,uStack_6c8);
      uStack_cf0 = 0;
      auStack_ce8 = ZEXT816(0);
      uStack_d00 = CONCAT71(uStack_6ef,2);
      uVar13 = (undefined4)((ulonglong)dVar24 >> 0x20);
      dStack_6e8 = dStack_cf8;
      unnamed_function_7016(&uStack_4c8,&uStack_cd8,&uStack_d00);
      _auStack_710 = ZEXT816(0);
      uStack_720 = 0;
      uStack_718 = 0;
      piStack_714 = (int *)0x0;
      uStack_728 = 4;
      puVar18 = (undefined4 *)export::_Znwm(0x18);
      puVar18[5] = 0;
      *puVar18 = 0x1743b8;
      *(undefined1 (*) [16])(puVar18 + 1) = ZEXT816(0);
      uStack_754 = 4;
      uStack_758 = 0x140d53;
      auStack_70c._0_4_ = puVar18;
      auStack_710 = (undefined1  [4])(puVar18 + 3);
      uStack_d08 = 0x400140d53;
      uVar21 = unnamed_function_7014(uVar20,&uStack_d08);
      iVar10 = unnamed_function_7010(uVar21);
      if (iVar10 == 0) {
        uStack_764 = 2;
        piStack_548 = (int *)0x0;
        piStack_544 = (int *)0x0;
        uStack_550 = 0x3fd3333333333333;
        uStack_558 = 2;
        _auStack_540 = ZEXT816(0);
        uStack_520 = 0;
        dStack_528 = 0.5;
        uStack_530 = 2;
        _auStack_518 = ZEXT816(0);
        puStack_768 = &uStack_558;
        uStack_d10 = CONCAT44(2,puStack_768);
        uVar8 = CONCAT44(uVar13,auStack_750);
        unnamed_function_5755(auStack_750,&uStack_d10);
        piVar25 = piStack_50c;
        if ((piStack_50c != (int *)0x0) &&
           (iVar10 = piStack_50c[1], piStack_50c[1] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_50c);
          (**(code **)((ulonglong)*(uint *)(*piStack_50c + 8) * 4))(uVar8);
          iVar10 = piVar25[2];
          if ((iVar10 == 0) || (piVar25[2] = iVar10 + -1, iVar10 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar25);
            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
          }
        }
        uVar13 = auStack_518._4_4_;
        if (((int *)auStack_518._4_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_518._4_4_ + 4), *(int *)(auStack_518._4_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_518._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_518._4_4_ + 8) * 4))(uVar8);
          iVar10 = *(int *)(uVar13 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar13 + 8) = iVar10 + -1, iVar10 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar13);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar8);
          }
        }
        piVar25 = uStack_520._4_4_;
        if ((uStack_520._4_4_ != (int *)0x0) &&
           (iVar10 = uStack_520._4_4_[1], uStack_520._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uStack_520._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_520._4_4_ + 8) * 4))(uVar8);
          iVar10 = piVar25[2];
          if ((iVar10 == 0) || (piVar25[2] = iVar10 + -1, iVar10 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar25);
            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
          }
        }
        piVar25 = piStack_534;
        if ((piStack_534 != (int *)0x0) &&
           (iVar10 = piStack_534[1], piStack_534[1] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_534);
          (**(code **)((ulonglong)*(uint *)(*piStack_534 + 8) * 4))(uVar8);
          iVar10 = piVar25[2];
          if ((iVar10 == 0) || (piVar25[2] = iVar10 + -1, iVar10 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar25);
            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
          }
        }
        uVar13 = auStack_540._4_4_;
        if (((int *)auStack_540._4_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_540._4_4_ + 4), *(int *)(auStack_540._4_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_540._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_540._4_4_ + 8) * 4))(uVar8);
          iVar10 = *(int *)(uVar13 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar13 + 8) = iVar10 + -1, iVar10 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar13);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar8);
          }
        }
        piVar25 = piStack_544;
        if ((piStack_544 != (int *)0x0) &&
           (iVar10 = piStack_544[1], piStack_544[1] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_544);
          (**(code **)((ulonglong)*(uint *)(*piStack_544 + 8) * 4))(uVar8);
          iVar10 = piVar25[2];
          if ((iVar10 == 0) || (piVar25[2] = iVar10 + -1, iVar10 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar25);
            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
          }
        }
      }
      else {
        uStack_75c = 4;
        uStack_760 = 0x140d53;
        uStack_d18 = 0x400140d53;
        uVar8 = CONCAT44(uVar13,uVar20);
        pauVar22 = (undefined1 (*) [16])unnamed_function_7014(uVar20,&uStack_d18);
        auStack_750 = *pauVar22;
        uStack_740 = *(undefined4 *)pauVar22[1];
        piStack_73c = *(int **)(pauVar22[1] + 4);
        if (piStack_73c != (int *)0x0) {
          piStack_73c[1] = piStack_73c[1] + 1;
        }
        piStack_738 = *(int **)(pauVar22[1] + 8);
        piStack_734 = *(int **)(pauVar22[1] + 0xc);
        if (piStack_734 != (int *)0x0) {
          piStack_734[1] = piStack_734[1] + 1;
        }
        uStack_730 = *(undefined4 *)pauVar22[2];
        piStack_72c = *(int **)(pauVar22[2] + 4);
        if (piStack_72c != (int *)0x0) {
          piStack_72c[1] = piStack_72c[1] + 1;
        }
      }
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      piVar25 = (int *)0x1c0b78;
      if (auStack_750[0] == '\x04') {
        piVar25 = piStack_738;
      }
      if (piVar25[1] != 0) {
        iVar10 = piVar25[1] * 0x28;
        iVar14 = *piVar25;
        do {
          uVar13 = (undefined4)((ulonglong)uVar8 >> 0x20);
          dStack_788 = unnamed_function_5753(iVar14);
          uStack_780 = 0;
          uStack_778 = 0;
          uStack_770 = 0;
          uStack_790 = 2;
          dStack_788 = dVar51 * dStack_788;
          auStack_d30 = ZEXT816(0);
          uStack_d20 = 0;
          auStack_d40._1_7_ = uStack_78f;
          auStack_d40[0] = 2;
          auStack_d40._8_8_ = dStack_788;
          iVar14 = iVar14 + 0x28;
          uVar8 = CONCAT44(uVar13,&uStack_728);
          unnamed_function_7013(&uStack_728,auStack_d40);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          iVar10 = iVar10 + -0x28;
        } while (iVar10 != 0);
      }
      uStack_794 = 4;
      uStack_798 = 0x140d53;
      uStack_d70 = CONCAT71(uStack_727,uStack_728);
      uStack_7b8 = uStack_720;
      uStack_7b0 = uStack_718;
      piStack_7ac = piStack_714;
      if (piStack_714 != (int *)0x0) {
        piStack_714[1] = piStack_714[1] + 1;
      }
      uStack_7a8 = auStack_710;
      iStack_7a4 = auStack_70c._0_4_;
      if (auStack_70c._0_4_ != 0) {
        *(int *)(auStack_70c._0_4_ + 4) = *(int *)(auStack_70c._0_4_ + 4) + 1;
      }
      uStack_7a0 = auStack_70c._4_4_;
      iStack_79c = auStack_70c._8_4_;
      if (auStack_70c._8_4_ != 0) {
        *(int *)(auStack_70c._8_4_ + 4) = *(int *)(auStack_70c._8_4_ + 4) + 1;
      }
      uStack_d48 = 0x400140d53;
      auStack_d68._8_4_ = uStack_718;
      auStack_d68._0_8_ = uStack_720;
      auStack_d68._12_4_ = piStack_714;
      auStack_d58 = _auStack_710;
      uStack_7c0 = uStack_d70;
      unnamed_function_7016(&uStack_4c8,&uStack_d48,&uStack_d70);
      uStack_7f4 = 5;
      uStack_7f8 = 0x13293f;
      uStack_7c4 = 5;
      uStack_7c8 = 0x13293f;
      uStack_d78 = 0x50013293f;
      pcVar12 = (char *)unnamed_function_7014(uVar20,&uStack_d78);
      dStack_da0 = 0.8;
      if ((*pcVar12 == '\x02') &&
         (dStack_da0 = *(double *)(pcVar12 + 8),
         0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar12 + 8) << 1))) {
        dStack_da0 = 0.8;
      }
      uStack_7e0 = 0;
      auStack_7d8 = ZEXT816(0);
      uStack_d80 = CONCAT44(uStack_7c4,uStack_7c8);
      uStack_d98 = 0;
      auStack_d90 = ZEXT816(0);
      dStack_da0 = dVar51 * dStack_da0;
      uStack_7f0 = 2;
      uStack_da8 = CONCAT71(uStack_7ef,2);
      dStack_7e8 = dStack_da0;
      unnamed_function_7016(&uStack_4c8,&uStack_d80,&uStack_da8);
      uStack_82c = 4;
      uStack_830 = 0x13bb69;
      uStack_7fc = 4;
      uStack_800 = 0x13bb69;
      uStack_db0 = 0x40013bb69;
      pcVar12 = (char *)unnamed_function_7014(uVar20,&uStack_db0);
      dStack_dd8 = 0.6;
      if ((*pcVar12 == '\x02') &&
         (dStack_dd8 = *(double *)(pcVar12 + 8),
         0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar12 + 8) << 1))) {
        dStack_dd8 = 0.6;
      }
      uStack_818 = 0;
      auStack_810 = ZEXT816(0);
      uStack_db8 = CONCAT44(uStack_7fc,uStack_800);
      uStack_dd0 = 0;
      auStack_dc8 = ZEXT816(0);
      dStack_dd8 = dVar51 * dStack_dd8;
      uStack_828 = 2;
      uStack_de0 = CONCAT71(uStack_827,2);
      dStack_820 = dStack_dd8;
      unnamed_function_7016(&uStack_4c8,&uStack_db8,&uStack_de0);
      uStack_864 = 4;
      uStack_868 = 0x134001;
      uStack_834 = 4;
      uStack_838 = 0x134001;
      uStack_de8 = 0x400134001;
      pcVar12 = (char *)unnamed_function_7014(uVar20,&uStack_de8);
      dStack_e10 = 0.16;
      if ((*pcVar12 == '\x02') &&
         (dStack_e10 = *(double *)(pcVar12 + 8),
         0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar12 + 8) << 1))) {
        dStack_e10 = 0.16;
      }
      uStack_850 = 0;
      auStack_848 = ZEXT816(0);
      uStack_df0 = CONCAT44(uStack_834,uStack_838);
      uStack_e08 = 0;
      auStack_e00 = ZEXT816(0);
      dStack_e10 = dVar51 * dStack_e10;
      uStack_860 = 2;
      uStack_e18 = CONCAT71(uStack_85f,2);
      dStack_858 = dStack_e10;
      unnamed_function_7016(&uStack_4c8,&uStack_df0,&uStack_e18);
      uStack_89c = 6;
      uStack_8a0 = 0x132d10;
      uStack_86c = 6;
      uStack_870 = 0x132d10;
      uStack_e20 = 0x600132d10;
      pcVar12 = (char *)unnamed_function_7014(uVar20,&uStack_e20);
      dStack_e48 = 0.0;
      if ((*pcVar12 == '\x02') &&
         (dStack_e48 = *(double *)(pcVar12 + 8),
         0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar12 + 8) << 1))) {
        dStack_e48 = 0.0;
      }
      uStack_888 = 0;
      auStack_880 = ZEXT816(0);
      uStack_e28 = CONCAT44(uStack_86c,uStack_870);
      uStack_e40 = 0;
      auStack_e38 = ZEXT816(0);
      dStack_e48 = dVar51 * dStack_e48;
      uStack_898 = 2;
      uStack_e50 = CONCAT71(uStack_897,2);
      dStack_890 = dStack_e48;
      unnamed_function_7016(&uStack_4c8,&uStack_e28,&uStack_e50);
      uStack_8d4 = 5;
      uStack_8d8 = 0x12f8a4;
      uStack_8a4 = 5;
      uStack_8a8 = 0x12f8a4;
      uStack_e58 = 0x50012f8a4;
      pcVar12 = (char *)unnamed_function_7014(uVar20,&uStack_e58);
      dStack_e80 = 1.2;
      if ((*pcVar12 == '\x02') &&
         (dStack_e80 = *(double *)(pcVar12 + 8),
         0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar12 + 8) << 1))) {
        dStack_e80 = 1.2;
      }
      uStack_8c0 = 0;
      auStack_8b8 = ZEXT816(0);
      uStack_e60 = CONCAT44(uStack_8a4,uStack_8a8);
      uStack_e78 = 0;
      auStack_e70 = ZEXT816(0);
      dStack_e80 = dVar51 * dStack_e80;
      uStack_8d0 = 2;
      uStack_e88 = CONCAT71(uStack_8cf,2);
      dStack_8c8 = dStack_e80;
      unnamed_function_7016(&uStack_4c8,&uStack_e60,&uStack_e88);
      uStack_90c = 4;
      uStack_910 = 0x1424bf;
      uStack_8dc = 4;
      uStack_8e0 = 0x1424bf;
      uStack_e90 = 0x4001424bf;
      pcVar12 = (char *)unnamed_function_7014(uVar20,&uStack_e90);
      dStack_eb8 = 0.35;
      if ((*pcVar12 == '\x02') &&
         (dStack_eb8 = *(double *)(pcVar12 + 8),
         0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar12 + 8) << 1))) {
        dStack_eb8 = 0.35;
      }
      uStack_908 = 2;
      uStack_8f8 = 0;
      auStack_8f0 = ZEXT816(0);
      uStack_e98 = CONCAT44(uStack_8dc,uStack_8e0);
      uStack_eb0 = 0;
      auStack_ea8 = ZEXT816(0);
      dStack_eb8 = dVar51 * dStack_eb8;
      uStack_ec0 = CONCAT71(uStack_907,2);
      dStack_900 = dStack_eb8;
      unnamed_function_7016(&uStack_4c8,&uStack_e98,&uStack_ec0);
      uStack_914 = 6;
      uStack_918 = 0x135e49;
      uStack_ef0 = CONCAT71(uStack_4c7,uStack_4c8);
      uStack_938 = uStack_4c0;
      uStack_930 = uStack_4b8;
      piStack_92c = piStack_4b4;
      if (piStack_4b4 != (int *)0x0) {
        piStack_4b4[1] = piStack_4b4[1] + 1;
      }
      uStack_928 = auStack_4b0;
      iStack_924 = auStack_4ac._0_4_;
      if (auStack_4ac._0_4_ != 0) {
        *(int *)(auStack_4ac._0_4_ + 4) = *(int *)(auStack_4ac._0_4_ + 4) + 1;
      }
      uStack_920 = auStack_4ac._4_4_;
      iStack_91c = auStack_4ac._8_4_;
      if (auStack_4ac._8_4_ != 0) {
        *(int *)(auStack_4ac._8_4_ + 4) = *(int *)(auStack_4ac._8_4_ + 4) + 1;
      }
      uStack_ec8 = 0x600135e49;
      auStack_ee8._8_4_ = uStack_4b8;
      auStack_ee8._0_8_ = uStack_4c0;
      auStack_ee8._12_4_ = piStack_4b4;
      auStack_ed8 = _auStack_4b0;
      uStack_940 = uStack_ef0;
      unnamed_function_7016(&uStack_1a8,&uStack_ec8,&uStack_ef0);
      piVar25 = piStack_72c;
      if ((piStack_72c != (int *)0x0) &&
         (iVar10 = piStack_72c[1], piStack_72c[1] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_72c);
        (**(code **)((ulonglong)*(uint *)(*piStack_72c + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar10 = piVar25[2];
        if ((iVar10 == 0) || (piVar25[2] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar25);
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar25 = piStack_734;
      if ((piStack_734 != (int *)0x0) &&
         (iVar10 = piStack_734[1], piStack_734[1] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_734);
        (**(code **)((ulonglong)*(uint *)(*piStack_734 + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar10 = piVar25[2];
        if ((iVar10 == 0) || (piVar25[2] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar25);
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar25 = piStack_73c;
      if ((piStack_73c != (int *)0x0) &&
         (iVar10 = piStack_73c[1], piStack_73c[1] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_73c);
        (**(code **)((ulonglong)*(uint *)(*piStack_73c + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar10 = piVar25[2];
        if ((iVar10 == 0) || (piVar25[2] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar25);
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      uVar13 = auStack_70c._8_4_;
      if (((int *)auStack_70c._8_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_70c._8_4_ + 4), *(int *)(auStack_70c._8_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,auStack_70c._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70c._8_4_ + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar10 = *(int *)(uVar13 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar13 + 8) = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,uVar13);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      uVar13 = auStack_70c._0_4_;
      if (((int *)auStack_70c._0_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_70c._0_4_ + 4), *(int *)(auStack_70c._0_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,auStack_70c._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70c._0_4_ + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar10 = *(int *)(uVar13 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar13 + 8) = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,uVar13);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar25 = piStack_714;
      if ((piStack_714 != (int *)0x0) &&
         (iVar10 = piStack_714[1], piStack_714[1] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_714);
        (**(code **)((ulonglong)*(uint *)(*piStack_714 + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar10 = piVar25[2];
        if ((iVar10 == 0) || (piVar25[2] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar25);
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      uVar13 = auStack_4ac._8_4_;
      if (((int *)auStack_4ac._8_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_4ac._8_4_ + 4), *(int *)(auStack_4ac._8_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,auStack_4ac._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4ac._8_4_ + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar10 = *(int *)(uVar13 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar13 + 8) = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,uVar13);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      uVar13 = auStack_4ac._0_4_;
      if (((int *)auStack_4ac._0_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_4ac._0_4_ + 4), *(int *)(auStack_4ac._0_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,auStack_4ac._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4ac._0_4_ + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar10 = *(int *)(uVar13 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar13 + 8) = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,uVar13);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar25 = piStack_4b4;
      if ((piStack_4b4 != (int *)0x0) &&
         (iVar10 = piStack_4b4[1], piStack_4b4[1] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_4b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4b4 + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar10 = piVar25[2];
        if ((iVar10 == 0) || (piVar25[2] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar25);
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
    }
    uVar13 = auStack_44c._8_4_;
    if (((int *)auStack_44c._8_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_44c._8_4_ + 4), *(int *)(auStack_44c._8_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,auStack_44c._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44c._8_4_ + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar10 = *(int *)(uVar13 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar13 + 8) = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,uVar13);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    uVar13 = auStack_44c._0_4_;
    if (((int *)auStack_44c._0_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_44c._0_4_ + 4), *(int *)(auStack_44c._0_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,auStack_44c._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44c._0_4_ + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar10 = *(int *)(uVar13 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar13 + 8) = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,uVar13);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar25 = piStack_454;
    if ((piStack_454 != (int *)0x0) &&
       (iVar10 = piStack_454[1], piStack_454[1] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_454);
      (**(code **)((ulonglong)*(uint *)(*piStack_454 + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar10 = piVar25[2];
      if ((iVar10 == 0) || (piVar25[2] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piVar25);
        (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    uVar13 = auStack_404._8_4_;
    if (((int *)auStack_404._8_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_404._8_4_ + 4), *(int *)(auStack_404._8_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,auStack_404._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_404._8_4_ + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar10 = *(int *)(uVar13 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar13 + 8) = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,uVar13);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    uVar13 = auStack_404._0_4_;
    if (((int *)auStack_404._0_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_404._0_4_ + 4), *(int *)(auStack_404._0_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,auStack_404._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_404._0_4_ + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar10 = *(int *)(uVar13 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar13 + 8) = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,uVar13);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar25 = piStack_40c;
    if ((piStack_40c != (int *)0x0) &&
       (iVar10 = piStack_40c[1], piStack_40c[1] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_40c);
      (**(code **)((ulonglong)*(uint *)(*piStack_40c + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar10 = piVar25[2];
      if ((iVar10 == 0) || (piVar25[2] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piVar25);
        (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar25 = piStack_34c;
    if ((piStack_34c != (int *)0x0) &&
       (iVar10 = piStack_34c[1], piStack_34c[1] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_34c);
      (**(code **)((ulonglong)*(uint *)(*piStack_34c + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar10 = piVar25[2];
      if ((iVar10 == 0) || (piVar25[2] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piVar25);
        (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar25 = uStack_358._4_4_;
    if ((uStack_358._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_358._4_4_[1], uStack_358._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,uStack_358._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_358._4_4_ + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar10 = piVar25[2];
      if ((iVar10 == 0) || (piVar25[2] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piVar25);
        (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar25 = piStack_35c;
    if ((piStack_35c != (int *)0x0) &&
       (iVar10 = piStack_35c[1], piStack_35c[1] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_35c);
      (**(code **)((ulonglong)*(uint *)(*piStack_35c + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar10 = piVar25[2];
      if ((iVar10 == 0) || (piVar25[2] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piVar25);
        (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    unnamed_function_13596(&uStack_1f8,param2_00,pauVar11);
    auVar4[0xf] = 0;
    auVar4._0_15_ = stack0xfffffe01;
    _auStack_200 = auVar4 << 8;
    uStack_238 = uStack_238 & 0xffffffffffffff00;
    unnamed_function_13597(param2_00,param2,&uStack_1a8,&piStack_17c,&uStack_1f8,&uStack_238,0);
    if ((char)iStack_1b8 == '\x01') {
      if (*(uint *)(iStack_1cc + 4) != 0) {
        uVar8 = CONCAT44(in_register_20000004,(undefined4)uStack_1d8);
        (**(code **)((ulonglong)*(uint *)(iStack_1cc + 4) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
      if (*(uint *)(uStack_1e0._4_4_ + 4) != 0) {
        uVar8 = CONCAT44(in_register_20000004,(undefined4)uStack_1e8);
        (**(code **)((ulonglong)*(uint *)(uStack_1e0._4_4_ + 4) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
      if (*(uint *)(auStack_1f0._4_4_ + 4) != 0) {
        uVar8 = CONCAT44(in_register_20000004,(undefined4)uStack_1f8);
        (**(code **)((ulonglong)*(uint *)(auStack_1f0._4_4_ + 4) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar25 = piStack_184;
    if ((piStack_184 != (int *)0x0) &&
       (iVar10 = piStack_184[1], piStack_184[1] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_184);
      (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar10 = piVar25[2];
      if ((iVar10 == 0) || (piVar25[2] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piVar25);
        (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar25 = piStack_18c;
    if ((piStack_18c != (int *)0x0) &&
       (iVar10 = piStack_18c[1], piStack_18c[1] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_18c);
      (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar10 = piVar25[2];
      if ((iVar10 == 0) || (piVar25[2] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piVar25);
        (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar25 = piStack_194;
    if ((piStack_194 != (int *)0x0) &&
       (iVar10 = piStack_194[1], piStack_194[1] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_194);
      (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar10 = piVar25[2];
      if ((iVar10 == 0) || (piVar25[2] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piVar25);
        (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    if (*(uint *)((int)uStack_170 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,piStack_17c);
      (**(code **)((ulonglong)*(uint *)((int)uStack_170 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
code_r0x80fcd420:
  if ((cStack_54 == '\x01') && (*(uint *)((int)uStack_5c + 4) != 0)) {
    uVar8 = CONCAT44(in_register_20000004,(undefined4)uStack_68);
    (**(code **)((ulonglong)*(uint *)((int)uStack_5c + 4) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
  }
  piVar25 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar10 = piVar25[2];
    if ((iVar10 == 0) || (piVar25[2] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar25);
      (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  piVar25 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar10 = piStack_c[1], piStack_c[1] = iVar10 + -1, iVar10 == 0))
  {
    uVar8 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar10 = piVar25[2];
    if ((iVar10 == 0) || (piVar25[2] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar25);
      (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  uVar13 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_18._4_4_));
    iVar10 = *(int *)(uVar13 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar13 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar13);
    }
  }
  return;
code_r0x80fc9ef3:
  do {
    if (iVar10 < piVar33[4]) {
      piVar33 = (int *)*piVar33;
    }
    else {
      if (piVar33[4] == iVar10) {
        if (piVar33 != param2_00 + 0x11) {
          piVar34 = piVar33;
          piVar6 = (int *)piVar33[1];
          if ((int *)piVar33[1] == (int *)0x0) {
            do {
              piVar49 = (int *)piVar34[2];
              bVar2 = piVar34 != (int *)*piVar49;
              piVar34 = piVar49;
            } while (bVar2);
          }
          else {
            do {
              piVar49 = piVar6;
              piVar6 = (int *)*piVar49;
            } while ((int *)*piVar49 != (int *)0x0);
          }
          if (piVar33 == (int *)param2_00[0x10]) {
            param2_00[0x10] = (int)piVar49;
          }
          param2_00[0x12] = param2_00[0x12] + -1;
          unnamed_function_867(piVar25,piVar33);
          unnamed_function_14769(piVar33);
          iVar14 = param2_00[2];
        }
        break;
      }
      piVar33 = (int *)piVar33[1];
    }
  } while (piVar33 != (int *)0x0);
  unnamed_function_13590(param2_00,*(undefined4 *)(param2_00[1] + iVar14 * 4 + -4));
  iVar10 = param2_00[1];
  piVar25 = (int *)(iVar10 + param2_00[2] * 4 + -4);
  iVar14 = *piVar25;
  *piVar25 = 0;
  if (iVar14 != 0) {
    uVar13 = unnamed_function_13585(iVar14);
    unnamed_function_14769(uVar13);
    iVar10 = param2_00[1];
  }
  param2_00[2] = (int)piVar25 - iVar10 >> 2;
  goto code_r0x80fcd420;
code_r0x80fcac95:
  iVar36 = iVar36 + 0x28;
  iVar35 = iVar35 + -0x28;
  if (iVar35 == 0) goto code_r0x80fcb87b;
  goto code_r0x80fcac8b;
}



/* F13590   WASM index 13590  Address 0x80fcd550 */

void unnamed_function_13590(int *param1,int param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  if (*(char *)(param2 + 0xd0) == '\x01') {
    *(undefined1 *)(param2 + 0xd0) = 0;
    uStack_8 = *(undefined8 *)(param2 + 200);
    auStack_18 = *(undefined1 (*) [16])(param2 + 0xb8);
    auStack_28 = *(undefined1 (*) [16])(param2 + 0xa8);
    auStack_38 = *(undefined1 (*) [16])(param2 + 0x98);
    unnamed_function_13591(param1,auStack_38);
  }
  iVar3 = *(int *)(*param1 + 0xf0);
  iVar4 = *(int *)(param2 + 0x1bc);
  iVar8 = iVar4;
  if (*(int *)(param2 + 0x1c0) != 0) {
    iVar8 = *(int *)(param2 + 0x1c0) * 0x14;
    puVar5 = (undefined8 *)(iVar4 + 0xc);
    do {
      if (iVar3 != 0) {
        iVar4 = *(int *)((int)puVar5 + 4);
        auStack_38._0_8_ = *puVar5;
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        unnamed_function_6808(iVar3,auStack_38);
        uVar1 = auStack_38._4_4_;
        if (((int *)auStack_38._4_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
          iVar4 = *(int *)(uVar1 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
      }
      unnamed_function_1675(*(undefined4 *)puVar5);
      puVar5 = (undefined8 *)((int)puVar5 + 0x14);
      iVar8 = iVar8 + -0x14;
    } while (iVar8 != 0);
    iVar4 = *(int *)(param2 + 0x1bc);
    iVar8 = iVar4;
    if (*(int *)(param2 + 0x1c0) != 0) {
      iVar8 = *(int *)(param2 + 0x1c0) * 0x14;
      do {
        iVar10 = iVar8 + iVar4;
        piVar2 = *(int **)(iVar10 + -4);
        if ((piVar2 != (int *)0x0) && (iVar12 = piVar2[1], piVar2[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar12 = piVar2[2];
          if ((iVar12 == 0) || (piVar2[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        if (*(char *)(iVar10 + -9) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar10 + -0x14));
        }
        iVar8 = iVar8 + -0x14;
      } while (iVar8 != 0);
      iVar8 = *(int *)(param2 + 0x1bc);
    }
  }
  *(int *)(param2 + 0x1c0) = (iVar4 - iVar8) / 0x14;
  iVar4 = *(int *)(param2 + 0x1e0);
  iVar10 = *(int *)(param2 + 0x1e4);
  iVar8 = iVar4;
  if (iVar10 != 0) {
    iVar8 = 0;
    do {
      if (iVar3 == 0) {
        unnamed_function_6773(*(undefined4 *)(iVar8 + iVar4 + 0x30));
        if (*(char *)(iVar8 + iVar4 + 0x54) != '\0') {
code_r0x80fcd8c4:
          unnamed_function_6773(*(undefined4 *)(iVar8 + iVar4 + 0x48));
          unnamed_function_6765(*(undefined4 *)(iVar8 + iVar4 + 0x38));
        }
      }
      else {
        iVar12 = iVar8 + iVar4;
        iVar11 = *(int *)(iVar12 + 0x2c);
        auStack_38._0_8_ = *(undefined8 *)(iVar12 + 0x28);
        if (iVar11 != 0) {
          *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        }
        unnamed_function_6808(iVar3,auStack_38);
        uVar1 = auStack_38._4_4_;
        if (((int *)auStack_38._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
          iVar11 = *(int *)(uVar1 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar1 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        unnamed_function_6773(*(undefined4 *)(iVar12 + 0x30));
        if (*(char *)(iVar12 + 0x54) == '\x01') {
          iVar11 = *(int *)(iVar12 + 0x44);
          auStack_38._0_8_ = *(undefined8 *)(iVar12 + 0x40);
          if (iVar11 != 0) {
            *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
          }
          unnamed_function_6808(iVar3,auStack_38);
          uVar1 = auStack_38._4_4_;
          if (((int *)auStack_38._4_4_ != (int *)0x0) &&
             (iVar12 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar12 + -1,
             iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
            iVar12 = *(int *)(uVar1 + 8);
            if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
            }
          }
          goto code_r0x80fcd8c4;
        }
      }
      iVar8 = iVar8 + 0x58;
    } while (iVar10 * 0x58 != iVar8);
    iVar4 = *(int *)(param2 + 0x1e0);
    iVar8 = iVar4;
    if (*(int *)(param2 + 0x1e4) != 0) {
      iVar8 = *(int *)(param2 + 0x1e4) * 0x58 + iVar4;
      do {
        iVar8 = iVar8 + -0x58;
        iVar10 = unnamed_function_13592(iVar8);
      } while (iVar4 != iVar10);
      iVar8 = *(int *)(param2 + 0x1e0);
    }
  }
  *(int *)(param2 + 0x1e4) = (iVar4 - iVar8) / 0x58;
  if (*(int *)(param2 + 0x1cc) != 0) {
    puVar5 = *(undefined8 **)(param2 + 0x1c8);
    puVar6 = puVar5 + *(int *)(param2 + 0x1cc) * 10;
    do {
      if (iVar3 != 0) {
        iVar8 = *(int *)((int)puVar5 + 4);
        auStack_38._0_8_ = *puVar5;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
        unnamed_function_6808(iVar3,auStack_38);
        uVar1 = auStack_38._4_4_;
        if (((int *)auStack_38._4_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
          iVar8 = *(int *)(uVar1 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
      }
      unnamed_function_6773(*(undefined4 *)(puVar5 + 1));
      if (*(int *)((int)puVar5 + 0x14) != 0) {
        iVar8 = *(int *)((int)puVar5 + 0x14) << 4;
        puVar7 = *(undefined8 **)(puVar5 + 2);
        do {
          if (iVar3 != 0) {
            iVar4 = *(int *)((int)puVar7 + 4);
            auStack_38._0_8_ = *puVar7;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            }
            unnamed_function_6808(iVar3,auStack_38);
            uVar1 = auStack_38._4_4_;
            if (((int *)auStack_38._4_4_ != (int *)0x0) &&
               (iVar4 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar4 + -1,
               iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))
                        (auStack_38._4_4_);
              iVar4 = *(int *)(uVar1 + 8);
              if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
              }
            }
          }
          unnamed_function_6773(*(undefined4 *)(puVar7 + 1));
          puVar7 = puVar7 + 2;
          iVar8 = iVar8 + -0x10;
        } while (iVar8 != 0);
      }
      puVar5 = puVar5 + 10;
    } while (puVar5 != puVar6);
  }
  iVar4 = *(int *)(param2 + 0x1ec);
  iVar8 = iVar4;
  if (*(int *)(param2 + 0x1f0) != 0) {
    iVar8 = *(int *)(param2 + 0x1f0) * 0x38;
    puVar9 = (undefined4 *)(iVar4 + 0x30);
    do {
      if (iVar3 != 0) {
        iVar4 = puVar9[-1];
        auStack_38._0_8_ = *(undefined8 *)(puVar9 + -2);
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        unnamed_function_6808(iVar3,auStack_38);
        uVar1 = auStack_38._4_4_;
        if (((int *)auStack_38._4_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
          iVar4 = *(int *)(uVar1 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
      }
      unnamed_function_6773(*puVar9);
      puVar9 = puVar9 + 0xe;
      iVar8 = iVar8 + -0x38;
    } while (iVar8 != 0);
    iVar4 = *(int *)(param2 + 0x1ec);
    iVar8 = iVar4;
    if (*(int *)(param2 + 0x1f0) != 0) {
      iVar8 = *(int *)(param2 + 0x1f0) * 0x38 + iVar4;
      do {
        iVar8 = iVar8 + -0x38;
        iVar10 = unnamed_function_3138(iVar8);
      } while (iVar4 != iVar10);
      iVar8 = *(int *)(param2 + 0x1ec);
    }
  }
  *(int *)(param2 + 0x1f0) = (iVar4 - iVar8) / 0x38;
  iVar4 = *(int *)(param2 + 0x110);
  iVar8 = iVar4;
  if (*(int *)(param2 + 0x114) != 0) {
    iVar8 = *(int *)(param2 + 0x114) * 0x38;
    puVar9 = (undefined4 *)(iVar4 + 0x30);
    do {
      if (iVar3 != 0) {
        iVar4 = puVar9[-1];
        auStack_38._0_8_ = *(undefined8 *)(puVar9 + -2);
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        unnamed_function_6808(iVar3,auStack_38);
        uVar1 = auStack_38._4_4_;
        if (((int *)auStack_38._4_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
          iVar4 = *(int *)(uVar1 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
      }
      unnamed_function_6773(*puVar9);
      puVar9 = puVar9 + 0xe;
      iVar8 = iVar8 + -0x38;
    } while (iVar8 != 0);
    iVar4 = *(int *)(param2 + 0x110);
    iVar8 = iVar4;
    if (*(int *)(param2 + 0x114) != 0) {
      iVar8 = *(int *)(param2 + 0x114) * 0x38 + iVar4;
      do {
        iVar8 = iVar8 + -0x38;
        iVar10 = unnamed_function_3138(iVar8);
      } while (iVar4 != iVar10);
      iVar8 = *(int *)(param2 + 0x110);
    }
  }
  *(int *)(param2 + 0x114) = (iVar4 - iVar8) / 0x38;
  iVar4 = *(int *)(param2 + 0x128);
  iVar8 = iVar4;
  if (*(int *)(param2 + 300) != 0) {
    iVar8 = iVar4 + *(int *)(param2 + 300) * 0x40;
    do {
      if (*(int *)(iVar4 + 0x34) != 0) {
        iVar10 = *(int *)(iVar4 + 0x34) << 4;
        puVar9 = *(undefined4 **)(iVar4 + 0x30);
        do {
          if ((puVar9[3] != 0) &&
             (piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(puVar9[3]),
             piVar2 != (int *)0x0)) {
            if (puVar9[2] != 0) {
              unnamed_function_6806(puVar9[2],*puVar9);
            }
            iVar12 = piVar2[1];
            piVar2[1] = iVar12 + -1;
            if (iVar12 == 0) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
              iVar12 = piVar2[2];
              if ((iVar12 == 0) || (piVar2[2] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
              }
            }
          }
          puVar9 = puVar9 + 4;
          iVar10 = iVar10 + -0x10;
        } while (iVar10 != 0);
      }
      unnamed_function_6773(*(undefined4 *)(iVar4 + 0x28));
      iVar4 = iVar4 + 0x40;
    } while (iVar4 != iVar8);
    iVar4 = *(int *)(param2 + 0x128);
    iVar8 = iVar4;
    if (*(int *)(param2 + 300) != 0) {
      iVar8 = *(int *)(param2 + 300) * 0x40 + iVar4;
      do {
        iVar8 = iVar8 + -0x40;
        iVar10 = unnamed_function_13593(iVar8);
      } while (iVar4 != iVar10);
      iVar8 = *(int *)(param2 + 0x128);
    }
  }
  *(int *)(param2 + 300) = iVar4 - iVar8 >> 6;
  unnamed_function_13594(param2 + 0x1c8,*(undefined4 *)(param2 + 0x1c8));
  iVar4 = *(int *)(param2 + 0x1d4);
  iVar8 = iVar4;
  if (*(int *)(param2 + 0x1d8) != 0) {
    iVar8 = *(int *)(param2 + 0x1d8) * 0x38;
    puVar9 = (undefined4 *)(iVar4 + 0x30);
    do {
      if (iVar3 != 0) {
        iVar4 = puVar9[-1];
        auStack_38._0_8_ = *(undefined8 *)(puVar9 + -2);
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        unnamed_function_6808(iVar3,auStack_38);
        uVar1 = auStack_38._4_4_;
        if (((int *)auStack_38._4_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
          iVar4 = *(int *)(uVar1 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
      }
      unnamed_function_6773(*puVar9);
      puVar9 = puVar9 + 0xe;
      iVar8 = iVar8 + -0x38;
    } while (iVar8 != 0);
    iVar4 = *(int *)(param2 + 0x1d4);
    iVar8 = iVar4;
    if (*(int *)(param2 + 0x1d8) != 0) {
      iVar8 = *(int *)(param2 + 0x1d8) * 0x38 + iVar4;
      do {
        iVar8 = iVar8 + -0x38;
        iVar3 = unnamed_function_3138(iVar8);
      } while (iVar4 != iVar3);
      iVar8 = *(int *)(param2 + 0x1d4);
    }
  }
  *(int *)(param2 + 0x1d8) = (iVar4 - iVar8) / 0x38;
  return;
}



/* F13591   WASM index 13591  Address 0x80fcdf6f */

void unnamed_function_13591(int *param1,uint *param2)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  int iVar3;
  undefined4 in_register_20000004;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  double param1_00;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  uVar12 = 0xffffffff;
  iVar5 = *param1;
  if (*(int *)(iVar5 + 0x264) != 0) {
    param1_00 = *(double *)(*(int *)(iVar5 + 0x264) + 0x28);
    uVar12 = unnamed_function_5280(param1_00);
    in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
    iVar5 = *param1;
  }
  iVar6 = *(int *)(iVar5 + 0x23c);
  uVar7 = param2[4];
  uVar8 = param2[2];
  uVar9 = *param2;
  uVar10 = param2[1];
  if (uVar10 == 1) {
    if (uVar8 == uVar12) {
      if (iVar6 != 0) {
        uStack_20 = 0;
        _auStack_30 = ZEXT816(0);
        uStack_18 = CONCAT71(uStack_18._1_7_,1);
        unnamed_function_13558(iVar6,auStack_30,3,(double)(int)uVar7);
        if ((((char)uStack_18 == '\x01') &&
            (piVar11 = uStack_20._4_4_, uStack_20._4_4_ != (int *)0x0)) &&
           (iVar5 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,uStack_20._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar5 = piVar11[2];
          if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
            uVar4 = CONCAT44(in_register_20000004,piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
            in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        iVar5 = *param1;
      }
      if ((*(int *)(iVar5 + 0x1c4) != 0) && (iVar6 = *(int *)(iVar5 + 0x138), iVar6 != 0)) {
        uStack_20 = CONCAT44(uStack_20._4_4_,0x1d5e50);
        uStack_28._4_4_ = 0x36c1;
        uStack_18 = *(undefined8 *)(iVar6 + 0x30);
        auStack_10 = *(undefined1 (*) [16])(iVar6 + 0x38);
        auStack_30._4_4_ = iVar5;
        auStack_30._0_4_ = *(undefined4 *)(iVar5 + 0x140);
        unnamed_function_13455(*(int *)(iVar5 + 0x1c4),auStack_30,0);
        if (*(uint *)((int)uStack_20 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)((int)uStack_20 + 4) * 4))
                    (CONCAT44(in_register_20000004,auStack_30._4_4_));
        }
      }
    }
    else {
      iVar5 = *(int *)(iVar5 + 0x180);
      if (((iVar5 != 0) && (uVar10 = *(uint *)(iVar5 + 0x14), uVar10 != 0)) &&
         (*(int *)(iVar5 + 0x1c) != 0)) {
        uVar13 = uVar10 - 1 & uVar8;
        uVar15 = popcnt(uVar10);
        if ((1 < uVar15) && (uVar13 = uVar8, uVar10 <= uVar8)) {
          uVar13 = uVar8 % uVar10;
        }
        piVar11 = *(int **)(*(int *)(iVar5 + 0x10) + uVar13 * 4);
        if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
          do {
            uVar14 = piVar11[1];
            if (uVar8 == uVar14) {
              if (piVar11[2] == uVar8) {
                if (iVar6 == 0) {
                  return;
                }
                iVar5 = *(int *)(*(int *)(iVar5 + 4) + piVar11[3] * 8 + 4);
                if (iVar5 == 0) {
                  return;
                }
                if (uVar12 != uVar9) {
                  return;
                }
                unnamed_function_13557(auStack_30,iVar5);
                unnamed_function_13558(iVar6,auStack_30,3,(double)(int)uVar7);
                if ((char)uStack_18 != '\x01') {
                  return;
                }
                if (uStack_20._4_4_ == (int *)0x0) {
                  return;
                }
                iVar5 = uStack_20._4_4_[1];
                uStack_20._4_4_[1] = iVar5 + -1;
                if (iVar5 != 0) {
                  return;
                }
                (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))
                          (CONCAT44(in_register_20000004,uStack_20._4_4_));
                iVar5 = uStack_20._4_4_[2];
                if ((iVar5 != 0) && (uStack_20._4_4_[2] = iVar5 + -1, iVar5 != 0)) {
                  return;
                }
                (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 0x10) * 4))(uStack_20._4_4_);
                return;
              }
            }
            else {
              if (uVar15 < 2) {
                uVar14 = uVar14 & uVar10 - 1;
              }
              else if (uVar10 <= uVar14) {
                uVar14 = uVar14 % uVar10;
              }
              if (uVar14 != uVar13) {
                return;
              }
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
      }
    }
  }
  else if (((((((uVar10 == 2) || (uVar10 == 3)) || (uVar10 == 4)) ||
             ((uVar10 == 5 || (uVar10 == 6)))) || (uVar10 == 7)) ||
           (((uVar10 == 8 || (uVar10 == 9)) || (uVar10 != 10)))) &&
          (((iVar5 = *(int *)(iVar5 + 0x188), iVar5 != 0 &&
            (uVar10 = *(uint *)(iVar5 + 0x14), uVar10 != 0)) && (*(int *)(iVar5 + 0x1c) != 0)))) {
    uVar13 = uVar10 - 1 & uVar8;
    uVar15 = popcnt(uVar10);
    if ((1 < uVar15) && (uVar13 = uVar8, uVar10 <= uVar8)) {
      uVar13 = uVar8 % uVar10;
    }
    piVar11 = *(int **)(*(int *)(iVar5 + 0x10) + uVar13 * 4);
    if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
      do {
        uVar14 = piVar11[1];
        if (uVar8 == uVar14) {
          if (piVar11[2] == uVar8) {
            iVar5 = *(int *)(*(int *)(iVar5 + 4) + piVar11[3] * 8 + 4);
            if (iVar5 == 0) {
              return;
            }
            if (iVar6 != 0) {
              unnamed_function_13556(auStack_30,iVar5);
              unnamed_function_13558(iVar6,auStack_30,3,(double)(int)uVar7);
              if ((((char)uStack_18 == '\x01') && (uStack_20._4_4_ != (int *)0x0)) &&
                 (iVar6 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
                uVar4 = CONCAT44(in_register_20000004,uStack_20._4_4_);
                (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uVar4);
                in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
                iVar6 = uStack_20._4_4_[2];
                if ((iVar6 == 0) || (uStack_20._4_4_[2] = iVar6 + -1, iVar6 == 0)) {
                  uVar4 = CONCAT44(in_register_20000004,uStack_20._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 0x10) * 4))(uVar4);
                  in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
                }
              }
            }
            iVar6 = 0;
            iVar3 = 0;
            uStack_28._0_4_ = (int *)0x0;
            uVar2 = uStack_28;
            auVar1._8_8_ = 0;
            auVar1._0_8_ = uStack_28;
            _auStack_30 = auVar1 << 0x40;
            if (uVar12 == uVar9) {
              auStack_30._0_4_ = 1;
              goto code_r0x80fce4ef;
            }
            iVar6 = *(int *)(*param1 + 0x180);
            if (iVar6 == 0) goto code_r0x80fce4f7;
            uVar12 = *(uint *)(iVar6 + 0x14);
            if (uVar12 == 0) goto code_r0x80fce4d5;
            auStack_30._4_4_ = 0;
            if (*(int *)(iVar6 + 0x1c) == 0) {
              auStack_30._0_4_ = 0;
              goto code_r0x80fce4de;
            }
            uVar8 = *param2;
            uVar7 = uVar8 & uVar12 - 1;
            uVar9 = popcnt(uVar12);
            if ((1 < uVar9) && (uVar7 = uVar8, uVar12 <= uVar8)) {
              uVar7 = uVar8 % uVar12;
            }
            piVar11 = *(int **)(*(int *)(iVar6 + 0x10) + uVar7 * 4);
            if ((piVar11 == (int *)0x0) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
            goto code_r0x80fce4d5;
            goto code_r0x80fce1d9;
          }
        }
        else {
          if (uVar15 < 2) {
            uVar14 = uVar14 & uVar10 - 1;
          }
          else if (uVar10 <= uVar14) {
            uVar14 = uVar14 % uVar10;
          }
          if (uVar14 != uVar13) {
            return;
          }
        }
        piVar11 = (int *)*piVar11;
      } while (piVar11 != (int *)0x0);
    }
  }
  return;
code_r0x80fce1d9:
  do {
    uVar10 = piVar11[1];
    if (uVar8 == uVar10) {
      if (piVar11[2] == uVar8) {
        iVar6 = *(int *)(*(int *)(iVar6 + 4) + piVar11[3] * 8 + 4);
        if (iVar6 != 0) {
          auStack_30._4_4_ = *(int *)(iVar6 + 0x40);
          iVar3 = *(int *)(iVar6 + 0x44);
          if (iVar3 != 0) {
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
          }
          auStack_30._0_4_ = 2;
          if (auStack_30._4_4_ == 0) {
            auStack_30._0_4_ = 0;
          }
          goto code_r0x80fce4de;
        }
        break;
      }
    }
    else {
      if (uVar9 < 2) {
        uVar10 = uVar10 & uVar12 - 1;
      }
      else if (uVar12 <= uVar10) {
        uVar10 = uVar10 % uVar12;
      }
      if (uVar10 != uVar7) break;
    }
    piVar11 = (int *)*piVar11;
  } while (piVar11 != (int *)0x0);
code_r0x80fce4d5:
  iVar3 = 0;
  auStack_30._4_4_ = 0;
  auStack_30._0_4_ = 0;
code_r0x80fce4de:
  stack0xffffffd4 = CONCAT84(uVar2,auStack_30._4_4_);
  iVar6 = iVar3;
code_r0x80fce4ef:
  uStack_28._0_4_ = (int *)iVar6;
code_r0x80fce4f7:
  unnamed_function_13931(iVar5,0,auStack_30);
  piVar11 = (int *)uStack_28;
  if ((int *)uStack_28 == (int *)0x0) {
    return;
  }
  iVar5 = ((int *)uStack_28)[1];
  ((int *)uStack_28)[1] = iVar5 + -1;
  if (iVar5 != 0) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*(int *)uStack_28 + 8) * 4))
            (CONCAT44(in_register_20000004,(int *)uStack_28));
  iVar5 = piVar11[2];
  if ((iVar5 != 0) && (piVar11[2] = iVar5 + -1, iVar5 != 0)) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
  return;
}



/* F13592   WASM index 13592  Address 0x80fce55d */

int unnamed_function_13592(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param1 + 0x54) == '\x01') {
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
    piVar1 = *(int **)(param1 + 0x3c);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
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



/* F13593   WASM index 13593  Address 0x80fce81c */

int unnamed_function_13593(int param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = (int *)(param1 + 0x30);
  iVar1 = *piVar4;
  if (iVar1 != 0) {
    iVar2 = iVar1;
    iVar5 = iVar1;
    if (*(int *)(param1 + 0x34) != 0) {
      iVar2 = *(int *)(param1 + 0x34) << 4;
      do {
        piVar3 = *(int **)(iVar2 + iVar1 + -4);
        if ((piVar3 != (int *)0x0) &&
           ((iVar5 = piVar3[2], iVar5 == 0 || (piVar3[2] = iVar5 + -1, iVar5 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
        piVar3 = *(int **)(iVar2 + iVar1 + -0xc);
        if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar5 = piVar3[2];
          if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        iVar2 = iVar2 + -0x10;
      } while (iVar2 != 0);
      iVar2 = *piVar4;
      iVar5 = *piVar4;
    }
    *(int *)(param1 + 0x34) = iVar1 - iVar5 >> 4;
    unnamed_function_14769(iVar2);
  }
  piVar4 = *(int **)(param1 + 0x2c);
  if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar1 = piVar4[2];
    if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = *(int **)(param1 + 0x24);
  if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar1 = piVar4[2];
    if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = *(int **)(param1 + 0x1c);
  if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar1 = piVar4[2];
    if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = *(int **)(param1 + 0x14);
  if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar1 = piVar4[2];
    if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return param1;
}



/* F13594   WASM index 13594  Address 0x80fcea88 */

void unnamed_function_13594(int *param1,int *param2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piStack_4;
  
  iVar1 = *param1;
  piVar2 = (int *)(iVar1 + param1[1] * 0x50);
  if (piVar2 != param2) {
    piVar2 = piVar2 + -0x13;
    do {
      piStack_4 = piVar2 + 3;
      unnamed_function_526(&piStack_4);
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
      piVar2 = piVar2 + -0x14;
    } while (piVar3 != param2);
    iVar1 = *param1;
  }
  param1[1] = ((int)param2 - iVar1) / 0x50;
  return;
}



/* F13595   WASM index 13595  Address 0x80fceba9 */

void unnamed_function_13595(undefined1 (*param1) [16],int *param2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  uStack_8 = 0;
  auStack_18 = ZEXT816(0);
  iVar2 = *(int *)(*(int *)*param2 + 0x184);
  if ((iVar2 == 0) ||
     (iVar2 = unnamed_function_13802(iVar2,*(undefined8 *)((int *)*param2 + 2),auStack_18),
     iVar2 == 0)) {
    (*param1)[0] = 0;
    uVar1 = 0;
  }
  else {
    *(undefined8 *)param1[1] = uStack_8;
    *param1 = auStack_18;
    uVar1 = 1;
  }
  param1[1][8] = uVar1;
  return;
}



/* F13596   WASM index 13596  Address 0x80fcec33 */

void unnamed_function_13596(int *param1,int *param2,int param3)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
  double dVar17;
  undefined1 auVar18 [16];
  uint uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  int iStack_18;
  int iStack_14;
  int *piStack_10;
  uint *puStack_c;
  int iStack_8;
  char cStack_4;
  
  uVar12 = *(uint *)(param3 + 8);
  iVar13 = *(int *)(param3 + 4);
  if (iVar13 == 1) {
    unnamed_function_13607(&iStack_18,param2,uVar12);
    puVar1 = puStack_c;
    iVar13 = iStack_18;
    if (cStack_4 == '\0') {
      *(undefined1 *)(param1 + 0x10) = 0;
      *(undefined1 *)param1 = 0;
    }
    else {
      iVar8 = iStack_18;
      if (*puStack_c != 0) {
        iVar8 = (**(code **)((ulonglong)*puStack_c * 4))(iStack_18);
      }
      if (iStack_8 == 0) {
        puVar16 = (undefined4 *)*param2;
        iVar10 = iVar13;
        if (*puVar1 != 0) {
          iVar13 = (**(code **)((ulonglong)*puVar1 * 4))(iVar13);
          iVar10 = iVar13;
          if (*puVar1 != 0) {
            iVar10 = (**(code **)((ulonglong)*puVar1 * 4))(iVar13);
          }
        }
        uVar12 = puVar1[1];
        piVar11 = (int *)export::_Znwm(0x10);
        piVar11[1] = iStack_14;
        *piVar11 = iVar10;
        piVar11[3] = (int)puVar1;
        piVar11[2] = (int)piStack_10;
        puVar2 = (uint *)0x1743cc;
        if (uVar12 == 0) {
          puVar2 = puVar1;
        }
        if (puVar2[1] != 0) {
          (**(code **)((ulonglong)puVar2[1] * 4))(iVar10);
          if (puVar2[1] != 0) {
            (**(code **)((ulonglong)puVar2[1] * 4))(iVar10);
          }
        }
        param1[5] = iStack_14;
        param1[4] = iVar8;
        *param1 = (int)piVar11;
        uVar12 = puVar1[1];
        param1[0xe] = 0x33333333;
        param1[0xf] = 0x3ffb3333;
        param1[0xc] = -0x66666666;
        param1[0xd] = 0x3fd99999;
        param1[8] = (int)puVar16;
        param1[3] = 0x1d5e40;
        param1[2] = 0x36cb;
        param1[7] = (int)puVar1;
        param1[6] = (int)piStack_10;
        iVar10 = 0x1d5e30;
        param1[0xb] = 0x1d5e30;
        param1[10] = 0x36cc;
        *(undefined1 *)(param1 + 0x10) = 1;
        puVar2 = (uint *)0x1743cc;
        if (uVar12 == 0) {
          puVar2 = puVar1;
        }
        if (puVar1[1] != 0) {
          (**(code **)((ulonglong)puVar1[1] * 4))(iVar13);
          iVar10 = 0x1d5e30;
        }
      }
      else {
        unnamed_function_13352(&uStack_24,iStack_8);
        piVar11 = piStack_1c;
        piVar5 = (int *)0x0;
        piVar3 = (int *)0x0;
        if (piStack_1c != (int *)0x0) {
          piStack_1c[1] = piStack_1c[1] + 1;
          piVar3 = piStack_1c;
        }
        puVar16 = (undefined4 *)export::_Znwm(0xc);
        puVar16[2] = piVar11;
        puVar16[1] = uStack_20;
        *puVar16 = uStack_24;
        if (piVar3 != (int *)0x0) {
          piVar3[1] = piVar3[1] + 1;
          piVar5 = piStack_1c;
        }
        puVar9 = (undefined4 *)export::_Znwm(0xc);
        param1[5] = iStack_14;
        param1[4] = iVar8;
        *param1 = (int)puVar9;
        puVar9[2] = piVar3;
        puVar9[1] = uStack_20;
        *puVar9 = uStack_24;
        param1[3] = 0x1d5e20;
        param1[2] = 0x36c9;
        param1[7] = (int)puVar1;
        param1[6] = (int)piStack_10;
        *(undefined1 *)(param1 + 0x10) = 1;
        param1[0xb] = 0x1d5e10;
        param1[10] = 0x36ca;
        uVar12 = puVar1[1];
        param1[0xc] = -0x66666666;
        param1[0xd] = 0x3fd99999;
        param1[0xe] = 0x33333333;
        param1[0xf] = 0x3ffb3333;
        param1[8] = (int)puVar16;
        iVar10 = 0x1743cc;
        if ((piVar5 != (int *)0x0) && (iVar13 = piVar5[1], piVar5[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar13 = piVar5[2];
          if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        puVar2 = (uint *)0x1743cc;
        if (uVar12 == 0) {
          puVar2 = puVar1;
        }
      }
      if (*(uint *)(iVar10 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(puVar16);
      }
      if (puVar2[1] != 0) {
        (**(code **)((ulonglong)puVar2[1] * 4))(iVar8);
      }
    }
    if ((cStack_4 == '\x01') && (puStack_c[1] != 0)) {
      (**(code **)((ulonglong)puStack_c[1] * 4))(iStack_18);
    }
  }
  else if ((((((iVar13 == 2) || (iVar13 == 3)) || (iVar13 == 4)) || ((iVar13 == 5 || (iVar13 == 6)))
            ) || ((iVar13 == 7 || ((iVar13 == 8 || (iVar13 == 9)))))) || (iVar13 != 10)) {
    iVar13 = *(int *)(*param2 + 0x188);
    if (((iVar13 != 0) && (uVar14 = *(uint *)(iVar13 + 0x14), uVar14 != 0)) &&
       (*(int *)(iVar13 + 0x1c) != 0)) {
      uVar15 = popcnt(uVar14);
      if (uVar15 < 2) {
        uVar4 = uVar14 - 1 & uVar12;
      }
      else {
        uVar4 = uVar12;
        if (uVar14 <= uVar12) {
          uVar4 = uVar12 % uVar14;
        }
      }
      piVar11 = *(int **)(*(int *)(iVar13 + 0x10) + uVar4 * 4);
      if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
        do {
          uVar19 = piVar11[1];
          if (uVar12 == uVar19) {
            if (piVar11[2] == uVar12) {
              iVar13 = *(int *)(*(int *)(iVar13 + 4) + piVar11[3] * 8 + 4);
              if (iVar13 != 0) {
                unnamed_function_13351(&iStack_18,iVar13);
                piVar11 = piStack_10;
                iVar8 = iStack_14;
                piVar3 = (int *)0x0;
                piVar5 = (int *)0x0;
                if (piStack_10 != (int *)0x0) {
                  piStack_10[1] = piStack_10[1] + 1;
                  piVar5 = piStack_10;
                }
                piVar6 = (int *)export::_Znwm(0xc);
                piVar6[2] = (int)piVar11;
                piVar6[1] = iVar8;
                *piVar6 = iStack_18;
                iVar10 = iVar8;
                if (piVar5 != (int *)0x0) {
                  piVar5[1] = piVar5[1] + 1;
                  iVar10 = iStack_14;
                  piVar3 = piStack_10;
                }
                piVar11 = (int *)export::_Znwm(0xc);
                piVar11[2] = (int)piVar5;
                piVar11[1] = iVar8;
                *piVar11 = iStack_18;
                if (piVar3 == (int *)0x0) {
                  piVar5 = (int *)0x0;
                }
                else {
                  piVar3[1] = piVar3[1] + 1;
                  piVar5 = piStack_10;
                }
                piVar7 = (int *)export::_Znwm(0xc);
                piVar7[2] = (int)piVar3;
                piVar7[1] = iVar10;
                *piVar7 = iStack_18;
                param1[0xb] = 0x1d5e00;
                param1[10] = 0x36c6;
                param1[7] = 0x1d5df0;
                param1[6] = 0x36c7;
                param1[3] = 0x1d5de0;
                param1[2] = 0x36c8;
                *(undefined1 *)(param1 + 0x10) = 1;
                auVar18 = *(undefined1 (*) [16])(iVar13 + 0xd8);
                *param1 = (int)piVar6;
                param1[4] = (int)piVar11;
                param1[8] = (int)piVar7;
                auVar21 = f64x2_gt(ZEXT816(0),auVar18);
                auVar20._8_8_ = 0x3ffb333333333333;
                auVar20._0_8_ = 0x3fd999999999999a;
                auVar20 = v128_bitselect(auVar21,auVar20,auVar18);
                *(undefined1 (*) [16])(param1 + 0xc) = auVar20;
                if (piVar5 == (int *)0x0) {
                  return;
                }
                iVar13 = piVar5[1];
                piVar5[1] = iVar13 + -1;
                if (iVar13 != 0) {
                  return;
                }
                (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
                iVar13 = piVar5[2];
                if ((iVar13 != 0) && (piVar5[2] = iVar13 + -1, iVar13 != 0)) {
                  return;
                }
                (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
                return;
              }
              break;
            }
          }
          else {
            if (uVar15 < 2) {
              uVar19 = uVar19 & uVar14 - 1;
            }
            else if (uVar14 <= uVar19) {
              uVar19 = uVar19 % uVar14;
            }
            if (uVar19 != uVar4) break;
          }
          piVar11 = (int *)*piVar11;
        } while (piVar11 != (int *)0x0);
      }
    }
    *(undefined1 *)(param1 + 0x10) = 0;
    *(undefined1 *)param1 = 0;
  }
  else {
    iVar13 = *(int *)(*param2 + 0x114);
    if (iVar13 != 0) {
      if ((int)uVar12 < 1) {
        iVar13 = 0;
      }
      else if (*(int *)(iVar13 + 0x100) == 0) {
        iVar13 = 0;
      }
      else {
        iVar8 = *(int *)(iVar13 + 0x100) << 2;
        piVar11 = *(int **)(iVar13 + 0xfc);
        do {
          iVar13 = *piVar11;
          if (*(uint *)(iVar13 + 4) == uVar12) goto code_r0x80fceccc;
          piVar11 = piVar11 + 1;
          iVar8 = iVar8 + -4;
        } while (iVar8 != 0);
        iVar13 = 0;
      }
code_r0x80fceccc:
      if (iVar13 != 0) {
        dVar17 = *(double *)(iVar13 + 0x20);
        iVar13 = *param2;
        piVar11 = (int *)export::_Znwm(0x18);
        piVar11[3] = 0x1d5dc0;
        piVar11[2] = 0x36c3;
        piVar11[1] = uVar12;
        *piVar11 = iVar13;
        *(undefined1 *)(param1 + 0x10) = 1;
        param1[0xb] = 0x1743cc;
        param1[10] = 0x36c4;
        param1[7] = 0x1d5dd0;
        param1[6] = 0x36c5;
        param1[4] = (int)piVar11;
        param1[3] = 0x1d5dc0;
        param1[2] = 0x36c3;
        param1[1] = uVar12;
        *param1 = iVar13;
        dVar17 = dVar17 / 1.6;
        if (1.5 <= dVar17) {
          dVar17 = 1.5;
        }
        if (dVar17 <= 0.25) {
          dVar17 = 0.25;
        }
        *(double *)(param1 + 0xc) = dVar17;
        *(double *)(param1 + 0xe) = dVar17 + dVar17;
        *(double *)(piVar11 + 4) = (dVar17 + dVar17) * 0.7;
        return;
      }
    }
    *(undefined1 *)(param1 + 0x10) = 0;
    *(undefined1 *)param1 = 0;
  }
  return;
}



/* F13598   WASM index 13598  Address 0x80fd9818 */

void unnamed_function_13598(int *param1,int param2,undefined8 *param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 in_register_20000004;
  undefined4 in_register_20000014;
  char *pcVar3;
  undefined4 param1_00;
  int iVar4;
  double *pdVar5;
  double dVar6;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar14;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  double dStack_20;
  char cStack_18;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 6;
  uStack_8 = 0x137b86;
  dVar6 = (double)param3[1];
  uVar7 = *param3;
  uStack_50 = 0x600137b86;
  dVar9 = 0.8;
  pcVar3 = (char *)unnamed_function_7014(param2,&uStack_50);
  if ((*pcVar3 == '\x02') &&
     (dVar9 = *(double *)(pcVar3 + 8), 0xffdfffffffffffff < (ulonglong)((longlong)dVar9 << 1))) {
    dVar9 = 0.8;
  }
  *(undefined8 *)(param2 + 0x158) = uVar7;
  *(undefined8 *)(param2 + 0x168) = param3[2];
  *(double *)(param2 + 0x160) = dVar6 + dVar9;
  iVar4 = *(int *)(*param1 + 0xf8);
  if (*(char *)(param2 + 0x80) == '\0') {
    *(undefined1 *)(param2 + 0x1b8) = 0;
    cStack_18 = '\0';
    auStack_30[0] = 0;
  }
  else {
    (**(code **)((ulonglong)*(uint *)(param2 + 0x48) * 4))
              (CONCAT44(in_register_20000004,auStack_30),
               CONCAT44(in_register_20000014,param2 + 0x40));
    *(char *)(param2 + 0x1b8) = cStack_18;
    if (cStack_18 == '\x01') {
      *(double *)(param2 + 0x198) = dStack_20;
      auVar1._1_15_ = auStack_30._1_15_;
      auVar1[0] = auStack_30[0];
      *(undefined1 (*) [16])(param2 + 0x188) = auVar1;
      dVar9 = 0.0;
      dVar6 = *(double *)(param2 + 0x168) - dStack_20;
      auVar2._1_15_ = auStack_30._1_15_;
      auVar2[0] = auStack_30[0];
      dVar10 = SUB168(*(undefined1 (*) [16])(param2 + 0x158),0) - auVar2._0_8_;
      dVar14 = SUB168(*(undefined1 (*) [16])(param2 + 0x158),8) - auStack_30._8_8_;
      dVar8 = SQRT(dVar6 * dVar6 + dVar10 * dVar10 + dVar14 * dVar14);
      if (0.0001 < dVar8) {
        uStack_34 = 6;
        uStack_38 = 0x1333e2;
        uStack_58 = 0x6001333e2;
        pcVar3 = (char *)unnamed_function_7014(param2,&uStack_58);
        if (*pcVar3 == '\x02') {
          dVar11 = *(double *)(pcVar3 + 8);
          if (0xffdfffffffffffff < (ulonglong)((longlong)dVar11 << 1)) {
            dVar11 = 0.45;
          }
        }
        else {
          dVar11 = 0.45;
        }
        dVar9 = dVar8 * 0.45;
        if (dVar11 <= dVar8 * 0.45) {
          dVar9 = dVar11;
        }
        dVar9 = dVar9 / dVar8;
        auVar2._1_15_ = auStack_30._1_15_;
        auVar2[0] = auStack_30[0];
      }
      *(double *)(param2 + 0x1b0) = dVar6 * dVar9 + dStack_20;
      auVar12._0_8_ = dVar10 * dVar9 + auVar2._0_8_;
      auVar12._8_8_ = dVar14 * dVar9 + auVar2._8_8_;
      *(undefined1 (*) [16])(param2 + 0x1a0) = auVar12;
    }
  }
  if (cStack_18 == '\x01') {
    pdVar5 = (double *)auStack_30;
  }
  else {
    if (iVar4 == 0) goto code_r0x80fd9aa7;
    dStack_20 = *(double *)(iVar4 + 0x40);
    pdVar5 = (double *)(iVar4 + 0x30);
  }
  dVar9 = *pdVar5 - *(double *)(param2 + 0x158);
  dStack_20 = dStack_20 - *(double *)(param2 + 0x168);
  if (0.0001 < dVar9 * dVar9 + dStack_20 * dStack_20) {
    *(undefined8 *)(param2 + 0x140) = 0;
    dVar9 = unnamed_function_14693(dVar9,dStack_20);
    *(double *)(param2 + 0x150) = dVar9;
    dVar6 = unnamed_function_14698(dVar9);
    *(double *)(param2 + 0x148) = dVar6;
    dVar9 = unnamed_function_14710(dVar9);
    *(double *)(param2 + 0x138) = dVar9;
  }
code_r0x80fd9aa7:
  uStack_3c = 6;
  uStack_40 = 0x135e49;
  uStack_60 = 0x600135e49;
  param1_00 = unnamed_function_7014(param2,&uStack_60);
  uStack_44 = 4;
  uStack_48 = 0x13bb69;
  uStack_68 = 0x40013bb69;
  dVar9 = 0.6;
  pcVar3 = (char *)unnamed_function_7014(param1_00,&uStack_68);
  if ((*pcVar3 == '\x02') &&
     (dVar9 = *(double *)(pcVar3 + 8), 0xffdfffffffffffff < (ulonglong)((longlong)dVar9 << 1))) {
    dVar9 = 0.6;
  }
  *(double *)(param2 + 0x180) = dVar9 * *(double *)(param2 + 0x148) + *(double *)(param2 + 0x168);
  auVar13._0_8_ =
       dVar9 * SUB168(*(undefined1 (*) [16])(param2 + 0x138),0) +
       SUB168(*(undefined1 (*) [16])(param2 + 0x158),0);
  auVar13._8_8_ =
       dVar9 * SUB168(*(undefined1 (*) [16])(param2 + 0x138),8) +
       SUB168(*(undefined1 (*) [16])(param2 + 0x158),8);
  *(undefined1 (*) [16])(param2 + 0x170) = auVar13;
  return;
}



/* F13599   WASM index 13599  Address 0x80fd9b66 */

void unnamed_function_13599(int *param1,undefined4 param2,undefined4 *param3)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [11];
  undefined1 uStack_49;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  int iStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar4 = (int *)*param3;
  iStack_8 = param3[1];
  iStack_4 = param3[2];
  piStack_c = &iStack_8;
  if (iStack_4 != 0) {
    *(undefined8 *)(param3 + 1) = 0;
    *param3 = param3 + 1;
    *(int **)(iStack_8 + 8) = piStack_c;
    piStack_c = piVar4;
  }
  uStack_1c = 4;
  uStack_20 = 0x1310c1;
  uStack_68 = 0x4001310c1;
  pcVar1 = (char *)unnamed_function_7014(param2,&uStack_68);
  uStack_28 = uStack_28 & 0xffffff;
  uStack_30 = uStack_30 & 0xffffffffffffff00;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = &uStack_30;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    iStack_10 = *(int *)(puVar3 + 1);
    uStack_18 = *puVar3;
  }
  uStack_44 = 4;
  uStack_48 = 0x1400c4;
  uStack_70 = 0x4001400c4;
  pcVar1 = (char *)unnamed_function_7014(param2,&uStack_70);
  uStack_49 = 0;
  auStack_54[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_54;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    iStack_38 = *(int *)(puVar3 + 1);
    uStack_40 = *puVar3;
  }
  unnamed_function_6783(param1,&piStack_c,&uStack_18,&uStack_40);
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  if (iStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  uStack_30 = CONCAT44(uStack_30._4_4_,&piStack_c);
  unnamed_function_947(&uStack_30,iStack_8);
  iVar2 = *param1;
  *(undefined1 *)(iVar2 + 0xa1) = 0;
  *(undefined1 *)(iVar2 + 0x72) = 0;
  *(undefined1 *)(iVar2 + 0x20) = 1;
  uStack_58 = 5;
  uStack_5c = 0x1461f5;
  uStack_78 = 0x5001461f5;
  pcVar1 = (char *)unnamed_function_7014(param2,&uStack_78);
  uStack_49 = 0;
  auStack_54[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_54;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    uStack_28 = *(uint *)(puVar3 + 1);
    uStack_30 = *puVar3;
  }
  iVar6 = (int)uStack_28._3_1_;
  iVar2 = uStack_30._4_4_;
  if (-1 < iVar6) {
    iVar2 = iVar6;
  }
  if (iVar2 == 6) {
    uVar5 = 2;
    piVar4 = (int *)uStack_30;
    if (-1 < iVar6) {
      piVar4 = (int *)&uStack_30;
    }
    if (*piVar4 == 0x6d726f6e && (short)piVar4[1] == 0x6c61) {
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 2;
  }
  *(undefined4 *)(*param1 + 0x30) = uVar5;
  if (iVar6 < 0) {
    unnamed_function_14769((int *)uStack_30);
  }
  *(undefined4 *)(*param1 + 0x18) = 2;
  return;
}


