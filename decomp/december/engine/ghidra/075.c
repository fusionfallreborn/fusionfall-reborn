
/* F7500   WASM index 7500  Address 0x8078e297 */

void unnamed_function_7500(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e54e0;
  if ((piRam001e54e0 != (int *)0x0) &&
     (iVar2 = piRam001e54e0[1], piRam001e54e0[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7501   WASM index 7501  Address 0x8078e2f5 */

void unnamed_function_7501(undefined1 (*param1) [16])

{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  
  if (cRam001e550a == '\0') {
    dRam001e54e8 = 0.42399915200254396;
    dRam001e54f0 = 0.8479983040050879;
    dRam001e54f8 = 0.3179993640019079;
    uRam001e5500 = 0x4028000000000000;
    iRam001e54dc = 0;
    iRam001e54d8 = 0;
    uRam001e54e0 = 0;
    bRam001e5508 = 0;
    cRam001e5509 = '\0';
    unnamed_function_14685(0x2237);
    cRam001e550a = '\x01';
  }
  iVar1 = iRam001e54dc;
  if ((((cRam001e5509 != '\0') && (param1 != (undefined1 (*) [16])0x0)) && ((bRam001e5508 & 1) != 0)
      ) && (iRam001e54dc != 0)) {
    auVar3 = *param1;
    *(double *)(iRam001e54dc + 0x40) = dRam001e54f8 * 30.0 + *(double *)param1[1];
    auVar4._0_8_ = auVar3._0_8_ + dRam001e54e8 * 30.0;
    auVar4._8_8_ = auVar3._8_8_ + dRam001e54f0 * 30.0;
    *(undefined1 (*) [16])(iVar1 + 0x30) = auVar4;
    iVar2 = *(int *)(iVar1 + 0x3a0);
    *(undefined1 (*) [16])(iVar2 + 0x30) = *param1;
    *(undefined8 *)(iVar2 + 0x40) = *(undefined8 *)param1[1];
    unnamed_function_6811(*(undefined4 *)(iVar1 + 0x3a0),0);
    if (iRam001e54d8 != 0) {
      *(undefined1 *)(iRam001e54d8 + 0x42) = 1;
    }
  }
  return;
}



/* F7502   WASM index 7502  Address 0x8078e454 */

void unnamed_function_7502(int param1,int param2)

{
  undefined8 *puStack_c;
  longlong lStack_8;
  
  if ((param1 != 0) && (*(undefined1 *)(param1 + 0x1f2) = 1, param2 != 0)) {
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xc) = 0;
    *puStack_c = uRam00130efc;
    *(undefined4 *)(puStack_c + 1) = uRam00130f04;
    lStack_8 = -0x7fffffeffffffff4;
    unnamed_function_7374(param1 + 0x204,&puStack_c,1);
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
    *(undefined1 *)(param1 + 0x1f1) = 1;
  }
  return;
}



/* F7503   WASM index 7503  Address 0x8078e4ec */

void unnamed_function_7503(int param1,undefined4 param2)

{
  undefined1 *apuStack_14 [2];
  undefined4 uStack_c;
  int iStack_8;
  undefined1 uStack_1;
  
  if (param1 != 0) {
    iStack_8 = 0x1c28a8;
    uStack_c = 0x2238;
    apuStack_14[0] = &uStack_1;
    uStack_1 = (undefined1)param2;
    unnamed_function_6816(param1,apuStack_14);
    if (*(uint *)(iStack_8 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_8 + 4) * 4))(apuStack_14[0]);
    }
  }
  return;
}



/* F7504   WASM index 7504  Address 0x8078e54f */

void unnamed_function_7504(undefined4 *param1,int param2)

{
  int iVar1;
  int param1_00;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  if (*(int *)(param2 + 0x210) != 0) {
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xc) = 0;
    *puStack_c = uRam00130efc;
    *(undefined4 *)(puStack_c + 1) = uRam00130f04;
    lStack_8 = -0x7fffffeffffffff4;
    param1_00 = param2 + 0x204;
    iVar1 = unnamed_function_7373(param1_00,&puStack_c);
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
    if (iVar1 != 0) {
      puStack_c = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_c + 0xb) = 0;
      *puStack_c = CONCAT17((undefined1)uRam00138403,uRam001383fc);
      *(undefined4 *)((int)puStack_c + 7) = uRam00138403;
      lStack_8 = -0x7fffffeffffffff5;
      iVar1 = unnamed_function_169(param1_00,&puStack_c);
      if (lStack_8 < 0) {
        unnamed_function_14769(puStack_c);
      }
      if ((iVar1 == 0) || ((bool)*(char *)*param1 != (*(double *)(iVar1 + 0x18) != 0.0))) {
        puStack_c = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puStack_c + 0xb) = 0;
        *puStack_c = CONCAT17((undefined1)uRam00138403,uRam001383fc);
        *(undefined4 *)((int)puStack_c + 7) = uRam00138403;
        lStack_8 = -0x7fffffeffffffff5;
        unnamed_function_7374(param1_00,&puStack_c,(uint)*(byte *)*param1);
        if (lStack_8 < 0) {
          unnamed_function_14769(puStack_c);
        }
        *(byte *)(param2 + 0x1f1) = *(byte *)*param1 ^ 1;
      }
    }
  }
  return;
}



/* F7505   WASM index 7505  Address 0x8078e6d4 */

void unnamed_function_7505(void)

{
  int *piVar1;
  int iVar2;
  
  if (cRam001e550a == '\0') {
    uRam001e54e8 = 0x3fdb22cd56d87d7d;
    uRam001e54f0 = 0x3feb22cd56d87d7d;
    uRam001e54f8 = 0x3fd45a1a01225e1d;
    uRam001e5500 = 0x4028000000000000;
    iRam001e54dc = 0;
    iRam001e54d8 = 0;
    piRam001e54e0 = (int *)0x0;
    uRam001e5508 = 0;
    cRam001e5509 = '\0';
    unnamed_function_14685(0x2237);
    cRam001e550a = '\x01';
  }
  if (cRam001e5509 != '\0') {
    if (iRam001e54dc != 0) {
      *(undefined1 *)(iRam001e54dc + 0x1f1) = 0;
    }
    if (iRam001e54d8 != 0) {
      *(undefined2 *)(iRam001e54d8 + 0x40) = 0x100;
    }
    piVar1 = piRam001e54e0;
    iRam001e54dc = 0;
    iRam001e54d8 = 0;
    piRam001e54e0 = (int *)0x0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    cRam001e5509 = '\0';
  }
  return;
}



/* F7506   WASM index 7506  Address 0x8078e829 */

void unnamed_function_7506(undefined4 param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0x450;
  do {
    piVar2 = *(int **)(iVar1 + 0x1e550c);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1e5504);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1e54fc);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F7507   WASM index 7507  Address 0x8078e951 */

void unnamed_function_7507(undefined4 param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0x360;
  do {
    piVar2 = *(int **)(iVar1 + 0x1e595c);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1e5954);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1e594c);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F7508   WASM index 7508  Address 0x8078ea79 */

void unnamed_function_7508(undefined4 param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0x900;
  do {
    piVar2 = *(int **)(iVar1 + 0x1e5cbc);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1e5cb4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1e5cac);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F7509   WASM index 7509  Address 0x8078eba1 */

void unnamed_function_7509(undefined4 param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0x900;
  do {
    piVar2 = *(int **)(iVar1 + 0x1e65bc);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1e65b4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1e65ac);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F7510   WASM index 7510  Address 0x8078ecc9 */

void unnamed_function_7510(undefined4 param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0xe40;
  do {
    piVar2 = *(int **)(iVar1 + 0x1e6ebc);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1e6eb4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1e6eac);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F7511   WASM index 7511  Address 0x8078edf1 */

void unnamed_function_7511(undefined4 param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0x7b0;
  do {
    piVar2 = *(int **)(iVar1 + 0x1e7cfc);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1e7cf4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1e7cec);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F7512   WASM index 7512  Address 0x8078ef19 */

void unnamed_function_7512(undefined4 param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0xb10;
  do {
    piVar2 = *(int **)(iVar1 + 0x1e84ac);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1e84a4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1e849c);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F7513   WASM index 7513  Address 0x8078f041 */

void unnamed_function_7513(undefined4 param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0xd20;
  do {
    piVar2 = *(int **)(iVar1 + 0x1e8fbc);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1e8fb4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1e8fac);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F7514   WASM index 7514  Address 0x8078f169 */

void unnamed_function_7514(undefined4 param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0x540;
  do {
    piVar2 = *(int **)(iVar1 + 0x1e9cdc);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1e9cd4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1e9ccc);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F7515   WASM index 7515  Address 0x8078f291 */

void unnamed_function_7515(undefined4 param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0x540;
  do {
    piVar2 = *(int **)(iVar1 + 0x1ea21c);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1ea214);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1ea20c);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F7516   WASM index 7516  Address 0x8078f3b9 */

void unnamed_function_7516(undefined4 param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0x540;
  do {
    piVar2 = *(int **)(iVar1 + 0x1ea75c);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1ea754);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1ea74c);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F7517   WASM index 7517  Address 0x8078f4e1 */

void unnamed_function_7517(undefined4 param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0x420;
  do {
    piVar2 = *(int **)(iVar1 + 0x1eac9c);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1eac94);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1eac8c);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F7518   WASM index 7518  Address 0x8078f609 */

void unnamed_function_7518(undefined4 param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0x480;
  do {
    piVar2 = *(int **)(iVar1 + 0x1eb0bc);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1eb0b4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1eb0ac);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F7519   WASM index 7519  Address 0x8078f731 */

void unnamed_function_7519(undefined4 param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0x7b0;
  do {
    piVar2 = *(int **)(iVar1 + 0x1eb53c);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1eb534);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1eb52c);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F7520   WASM index 7520  Address 0x8078f859 */

void unnamed_function_7520(undefined4 param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0x1b0;
  do {
    piVar2 = *(int **)(iVar1 + 0x1ebcec);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1ebce4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1ebcdc);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F7521   WASM index 7521  Address 0x8078f981 */

void unnamed_function_7521(undefined4 param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0xa50;
  do {
    piVar2 = *(int **)(iVar1 + 0x1ebe9c);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1ebe94);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x1ebe8c);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F7522   WASM index 7522  Address 0x8078faa9 */

int * unnamed_function_7522(void)

{
  char cVar1;
  byte bVar2;
  int *param2;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined8 ****ppppuVar6;
  undefined4 param1;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;
  int iVar10;
  undefined8 uStack_28;
  undefined8 ***pppuStack_20;
  uint uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  char cStack_15;
  undefined8 ***pppuStack_c;
  int aiStack_8 [2];
  
  param2 = piRam001ec8f0;
  if (piRam001ec8f0 == (int *)0x0) {
    if (cRam001eca58 == '\0') {
      unnamed_function_7523();
      unnamed_function_14685(0x2239);
      cRam001eca58 = '\x01';
    }
    param2 = (int *)export::_Znwm(0xc);
    param2[1] = 0;
    param2[2] = 0;
    piRam001ec8f0 = param2;
    *param2 = (int)(param2 + 1);
    iVar8 = -0xb0;
    do {
      pppuStack_20 = *(undefined8 ****)(iVar8 + 0x1c2970);
      uStack_1c = unnamed_function_14745(pppuStack_20);
      uStack_28 = CONCAT44(uStack_1c,pppuStack_20);
      pcVar3 = (char *)unnamed_function_7014(0x1ec918,&uStack_28);
      uVar9 = *(undefined8 *)(pcVar3 + 8);
      cVar1 = *pcVar3;
      puVar4 = (undefined4 *)export::_Znwm(0xd0);
      *puVar4 = 0x175b6c;
      *(undefined8 *)(puVar4 + 1) = 0;
      memory_fill(0,0xc0,0,puVar4 + 4);
      if (1 < (byte)(cVar1 - 1U)) {
        uVar9 = 0;
      }
      *(undefined8 *)(puVar4 + 6) = uVar9;
      *(undefined1 *)(puVar4 + 4) = 1;
      param1 = *(undefined4 *)(iVar8 + 0x1c2974);
      uVar5 = unnamed_function_14745(param1);
      if (0x7fffffee < uVar5) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar5 < 0xb) {
        cStack_15 = (char)uVar5;
        ppppuVar6 = &pppuStack_20;
      }
      else {
        ppppuVar6 = (undefined8 ****)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
        iVar10 = (uVar5 & 0x7ffffff0) + 0x80000010;
        uStack_18 = (undefined1)iVar10;
        uStack_17 = (undefined1)((uint)iVar10 >> 8);
        uStack_16 = (undefined1)((uint)iVar10 >> 0x10);
        cStack_15 = (char)((uint)iVar10 >> 0x18);
        pppuStack_20 = (undefined8 ***)ppppuVar6;
        uStack_1c = uVar5;
      }
      if (uVar5 != 0) {
        memory_copy(0,0,uVar5,param1,ppppuVar6);
      }
      *(undefined1 *)(uVar5 + (int)ppppuVar6) = 0;
      pppuStack_c = (undefined8 ***)&pppuStack_20;
      unnamed_function_945(aiStack_8,param2,&pppuStack_c);
      *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar4 + 4;
      piVar7 = *(int **)(aiStack_8[0] + 0x20);
      *(undefined4 **)(aiStack_8[0] + 0x20) = puVar4;
      if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar10 = piVar7[2];
        if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      if (cStack_15 < '\0') {
        unnamed_function_14769(pppuStack_20);
      }
      bVar2 = bRam001ec910;
      iVar8 = iVar8 + 8;
    } while (iVar8 != 0);
    puVar4 = (undefined4 *)export::_Znwm(0xd0);
    *puVar4 = 0x175b6c;
    *(undefined8 *)(puVar4 + 1) = 0;
    memory_fill(0,0xc0,0,puVar4 + 4);
    *(double *)(puVar4 + 6) = (double)(bVar2 ^ 1);
    *(undefined1 *)(puVar4 + 4) = 1;
    cStack_15 = '\t';
    pppuStack_20 = (undefined8 ***)uRam00140aeb;
    uStack_1c = (uint)((ulonglong)uRam00140aeb >> 0x20);
    uStack_18 = uRam00140af3;
    uStack_17 = 0;
    pppuStack_c = (undefined8 ***)&pppuStack_20;
    unnamed_function_945(aiStack_8,param2,&pppuStack_c);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar4 + 4;
    piVar7 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar4;
    if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(pppuStack_20);
    }
    puVar4 = (undefined4 *)export::_Znwm(0xd0);
    *puVar4 = 0x175b6c;
    *(undefined8 *)(puVar4 + 1) = 0;
    memory_fill(0,0xc0,0,puVar4 + 4);
    *(undefined1 *)(puVar4 + 4) = 1;
    uStack_16 = 0;
    cStack_15 = '\n';
    pppuStack_20 = (undefined8 ***)uRam001436e1;
    uStack_1c = (uint)((ulonglong)uRam001436e1 >> 0x20);
    uStack_18 = (undefined1)uRam001436e9;
    uStack_17 = (undefined1)((ushort)uRam001436e9 >> 8);
    pppuStack_c = (undefined8 ***)&pppuStack_20;
    unnamed_function_945(aiStack_8,param2,&pppuStack_c);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar4 + 4;
    piVar7 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar4;
    if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(pppuStack_20);
    }
    bVar2 = bRam001de139;
    puVar4 = (undefined4 *)export::_Znwm(0xd0);
    *puVar4 = 0x175b6c;
    *(undefined8 *)(puVar4 + 1) = 0;
    memory_fill(0,0xc0,0,puVar4 + 4);
    *(double *)(puVar4 + 6) = (double)(bVar2 ^ 1);
    *(undefined1 *)(puVar4 + 4) = 1;
    pppuStack_20 = (undefined8 ***)export::_Znwm(0x10);
    *(undefined1 *)((int)pppuStack_20 + 0xd) = 0;
    *(ulonglong *)pppuStack_20 = CONCAT35(uRam00140ab5,uRam00140ab0);
    *(ulonglong *)((int)pppuStack_20 + 5) = CONCAT53(uRam00140ab8,uRam00140ab5);
    uStack_1c = 0xd;
    uStack_18 = 0x10;
    uStack_17 = 0;
    uStack_16 = 0;
    cStack_15 = -0x80;
    pppuStack_c = (undefined8 ***)&pppuStack_20;
    unnamed_function_945(aiStack_8,param2,&pppuStack_c);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar4 + 4;
    piVar7 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar4;
    if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(pppuStack_20);
    }
    puVar4 = (undefined4 *)export::_Znwm(0xd0);
    *puVar4 = 0x175b6c;
    *(undefined8 *)(puVar4 + 1) = 0;
    memory_fill(0,0xc0,0,puVar4 + 4);
    *(undefined8 *)(puVar4 + 10) = 0x3ff0000000000000;
    *(undefined8 *)(puVar4 + 8) = 0x3ff0000000000000;
    *(undefined8 *)(puVar4 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar4 + 4) = 7;
    cStack_15 = '\t';
    pppuStack_20 = (undefined8 ***)uRam00131bc7;
    uStack_1c = (uint)((ulonglong)uRam00131bc7 >> 0x20);
    uStack_18 = uRam00131bcf;
    uStack_17 = 0;
    pppuStack_c = (undefined8 ***)&pppuStack_20;
    unnamed_function_945(aiStack_8,param2,&pppuStack_c);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar4 + 4;
    piVar7 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar4;
    if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(pppuStack_20);
    }
    puVar4 = (undefined4 *)export::_Znwm(0xd0);
    *puVar4 = 0x175b6c;
    *(undefined8 *)(puVar4 + 1) = 0;
    memory_fill(0,0xc0,0,puVar4 + 4);
    *(undefined8 *)(puVar4 + 10) = 0x3ff0000000000000;
    *(undefined8 *)(puVar4 + 8) = 0x3ff0000000000000;
    *(undefined8 *)(puVar4 + 6) = 0x3ff0000000000000;
    *(undefined1 *)(puVar4 + 4) = 7;
    cStack_15 = '\t';
    pppuStack_20 = (undefined8 ***)uRam00131bf8;
    uStack_1c = (uint)((ulonglong)uRam00131bf8 >> 0x20);
    uStack_18 = uRam00131c00;
    uStack_17 = 0;
    pppuStack_c = (undefined8 ***)&pppuStack_20;
    unnamed_function_945(aiStack_8,param2,&pppuStack_c);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar4 + 4;
    piVar7 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar4;
    if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(pppuStack_20);
    }
    puVar4 = (undefined4 *)export::_Znwm(0xd0);
    *puVar4 = 0x175b6c;
    *(undefined8 *)(puVar4 + 1) = 0;
    memory_fill(0,0xc0,0,puVar4 + 4);
    *(undefined8 *)(puVar4 + 8) = 0x3ff0000000000000;
    *(undefined1 *)(puVar4 + 4) = 5;
    uStack_18 = 0;
    pppuStack_20 = (undefined8 ***)0x69526666;
    uStack_1c = 0x7269446d;
    cStack_15 = '\b';
    pppuStack_c = (undefined8 ***)&pppuStack_20;
    unnamed_function_945(aiStack_8,param2,&pppuStack_c);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar4 + 4;
    piVar7 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar4;
    if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(pppuStack_20);
    }
    puVar4 = (undefined4 *)export::_Znwm(0xd0);
    *puVar4 = 0x175b6c;
    *(undefined8 *)(puVar4 + 1) = 0;
    memory_fill(0,0xc0,0,puVar4 + 4);
    *(undefined1 *)(puVar4 + 4) = 1;
    uStack_16 = 0;
    cStack_15 = '\n';
    pppuStack_20 = (undefined8 ***)uRam0013abff;
    uStack_1c = (uint)((ulonglong)uRam0013abff >> 0x20);
    uStack_18 = (undefined1)uRam0013ac07;
    uStack_17 = (undefined1)((ushort)uRam0013ac07 >> 8);
    pppuStack_c = (undefined8 ***)&pppuStack_20;
    unnamed_function_945(aiStack_8,param2,&pppuStack_c);
    *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar4 + 4;
    piVar7 = *(int **)(aiStack_8[0] + 0x20);
    *(undefined4 **)(aiStack_8[0] + 0x20) = puVar4;
    if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769(pppuStack_20);
    }
    unnamed_function_7525();
  }
  return param2;
}



/* F7523   WASM index 7523  Address 0x807903ff */

void unnamed_function_7523(void)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined1 auVar10 [16];
  int iVar11;
  int iVar12;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  int iStack_88;
  int iStack_84;
  undefined1 auStack_80 [8];
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  int *piStack_60;
  int *piStack_5c;
  int *piStack_58;
  int iStack_54;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  int *piStack_30;
  int *piStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  int *piStack_4;
  
  uRam001ec910 = 1;
  auRam001eca38 = ZEXT816(0);
  auRam001eca48 = ZEXT816(0);
  auRam001ec920 = ZEXT816(0);
  auRam001ec930 = ZEXT816(0);
  auRam001ec948 = ZEXT816(0);
  auRam001ec958 = ZEXT816(0);
  auRam001ec970 = ZEXT816(0);
  auRam001ec980 = ZEXT816(0);
  auRam001ec9a8 = ZEXT816(0);
  auRam001ec998 = ZEXT816(0);
  auRam001ec9c0 = ZEXT816(0);
  auRam001ec9d0 = ZEXT816(0);
  auRam001eca20 = ZEXT816(0);
  auRam001eca10 = ZEXT816(0);
  auRam001ec9f8 = ZEXT816(0);
  auRam001ec9e8 = ZEXT816(0);
  uRam001ec918 = 0;
  uRam001ec940 = 0;
  uRam001ec968 = 0;
  uRam001ec990 = 0;
  uRam001ec9b8 = 0;
  uRam001ec9e0 = 0;
  uRam001eca30 = 0;
  uRam001eca08 = 0;
  if (cRam001ecbc0 == '\0') {
    unnamed_function_7544();
    unnamed_function_14685(0x223a);
    cRam001ecbc0 = '\x01';
  }
  piStack_2c = (int *)export::_Znwm(0x18);
  piStack_2c[5] = 0;
  *piStack_2c = 0x174360;
  *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
  uStack_48 = 0;
  uStack_50 = 5;
  auStack_40 = ZEXT816(0);
  piStack_30 = piStack_2c + 3;
  piVar6 = (int *)0x1c0b84;
  if (cRam001eca80 == '\x05') {
    piVar6 = piRam001ecaa0;
  }
  iVar4 = piVar6[1];
  if (iVar4 != 0) {
    iVar8 = *piVar6;
    iVar3 = 0;
    do {
      piVar6 = (int *)(iVar3 + iVar8);
      auVar10 = *(undefined1 (*) [16])(piVar6 + 4);
      uStack_28 = auVar10[0];
      uStack_27 = auVar10._1_7_;
      uStack_20 = auVar10._8_8_;
      iStack_18 = piVar6[8];
      piStack_14 = (int *)piVar6[9];
      iVar11 = (int)*(char *)((int)piVar6 + 0xb);
      iStack_54 = piVar6[1];
      if (-1 < iVar11) {
        iStack_54 = iVar11;
      }
      piStack_58 = (int *)*piVar6;
      if (-1 < iVar11) {
        piStack_58 = piVar6;
      }
      if (piStack_14 != (int *)0x0) {
        *(int *)((int)piStack_14 + 4) = *(int *)((int)piStack_14 + 4) + 1;
      }
      iStack_10 = piVar6[10];
      piStack_c = (int *)piVar6[0xb];
      uVar1 = *(undefined8 *)(piVar6 + 10);
      if (piStack_c != (int *)0x0) {
        *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
      }
      piStack_8 = (int *)piVar6[0xc];
      piStack_4 = (int *)piVar6[0xd];
      if (piStack_4 != (int *)0x0) {
        *(int *)((int)piStack_4 + 4) = *(int *)((int)piStack_4 + 4) + 1;
      }
      uStack_b8 = CONCAT44(iStack_54,piStack_58);
      uStack_e0 = auVar10._0_8_;
      auStack_d8._8_4_ = iStack_18;
      auStack_d8._0_8_ = uStack_20;
      auStack_d8._12_4_ = piStack_14;
      auStack_c8._8_4_ = piStack_8;
      auStack_c8._0_8_ = uVar1;
      auStack_c8._12_4_ = piStack_4;
      unnamed_function_7016(&uStack_50,&uStack_b8,&uStack_e0);
      iVar3 = iVar3 + 0x38;
    } while (iVar4 * 0x38 != iVar3);
  }
  auStack_80._1_7_ = uStack_4f;
  auStack_80[0] = uStack_50;
  uStack_78 = uStack_48;
  _auStack_70 = auStack_40;
  piStack_60 = piStack_30;
  piStack_5c = piStack_2c;
  unnamed_function_240(0x1ec918,auStack_80);
  piVar6 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar2 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piStack_2c = (int *)export::_Znwm(0x18);
  piStack_2c[5] = 0;
  *piStack_2c = 0x174360;
  *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
  uStack_48 = 0;
  uStack_50 = 5;
  auStack_40 = ZEXT816(0);
  piStack_30 = piStack_2c + 3;
  piVar6 = (int *)0x1c0b84;
  if (cRam001ecaa8 == '\x05') {
    piVar6 = piRam001ecac8;
  }
  iVar4 = piVar6[1];
  if (iVar4 != 0) {
    iVar8 = *piVar6;
    iVar3 = 0;
    do {
      piVar6 = (int *)(iVar3 + iVar8);
      auVar10 = *(undefined1 (*) [16])(piVar6 + 4);
      uStack_28 = auVar10[0];
      uStack_27 = auVar10._1_7_;
      uStack_20 = auVar10._8_8_;
      iStack_18 = piVar6[8];
      piStack_14 = (int *)piVar6[9];
      iVar11 = (int)*(char *)((int)piVar6 + 0xb);
      iStack_54 = piVar6[1];
      if (-1 < iVar11) {
        iStack_54 = iVar11;
      }
      piStack_58 = (int *)*piVar6;
      if (-1 < iVar11) {
        piStack_58 = piVar6;
      }
      if (piStack_14 != (int *)0x0) {
        *(int *)((int)piStack_14 + 4) = *(int *)((int)piStack_14 + 4) + 1;
      }
      iStack_10 = piVar6[10];
      piStack_c = (int *)piVar6[0xb];
      uVar1 = *(undefined8 *)(piVar6 + 10);
      if (piStack_c != (int *)0x0) {
        *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
      }
      piStack_8 = (int *)piVar6[0xc];
      piStack_4 = (int *)piVar6[0xd];
      if (piStack_4 != (int *)0x0) {
        *(int *)((int)piStack_4 + 4) = *(int *)((int)piStack_4 + 4) + 1;
      }
      uStack_e8 = CONCAT44(iStack_54,piStack_58);
      uStack_110 = auVar10._0_8_;
      auStack_108._8_4_ = iStack_18;
      auStack_108._0_8_ = uStack_20;
      auStack_108._12_4_ = piStack_14;
      auStack_f8._8_4_ = piStack_8;
      auStack_f8._0_8_ = uVar1;
      auStack_f8._12_4_ = piStack_4;
      unnamed_function_7016(&uStack_50,&uStack_e8,&uStack_110);
      iVar3 = iVar3 + 0x38;
    } while (iVar4 * 0x38 != iVar3);
  }
  auStack_80._1_7_ = uStack_4f;
  auStack_80[0] = uStack_50;
  uStack_78 = uStack_48;
  _auStack_70 = auStack_40;
  piStack_60 = piStack_30;
  piStack_5c = piStack_2c;
  unnamed_function_240(0x1ec940,auStack_80);
  piVar6 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar2 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piStack_2c = (int *)export::_Znwm(0x18);
  piStack_2c[5] = 0;
  *piStack_2c = 0x174360;
  *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
  uStack_48 = 0;
  uStack_50 = 5;
  auStack_40 = ZEXT816(0);
  piStack_30 = piStack_2c + 3;
  piVar6 = (int *)0x1c0b84;
  if (cRam001ecaf8 == '\x05') {
    piVar6 = piRam001ecb18;
  }
  iVar4 = piVar6[1];
  if (iVar4 != 0) {
    iVar8 = *piVar6;
    iVar3 = 0;
    do {
      piVar6 = (int *)(iVar3 + iVar8);
      auVar10 = *(undefined1 (*) [16])(piVar6 + 4);
      uStack_28 = auVar10[0];
      uStack_27 = auVar10._1_7_;
      uStack_20 = auVar10._8_8_;
      iStack_18 = piVar6[8];
      piStack_14 = (int *)piVar6[9];
      iVar11 = (int)*(char *)((int)piVar6 + 0xb);
      iStack_54 = piVar6[1];
      if (-1 < iVar11) {
        iStack_54 = iVar11;
      }
      piStack_58 = (int *)*piVar6;
      if (-1 < iVar11) {
        piStack_58 = piVar6;
      }
      if (piStack_14 != (int *)0x0) {
        *(int *)((int)piStack_14 + 4) = *(int *)((int)piStack_14 + 4) + 1;
      }
      iStack_10 = piVar6[10];
      piStack_c = (int *)piVar6[0xb];
      uVar1 = *(undefined8 *)(piVar6 + 10);
      if (piStack_c != (int *)0x0) {
        *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
      }
      piStack_8 = (int *)piVar6[0xc];
      piStack_4 = (int *)piVar6[0xd];
      if (piStack_4 != (int *)0x0) {
        *(int *)((int)piStack_4 + 4) = *(int *)((int)piStack_4 + 4) + 1;
      }
      uStack_118 = CONCAT44(iStack_54,piStack_58);
      uStack_140 = auVar10._0_8_;
      auStack_138._8_4_ = iStack_18;
      auStack_138._0_8_ = uStack_20;
      auStack_138._12_4_ = piStack_14;
      auStack_128._8_4_ = piStack_8;
      auStack_128._0_8_ = uVar1;
      auStack_128._12_4_ = piStack_4;
      unnamed_function_7016(&uStack_50,&uStack_118,&uStack_140);
      iVar3 = iVar3 + 0x38;
    } while (iVar4 * 0x38 != iVar3);
  }
  auStack_80._1_7_ = uStack_4f;
  auStack_80[0] = uStack_50;
  uStack_78 = uStack_48;
  _auStack_70 = auStack_40;
  piStack_60 = piStack_30;
  piStack_5c = piStack_2c;
  unnamed_function_240(0x1ec968,auStack_80);
  piVar6 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar2 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piStack_2c = (int *)export::_Znwm(0x18);
  piStack_2c[5] = 0;
  *piStack_2c = 0x174360;
  *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
  uStack_48 = 0;
  uStack_50 = 5;
  auStack_40 = ZEXT816(0);
  piStack_30 = piStack_2c + 3;
  piVar6 = (int *)0x1c0b84;
  if (cRam001ecb20 == '\x05') {
    piVar6 = piRam001ecb40;
  }
  iVar4 = piVar6[1];
  if (iVar4 != 0) {
    iVar8 = *piVar6;
    iVar3 = 0;
    do {
      piVar6 = (int *)(iVar3 + iVar8);
      auVar10 = *(undefined1 (*) [16])(piVar6 + 4);
      uStack_28 = auVar10[0];
      uStack_27 = auVar10._1_7_;
      uStack_20 = auVar10._8_8_;
      iStack_18 = piVar6[8];
      piStack_14 = (int *)piVar6[9];
      iVar11 = (int)*(char *)((int)piVar6 + 0xb);
      iStack_54 = piVar6[1];
      if (-1 < iVar11) {
        iStack_54 = iVar11;
      }
      piStack_58 = (int *)*piVar6;
      if (-1 < iVar11) {
        piStack_58 = piVar6;
      }
      if (piStack_14 != (int *)0x0) {
        *(int *)((int)piStack_14 + 4) = *(int *)((int)piStack_14 + 4) + 1;
      }
      iStack_10 = piVar6[10];
      piStack_c = (int *)piVar6[0xb];
      uVar1 = *(undefined8 *)(piVar6 + 10);
      if (piStack_c != (int *)0x0) {
        *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
      }
      piStack_8 = (int *)piVar6[0xc];
      piStack_4 = (int *)piVar6[0xd];
      if (piStack_4 != (int *)0x0) {
        *(int *)((int)piStack_4 + 4) = *(int *)((int)piStack_4 + 4) + 1;
      }
      uStack_148 = CONCAT44(iStack_54,piStack_58);
      uStack_170 = auVar10._0_8_;
      auStack_168._8_4_ = iStack_18;
      auStack_168._0_8_ = uStack_20;
      auStack_168._12_4_ = piStack_14;
      auStack_158._8_4_ = piStack_8;
      auStack_158._0_8_ = uVar1;
      auStack_158._12_4_ = piStack_4;
      unnamed_function_7016(&uStack_50,&uStack_148,&uStack_170);
      iVar3 = iVar3 + 0x38;
    } while (iVar4 * 0x38 != iVar3);
  }
  auStack_80._1_7_ = uStack_4f;
  auStack_80[0] = uStack_50;
  uStack_78 = uStack_48;
  _auStack_70 = auStack_40;
  piStack_60 = piStack_30;
  piStack_5c = piStack_2c;
  unnamed_function_240(0x1ec990,auStack_80);
  piVar6 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar2 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piStack_2c = (int *)export::_Znwm(0x18);
  piStack_2c[5] = 0;
  *piStack_2c = 0x174360;
  *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
  uStack_48 = 0;
  uStack_50 = 5;
  auStack_40 = ZEXT816(0);
  piStack_30 = piStack_2c + 3;
  piVar6 = (int *)0x1c0b84;
  if (cRam001ecb48 == '\x05') {
    piVar6 = piRam001ecb68;
  }
  iVar4 = piVar6[1];
  if (iVar4 != 0) {
    iVar8 = *piVar6;
    iVar3 = 0;
    do {
      piVar6 = (int *)(iVar3 + iVar8);
      auVar10 = *(undefined1 (*) [16])(piVar6 + 4);
      uStack_28 = auVar10[0];
      uStack_27 = auVar10._1_7_;
      uStack_20 = auVar10._8_8_;
      iStack_18 = piVar6[8];
      piStack_14 = (int *)piVar6[9];
      iVar11 = (int)*(char *)((int)piVar6 + 0xb);
      iStack_54 = piVar6[1];
      if (-1 < iVar11) {
        iStack_54 = iVar11;
      }
      piStack_58 = (int *)*piVar6;
      if (-1 < iVar11) {
        piStack_58 = piVar6;
      }
      if (piStack_14 != (int *)0x0) {
        *(int *)((int)piStack_14 + 4) = *(int *)((int)piStack_14 + 4) + 1;
      }
      iStack_10 = piVar6[10];
      piStack_c = (int *)piVar6[0xb];
      uVar1 = *(undefined8 *)(piVar6 + 10);
      if (piStack_c != (int *)0x0) {
        *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
      }
      piStack_8 = (int *)piVar6[0xc];
      piStack_4 = (int *)piVar6[0xd];
      if (piStack_4 != (int *)0x0) {
        *(int *)((int)piStack_4 + 4) = *(int *)((int)piStack_4 + 4) + 1;
      }
      uStack_178 = CONCAT44(iStack_54,piStack_58);
      uStack_1a0 = auVar10._0_8_;
      auStack_198._8_4_ = iStack_18;
      auStack_198._0_8_ = uStack_20;
      auStack_198._12_4_ = piStack_14;
      auStack_188._8_4_ = piStack_8;
      auStack_188._0_8_ = uVar1;
      auStack_188._12_4_ = piStack_4;
      unnamed_function_7016(&uStack_50,&uStack_178,&uStack_1a0);
      iVar3 = iVar3 + 0x38;
    } while (iVar4 * 0x38 != iVar3);
  }
  auStack_80._1_7_ = uStack_4f;
  auStack_80[0] = uStack_50;
  uStack_78 = uStack_48;
  _auStack_70 = auStack_40;
  piStack_60 = piStack_30;
  piStack_5c = piStack_2c;
  unnamed_function_240(0x1ec9b8,auStack_80);
  piVar6 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar2 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piStack_2c = (int *)export::_Znwm(0x18);
  piStack_2c[5] = 0;
  *piStack_2c = 0x174360;
  *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
  uStack_48 = 0;
  uStack_50 = 5;
  auStack_40 = ZEXT816(0);
  piStack_30 = piStack_2c + 3;
  piVar6 = (int *)0x1c0b84;
  if (cRam001ecb98 == '\x05') {
    piVar6 = piRam001ecbb8;
  }
  iVar4 = piVar6[1];
  if (iVar4 != 0) {
    iVar8 = *piVar6;
    iVar3 = 0;
    do {
      piVar6 = (int *)(iVar3 + iVar8);
      auVar10 = *(undefined1 (*) [16])(piVar6 + 4);
      uStack_28 = auVar10[0];
      uStack_27 = auVar10._1_7_;
      uStack_20 = auVar10._8_8_;
      iStack_18 = piVar6[8];
      piStack_14 = (int *)piVar6[9];
      iVar11 = (int)*(char *)((int)piVar6 + 0xb);
      iStack_54 = piVar6[1];
      if (-1 < iVar11) {
        iStack_54 = iVar11;
      }
      piStack_58 = (int *)*piVar6;
      if (-1 < iVar11) {
        piStack_58 = piVar6;
      }
      if (piStack_14 != (int *)0x0) {
        *(int *)((int)piStack_14 + 4) = *(int *)((int)piStack_14 + 4) + 1;
      }
      iStack_10 = piVar6[10];
      piStack_c = (int *)piVar6[0xb];
      uVar1 = *(undefined8 *)(piVar6 + 10);
      if (piStack_c != (int *)0x0) {
        *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
      }
      piStack_8 = (int *)piVar6[0xc];
      piStack_4 = (int *)piVar6[0xd];
      if (piStack_4 != (int *)0x0) {
        *(int *)((int)piStack_4 + 4) = *(int *)((int)piStack_4 + 4) + 1;
      }
      uStack_1a8 = CONCAT44(iStack_54,piStack_58);
      uStack_1d0 = auVar10._0_8_;
      auStack_1c8._8_4_ = iStack_18;
      auStack_1c8._0_8_ = uStack_20;
      auStack_1c8._12_4_ = piStack_14;
      auStack_1b8._8_4_ = piStack_8;
      auStack_1b8._0_8_ = uVar1;
      auStack_1b8._12_4_ = piStack_4;
      unnamed_function_7016(&uStack_50,&uStack_1a8,&uStack_1d0);
      iVar3 = iVar3 + 0x38;
    } while (iVar4 * 0x38 != iVar3);
  }
  auStack_80._1_7_ = uStack_4f;
  auStack_80[0] = uStack_50;
  uStack_78 = uStack_48;
  _auStack_70 = auStack_40;
  piStack_60 = piStack_30;
  piStack_5c = piStack_2c;
  unnamed_function_240(0x1ec9e0,auStack_80);
  piVar6 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar2 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piStack_2c = (int *)export::_Znwm(0x18);
  piStack_2c[5] = 0;
  *piStack_2c = 0x174360;
  *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
  uStack_48 = 0;
  uStack_50 = 5;
  auStack_40 = ZEXT816(0);
  piStack_30 = piStack_2c + 3;
  piVar6 = (int *)0x1c0b84;
  if (cRam001ecb70 == '\x05') {
    piVar6 = piRam001ecb90;
  }
  iVar4 = piVar6[1];
  if (iVar4 != 0) {
    iVar8 = *piVar6;
    iVar3 = 0;
    do {
      piVar6 = (int *)(iVar3 + iVar8);
      auVar10 = *(undefined1 (*) [16])(piVar6 + 4);
      uStack_28 = auVar10[0];
      uStack_27 = auVar10._1_7_;
      uStack_20 = auVar10._8_8_;
      iStack_18 = piVar6[8];
      piStack_14 = (int *)piVar6[9];
      iVar11 = (int)*(char *)((int)piVar6 + 0xb);
      iStack_54 = piVar6[1];
      if (-1 < iVar11) {
        iStack_54 = iVar11;
      }
      piStack_58 = (int *)*piVar6;
      if (-1 < iVar11) {
        piStack_58 = piVar6;
      }
      if (piStack_14 != (int *)0x0) {
        *(int *)((int)piStack_14 + 4) = *(int *)((int)piStack_14 + 4) + 1;
      }
      iStack_10 = piVar6[10];
      piStack_c = (int *)piVar6[0xb];
      uVar1 = *(undefined8 *)(piVar6 + 10);
      if (piStack_c != (int *)0x0) {
        *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
      }
      piStack_8 = (int *)piVar6[0xc];
      piStack_4 = (int *)piVar6[0xd];
      if (piStack_4 != (int *)0x0) {
        *(int *)((int)piStack_4 + 4) = *(int *)((int)piStack_4 + 4) + 1;
      }
      uStack_1d8 = CONCAT44(iStack_54,piStack_58);
      uStack_200 = auVar10._0_8_;
      auStack_1f8._8_4_ = iStack_18;
      auStack_1f8._0_8_ = uStack_20;
      auStack_1f8._12_4_ = piStack_14;
      auStack_1e8._8_4_ = piStack_8;
      auStack_1e8._0_8_ = uVar1;
      auStack_1e8._12_4_ = piStack_4;
      unnamed_function_7016(&uStack_50,&uStack_1d8,&uStack_200);
      iVar3 = iVar3 + 0x38;
    } while (iVar4 * 0x38 != iVar3);
  }
  auStack_80._1_7_ = uStack_4f;
  auStack_80[0] = uStack_50;
  uStack_78 = uStack_48;
  _auStack_70 = auStack_40;
  piStack_60 = piStack_30;
  piStack_5c = piStack_2c;
  unnamed_function_240(0x1eca08,auStack_80);
  piVar6 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar2 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  iStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_20 = 0;
  iStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  unnamed_function_240(0x1eca30,&uStack_28);
  piVar6 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  puVar5 = (undefined4 *)0x1c0b84;
  if (cRam001ecad0 == '\x05') {
    puVar5 = puRam001ecaf0;
  }
  if (puVar5[1] != 0) {
    piVar6 = (int *)*puVar5;
    piVar7 = piVar6 + puVar5[1] * 0xe;
    do {
      iVar4 = (int)*(char *)((int)piVar6 + 0xb);
      iStack_84 = piVar6[1];
      if (-1 < iVar4) {
        iStack_84 = iVar4;
      }
      iStack_88 = *piVar6;
      if (-1 < iVar4) {
        iStack_88 = (int)piVar6;
      }
      piStack_2c = (int *)export::_Znwm(0x18);
      piStack_2c[5] = 0;
      *piStack_2c = 0x174360;
      *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
      uStack_48 = 0;
      auStack_40 = ZEXT816(0);
      uStack_50 = 5;
      piStack_30 = piStack_2c + 3;
      piVar9 = (int *)0x1c0b84;
      if ((char)piVar6[4] == '\x05') {
        piVar9 = (int *)piVar6[0xc];
      }
      iVar4 = piVar9[1];
      if (iVar4 != 0) {
        iVar8 = *piVar9;
        iVar3 = 0;
        do {
          piVar9 = (int *)(iVar3 + iVar8);
          auVar10 = *(undefined1 (*) [16])(piVar9 + 4);
          uStack_28 = auVar10[0];
          uStack_27 = auVar10._1_7_;
          uStack_20 = auVar10._8_8_;
          iStack_18 = piVar9[8];
          piStack_14 = (int *)piVar9[9];
          iVar12 = (int)*(char *)((int)piVar9 + 0xb);
          iVar11 = piVar9[1];
          if (-1 < iVar12) {
            iVar11 = iVar12;
          }
          auStack_80._4_4_ = iVar11;
          auStack_80._0_4_ = *piVar9;
          if (-1 < iVar12) {
            auStack_80._0_4_ = piVar9;
          }
          if (piStack_14 != (int *)0x0) {
            piStack_14[1] = piStack_14[1] + 1;
          }
          iStack_10 = piVar9[10];
          piStack_c = (int *)piVar9[0xb];
          uVar1 = *(undefined8 *)(piVar9 + 10);
          if (piStack_c != (int *)0x0) {
            piStack_c[1] = piStack_c[1] + 1;
          }
          piStack_8 = (int *)piVar9[0xc];
          piStack_4 = (int *)piVar9[0xd];
          if (piStack_4 != (int *)0x0) {
            piStack_4[1] = piStack_4[1] + 1;
          }
          uStack_208 = auStack_80;
          uStack_230 = auVar10._0_8_;
          auStack_228._8_4_ = iStack_18;
          auStack_228._0_8_ = uStack_20;
          auStack_228._12_4_ = piStack_14;
          auStack_218._8_4_ = piStack_8;
          auStack_218._0_8_ = uVar1;
          auStack_218._12_4_ = piStack_4;
          unnamed_function_7016(&uStack_50,&uStack_208,&uStack_230);
          iVar3 = iVar3 + 0x38;
        } while (iVar4 * 0x38 != iVar3);
      }
      uStack_a8 = uStack_48;
      uStack_260 = CONCAT71(uStack_4f,uStack_50);
      auStack_a0 = auStack_40;
      uStack_240 = CONCAT44(piStack_2c,piStack_30);
      uStack_238 = CONCAT44(iStack_84,iStack_88);
      uStack_258 = uStack_48;
      auStack_250 = auStack_40;
      uStack_b0 = uStack_260;
      uStack_90 = uStack_240;
      unnamed_function_7016(0x1eca30,&uStack_238,&uStack_260);
      piVar6 = piVar6 + 0xe;
    } while (piVar6 != piVar7);
  }
  return;
}



/* F7524   WASM index 7524  Address 0x80791f9f */

void unnamed_function_7524(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001eca54;
  if ((piRam001eca54 != (int *)0x0) &&
     (iVar2 = piRam001eca54[1], piRam001eca54[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001eca4c;
  if ((piRam001eca4c != (int *)0x0) &&
     (iVar2 = piRam001eca4c[1], piRam001eca4c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001eca44;
  if ((piRam001eca44 != (int *)0x0) &&
     (iVar2 = piRam001eca44[1], piRam001eca44[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001eca2c;
  if ((piRam001eca2c != (int *)0x0) &&
     (iVar2 = piRam001eca2c[1], piRam001eca2c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001eca24;
  if ((piRam001eca24 != (int *)0x0) &&
     (iVar2 = piRam001eca24[1], piRam001eca24[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001eca1c;
  if ((piRam001eca1c != (int *)0x0) &&
     (iVar2 = piRam001eca1c[1], piRam001eca1c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001eca04;
  if ((piRam001eca04 != (int *)0x0) &&
     (iVar2 = piRam001eca04[1], piRam001eca04[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ec9fc;
  if ((piRam001ec9fc != (int *)0x0) &&
     (iVar2 = piRam001ec9fc[1], piRam001ec9fc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ec9f4;
  if ((piRam001ec9f4 != (int *)0x0) &&
     (iVar2 = piRam001ec9f4[1], piRam001ec9f4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ec9dc;
  if ((piRam001ec9dc != (int *)0x0) &&
     (iVar2 = piRam001ec9dc[1], piRam001ec9dc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ec9d4;
  if ((piRam001ec9d4 != (int *)0x0) &&
     (iVar2 = piRam001ec9d4[1], piRam001ec9d4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ec9cc;
  if ((piRam001ec9cc != (int *)0x0) &&
     (iVar2 = piRam001ec9cc[1], piRam001ec9cc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ec9b4;
  if ((piRam001ec9b4 != (int *)0x0) &&
     (iVar2 = piRam001ec9b4[1], piRam001ec9b4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ec9ac;
  if ((piRam001ec9ac != (int *)0x0) &&
     (iVar2 = piRam001ec9ac[1], piRam001ec9ac[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ec9a4;
  if ((piRam001ec9a4 != (int *)0x0) &&
     (iVar2 = piRam001ec9a4[1], piRam001ec9a4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ec98c;
  if ((piRam001ec98c != (int *)0x0) &&
     (iVar2 = piRam001ec98c[1], piRam001ec98c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ec984;
  if ((piRam001ec984 != (int *)0x0) &&
     (iVar2 = piRam001ec984[1], piRam001ec984[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ec97c;
  if ((piRam001ec97c != (int *)0x0) &&
     (iVar2 = piRam001ec97c[1], piRam001ec97c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ec964;
  if ((piRam001ec964 != (int *)0x0) &&
     (iVar2 = piRam001ec964[1], piRam001ec964[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ec95c;
  if ((piRam001ec95c != (int *)0x0) &&
     (iVar2 = piRam001ec95c[1], piRam001ec95c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ec954;
  if ((piRam001ec954 != (int *)0x0) &&
     (iVar2 = piRam001ec954[1], piRam001ec954[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ec93c;
  if ((piRam001ec93c != (int *)0x0) &&
     (iVar2 = piRam001ec93c[1], piRam001ec93c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ec934;
  if ((piRam001ec934 != (int *)0x0) &&
     (iVar2 = piRam001ec934[1], piRam001ec934[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ec92c;
  if ((piRam001ec92c != (int *)0x0) &&
     (iVar2 = piRam001ec92c[1], piRam001ec92c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7525   WASM index 7525  Address 0x807927e5 */

void unnamed_function_7525(void)

{
  int param2;
  char *pcVar1;
  byte *pbVar2;
  double dVar3;
  undefined8 uStack_28;
  undefined8 *puStack_1c;
  longlong lStack_18;
  undefined8 **ppuStack_c;
  int aiStack_8 [2];
  
  param2 = iRam001ec8f0;
  dVar3 = 0.0;
  if (iRam001ec8f0 != 0) {
    puStack_1c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_1c + 0xb) = 0;
    *puStack_1c = CONCAT17((undefined1)uRam001301af,uRam001301a8);
    *(undefined4 *)((int)puStack_1c + 7) = uRam001301af;
    lStack_18 = -0x7fffffeffffffff5;
    ppuStack_c = &puStack_1c;
    unnamed_function_945(aiStack_8,param2,&ppuStack_c);
    pbVar2 = *(byte **)(aiStack_8[0] + 0x1c);
    if (cRam001ec8f4 != '\0') {
      if (cRam001eca58 == '\0') {
        unnamed_function_7523();
        unnamed_function_14685(0x2239);
        cRam001eca58 = '\x01';
      }
      aiStack_8[1] = 9;
      aiStack_8[0] = 0x13019e;
      uStack_28 = 0x90013019e;
      pcVar1 = (char *)unnamed_function_7014(0x1ec918,&uStack_28);
      dVar3 = *(double *)(pcVar1 + 8);
      if (1 < (byte)(*pcVar1 - 1U)) {
        dVar3 = 0.0;
      }
    }
    *(double *)(pbVar2 + 8) = dVar3;
    if ((*pbVar2 & 0xfe) == 2) {
      *(int *)(pbVar2 + 0x88) = (int)dVar3;
    }
    if (lStack_18 < 0) {
      unnamed_function_14769(puStack_1c);
    }
  }
  return;
}



/* F7526   WASM index 7526  Address 0x80792916 */

void unnamed_function_7526(double *param1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 uStack_17;
  char cStack_15;
  undefined8 *puStack_c;
  int aiStack_8 [2];
  
  if (param1 == (double *)0x0) {
    if (cRam001ec8f4 == '\0') {
      return;
    }
    cRam001ec8f4 = 0;
  }
  else {
    dVar2 = param1[2];
    if (param1[2] <= param1[1]) {
      dVar2 = param1[1];
    }
    if (dVar2 <= *param1) {
      dVar2 = *param1;
    }
    if (dVar2 <= 0.0001) {
      return;
    }
    if (iRam001ec8f0 != 0) {
      cStack_15 = '\t';
      uStack_17 = 0;
      uStack_20 = uRam00131bc7;
      uStack_18 = uRam00131bcf;
      puStack_c = &uStack_20;
      unnamed_function_945(aiStack_8,iRam001ec8f0,&puStack_c);
      dVar3 = param1[1];
      dVar4 = param1[2];
      iVar1 = *(int *)(aiStack_8[0] + 0x1c);
      *(double *)(iVar1 + 8) = *param1 / dVar2;
      *(double *)(iVar1 + 0x18) = dVar4 / dVar2;
      *(double *)(iVar1 + 0x10) = dVar3 / dVar2;
      if (cStack_15 < '\0') {
        unnamed_function_14769((undefined4)uStack_20);
      }
    }
    if (cRam001ec8f4 != '\0') {
      return;
    }
    cRam001ec8f4 = 1;
  }
  unnamed_function_7525();
  return;
}



/* F7527   WASM index 7527  Address 0x80792a37 */

void unnamed_function_7527(double *param1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 uStack_17;
  char cStack_15;
  undefined8 *puStack_c;
  int aiStack_8 [2];
  
  puStack_c = &uStack_20;
  if (iRam001ec8f0 != 0) {
    if (param1 == (double *)0x0) {
      cStack_15 = '\t';
      uStack_17 = 0;
      uStack_20 = uRam00131bf8;
      uStack_18 = uRam00131c00;
      unnamed_function_945(aiStack_8,iRam001ec8f0,&puStack_c);
      iVar1 = *(int *)(aiStack_8[0] + 0x1c);
      *(undefined8 *)(iVar1 + 8) = 0x3ff0000000000000;
      *(undefined8 *)(iVar1 + 0x18) = 0x3ff0000000000000;
      *(undefined8 *)(iVar1 + 0x10) = 0x3ff0000000000000;
      if (cStack_15 < '\0') {
        unnamed_function_14769((undefined4)uStack_20);
      }
    }
    else {
      dVar2 = param1[2];
      if (param1[2] <= param1[1]) {
        dVar2 = param1[1];
      }
      if (dVar2 <= *param1) {
        dVar2 = *param1;
      }
      if (0.0001 < dVar2) {
        cStack_15 = '\t';
        uStack_17 = 0;
        uStack_20 = uRam00131bf8;
        uStack_18 = uRam00131c00;
        unnamed_function_945(aiStack_8,iRam001ec8f0,&puStack_c);
        dVar3 = param1[1];
        dVar4 = param1[2];
        iVar1 = *(int *)(aiStack_8[0] + 0x1c);
        *(double *)(iVar1 + 8) = *param1 / dVar2;
        *(double *)(iVar1 + 0x18) = dVar4 / dVar2;
        *(double *)(iVar1 + 0x10) = dVar3 / dVar2;
        if (cStack_15 < '\0') {
          unnamed_function_14769((undefined4)uStack_20);
        }
      }
    }
  }
  return;
}



/* F7528   WASM index 7528  Address 0x80792bb1 */

void unnamed_function_7528(double *param1)

{
  int iVar1;
  byte *pbVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined8 uStack_20;
  ushort uStack_18;
  undefined2 uStack_16;
  undefined8 *puStack_c;
  int aiStack_8 [2];
  
  if (iRam001ec8f0 != 0) {
    puStack_c = &uStack_20;
    if (param1 == (double *)0x0) {
      uStack_16 = 0xa00;
      uStack_20 = uRam0013abff;
      uStack_18 = uRam0013ac07;
      unnamed_function_945(aiStack_8,iRam001ec8f0,&puStack_c);
      pbVar2 = *(byte **)(aiStack_8[0] + 0x1c);
      pbVar2[8] = 0;
      pbVar2[9] = 0;
      pbVar2[10] = 0;
      pbVar2[0xb] = 0;
      pbVar2[0xc] = 0;
      pbVar2[0xd] = 0;
      pbVar2[0xe] = 0;
      pbVar2[0xf] = 0;
      if ((*pbVar2 & 0xfe) == 2) {
        pbVar2[0x88] = 0;
        pbVar2[0x89] = 0;
        pbVar2[0x8a] = 0;
        pbVar2[0x8b] = 0;
      }
      if (uStack_16 < 0) {
        unnamed_function_14769((undefined4)uStack_20);
      }
    }
    else {
      dVar3 = SQRT(param1[2] * param1[2] + *param1 * *param1 + param1[1] * param1[1]);
      if (0.0001 < dVar3) {
        uStack_18 = uStack_18 & 0xff00;
        uStack_20 = 0x7269446d69526666;
        uStack_16._1_1_ = '\b';
        unnamed_function_945(aiStack_8,iRam001ec8f0,&puStack_c);
        dVar4 = param1[1];
        dVar5 = param1[2];
        iVar1 = *(int *)(aiStack_8[0] + 0x1c);
        *(double *)(iVar1 + 8) = *param1 / dVar3;
        *(double *)(iVar1 + 0x18) = dVar5 / dVar3;
        *(double *)(iVar1 + 0x10) = dVar4 / dVar3;
        if (uStack_16._1_1_ < '\0') {
          unnamed_function_14769((undefined4)uStack_20);
        }
        uStack_16 = 0xa00;
        uStack_20 = uRam0013abff;
        uStack_18 = uRam0013ac07;
        puStack_c = &uStack_20;
        unnamed_function_945(aiStack_8,iRam001ec8f0,&puStack_c);
        pbVar2 = *(byte **)(aiStack_8[0] + 0x1c);
        pbVar2[8] = 0;
        pbVar2[9] = 0;
        pbVar2[10] = 0;
        pbVar2[0xb] = 0;
        pbVar2[0xc] = 0;
        pbVar2[0xd] = 0;
        pbVar2[0xe] = 0xf0;
        pbVar2[0xf] = 0x3f;
        if ((*pbVar2 & 0xfe) == 2) {
          pbVar2[0x88] = 1;
          pbVar2[0x89] = 0;
          pbVar2[0x8a] = 0;
          pbVar2[0x8b] = 0;
        }
        if (uStack_16 < 0) {
          unnamed_function_14769((undefined4)uStack_20);
        }
      }
    }
  }
  return;
}



/* F7529   WASM index 7529  Address 0x80792d93 */

int * unnamed_function_7529(void)

{
  bool bVar1;
  uint uVar2;
  int ****ppppiVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 ****ppppuVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined8 uVar10;
  uint uVar11;
  int iVar12;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 ***pppuStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  int ***pppiStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined4 ***pppuStack_c;
  int aiStack_8 [2];
  
  if (piRam001ec8f8 == (int *)0x0) {
    if (cRam001eca58 == '\0') {
      unnamed_function_7523();
      unnamed_function_14685(0x2239);
      cRam001eca58 = '\x01';
    }
    piRam001ec8f8 = (int *)export::_Znwm(0xc);
    piRam001ec8f8[1] = 0;
    piRam001ec8f8[2] = 0;
    *piRam001ec8f8 = (int)(piRam001ec8f8 + 1);
    iVar9 = -0x88;
    do {
      if (cRam001eca58 == '\0') {
        unnamed_function_7523();
        unnamed_function_14685(0x2239);
        cRam001eca58 = '\x01';
      }
      if (cRam001ec910 != '\0') {
        uStack_24 = 7;
        pppuStack_28 = (undefined4 ****)0x146daf;
        uStack_30 = 0x700146daf;
        uVar7 = unnamed_function_7014(0x1ec940,&uStack_30);
        iVar12 = unnamed_function_7010(uVar7);
        if (iVar12 == 0) goto code_r0x80792e6a;
        ppppuVar6 = *(undefined4 *****)(iVar9 + 0x1c29f8);
        bVar1 = false;
        goto code_r0x80792f39;
      }
code_r0x80792e6a:
      ppppuVar6 = *(undefined4 *****)(iVar9 + 0x1c29f8);
      uVar2 = unnamed_function_14745(ppppuVar6);
      if (0x7fffffee < uVar2) goto code_r0x8079311a;
      if (uVar2 < 0xb) {
        uStack_14 = CONCAT13((char)uVar2,(undefined3)uStack_14);
        ppppiVar3 = &pppiStack_1c;
      }
      else {
        ppppiVar3 = (int ****)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
        uStack_14 = (uVar2 & 0x7ffffff0) + 0x80000010;
        uStack_18 = uVar2;
        pppiStack_1c = (int ***)ppppiVar3;
      }
      if (uVar2 != 0) {
        memory_copy(0,0,uVar2,ppppuVar6,ppppiVar3);
      }
      *(undefined1 *)((int)ppppiVar3 + uVar2) = 0;
      bVar1 = true;
      uVar11 = (uint)uStack_14._3_1_;
      uVar2 = uStack_18;
      if (-1 < (int)uVar11) {
        uVar2 = uVar11;
      }
      if (uVar2 == 5) {
        ppppiVar3 = (int ****)pppiStack_1c;
        if (-1 < (int)uVar11) {
          ppppiVar3 = &pppiStack_1c;
        }
        if (*ppppiVar3 != (int ***)0x74646977 || *(char *)(ppppiVar3 + 1) != 'h')
        goto code_r0x80792f39;
        uVar10 = 0;
      }
      else {
code_r0x80792f39:
        pppuStack_28 = ppppuVar6;
        uStack_24 = unnamed_function_14745(ppppuVar6);
        uStack_38 = CONCAT44(uStack_24,pppuStack_28);
        pcVar4 = (char *)unnamed_function_7014(0x1ec940,&uStack_38);
        uVar10 = *(undefined8 *)(pcVar4 + 8);
        if (1 < (byte)(*pcVar4 - 1U)) {
          uVar10 = 0;
        }
      }
      puVar5 = (undefined4 *)export::_Znwm(0xd0);
      *puVar5 = 0x175b6c;
      *(undefined8 *)(puVar5 + 1) = 0;
      memory_fill(0,0xc0,0,puVar5 + 4);
      *(undefined8 *)(puVar5 + 6) = uVar10;
      *(undefined1 *)(puVar5 + 4) = 1;
      piVar8 = piRam001ec8f8;
      uVar7 = *(undefined4 *)(iVar9 + 0x1c29fc);
      uVar2 = unnamed_function_14745(uVar7);
      if (0x7fffffee < uVar2) {
code_r0x8079311a:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar2 < 0xb) {
        uStack_20 = CONCAT13((char)uVar2,(undefined3)uStack_20);
        ppppuVar6 = &pppuStack_28;
      }
      else {
        ppppuVar6 = (undefined4 ****)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
        uStack_20 = (uVar2 & 0x7ffffff0) + 0x80000010;
        pppuStack_28 = ppppuVar6;
        uStack_24 = uVar2;
      }
      if (uVar2 != 0) {
        memory_copy(0,0,uVar2,uVar7,ppppuVar6);
      }
      *(undefined1 *)((int)ppppuVar6 + uVar2) = 0;
      pppuStack_c = &pppuStack_28;
      unnamed_function_945(aiStack_8,piVar8,&pppuStack_c);
      *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar5 + 4;
      piVar8 = *(int **)(aiStack_8[0] + 0x20);
      *(undefined4 **)(aiStack_8[0] + 0x20) = puVar5;
      if ((piVar8 != (int *)0x0) && (iVar12 = piVar8[1], piVar8[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar12 = piVar8[2];
        if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      if (uStack_20 < 0) {
        unnamed_function_14769(pppuStack_28);
      }
      if ((bVar1) && (uStack_14 < 0)) {
        unnamed_function_14769(pppiStack_1c);
      }
      iVar9 = iVar9 + 8;
    } while (iVar9 != 0);
  }
  return piRam001ec8f8;
}



/* F7530   WASM index 7530  Address 0x80793120 */

undefined4 unnamed_function_7530(void)

{
  undefined4 uVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = 0;
  if (cRam001eca58 == '\0') {
    unnamed_function_7523();
    unnamed_function_14685(0x2239);
    cRam001eca58 = '\x01';
  }
  if (cRam001ec910 == '\x01') {
    uStack_4 = 7;
    uStack_8 = 0x146daf;
    uStack_10 = 0x700146daf;
    uVar1 = unnamed_function_7014(0x1ec940,&uStack_10);
    uVar1 = unnamed_function_7010(uVar1);
  }
  return uVar1;
}



/* F7531   WASM index 7531  Address 0x80793190 */

int * unnamed_function_7531(void)

{
  char cVar1;
  undefined1 auVar2 [16];
  double dVar3;
  int *param2;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 ****ppppuVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined4 *****pppppuVar10;
  undefined4 ****ppppuVar11;
  int iVar12;
  int *piVar13;
  undefined8 uVar14;
  int iVar15;
  undefined4 ***pppuVar16;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 ****ppppuStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  char cStack_1d;
  undefined1 auStack_1c [12];
  undefined4 ****ppppuStack_c;
  undefined8 *apuStack_8 [2];
  
  param2 = piRam001ec8fc;
  if (piRam001ec8fc == (int *)0x0) {
    if (cRam001eca58 == '\0') {
      unnamed_function_7523();
      unnamed_function_14685(0x2239);
      cRam001eca58 = '\x01';
    }
    param2 = (int *)export::_Znwm(0xc);
    param2[1] = 0;
    param2[2] = 0;
    piRam001ec8fc = param2;
    *param2 = (int)(param2 + 1);
    iVar12 = -0x200;
    do {
      uStack_28 = CONCAT44(uStack_28._4_4_,*(undefined4 *)(iVar12 + 0x1c2c00));
      uVar4 = unnamed_function_14745(*(undefined4 *)(iVar12 + 0x1c2c00));
      uStack_28 = CONCAT44(uVar4,(undefined4)uStack_28);
      uStack_48 = uStack_28;
      pcVar5 = (char *)unnamed_function_7014(0x1ec968,&uStack_48);
      uVar14 = *(undefined8 *)(pcVar5 + 8);
      cVar1 = *pcVar5;
      ppppuVar6 = (undefined4 ****)export::_Znwm(0xd0);
      *ppppuVar6 = (undefined4 ***)0x175b6c;
      ppppuVar6[1] = (undefined4 ***)0x0;
      ppppuVar6[2] = (undefined4 ***)0x0;
      memory_fill(0,0xc0,0,ppppuVar6 + 4);
      if (1 < (byte)(cVar1 - 1U)) {
        uVar14 = 0;
      }
      *(undefined8 *)(ppppuVar6 + 6) = uVar14;
      *(undefined1 *)(ppppuVar6 + 4) = 1;
      uVar4 = *(undefined4 *)(iVar12 + 0x1c2c04);
      uVar7 = unnamed_function_14745(uVar4);
      if (0x7fffffee < uVar7) goto code_r0x80793555;
      if (uVar7 < 0xb) {
        cStack_1d = (char)uVar7;
        puVar8 = &uStack_28;
      }
      else {
        puVar8 = (undefined8 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
        iVar15 = (uVar7 & 0x7ffffff0) + 0x80000010;
        uStack_20 = (undefined1)iVar15;
        uStack_1f = (undefined1)((uint)iVar15 >> 8);
        uStack_1e = (undefined1)((uint)iVar15 >> 0x10);
        cStack_1d = (char)((uint)iVar15 >> 0x18);
        uStack_28 = CONCAT44(uVar7,puVar8);
      }
      if (uVar7 != 0) {
        memory_copy(0,0,uVar7,uVar4,puVar8);
      }
      *(undefined1 *)((int)puVar8 + uVar7) = 0;
      apuStack_8[0] = &uStack_28;
      unnamed_function_945(&ppppuStack_3c,param2,apuStack_8);
      ppppuStack_3c[7] = ppppuVar6 + 4;
      ppppuVar11 = (undefined4 ****)ppppuStack_3c[8];
      ppppuStack_3c[8] = ppppuVar6;
      if ((ppppuVar11 != (undefined4 ****)0x0) &&
         (pppuVar16 = ppppuVar11[1], ppppuVar11[1] = (undefined4 ***)((int)pppuVar16 + -1),
         pppuVar16 == (undefined4 ***)0x0)) {
        (**(code **)(ZEXT48((*ppppuVar11)[2]) * 4))(ppppuVar11);
        pppuVar16 = ppppuVar11[2];
        if ((pppuVar16 == (undefined4 ***)0x0) ||
           (ppppuVar11[2] = (undefined4 ***)((int)pppuVar16 + -1), pppuVar16 == (undefined4 ***)0x0)
           ) {
          (**(code **)(ZEXT48((*ppppuVar11)[4]) * 4))(ppppuVar11);
        }
      }
      if (cStack_1d < '\0') {
        unnamed_function_14769((undefined4)uStack_28);
      }
      iVar12 = iVar12 + 8;
    } while (iVar12 != 0);
    iVar12 = -0x28;
    do {
      uStack_30 = *(undefined4 *)(iVar12 + 0x1c2c28);
      uStack_2c = unnamed_function_14745(uStack_30);
      uStack_50 = CONCAT44(uStack_2c,uStack_30);
      uVar4 = unnamed_function_7014(0x1ec968,&uStack_50);
      unnamed_function_7372(&uStack_28,uVar4);
      puVar9 = (undefined4 *)export::_Znwm(0xd0);
      *puVar9 = 0x175b6c;
      *(undefined8 *)(puVar9 + 1) = 0;
      memory_fill(0,0xc0,0,puVar9 + 4);
      *(undefined1 *)(puVar9 + 4) = 7;
      *(undefined8 *)(puVar9 + 6) = uStack_28;
      auVar2[1] = uStack_1f;
      auVar2[0] = uStack_20;
      auVar2[2] = uStack_1e;
      auVar2[3] = cStack_1d;
      auVar2._4_12_ = auStack_1c;
      *(undefined1 (*) [16])(puVar9 + 8) = auVar2;
      uVar4 = *(undefined4 *)(iVar12 + 0x1c2c2c);
      uVar7 = unnamed_function_14745(uVar4);
      if (0x7fffffee < uVar7) {
code_r0x80793555:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar7 < 0xb) {
        uStack_34 = CONCAT13((char)uVar7,(undefined3)uStack_34);
        pppppuVar10 = &ppppuStack_3c;
      }
      else {
        pppppuVar10 = (undefined4 *****)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
        uStack_34 = (uVar7 & 0x7ffffff0) + 0x80000010;
        ppppuStack_3c = pppppuVar10;
        uStack_38 = uVar7;
      }
      if (uVar7 != 0) {
        memory_copy(0,0,uVar7,uVar4,pppppuVar10);
      }
      *(undefined1 *)((int)pppppuVar10 + uVar7) = 0;
      ppppuStack_c = &ppppuStack_3c;
      unnamed_function_945(apuStack_8,param2,&ppppuStack_c);
      puVar8 = apuStack_8[0];
      *(undefined4 **)((int)apuStack_8[0] + 0x1c) = puVar9 + 4;
      piVar13 = *(int **)(puVar8 + 4);
      *(undefined4 **)(puVar8 + 4) = puVar9;
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      if (uStack_34 < 0) {
        unnamed_function_14769(ppppuStack_3c);
      }
      iVar12 = iVar12 + 8;
    } while (iVar12 != 0);
    if (cRam001eca58 == '\0') {
      unnamed_function_7523();
      unnamed_function_14685(0x2239);
      cRam001eca58 = '\x01';
    }
    dVar3 = 1.0;
    if (cRam001ec910 == '\x01') {
      uStack_28 = 0x700146daf;
      uStack_58 = 0x700146daf;
      uVar4 = unnamed_function_7014(0x1ec968,&uStack_58);
      uVar7 = unnamed_function_7010(uVar4);
      dVar3 = (double)(uVar7 ^ 1);
    }
    ppppuVar6 = (undefined4 ****)export::_Znwm(0xd0);
    *ppppuVar6 = (undefined4 ***)0x175b6c;
    ppppuVar6[1] = (undefined4 ***)0x0;
    ppppuVar6[2] = (undefined4 ***)0x0;
    memory_fill(0,0xc0,0,ppppuVar6 + 4);
    *(double *)(ppppuVar6 + 6) = dVar3;
    *(undefined1 *)(ppppuVar6 + 4) = 1;
    cStack_1d = '\t';
    uStack_28 = uRam00140acd;
    uStack_20 = uRam00140ad5;
    uStack_1f = 0;
    apuStack_8[0] = &uStack_28;
    unnamed_function_945(&ppppuStack_3c,param2,apuStack_8);
    ppppuStack_3c[7] = ppppuVar6 + 4;
    ppppuVar11 = (undefined4 ****)ppppuStack_3c[8];
    ppppuStack_3c[8] = ppppuVar6;
    if ((ppppuVar11 != (undefined4 ****)0x0) &&
       (pppuVar16 = ppppuVar11[1], ppppuVar11[1] = (undefined4 ***)((int)pppuVar16 + -1),
       pppuVar16 == (undefined4 ***)0x0)) {
      (**(code **)(ZEXT48((*ppppuVar11)[2]) * 4))(ppppuVar11);
      pppuVar16 = ppppuVar11[2];
      if ((pppuVar16 == (undefined4 ***)0x0) ||
         (ppppuVar11[2] = (undefined4 ***)((int)pppuVar16 + -1), pppuVar16 == (undefined4 ***)0x0))
      {
        (**(code **)(ZEXT48((*ppppuVar11)[4]) * 4))(ppppuVar11);
      }
    }
    if (cStack_1d < '\0') {
      unnamed_function_14769((undefined4)uStack_28);
    }
    ppppuVar6 = (undefined4 ****)export::_Znwm(0xd0);
    *ppppuVar6 = (undefined4 ***)0x175b6c;
    ppppuVar6[1] = (undefined4 ***)0x0;
    ppppuVar6[2] = (undefined4 ***)0x0;
    memory_fill(0,0xc0,0,ppppuVar6 + 4);
    *(undefined1 *)(ppppuVar6 + 4) = 1;
    uStack_1e = 0;
    cStack_1d = '\n';
    uStack_28 = uRam001436ba;
    uStack_20 = (undefined1)uRam001436c2;
    uStack_1f = (undefined1)((ushort)uRam001436c2 >> 8);
    apuStack_8[0] = &uStack_28;
    unnamed_function_945(&ppppuStack_3c,param2,apuStack_8);
    ppppuStack_3c[7] = ppppuVar6 + 4;
    ppppuVar11 = (undefined4 ****)ppppuStack_3c[8];
    ppppuStack_3c[8] = ppppuVar6;
    if ((ppppuVar11 != (undefined4 ****)0x0) &&
       (pppuVar16 = ppppuVar11[1], ppppuVar11[1] = (undefined4 ***)((int)pppuVar16 + -1),
       pppuVar16 == (undefined4 ***)0x0)) {
      (**(code **)(ZEXT48((*ppppuVar11)[2]) * 4))(ppppuVar11);
      pppuVar16 = ppppuVar11[2];
      if ((pppuVar16 == (undefined4 ***)0x0) ||
         (ppppuVar11[2] = (undefined4 ***)((int)pppuVar16 + -1), pppuVar16 == (undefined4 ***)0x0))
      {
        (**(code **)(ZEXT48((*ppppuVar11)[4]) * 4))(ppppuVar11);
      }
    }
    if (cStack_1d < '\0') {
      unnamed_function_14769((undefined4)uStack_28);
    }
  }
  return param2;
}



/* F7532   WASM index 7532  Address 0x807937b6 */

int * unnamed_function_7532(void)

{
  char cVar1;
  undefined1 auVar2 [16];
  int *param2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 ****ppppuVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined4 *****pppppuVar9;
  undefined4 ****ppppuVar10;
  int iVar11;
  int *piVar12;
  undefined8 uVar13;
  int iVar14;
  undefined4 ***pppuVar15;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 ****ppppuStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  char cStack_1d;
  undefined1 auStack_1c [12];
  undefined4 ****ppppuStack_c;
  undefined8 *apuStack_8 [2];
  
  param2 = piRam001ec900;
  if (piRam001ec900 == (int *)0x0) {
    if (cRam001eca58 == '\0') {
      unnamed_function_7523();
      unnamed_function_14685(0x2239);
      cRam001eca58 = '\x01';
    }
    param2 = (int *)export::_Znwm(0xc);
    param2[1] = 0;
    param2[2] = 0;
    piRam001ec900 = param2;
    *param2 = (int)(param2 + 1);
    iVar11 = -0xa0;
    do {
      uStack_28 = CONCAT44(uStack_28._4_4_,*(undefined4 *)(iVar11 + 0x1c2cd0));
      uVar3 = unnamed_function_14745(*(undefined4 *)(iVar11 + 0x1c2cd0));
      uStack_28 = CONCAT44(uVar3,(undefined4)uStack_28);
      uStack_48 = uStack_28;
      pcVar4 = (char *)unnamed_function_7014(0x1ec990,&uStack_48);
      uVar13 = *(undefined8 *)(pcVar4 + 8);
      cVar1 = *pcVar4;
      ppppuVar5 = (undefined4 ****)export::_Znwm(0xd0);
      *ppppuVar5 = (undefined4 ***)0x175b6c;
      ppppuVar5[1] = (undefined4 ***)0x0;
      ppppuVar5[2] = (undefined4 ***)0x0;
      memory_fill(0,0xc0,0,ppppuVar5 + 4);
      if (1 < (byte)(cVar1 - 1U)) {
        uVar13 = 0;
      }
      *(undefined8 *)(ppppuVar5 + 6) = uVar13;
      *(undefined1 *)(ppppuVar5 + 4) = 1;
      uVar3 = *(undefined4 *)(iVar11 + 0x1c2cd4);
      uVar6 = unnamed_function_14745(uVar3);
      if (0x7fffffee < uVar6) goto code_r0x80793b78;
      if (uVar6 < 0xb) {
        cStack_1d = (char)uVar6;
        puVar7 = &uStack_28;
      }
      else {
        puVar7 = (undefined8 *)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
        iVar14 = (uVar6 & 0x7ffffff0) + 0x80000010;
        uStack_20 = (undefined1)iVar14;
        uStack_1f = (undefined1)((uint)iVar14 >> 8);
        uStack_1e = (undefined1)((uint)iVar14 >> 0x10);
        cStack_1d = (char)((uint)iVar14 >> 0x18);
        uStack_28 = CONCAT44(uVar6,puVar7);
      }
      if (uVar6 != 0) {
        memory_copy(0,0,uVar6,uVar3,puVar7);
      }
      *(undefined1 *)((int)puVar7 + uVar6) = 0;
      apuStack_8[0] = &uStack_28;
      unnamed_function_945(&ppppuStack_3c,param2,apuStack_8);
      ppppuStack_3c[7] = ppppuVar5 + 4;
      ppppuVar10 = (undefined4 ****)ppppuStack_3c[8];
      ppppuStack_3c[8] = ppppuVar5;
      if ((ppppuVar10 != (undefined4 ****)0x0) &&
         (pppuVar15 = ppppuVar10[1], ppppuVar10[1] = (undefined4 ***)((int)pppuVar15 + -1),
         pppuVar15 == (undefined4 ***)0x0)) {
        (**(code **)(ZEXT48((*ppppuVar10)[2]) * 4))(ppppuVar10);
        pppuVar15 = ppppuVar10[2];
        if ((pppuVar15 == (undefined4 ***)0x0) ||
           (ppppuVar10[2] = (undefined4 ***)((int)pppuVar15 + -1), pppuVar15 == (undefined4 ***)0x0)
           ) {
          (**(code **)(ZEXT48((*ppppuVar10)[4]) * 4))(ppppuVar10);
        }
      }
      if (cStack_1d < '\0') {
        unnamed_function_14769((undefined4)uStack_28);
      }
      iVar11 = iVar11 + 8;
    } while (iVar11 != 0);
    iVar11 = -0x20;
    do {
      uStack_30 = *(undefined4 *)(iVar11 + 0x1c2cf0);
      uStack_2c = unnamed_function_14745(uStack_30);
      uStack_50 = CONCAT44(uStack_2c,uStack_30);
      uVar3 = unnamed_function_7014(0x1ec990,&uStack_50);
      unnamed_function_7372(&uStack_28,uVar3);
      puVar8 = (undefined4 *)export::_Znwm(0xd0);
      *puVar8 = 0x175b6c;
      *(undefined8 *)(puVar8 + 1) = 0;
      memory_fill(0,0xc0,0,puVar8 + 4);
      *(undefined1 *)(puVar8 + 4) = 7;
      *(undefined8 *)(puVar8 + 6) = uStack_28;
      auVar2[1] = uStack_1f;
      auVar2[0] = uStack_20;
      auVar2[2] = uStack_1e;
      auVar2[3] = cStack_1d;
      auVar2._4_12_ = auStack_1c;
      *(undefined1 (*) [16])(puVar8 + 8) = auVar2;
      uVar3 = *(undefined4 *)(iVar11 + 0x1c2cf4);
      uVar6 = unnamed_function_14745(uVar3);
      if (0x7fffffee < uVar6) {
code_r0x80793b78:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar6 < 0xb) {
        uStack_34 = CONCAT13((char)uVar6,(undefined3)uStack_34);
        pppppuVar9 = &ppppuStack_3c;
      }
      else {
        pppppuVar9 = (undefined4 *****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
        uStack_34 = (uVar6 & 0x7ffffff0) + 0x80000010;
        ppppuStack_3c = pppppuVar9;
        uStack_38 = uVar6;
      }
      if (uVar6 != 0) {
        memory_copy(0,0,uVar6,uVar3,pppppuVar9);
      }
      *(undefined1 *)((int)pppppuVar9 + uVar6) = 0;
      ppppuStack_c = &ppppuStack_3c;
      unnamed_function_945(apuStack_8,param2,&ppppuStack_c);
      puVar7 = apuStack_8[0];
      *(undefined4 **)((int)apuStack_8[0] + 0x1c) = puVar8 + 4;
      piVar12 = *(int **)(puVar7 + 4);
      *(undefined4 **)(puVar7 + 4) = puVar8;
      if ((piVar12 != (int *)0x0) && (iVar14 = piVar12[1], piVar12[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
        iVar14 = piVar12[2];
        if ((iVar14 == 0) || (piVar12[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      if (uStack_34 < 0) {
        unnamed_function_14769(ppppuStack_3c);
      }
      iVar11 = iVar11 + 8;
    } while (iVar11 != 0);
    ppppuVar5 = (undefined4 ****)export::_Znwm(0xd0);
    *ppppuVar5 = (undefined4 ***)0x175b6c;
    ppppuVar5[1] = (undefined4 ***)0x0;
    ppppuVar5[2] = (undefined4 ***)0x0;
    memory_fill(0,0xc0,0,ppppuVar5 + 4);
    *(undefined1 *)(ppppuVar5 + 4) = 1;
    cStack_1d = '\t';
    uStack_28 = uRam0014366e;
    uStack_20 = uRam00143676;
    uStack_1f = 0;
    apuStack_8[0] = &uStack_28;
    unnamed_function_945(&ppppuStack_3c,param2,apuStack_8);
    ppppuStack_3c[7] = ppppuVar5 + 4;
    ppppuVar10 = (undefined4 ****)ppppuStack_3c[8];
    ppppuStack_3c[8] = ppppuVar5;
    if ((ppppuVar10 != (undefined4 ****)0x0) &&
       (pppuVar15 = ppppuVar10[1], ppppuVar10[1] = (undefined4 ***)((int)pppuVar15 + -1),
       pppuVar15 == (undefined4 ***)0x0)) {
      (**(code **)(ZEXT48((*ppppuVar10)[2]) * 4))(ppppuVar10);
      pppuVar15 = ppppuVar10[2];
      if ((pppuVar15 == (undefined4 ***)0x0) ||
         (ppppuVar10[2] = (undefined4 ***)((int)pppuVar15 + -1), pppuVar15 == (undefined4 ***)0x0))
      {
        (**(code **)(ZEXT48((*ppppuVar10)[4]) * 4))(ppppuVar10);
      }
    }
    if (cStack_1d < '\0') {
      unnamed_function_14769((undefined4)uStack_28);
    }
  }
  return param2;
}



/* F7533   WASM index 7533  Address 0x80793c7c */

int * unnamed_function_7533(void)

{
  char cVar1;
  undefined1 auVar2 [16];
  byte bVar3;
  int *param2;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined8 *puVar8;
  int *piVar9;
  int iVar10;
  undefined8 uVar11;
  int iVar12;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  byte bStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  char cStack_1d;
  undefined1 auStack_1c [12];
  undefined8 *puStack_c;
  undefined8 *apuStack_8 [2];
  
  param2 = piRam001ec904;
  if (piRam001ec904 == (int *)0x0) {
    if (cRam001eca58 == '\0') {
      unnamed_function_7523();
      unnamed_function_14685(0x2239);
      cRam001eca58 = '\x01';
    }
    param2 = (int *)export::_Znwm(0xc);
    param2[1] = 0;
    param2[2] = 0;
    piRam001ec904 = param2;
    *param2 = (int)(param2 + 1);
    iVar10 = -0x1a0;
    do {
      uStack_28 = CONCAT44(uStack_28._4_4_,*(undefined4 *)(iVar10 + 0x1c2e90));
      uVar4 = unnamed_function_14745(*(undefined4 *)(iVar10 + 0x1c2e90));
      uStack_28 = CONCAT44(uVar4,(undefined4)uStack_28);
      uStack_48 = uStack_28;
      pcVar5 = (char *)unnamed_function_7014(0x1ec9e0,&uStack_48);
      uVar11 = *(undefined8 *)(pcVar5 + 8);
      cVar1 = *pcVar5;
      puVar6 = (undefined4 *)export::_Znwm(0xd0);
      *puVar6 = 0x175b6c;
      *(undefined8 *)(puVar6 + 1) = 0;
      memory_fill(0,0xc0,0,puVar6 + 4);
      if (1 < (byte)(cVar1 - 1U)) {
        uVar11 = 0;
      }
      *(undefined8 *)(puVar6 + 6) = uVar11;
      *(undefined1 *)(puVar6 + 4) = 1;
      uVar4 = *(undefined4 *)(iVar10 + 0x1c2e94);
      uVar7 = unnamed_function_14745(uVar4);
      if (0x7fffffee < uVar7) goto code_r0x80794040;
      if (uVar7 < 0xb) {
        cStack_1d = (char)uVar7;
        puVar8 = &uStack_28;
      }
      else {
        puVar8 = (undefined8 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
        iVar12 = (uVar7 & 0x7ffffff0) + 0x80000010;
        bStack_20 = (byte)iVar12;
        uStack_1f = (undefined1)((uint)iVar12 >> 8);
        uStack_1e = (undefined1)((uint)iVar12 >> 0x10);
        cStack_1d = (char)((uint)iVar12 >> 0x18);
        uStack_28 = CONCAT44(uVar7,puVar8);
      }
      if (uVar7 != 0) {
        memory_copy(0,0,uVar7,uVar4,puVar8);
      }
      *(undefined1 *)((int)puVar8 + uVar7) = 0;
      apuStack_8[0] = &uStack_28;
      unnamed_function_945(&uStack_40,param2,apuStack_8);
      *(undefined4 **)((int)uStack_40 + 0x1c) = puVar6 + 4;
      piVar9 = *(int **)((int)uStack_40 + 0x20);
      *(undefined4 **)((int)uStack_40 + 0x20) = puVar6;
      if ((piVar9 != (int *)0x0) && (iVar12 = piVar9[1], piVar9[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar12 = piVar9[2];
        if ((iVar12 == 0) || (piVar9[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      if (cStack_1d < '\0') {
        unnamed_function_14769((undefined4)uStack_28);
      }
      iVar10 = iVar10 + 8;
    } while (iVar10 != 0);
    iVar10 = -0x10;
    do {
      uStack_30 = *(undefined4 *)(iVar10 + 0x1c2ea0);
      uStack_2c = unnamed_function_14745(uStack_30);
      uStack_50 = CONCAT44(uStack_2c,uStack_30);
      uVar4 = unnamed_function_7014(0x1ec9e0,&uStack_50);
      unnamed_function_7372(&uStack_28,uVar4);
      puVar6 = (undefined4 *)export::_Znwm(0xd0);
      *puVar6 = 0x175b6c;
      *(undefined8 *)(puVar6 + 1) = 0;
      memory_fill(0,0xc0,0,puVar6 + 4);
      *(undefined1 *)(puVar6 + 4) = 7;
      *(undefined8 *)(puVar6 + 6) = uStack_28;
      auVar2[1] = uStack_1f;
      auVar2[0] = bStack_20;
      auVar2[2] = uStack_1e;
      auVar2[3] = cStack_1d;
      auVar2._4_12_ = auStack_1c;
      *(undefined1 (*) [16])(puVar6 + 8) = auVar2;
      uVar4 = *(undefined4 *)(iVar10 + 0x1c2ea4);
      uVar7 = unnamed_function_14745(uVar4);
      if (0x7fffffee < uVar7) {
code_r0x80794040:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar7 < 0xb) {
        uStack_38 = CONCAT13((char)uVar7,(undefined3)uStack_38);
        puVar8 = &uStack_40;
      }
      else {
        puVar8 = (undefined8 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
        uStack_38 = (uVar7 & 0x7ffffff0) + 0x80000010;
        uStack_40 = CONCAT44(uVar7,puVar8);
      }
      if (uVar7 != 0) {
        memory_copy(0,0,uVar7,uVar4,puVar8);
      }
      *(undefined1 *)((int)puVar8 + uVar7) = 0;
      puStack_c = &uStack_40;
      unnamed_function_945(apuStack_8,param2,&puStack_c);
      puVar8 = apuStack_8[0];
      *(undefined4 **)((int)apuStack_8[0] + 0x1c) = puVar6 + 4;
      piVar9 = *(int **)(puVar8 + 4);
      *(undefined4 **)(puVar8 + 4) = puVar6;
      if ((piVar9 != (int *)0x0) && (iVar12 = piVar9[1], piVar9[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar12 = piVar9[2];
        if ((iVar12 == 0) || (piVar9[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      if (uStack_38 < 0) {
        unnamed_function_14769((int)uStack_40);
      }
      iVar10 = iVar10 + 8;
    } while (iVar10 != 0);
    uVar4 = unnamed_function_7532();
    bVar3 = bRam00143676;
    uVar11 = uRam0014366e;
    cStack_1d = '\t';
    uStack_28 = uRam0014366e;
    bStack_20 = bRam00143676;
    uStack_1f = 0;
    apuStack_8[0] = &uStack_28;
    unnamed_function_945(&uStack_40,uVar4,apuStack_8);
    iVar10 = (int)uStack_40;
    uStack_38 = CONCAT13(9,(undefined3)uStack_38);
    uStack_40 = uVar11;
    uStack_38._0_2_ = (ushort)bVar3;
    puStack_c = &uStack_40;
    unnamed_function_945(apuStack_8,param2,&puStack_c);
    puVar8 = apuStack_8[0];
    uVar4 = *(undefined4 *)(iVar10 + 0x1c);
    iVar10 = *(int *)(iVar10 + 0x20);
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    *(undefined4 *)((int)apuStack_8[0] + 0x1c) = uVar4;
    piVar9 = *(int **)(puVar8 + 4);
    *(int *)(puVar8 + 4) = iVar10;
    if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    if (uStack_38 < 0) {
      unnamed_function_14769((int)uStack_40);
    }
    if (cStack_1d < '\0') {
      unnamed_function_14769((undefined4)uStack_28);
    }
  }
  return param2;
}



/* F7534   WASM index 7534  Address 0x80794194 */

/* WARNING: Removing unreachable block (ram,0x80794201) */

void unnamed_function_7534(double param1)

{
  byte *pbVar1;
  undefined8 uStack_20;
  undefined2 uStack_18;
  short sStack_16;
  undefined8 *puStack_c;
  int aiStack_8 [2];
  
  puStack_c = &uStack_20;
  if (iRam001ec8f0 != 0) {
    sStack_16 = 0xa00;
    uStack_20 = uRam001436e1;
    uStack_18 = uRam001436e9;
    unnamed_function_945(aiStack_8,iRam001ec8f0,&puStack_c);
    pbVar1 = *(byte **)(aiStack_8[0] + 0x1c);
    *(double *)(pbVar1 + 8) = param1;
    if ((*pbVar1 & 0xfe) == 2) {
      *(int *)(pbVar1 + 0x88) = (int)param1;
    }
    if (sStack_16 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
  }
  return;
}



/* F7535   WASM index 7535  Address 0x80794243 */

/* WARNING: Removing unreachable block (ram,0x807942b6) */

void unnamed_function_7535(double param1)

{
  byte *pbVar1;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 uStack_17;
  char cStack_15;
  undefined8 *puStack_c;
  int aiStack_8 [2];
  
  puStack_c = &uStack_20;
  if (iRam001ec900 != 0) {
    cStack_15 = '\t';
    uStack_17 = 0;
    uStack_20 = uRam0014366e;
    uStack_18 = uRam00143676;
    unnamed_function_945(aiStack_8,iRam001ec900,&puStack_c);
    pbVar1 = *(byte **)(aiStack_8[0] + 0x1c);
    *(double *)(pbVar1 + 8) = param1;
    if ((*pbVar1 & 0xfe) == 2) {
      *(int *)(pbVar1 + 0x88) = (int)param1;
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
  }
  return;
}



/* F7536   WASM index 7536  Address 0x807942f8 */

/* WARNING: Removing unreachable block (ram,0x80794365) */

void unnamed_function_7536(double param1)

{
  byte *pbVar1;
  undefined8 uStack_20;
  undefined2 uStack_18;
  short sStack_16;
  undefined8 *puStack_c;
  int aiStack_8 [2];
  
  puStack_c = &uStack_20;
  if (iRam001ec8fc != 0) {
    sStack_16 = 0xa00;
    uStack_20 = uRam001436ba;
    uStack_18 = uRam001436c2;
    unnamed_function_945(aiStack_8,iRam001ec8fc,&puStack_c);
    pbVar1 = *(byte **)(aiStack_8[0] + 0x1c);
    *(double *)(pbVar1 + 8) = param1;
    if ((*pbVar1 & 0xfe) == 2) {
      *(int *)(pbVar1 + 0x88) = (int)param1;
    }
    if (sStack_16 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
  }
  return;
}



/* F7537   WASM index 7537  Address 0x807943a7 */

int ***** unnamed_function_7537(ulonglong *param1)

{
  int *****pppppiVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  ulonglong uVar5;
  char cVar6;
  undefined4 param1_00;
  int iVar7;
  char *pcVar8;
  undefined4 ****ppppuVar9;
  int *****pppppiVar10;
  int ****ppppiVar11;
  uint uVar12;
  undefined4 *****pppppuVar13;
  uint uVar14;
  int ****ppppiVar15;
  int *piVar16;
  undefined4 ****ppppuVar17;
  int ****ppppiVar18;
  undefined8 uVar19;
  int *param2;
  undefined4 uVar20;
  undefined4 ***pppuVar21;
  int ***pppiVar22;
  int iVar23;
  uint uVar24;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 ****ppppuStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int ****ppppiStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [12];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int ***pppiStack_3c;
  undefined8 uStack_38;
  int ***pppiStack_30;
  uint uStack_2c;
  ulonglong *puStack_28;
  int iStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 ****ppppuStack_c;
  int ****appppiStack_8 [2];
  
  if (cRam001eca58 == '\0') {
    unnamed_function_7523();
    unnamed_function_14685(0x2239);
    cRam001eca58 = '\x01';
  }
  iVar23 = (int)*(char *)((int)param1 + 0xb);
  iStack_24 = *(int *)((int)param1 + 4);
  if (-1 < iVar23) {
    iStack_24 = iVar23;
  }
  puStack_28 = *(ulonglong **)param1;
  if (-1 < iVar23) {
    puStack_28 = param1;
  }
  uStack_90 = CONCAT44(iStack_24,puStack_28);
  iVar23 = unnamed_function_7015(0x1eca30,&uStack_90);
  if (iVar23 == 0) {
    uStack_18 = CONCAT13(5,(undefined3)uStack_18);
    uVar5 = uStack_20 >> 0x28;
    uStack_20._0_5_ = CONCAT14(uRam0013d2ce,uRam0013d2ca);
    uStack_20 = CONCAT35((int3)uVar5,(undefined5)uStack_20) & 0xffff00ffffffffff;
  }
  else if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,(int)*param1,*(int *)((int)param1 + 4));
  }
  else {
    uStack_18 = (int)param1[1];
    uStack_20 = *param1;
  }
  if (cRam001eca68 == '\0') {
    uRam001eca5c = 0x1eca60;
    uRam001eca60 = 0;
    unnamed_function_14685(0x223b);
    cRam001eca68 = '\x01';
  }
  cVar6 = uStack_18._3_1_;
  uVar14 = (uint)uStack_18._3_1_;
  ppppiVar11 = (int ****)uStack_20;
  uVar12 = uStack_20._4_4_;
  if ((int *)uRam001eca60 != (int *)0x0) {
    piVar16 = (int *)uRam001eca60;
    uVar4 = uStack_20._4_4_;
    ppppiVar15 = (int ****)uStack_20;
    if (-1 < (int)uVar14) {
      uVar4 = uVar14;
      ppppiVar15 = (int ****)&uStack_20;
    }
    do {
      while( true ) {
        uVar24 = (uint)*(char *)((int)piVar16 + 0x1b);
        param2 = (int *)piVar16[4];
        if (-1 < (int)uVar24) {
          param2 = piVar16 + 4;
        }
        uVar2 = piVar16[5];
        if (-1 < (int)uVar24) {
          uVar2 = uVar24;
        }
        uVar24 = uVar2;
        if (uVar4 <= uVar2) {
          uVar24 = uVar4;
        }
        iVar23 = unnamed_function_14743(ppppiVar15,param2,uVar24);
        if (iVar23 != 0) break;
        if (uVar4 == uVar2) {
          if (piVar16 != (int *)0x1eca60) {
            pppppiVar10 = (int *****)(piVar16 + 7);
            goto code_r0x80794a66;
          }
          goto code_r0x8079458d;
        }
        if (uVar4 < uVar2) goto code_r0x80794561;
code_r0x80794582:
        piVar16 = (int *)piVar16[1];
        if (piVar16 == (int *)0x0) goto code_r0x8079458d;
      }
      if (-1 < iVar23) goto code_r0x80794582;
code_r0x80794561:
      piVar16 = (int *)*piVar16;
    } while (piVar16 != (int *)0x0);
  }
code_r0x8079458d:
  pppiStack_30 = (int ***)ppppiVar11;
  uStack_2c = uVar12;
  if (-1 < (int)uVar14) {
    pppiStack_30 = (int ***)&uStack_20;
    uStack_2c = uVar14;
  }
  uStack_98 = CONCAT44(uStack_2c,pppiStack_30);
  param1_00 = unnamed_function_7014(0x1eca30,&uStack_98);
  uStack_38 = 0;
  iVar23 = -0x270;
  pppiStack_3c = (int ***)&uStack_38;
  do {
    uVar20 = *(undefined4 *)(iVar23 + 0x1c32a0);
    uStack_44 = uVar20;
    uStack_40 = unnamed_function_14745(uVar20);
    uStack_a0 = CONCAT44(uStack_40,uStack_44);
    iVar7 = unnamed_function_7015(param1_00,&uStack_a0);
    if (iVar7 != 0) {
      uStack_4c = uVar20;
      uStack_48 = unnamed_function_14745(uVar20);
      uStack_a8 = CONCAT44(uStack_48,uStack_4c);
      pcVar8 = (char *)unnamed_function_7014(param1_00,&uStack_a8);
      uVar19 = *(undefined8 *)(pcVar8 + 8);
      cVar6 = *pcVar8;
      ppppuVar9 = (undefined4 ****)export::_Znwm(0xd0);
      *ppppuVar9 = (undefined4 ***)0x175b6c;
      ppppuVar9[1] = (undefined4 ***)0x0;
      ppppuVar9[2] = (undefined4 ***)0x0;
      memory_fill(0,0xc0,0,ppppuVar9 + 4);
      *(undefined1 *)(ppppuVar9 + 4) = 1;
      if (1 < (byte)(cVar6 - 1U)) {
        uVar19 = 0;
      }
      *(undefined8 *)(ppppuVar9 + 6) = uVar19;
      uVar20 = *(undefined4 *)(iVar23 + 0x1c32a4);
      uVar12 = unnamed_function_14745(uVar20);
      if (0x7fffffee < uVar12) goto code_r0x80794a8b;
      if (uVar12 < 0xb) {
        uStack_68 = CONCAT13((char)uVar12,(undefined3)uStack_68);
        pppppiVar10 = &ppppiStack_70;
      }
      else {
        pppppiVar10 = (int *****)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
        uStack_68 = (uVar12 & 0x7ffffff0) + 0x80000010;
        ppppiStack_70 = (int ****)pppppiVar10;
        uStack_6c = uVar12;
      }
      if (uVar12 != 0) {
        memory_copy(0,0,uVar12,uVar20,pppppiVar10);
      }
      *(undefined1 *)((int)pppppiVar10 + uVar12) = 0;
      appppiStack_8[0] = (int ****)&ppppiStack_70;
      unnamed_function_945(&ppppuStack_84,&pppiStack_3c,appppiStack_8);
      ppppuStack_84[7] = ppppuVar9 + 4;
      ppppuVar17 = (undefined4 ****)ppppuStack_84[8];
      ppppuStack_84[8] = ppppuVar9;
      if ((ppppuVar17 != (undefined4 ****)0x0) &&
         (pppuVar21 = ppppuVar17[1], ppppuVar17[1] = (undefined4 ***)((int)pppuVar21 + -1),
         pppuVar21 == (undefined4 ***)0x0)) {
        (**(code **)(ZEXT48((*ppppuVar17)[2]) * 4))(ppppuVar17);
        pppuVar21 = ppppuVar17[2];
        if ((pppuVar21 == (undefined4 ***)0x0) ||
           (ppppuVar17[2] = (undefined4 ***)((int)pppuVar21 + -1), pppuVar21 == (undefined4 ***)0x0)
           ) {
          (**(code **)(ZEXT48((*ppppuVar17)[4]) * 4))(ppppuVar17);
        }
      }
      if (uStack_68 < 0) {
        unnamed_function_14769(ppppiStack_70);
      }
    }
    iVar23 = iVar23 + 8;
  } while (iVar23 != 0);
  iVar23 = -0x48;
  do {
    uVar20 = *(undefined4 *)(iVar23 + 0x1c32e8);
    uStack_54 = uVar20;
    uStack_50 = unnamed_function_14745(uVar20);
    uStack_b0 = CONCAT44(uStack_50,uStack_54);
    iVar7 = unnamed_function_7015(param1_00,&uStack_b0);
    if (iVar7 != 0) {
      uStack_78 = uVar20;
      uStack_74 = unnamed_function_14745(uVar20);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      uVar20 = unnamed_function_7014(param1_00,&uStack_b8);
      unnamed_function_7372(&ppppiStack_70,uVar20);
      ppppiVar11 = (int ****)export::_Znwm(0xd0);
      *ppppiVar11 = (int ***)0x175b6c;
      ppppiVar11[1] = (int ***)0x0;
      ppppiVar11[2] = (int ***)0x0;
      memory_fill(0,0xc0,0,ppppiVar11 + 4);
      *(undefined1 *)(ppppiVar11 + 4) = 7;
      *(ulonglong *)(ppppiVar11 + 6) = CONCAT44(uStack_6c,ppppiStack_70);
      auVar3._4_12_ = auStack_64;
      auVar3._0_4_ = uStack_68;
      *(undefined1 (*) [16])(ppppiVar11 + 8) = auVar3;
      uVar20 = *(undefined4 *)(iVar23 + 0x1c32ec);
      uVar12 = unnamed_function_14745(uVar20);
      if (0x7fffffee < uVar12) {
code_r0x80794a8b:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar12 < 0xb) {
        uStack_7c = CONCAT13((char)uVar12,(undefined3)uStack_7c);
        pppppuVar13 = &ppppuStack_84;
      }
      else {
        pppppuVar13 = (undefined4 *****)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
        uStack_7c = (uVar12 & 0x7ffffff0) + 0x80000010;
        ppppuStack_84 = pppppuVar13;
        uStack_80 = uVar12;
      }
      if (uVar12 != 0) {
        memory_copy(0,0,uVar12,uVar20,pppppuVar13);
      }
      *(undefined1 *)((int)pppppuVar13 + uVar12) = 0;
      ppppuStack_c = &ppppuStack_84;
      unnamed_function_945(appppiStack_8,&pppiStack_3c,&ppppuStack_c);
      ppppiVar15 = appppiStack_8[0];
      appppiStack_8[0][7] = (int ***)(ppppiVar11 + 4);
      ppppiVar18 = (int ****)ppppiVar15[8];
      ppppiVar15[8] = (int ***)ppppiVar11;
      if ((ppppiVar18 != (int ****)0x0) &&
         (pppiVar22 = ppppiVar18[1], ppppiVar18[1] = (int ***)((int)pppiVar22 + -1),
         pppiVar22 == (int ***)0x0)) {
        (**(code **)(ZEXT48((*ppppiVar18)[2]) * 4))(ppppiVar18);
        pppiVar22 = ppppiVar18[2];
        if ((pppiVar22 == (int ***)0x0) ||
           (ppppiVar18[2] = (int ***)((int)pppiVar22 + -1), pppiVar22 == (int ***)0x0)) {
          (**(code **)(ZEXT48((*ppppiVar18)[4]) * 4))(ppppiVar18);
        }
      }
      if (uStack_7c < 0) {
        unnamed_function_14769(ppppuStack_84);
      }
    }
    iVar23 = iVar23 + 8;
    if (iVar23 == 0) {
      appppiStack_8[0] = (int ****)&uStack_20;
      ppppuStack_84 = (undefined4 *****)0x1eca5c;
      unnamed_function_7539(&ppppiStack_70,&ppppuStack_84,appppiStack_8[0],appppiStack_8);
      ppppiVar11 = ppppiStack_70;
      pppppiVar1 = (int *****)(ppppiStack_70 + 8);
      pppppiVar10 = (int *****)(ppppiStack_70 + 7);
      ppppiStack_70 = (int ****)pppppiVar10;
      unnamed_function_947(&ppppiStack_70,*pppppiVar1);
      ppppiVar11[7] = pppiStack_3c;
      ppppiVar11[8] = (int ***)(int ****)uStack_38;
      ppppiVar11[9] = (int ***)uStack_38._4_4_;
      if (uStack_38._4_4_ == (int ****)0x0) {
        *pppppiVar10 = ppppiVar11 + 8;
      }
      else {
        ((int ****)uStack_38)[2] = (int ***)(ppppiVar11 + 8);
        uStack_38 = 0;
        uStack_38._0_4_ = (int ****)0x0;
        pppiStack_3c = (int ***)&uStack_38;
      }
      ppppiStack_70 = &pppiStack_3c;
      unnamed_function_947(&ppppiStack_70,(int ****)uStack_38);
      cVar6 = uStack_18._3_1_;
code_r0x80794a66:
      if (cVar6 < '\0') {
        unnamed_function_14769((int ****)uStack_20);
      }
      return pppppiVar10;
    }
  } while( true );
}



/* F7538   WASM index 7538  Address 0x80794a91 */

void unnamed_function_7538(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1eca5c;
  unnamed_function_6791(&uStack_4,uRam001eca60);
  return;
}



/* F7539   WASM index 7539  Address 0x80794ac5 */

void unnamed_function_7539(undefined4 *param1,int *param2,int *param3,int *param4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *param2_00;
  undefined1 uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *param1_00;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  
  piVar5 = (int *)*param2;
  piVar6 = (int *)piVar5[1];
  if (piVar6 == (int *)0x0) {
    piVar1 = piVar5 + 1;
    piVar2 = piVar1;
  }
  else {
    uVar9 = (uint)*(char *)((int)param3 + 0xb);
    uVar7 = param3[1];
    if (-1 < (int)uVar9) {
      uVar7 = uVar9;
    }
    param1_00 = (int *)*param3;
    if (-1 < (int)uVar9) {
      param1_00 = param3;
    }
    do {
      while( true ) {
        param2_00 = piVar6;
        uVar9 = (uint)*(char *)((int)param2_00 + 0x1b);
        piVar6 = (int *)param2_00[4];
        if (-1 < (int)uVar9) {
          piVar6 = param2_00 + 4;
        }
        uVar10 = param2_00[5];
        if (-1 < (int)uVar9) {
          uVar10 = uVar9;
        }
        uVar9 = uVar10;
        if (uVar7 <= uVar10) {
          uVar9 = uVar7;
        }
        iVar3 = unnamed_function_14743(param1_00,piVar6,uVar9);
        piVar1 = param2_00;
        if (iVar3 != 0) break;
        if (uVar10 == uVar7) {
          uVar4 = 0;
          goto code_r0x80794c2d;
        }
        if (uVar10 <= uVar7) goto code_r0x80794b6c;
code_r0x80794b7f:
        piVar6 = (int *)*param2_00;
        piVar2 = param2_00;
        if ((int *)*param2_00 == (int *)0x0) goto code_r0x80794b8e;
      }
      if (iVar3 < 0) goto code_r0x80794b7f;
code_r0x80794b6c:
      piVar6 = (int *)param2_00[1];
    } while ((int *)param2_00[1] != (int *)0x0);
    piVar2 = param2_00 + 1;
  }
code_r0x80794b8e:
  param2_00 = (int *)export::_Znwm(0x28);
  *param2_00 = 0;
  puVar8 = (undefined8 *)*param4;
  if (*(char *)((int)puVar8 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param2_00 + 4,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
  }
  else {
    param2_00[6] = *(int *)(puVar8 + 1);
    *(undefined8 *)(param2_00 + 4) = *puVar8;
  }
  param2_00[0] = 0;
  param2_00[1] = 0;
  param2_00[8] = 0;
  param2_00[9] = 0;
  *piVar2 = (int)param2_00;
  param2_00[2] = (int)piVar1;
  param2_00[7] = (int)(param2_00 + 8);
  if (*(int *)*piVar5 != 0) {
    *piVar5 = *(int *)*piVar5;
  }
  unnamed_function_395(piVar5[1],param2_00);
  piVar5[2] = piVar5[2] + 1;
  uVar4 = 1;
code_r0x80794c2d:
  *(undefined1 *)(param1 + 1) = uVar4;
  *param1 = param2_00;
  return;
}



/* F7540   WASM index 7540  Address 0x80794c3a */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_7540(int *param1,undefined4 param2)

{
  bool bVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *param1_00;
  undefined4 uVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined1 (*pauVar11) [16];
  char *pcVar12;
  undefined8 *******pppppppuVar13;
  uint uVar14;
  uint uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *****pppppuVar18;
  byte *pbVar19;
  undefined4 uVar20;
  int *piVar21;
  undefined8 ******ppppppuVar22;
  int iVar23;
  undefined8 *puVar24;
  uint *puVar25;
  undefined8 *******pppppppuVar26;
  int *piVar27;
  undefined4 uVar28;
  undefined8 uVar29;
  double dVar30;
  uint uVar31;
  undefined8 uStack_818;
  undefined8 uStack_810;
  undefined1 auStack_808 [16];
  undefined1 auStack_7f8 [16];
  undefined8 uStack_7e8;
  undefined8 uStack_7e0;
  undefined8 uStack_7d8;
  undefined8 uStack_7d0;
  undefined8 uStack_7c8;
  undefined8 uStack_7c0;
  double dStack_7b8;
  undefined8 uStack_7b0;
  undefined1 auStack_7a8 [16];
  undefined8 uStack_798;
  undefined8 uStack_790;
  undefined8 uStack_788;
  undefined8 uStack_780;
  undefined8 uStack_778;
  undefined1 auStack_770 [16];
  undefined1 auStack_760 [16];
  undefined8 uStack_750;
  undefined8 uStack_748;
  undefined8 uStack_740;
  undefined8 uStack_738;
  undefined8 uStack_730;
  undefined8 uStack_728;
  undefined1 auStack_720 [16];
  undefined1 auStack_710 [16];
  undefined8 uStack_700;
  undefined8 uStack_6f8;
  undefined8 uStack_6f0;
  undefined8 uStack_6e8;
  undefined8 uStack_6e0;
  undefined8 uStack_6d8;
  undefined8 uStack_6d0;
  undefined8 uStack_6c8;
  undefined8 uStack_6c0;
  undefined1 auStack_6b8 [16];
  undefined1 auStack_6a8 [16];
  undefined8 uStack_698;
  undefined8 uStack_690;
  undefined8 uStack_688;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined1 auStack_670 [16];
  undefined1 auStack_660 [16];
  undefined8 uStack_650;
  undefined8 uStack_648;
  undefined8 uStack_640;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined1 auStack_620 [16];
  undefined1 auStack_610 [16];
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  double dStack_5d8;
  undefined8 uStack_5d0;
  undefined1 auStack_5c8 [16];
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined1 auStack_598 [16];
  undefined1 auStack_588 [16];
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  double dStack_550;
  undefined8 uStack_548;
  undefined1 auStack_540 [16];
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined1 auStack_500 [16];
  undefined1 auStack_4f0 [16];
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined1 auStack_4b8 [16];
  undefined1 auStack_4a8 [16];
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  double dStack_470;
  undefined8 uStack_468;
  undefined1 auStack_460 [16];
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined4 uStack_418;
  int iStack_414;
  undefined4 uStack_410;
  int iStack_40c;
  undefined4 uStack_408;
  int iStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined8 *******pppppppuStack_3e8;
  undefined4 uStack_3e4;
  undefined1 uStack_3e0;
  undefined7 uStack_3df;
  double dStack_3d8;
  undefined8 uStack_3d0;
  undefined1 auStack_3c8 [16];
  undefined8 *******pppppppuStack_3b8;
  undefined4 uStack_3b4;
  undefined8 *******pppppppuStack_3b0;
  undefined4 uStack_3ac;
  undefined8 *******pppppppuStack_3a8;
  undefined4 uStack_3a4;
  int *piStack_3a0;
  int iStack_39c;
  int *piStack_398;
  int iStack_394;
  undefined8 *******pppppppuStack_390;
  undefined4 uStack_38c;
  undefined1 uStack_388;
  undefined7 uStack_387;
  double dStack_380;
  undefined8 uStack_378;
  undefined1 auStack_370 [16];
  undefined8 *******pppppppuStack_360;
  undefined4 uStack_35c;
  undefined8 *******pppppppuStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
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
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined8 *******pppppppuStack_300;
  uint uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined8 uStack_2f0;
  undefined8 *******pppppppuStack_2e4;
  uint uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined4 uStack_2c0;
  int iStack_2bc;
  undefined4 uStack_2b8;
  int iStack_2b4;
  undefined4 uStack_2b0;
  int iStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined1 uStack_290;
  undefined7 uStack_28f;
  double dStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined1 auStack_258 [8];
  undefined8 uStack_250;
  undefined4 uStack_248;
  int *piStack_244;
  undefined4 uStack_240;
  int *piStack_23c;
  undefined4 uStack_238;
  int *piStack_234;
  undefined8 uStack_230;
  undefined1 uStack_228;
  undefined1 uStack_227;
  undefined1 uStack_226;
  char cStack_225;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined1 uStack_180;
  undefined7 uStack_17f;
  double dStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 uStack_100;
  undefined7 uStack_ff;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  double dStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined7 uStack_3f;
  double dStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined8 *******pppppppuStack_4;
  
  bVar1 = false;
  iVar4 = unnamed_function_7010(param2);
  if (iVar4 == 0) {
    return;
  }
  if (cRam001eca58 == '\0') {
    unnamed_function_7523();
    unnamed_function_14685(0x2239);
    cRam001eca58 = '\x01';
  }
  iVar23 = (int)*(char *)((int)param1 + 0xb);
  iVar4 = param1[1];
  if (-1 < iVar23) {
    iVar4 = iVar23;
  }
  if (iVar4 == 4) {
    piVar21 = (int *)*param1;
    if (-1 < iVar23) {
      piVar21 = param1;
    }
    if (*piVar21 == 0x706f7270) {
      uStack_10c = 7;
      uStack_110 = 0x146daf;
      uStack_440 = 0x700146daf;
      iVar4 = unnamed_function_7015(param2,&uStack_440);
      if (iVar4 != 0) {
        uStack_144 = 7;
        uStack_148 = 0x146daf;
        uStack_114 = 7;
        uStack_118 = 0x146daf;
        uStack_448 = 0x700146daf;
        uVar28 = unnamed_function_7014(param2,&uStack_448);
        uVar14 = unnamed_function_7010(uVar28);
        uStack_140 = 1;
        uStack_130 = 0;
        auStack_128 = ZEXT816(0);
        uStack_468 = 0;
        auStack_460 = ZEXT816(0);
        dStack_470 = (double)uVar14;
        uStack_450 = CONCAT44(uStack_114,uStack_118);
        uStack_478 = CONCAT71(uStack_13f,1);
        dStack_138 = dStack_470;
        unnamed_function_7016(0x1ec968,&uStack_450,&uStack_478);
      }
      iVar4 = -0x200;
      do {
        uVar28 = *(undefined4 *)(iVar4 + 0x1c2c00);
        uStack_150 = uVar28;
        uStack_14c = unnamed_function_14745(uVar28);
        uStack_480 = CONCAT44(uStack_14c,uStack_150);
        iVar23 = unnamed_function_7015(param2,&uStack_480);
        if (iVar23 != 0) {
          uStack_158 = uVar28;
          uStack_184 = unnamed_function_14745(uVar28);
          uStack_488 = CONCAT44(uStack_184,uVar28);
          uStack_188 = uVar28;
          uStack_154 = uStack_184;
          uVar20 = unnamed_function_7014(param2,&uStack_488);
          uStack_230 = CONCAT44(uStack_230._4_4_,uVar28);
          uVar5 = unnamed_function_14745(uVar28);
          uStack_230 = CONCAT44(uVar5,(undefined8 ******)uStack_230);
          uStack_490 = uStack_230;
          pcVar12 = (char *)unnamed_function_7014(0x1ec968,&uStack_490);
          dVar30 = *(double *)(pcVar12 + 8);
          if (1 < (byte)(*pcVar12 - 1U)) {
            dVar30 = 0.0;
          }
          dStack_178 = unnamed_function_7369(uVar20,dVar30);
          uStack_170 = 0;
          auStack_4a8 = ZEXT816(0);
          uStack_180 = 2;
          uStack_4c0 = CONCAT71(uStack_17f,2);
          auStack_4b8._8_8_ = 0;
          auStack_4b8._0_8_ = dStack_178;
          uStack_498 = CONCAT44(uStack_154,uStack_158);
          auStack_168 = auStack_4a8;
          unnamed_function_7016(0x1ec968,&uStack_498,&uStack_4c0);
          iVar23 = iRam001ec8fc;
          if (iRam001ec8fc != 0) {
            uVar20 = *(undefined4 *)(iVar4 + 0x1c2c04);
            uVar14 = unnamed_function_14745(uVar20);
            if (0x7fffffee < uVar14) goto code_r0x807970da;
            if (uVar14 < 0xb) {
              cStack_225 = (char)uVar14;
              puVar6 = &uStack_230;
            }
            else {
              puVar6 = (undefined8 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
              iVar7 = (uVar14 & 0x7ffffff0) + 0x80000010;
              uStack_228 = (undefined1)iVar7;
              uStack_227 = (undefined1)((uint)iVar7 >> 8);
              uStack_226 = (undefined1)((uint)iVar7 >> 0x10);
              cStack_225 = (char)((uint)iVar7 >> 0x18);
              uStack_230 = CONCAT44(uVar14,puVar6);
            }
            if (uVar14 != 0) {
              memory_copy(0,0,uVar14,uVar20,puVar6);
            }
            *(undefined1 *)(uVar14 + (int)puVar6) = 0;
            pppppppuStack_300 = (undefined8 *******)&uStack_230;
            unnamed_function_945(auStack_258,iVar23,&pppppppuStack_300);
            pppppuVar18 = *(undefined8 ******)(auStack_258._0_4_ + 0x1c);
            auStack_258._0_4_ = uVar28;
            uVar28 = unnamed_function_14745(uVar28);
            auStack_258._4_4_ = uVar28;
            uStack_4c8 = auStack_258;
            pcVar12 = (char *)unnamed_function_7014(0x1ec968,&uStack_4c8);
            dVar30 = *(double *)(pcVar12 + 8);
            if (1 < (byte)(*pcVar12 - 1U)) {
              dVar30 = 0.0;
            }
            *(double *)(pppppuVar18 + 2) = dVar30;
            if (((uint)*pppppuVar18 & 0xfe) == 2) {
              pppppuVar18[0x22] = (undefined8 ****)(int)dVar30;
            }
            if (cStack_225 < '\0') {
              unnamed_function_14769((undefined8 ******)uStack_230);
            }
          }
        }
        iVar4 = iVar4 + 8;
      } while (iVar4 != 0);
      iVar4 = -0x28;
      do {
        uVar28 = *(undefined4 *)(iVar4 + 0x1c2c28);
        uStack_190 = uVar28;
        uStack_18c = unnamed_function_14745(uVar28);
        uStack_4d0 = CONCAT44(uStack_18c,uStack_190);
        iVar23 = unnamed_function_7015(param2,&uStack_4d0);
        if (iVar23 != 0) {
          uStack_198 = uVar28;
          uStack_1c4 = unnamed_function_14745(uVar28);
          uStack_4d8 = CONCAT44(uStack_1c4,uVar28);
          uStack_1c8 = uVar28;
          uStack_194 = uStack_1c4;
          pauVar11 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_4d8);
          uStack_1c0 = SUB168(*pauVar11,0);
          uStack_1b8 = SUB168(*pauVar11,8);
          uStack_1b0 = *(undefined4 *)pauVar11[1];
          iStack_1ac = *(int *)(pauVar11[1] + 4);
          if (iStack_1ac != 0) {
            *(int *)(iStack_1ac + 4) = *(int *)(iStack_1ac + 4) + 1;
          }
          uStack_1a8 = *(undefined4 *)(pauVar11[1] + 8);
          iStack_1a4 = *(int *)(pauVar11[1] + 0xc);
          uVar29 = *(undefined8 *)(pauVar11[1] + 8);
          if (iStack_1a4 != 0) {
            *(int *)(iStack_1a4 + 4) = *(int *)(iStack_1a4 + 4) + 1;
          }
          uStack_1a0 = *(undefined4 *)pauVar11[2];
          iStack_19c = *(int *)(pauVar11[2] + 4);
          if (iStack_19c != 0) {
            *(int *)(iStack_19c + 4) = *(int *)(iStack_19c + 4) + 1;
          }
          uStack_4e0 = CONCAT44(uStack_194,uStack_198);
          uStack_508 = uStack_1c0;
          auStack_500._8_4_ = uStack_1b0;
          auStack_500._0_8_ = uStack_1b8;
          auStack_500._12_4_ = iStack_1ac;
          auStack_4f0._8_4_ = uStack_1a0;
          auStack_4f0._0_8_ = uVar29;
          auStack_4f0._12_4_ = iStack_19c;
          unnamed_function_7016(0x1ec968,&uStack_4e0,&uStack_508);
          iVar23 = iRam001ec8fc;
          if (iRam001ec8fc != 0) {
            uVar20 = *(undefined4 *)(iVar4 + 0x1c2c2c);
            uVar14 = unnamed_function_14745(uVar20);
            if (0x7fffffee < uVar14) goto code_r0x807970da;
            if (uVar14 < 0xb) {
              uStack_250._3_1_ = (char)uVar14;
              puVar10 = auStack_258;
            }
            else {
              puVar10 = (undefined1 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
              uStack_250._0_4_ = (uVar14 & 0x7ffffff0) + 0x80000010;
              auStack_258._4_4_ = uVar14;
              auStack_258._0_4_ = puVar10;
            }
            if (uVar14 != 0) {
              memory_copy(0,0,uVar14,uVar20,puVar10);
            }
            puVar10[uVar14] = 0;
            pppppppuStack_300 = (undefined8 *******)auStack_258;
            unnamed_function_945(&uStack_230,iVar23,&pppppppuStack_300);
            pppppuVar18 = ((undefined8 ******)uStack_230)[7];
            uStack_1d0 = uVar28;
            uStack_1cc = unnamed_function_14745(uVar28);
            uStack_510 = CONCAT44(uStack_1cc,uStack_1d0);
            uVar28 = unnamed_function_7014(param2,&uStack_510);
            unnamed_function_7372(&uStack_230,uVar28);
            *(undefined8 *)(pppppuVar18 + 2) = uStack_230;
            *(ulonglong *)(pppppuVar18 + 4) =
                 CONCAT44(uStack_224,
                          CONCAT13(cStack_225,CONCAT12(uStack_226,CONCAT11(uStack_227,uStack_228))))
            ;
            *(ulonglong *)(pppppuVar18 + 6) = CONCAT44(uStack_21c,uStack_220);
            if (uStack_250._3_1_ < '\0') {
              unnamed_function_14769(auStack_258._0_4_);
            }
          }
        }
        iVar4 = iVar4 + 8;
        if (iVar4 == 0) {
          if (iRam001ec8fc == 0) {
            return;
          }
          cStack_225 = '\t';
          uStack_227 = 0;
          uStack_230 = uRam00140acd;
          uStack_228 = uRam00140ad5;
          pppppppuStack_300 = (undefined8 *******)&uStack_230;
          unnamed_function_945(auStack_258,iRam001ec8fc,&pppppppuStack_300);
          pppppuVar18 = *(undefined8 ******)(auStack_258._0_4_ + 0x1c);
          if (cRam001eca58 == '\0') {
            unnamed_function_7523();
            unnamed_function_14685(0x2239);
            cRam001eca58 = '\x01';
          }
          dVar30 = 1.0;
          if (cRam001ec910 == '\x01') {
            auStack_258 = (undefined1  [8])0x700000000;
            auStack_258._0_4_ = 0x146daf;
            uStack_518 = auStack_258;
            uVar28 = unnamed_function_7014(0x1ec968,&uStack_518);
            uVar14 = unnamed_function_7010(uVar28);
            dVar30 = (double)(uVar14 ^ 1);
          }
          *(double *)(pppppuVar18 + 2) = dVar30;
          if (((uint)*pppppuVar18 & 0xfe) == 2) {
            pppppuVar18[0x22] = (undefined8 ****)(int)dVar30;
          }
          if (-1 < cStack_225) {
            return;
          }
          unnamed_function_14769((undefined8 ******)uStack_230);
          return;
        }
      } while( true );
    }
  }
  else if (iVar4 != 5) {
    if (iVar4 == 6) {
      piVar21 = (int *)*param1;
      if (-1 < iVar23) {
        piVar21 = param1;
      }
      if (*piVar21 == 0x626f6c67 && (short)piVar21[1] == 0x6c61) {
        uStack_c = 0xc;
        uStack_10 = 0x144ea3;
        uStack_5a8 = 0xc00144ea3;
        iVar4 = unnamed_function_7015(param2,&uStack_5a8);
        if (iVar4 != 0) {
          uStack_44 = 0xc;
          uStack_48 = 0x144ea3;
          uStack_14 = 0xc;
          uStack_18 = 0x144ea3;
          uStack_5b0 = 0xc00144ea3;
          uVar28 = unnamed_function_7014(param2,&uStack_5b0);
          uVar14 = unnamed_function_7010(uVar28);
          uStack_40 = 1;
          uStack_30 = 0;
          auStack_28 = ZEXT816(0);
          uStack_5d0 = 0;
          auStack_5c8 = ZEXT816(0);
          dStack_5d8 = (double)uVar14;
          uStack_5b8 = CONCAT44(uStack_14,uStack_18);
          uStack_5e0 = CONCAT71(uStack_3f,1);
          dStack_38 = dStack_5d8;
          unnamed_function_7016(0x1ec918,&uStack_5b8,&uStack_5e0);
        }
        iVar4 = -0xb0;
        do {
          uVar28 = *(undefined4 *)(iVar4 + 0x1c2970);
          uStack_50 = uVar28;
          uStack_4c = unnamed_function_14745(uVar28);
          uStack_5e8 = CONCAT44(uStack_4c,uStack_50);
          iVar23 = unnamed_function_7015(param2,&uStack_5e8);
          if (iVar23 != 0) {
            uStack_58 = uVar28;
            uStack_84 = unnamed_function_14745(uVar28);
            uStack_5f0 = CONCAT44(uStack_84,uVar28);
            uStack_88 = uVar28;
            uStack_54 = uStack_84;
            uVar20 = unnamed_function_7014(param2,&uStack_5f0);
            uStack_230 = CONCAT44(uStack_230._4_4_,uVar28);
            uVar5 = unnamed_function_14745(uVar28);
            uStack_230 = CONCAT44(uVar5,(undefined8 ******)uStack_230);
            uStack_5f8 = uStack_230;
            pcVar12 = (char *)unnamed_function_7014(0x1ec918,&uStack_5f8);
            dVar30 = *(double *)(pcVar12 + 8);
            if (1 < (byte)(*pcVar12 - 1U)) {
              dVar30 = 0.0;
            }
            dStack_78 = unnamed_function_7369(uVar20,dVar30);
            uStack_70 = 0;
            auStack_610 = ZEXT816(0);
            uStack_80 = 2;
            uStack_628 = CONCAT71(uStack_7f,2);
            auStack_620._8_8_ = 0;
            auStack_620._0_8_ = dStack_78;
            uStack_600 = CONCAT44(uStack_54,uStack_58);
            auStack_68 = auStack_610;
            unnamed_function_7016(0x1ec918,&uStack_600,&uStack_628);
            iVar23 = iRam001ec8f0;
            if (iRam001ec8f0 != 0) {
              uVar20 = *(undefined4 *)(iVar4 + 0x1c2974);
              uVar14 = unnamed_function_14745(uVar20);
              if (0x7fffffee < uVar14) goto code_r0x807970da;
              if (uVar14 < 0xb) {
                cStack_225 = (char)uVar14;
                puVar6 = &uStack_230;
              }
              else {
                puVar6 = (undefined8 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
                iVar7 = (uVar14 & 0x7ffffff0) + 0x80000010;
                uStack_228 = (undefined1)iVar7;
                uStack_227 = (undefined1)((uint)iVar7 >> 8);
                uStack_226 = (undefined1)((uint)iVar7 >> 0x10);
                cStack_225 = (char)((uint)iVar7 >> 0x18);
                uStack_230 = CONCAT44(uVar14,puVar6);
              }
              if (uVar14 != 0) {
                memory_copy(0,0,uVar14,uVar20,puVar6);
              }
              *(undefined1 *)(uVar14 + (int)puVar6) = 0;
              pppppppuStack_300 = (undefined8 *******)&uStack_230;
              unnamed_function_945(auStack_258,iVar23,&pppppppuStack_300);
              pppppuVar18 = *(undefined8 ******)(auStack_258._0_4_ + 0x1c);
              auStack_258._0_4_ = uVar28;
              uVar28 = unnamed_function_14745(uVar28);
              auStack_258._4_4_ = uVar28;
              uStack_630 = auStack_258;
              pcVar12 = (char *)unnamed_function_7014(0x1ec918,&uStack_630);
              dVar30 = *(double *)(pcVar12 + 8);
              if (1 < (byte)(*pcVar12 - 1U)) {
                dVar30 = 0.0;
              }
              *(double *)(pppppuVar18 + 2) = dVar30;
              if (((uint)*pppppuVar18 & 0xfe) == 2) {
                pppppuVar18[0x22] = (undefined8 ****)(int)dVar30;
              }
              if (cStack_225 < '\0') {
                unnamed_function_14769((undefined8 ******)uStack_230);
              }
            }
          }
          iVar4 = iVar4 + 8;
          if (iVar4 == 0) {
            unnamed_function_7525();
            return;
          }
        } while( true );
      }
    }
    else if (iVar4 == 7) {
      bVar1 = true;
      piVar21 = (int *)*param1;
      if (-1 < iVar23) {
        piVar21 = param1;
      }
      if (*piVar21 == 0x6c74756f && *(int *)((int)piVar21 + 3) == 0x656e696c) {
        uStack_8c = 7;
        uStack_90 = 0x146daf;
        uStack_520 = 0x700146daf;
        iVar4 = unnamed_function_7015(param2,&uStack_520);
        if (iVar4 != 0) {
          uStack_c4 = 7;
          uStack_c8 = 0x146daf;
          uStack_94 = 7;
          uStack_98 = 0x146daf;
          uStack_528 = 0x700146daf;
          uVar28 = unnamed_function_7014(param2,&uStack_528);
          uVar14 = unnamed_function_7010(uVar28);
          uStack_c0 = 1;
          uStack_b0 = 0;
          auStack_a8 = ZEXT816(0);
          uStack_548 = 0;
          auStack_540 = ZEXT816(0);
          dStack_550 = (double)uVar14;
          uStack_530 = CONCAT44(uStack_94,uStack_98);
          uStack_558 = CONCAT71(uStack_bf,1);
          dStack_b8 = dStack_550;
          unnamed_function_7016(0x1ec940,&uStack_530,&uStack_558);
        }
        iVar4 = -0x88;
        do {
          uVar28 = *(undefined4 *)(iVar4 + 0x1c29f8);
          uStack_d0 = uVar28;
          uStack_cc = unnamed_function_14745(uVar28);
          uStack_560 = CONCAT44(uStack_cc,uStack_d0);
          iVar23 = unnamed_function_7015(param2,&uStack_560);
          if (iVar23 != 0) {
            uStack_d8 = uVar28;
            uStack_104 = unnamed_function_14745(uVar28);
            uStack_568 = CONCAT44(uStack_104,uVar28);
            uStack_108 = uVar28;
            uStack_d4 = uStack_104;
            uVar20 = unnamed_function_7014(param2,&uStack_568);
            uStack_230 = CONCAT44(uStack_230._4_4_,uVar28);
            uVar28 = unnamed_function_14745(uVar28);
            uStack_230 = CONCAT44(uVar28,(undefined8 ******)uStack_230);
            uStack_570 = uStack_230;
            pcVar12 = (char *)unnamed_function_7014(0x1ec940,&uStack_570);
            dVar30 = *(double *)(pcVar12 + 8);
            if (1 < (byte)(*pcVar12 - 1U)) {
              dVar30 = 0.0;
            }
            dStack_f8 = unnamed_function_7369(uVar20,dVar30);
            uStack_f0 = 0;
            auStack_588 = ZEXT816(0);
            uStack_100 = 2;
            uStack_5a0 = CONCAT71(uStack_ff,2);
            auStack_598._8_8_ = 0;
            auStack_598._0_8_ = dStack_f8;
            uStack_578 = CONCAT44(uStack_d4,uStack_d8);
            auStack_e8 = auStack_588;
            unnamed_function_7016(0x1ec940,&uStack_578,&uStack_5a0);
          }
          iVar4 = iVar4 + 8;
        } while (iVar4 != 0);
        if (iRam001ec8f8 != 0) {
          unnamed_function_7541();
        }
        if (cRam001eca78 == '\0') {
          unnamed_function_14685(0x223c);
          cRam001eca78 = '\x01';
        }
        uVar14 = uRam001eca70;
        puVar6 = puRam001eca6c;
        if (uRam001eca70 == 0) {
          return;
        }
        if (uRam001eca70 < 0x10000000) {
          iVar4 = uRam001eca70 * 0x10;
          param1_00 = (undefined8 *)export::_Znwm(iVar4);
          uVar15 = iVar4 - 0x10;
          puVar3 = puVar6;
          puVar17 = param1_00;
          if ((uVar15 & 0x10) == 0) {
            uVar29 = *puVar6;
            *param1_00 = uVar29;
            *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar6 + 1);
            puVar25 = *(uint **)((int)puVar6 + 0xc);
            *(uint **)((int)param1_00 + 0xc) = puVar25;
            uVar31 = *puVar25;
            if (uVar31 != 0) {
              uVar28 = (**(code **)((ulonglong)uVar31 * 4))((int)uVar29);
              *(undefined4 *)param1_00 = uVar28;
            }
            puVar3 = puVar6 + 2;
            puVar17 = param1_00 + 2;
          }
          puVar16 = param1_00;
          if (uVar15 != 0) {
            iVar4 = 0;
            do {
              puVar16 = (undefined8 *)(iVar4 + (int)puVar17);
              puVar24 = (undefined8 *)(iVar4 + (int)puVar3);
              uVar29 = *puVar24;
              *puVar16 = uVar29;
              *(undefined4 *)(puVar16 + 1) = *(undefined4 *)(puVar24 + 1);
              puVar25 = *(uint **)((int)puVar24 + 0xc);
              *(uint **)((int)puVar16 + 0xc) = puVar25;
              uVar15 = *puVar25;
              if (uVar15 != 0) {
                uVar28 = (**(code **)((ulonglong)uVar15 * 4))((int)uVar29);
                *(undefined4 *)puVar16 = uVar28;
              }
              uVar29 = puVar24[2];
              puVar16[2] = uVar29;
              *(undefined4 *)(puVar16 + 3) = *(undefined4 *)(puVar24 + 3);
              puVar25 = *(uint **)((int)puVar24 + 0x1c);
              *(uint **)((int)puVar16 + 0x1c) = puVar25;
              uVar15 = *puVar25;
              if (uVar15 != 0) {
                uVar28 = (**(code **)((ulonglong)uVar15 * 4))((int)uVar29);
                *(undefined4 *)(puVar16 + 2) = uVar28;
              }
              iVar4 = iVar4 + 0x20;
            } while (puVar24 + 4 != puVar6 + uVar14 * 2);
            puVar17 = (undefined8 *)(iVar4 + (int)puVar17);
            puVar16 = puVar17 + -2;
          }
          iVar4 = (int)puVar17 - (int)param1_00;
          puVar6 = param1_00;
          do {
            (**(code **)((ulonglong)*(uint *)(puVar6 + 1) * 4))(puVar6,cRam001ec910);
            bVar1 = puVar6 != puVar16;
            puVar6 = puVar6 + 2;
          } while (bVar1);
          do {
            uVar14 = *(uint *)(*(int *)((int)param1_00 + iVar4 + -4) + 4);
            if (uVar14 != 0) {
              (**(code **)((ulonglong)uVar14 * 4))(*(undefined4 *)((int)param1_00 + iVar4 + -0x10));
            }
            iVar4 = iVar4 + -0x10;
          } while (iVar4 != 0);
          unnamed_function_14769(param1_00);
          return;
        }
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
    }
  }
  uStack_1e4 = 0x1c2fd0;
  uStack_1e8 = 0x25;
  uStack_1ec = 0x1c2ea0;
  uStack_1f0 = 0x1ec908;
  uStack_1f4 = 0x1ec9b8;
  uStack_1f8 = 0x13cfe1;
  uStack_1fc = 2;
  uStack_200 = 0x1c2e90;
  uStack_204 = 0x34;
  uStack_208 = 0x1c2cf0;
  uStack_20c = 0x1ec904;
  uStack_210 = 0x1ec9e0;
  uStack_214 = 0x147bda;
  uStack_218 = 4;
  uStack_21c = 0x1c2cd0;
  uStack_220 = 0x14;
  uStack_224 = 0x1c2c30;
  uStack_228 = 0;
  uStack_227 = 0xc9;
  uStack_226 = 0x1e;
  cStack_225 = '\0';
  uStack_230 = 0x1ec99000139ee1;
  uStack_1e0 = 3;
  if (iVar4 == 3) {
    piVar21 = (int *)*param1;
    if (-1 < iVar23) {
      piVar21 = param1;
    }
    iVar7 = unnamed_function_14743(piVar21,0x147bda,3);
    if (iVar7 == 0) {
      puVar6 = (undefined8 *)&uStack_214;
code_r0x80796ae3:
      pauVar11 = *(undefined1 (**) [16])((int)puVar6 + 4);
      _auStack_258 = *pauVar11;
      uStack_248 = *(undefined4 *)pauVar11[1];
      piStack_244 = *(int **)(pauVar11[1] + 4);
      if (piStack_244 != (int *)0x0) {
        piStack_244[1] = piStack_244[1] + 1;
      }
      uStack_240 = *(undefined4 *)(pauVar11[1] + 8);
      piStack_23c = *(int **)(pauVar11[1] + 0xc);
      if (piStack_23c != (int *)0x0) {
        piStack_23c[1] = piStack_23c[1] + 1;
      }
      uStack_238 = *(undefined4 *)pauVar11[2];
      piStack_234 = *(int **)(pauVar11[2] + 4);
      if (piStack_234 != (int *)0x0) {
        piStack_234[1] = piStack_234[1] + 1;
      }
      if (*(int *)(puVar6 + 2) != 0) {
        iVar4 = 0;
        uVar14 = 0;
        do {
          puVar8 = (undefined4 *)(*(int *)((int)puVar6 + 0xc) + iVar4);
          uStack_260 = *puVar8;
          uStack_25c = unnamed_function_14745(uStack_260);
          uStack_638 = CONCAT44(uStack_25c,uStack_260);
          iVar23 = unnamed_function_7015(param2,&uStack_638);
          if (iVar23 != 0) {
            uVar28 = *puVar8;
            uStack_268 = uVar28;
            uStack_294 = unnamed_function_14745(uVar28);
            uStack_640 = CONCAT44(uStack_294,uVar28);
            uStack_298 = uVar28;
            uStack_264 = uStack_294;
            uVar28 = unnamed_function_7014(param2,&uStack_640);
            pppppppuStack_300 = (undefined8 *******)*puVar8;
            uStack_2fc = unnamed_function_14745(pppppppuStack_300);
            uStack_648 = CONCAT44(uStack_2fc,pppppppuStack_300);
            pcVar12 = (char *)unnamed_function_7014(auStack_258,&uStack_648);
            dVar30 = *(double *)(pcVar12 + 8);
            if (1 < (byte)(*pcVar12 - 1U)) {
              dVar30 = 0.0;
            }
            dStack_288 = unnamed_function_7369(uVar28,dVar30);
            uStack_280 = 0;
            auStack_660 = ZEXT816(0);
            uStack_290 = 2;
            uStack_678 = CONCAT71(uStack_28f,2);
            auStack_670._8_8_ = 0;
            auStack_670._0_8_ = dStack_288;
            uStack_650 = CONCAT44(uStack_264,uStack_268);
            auStack_278 = auStack_660;
            unnamed_function_7016(auStack_258,&uStack_650,&uStack_678);
            iVar23 = **(int **)(puVar6 + 1);
            if (iVar23 != 0) {
              uVar28 = puVar8[1];
              uVar15 = unnamed_function_14745(uVar28);
              if (0x7fffffee < uVar15) goto code_r0x807970da;
              if (uVar15 < 0xb) {
                uStack_2f8 = CONCAT13((char)uVar15,(undefined3)uStack_2f8);
                pppppppuVar26 = (undefined8 *******)&pppppppuStack_300;
              }
              else {
                pppppppuVar26 = (undefined8 *******)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
                uStack_2f8 = (uVar15 & 0x7ffffff0) + 0x80000010;
                pppppppuStack_300 = pppppppuVar26;
                uStack_2fc = uVar15;
              }
              if (uVar15 != 0) {
                memory_copy(0,0,uVar15,uVar28,pppppppuVar26);
              }
              *(undefined1 *)(uVar15 + (int)pppppppuVar26) = 0;
              pppppppuStack_4 = (undefined8 *******)&pppppppuStack_300;
              unnamed_function_945(&pppppppuStack_2e4,iVar23,&pppppppuStack_4);
              ppppppuVar22 = pppppppuStack_2e4[7];
              pppppppuStack_2e4 = (undefined8 *******)*puVar8;
              uStack_2e0 = unnamed_function_14745(pppppppuStack_2e4);
              uStack_680 = CONCAT44(uStack_2e0,pppppppuStack_2e4);
              pcVar12 = (char *)unnamed_function_7014(auStack_258,&uStack_680);
              dVar30 = *(double *)(pcVar12 + 8);
              if (1 < (byte)(*pcVar12 - 1U)) {
                dVar30 = 0.0;
              }
              *(double *)(ppppppuVar22 + 2) = dVar30;
              if (((uint)*ppppppuVar22 & 0xfe) == 2) {
                ppppppuVar22[0x22] = (undefined8 *****)(int)dVar30;
              }
              if (uStack_2f8 < 0) {
                unnamed_function_14769(pppppppuStack_300);
              }
            }
          }
          iVar4 = iVar4 + 8;
          uVar14 = uVar14 + 1;
        } while (uVar14 < *(uint *)(puVar6 + 2));
      }
      if (*(int *)(puVar6 + 3) != 0) {
        iVar4 = 0;
        uVar14 = 0;
        do {
          puVar8 = (undefined4 *)(*(int *)((int)puVar6 + 0x14) + iVar4);
          uStack_2a0 = *puVar8;
          uStack_29c = unnamed_function_14745(uStack_2a0);
          uStack_688 = CONCAT44(uStack_29c,uStack_2a0);
          iVar23 = unnamed_function_7015(param2,&uStack_688);
          if (iVar23 != 0) {
            uVar28 = *puVar8;
            uStack_2a8 = uVar28;
            uStack_2d4 = unnamed_function_14745(uVar28);
            uStack_690 = CONCAT44(uStack_2d4,uVar28);
            uStack_2d8 = uVar28;
            uStack_2a4 = uStack_2d4;
            pauVar11 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_690);
            uStack_2d0 = SUB168(*pauVar11,0);
            uStack_2c8 = SUB168(*pauVar11,8);
            uStack_2c0 = *(undefined4 *)pauVar11[1];
            iStack_2bc = *(int *)(pauVar11[1] + 4);
            if (iStack_2bc != 0) {
              *(int *)(iStack_2bc + 4) = *(int *)(iStack_2bc + 4) + 1;
            }
            uStack_2b8 = *(undefined4 *)(pauVar11[1] + 8);
            iStack_2b4 = *(int *)(pauVar11[1] + 0xc);
            uVar29 = *(undefined8 *)(pauVar11[1] + 8);
            if (iStack_2b4 != 0) {
              *(int *)(iStack_2b4 + 4) = *(int *)(iStack_2b4 + 4) + 1;
            }
            uStack_2b0 = *(undefined4 *)pauVar11[2];
            iStack_2ac = *(int *)(pauVar11[2] + 4);
            if (iStack_2ac != 0) {
              *(int *)(iStack_2ac + 4) = *(int *)(iStack_2ac + 4) + 1;
            }
            uStack_698 = CONCAT44(uStack_2a4,uStack_2a8);
            uStack_6c0 = uStack_2d0;
            auStack_6b8._8_4_ = uStack_2c0;
            auStack_6b8._0_8_ = uStack_2c8;
            auStack_6b8._12_4_ = iStack_2bc;
            auStack_6a8._8_4_ = uStack_2b0;
            auStack_6a8._0_8_ = uVar29;
            auStack_6a8._12_4_ = iStack_2ac;
            unnamed_function_7016(auStack_258,&uStack_698,&uStack_6c0);
            iVar23 = **(int **)(puVar6 + 1);
            if (iVar23 != 0) {
              uVar28 = puVar8[1];
              uVar15 = unnamed_function_14745(uVar28);
              if (0x7fffffee < uVar15) goto code_r0x807970da;
              if (uVar15 < 0xb) {
                uStack_2dc = CONCAT13((char)uVar15,(undefined3)uStack_2dc);
                pppppppuVar26 = (undefined8 *******)&pppppppuStack_2e4;
              }
              else {
                pppppppuVar26 = (undefined8 *******)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
                uStack_2dc = (uVar15 & 0x7ffffff0) + 0x80000010;
                pppppppuStack_2e4 = pppppppuVar26;
                uStack_2e0 = uVar15;
              }
              if (uVar15 != 0) {
                memory_copy(0,0,uVar15,uVar28,pppppppuVar26);
              }
              *(undefined1 *)(uVar15 + (int)pppppppuVar26) = 0;
              pppppppuStack_4 = (undefined8 *******)&pppppppuStack_2e4;
              unnamed_function_945(&pppppppuStack_300,iVar23,&pppppppuStack_4);
              ppppppuVar22 = pppppppuStack_300[7];
              uStack_308 = *puVar8;
              uStack_304 = unnamed_function_14745(uStack_308);
              uStack_6c8 = CONCAT44(uStack_304,uStack_308);
              uVar28 = unnamed_function_7014(param2,&uStack_6c8);
              unnamed_function_7372(&pppppppuStack_300,uVar28);
              *(ulonglong *)(ppppppuVar22 + 2) = CONCAT44(uStack_2fc,pppppppuStack_300);
              *(ulonglong *)(ppppppuVar22 + 4) = CONCAT44(uStack_2f4,uStack_2f8);
              *(undefined8 *)(ppppppuVar22 + 6) = uStack_2f0;
              if (uStack_2dc < 0) {
                unnamed_function_14769(pppppppuStack_2e4);
              }
            }
          }
          iVar4 = iVar4 + 8;
          uVar14 = uVar14 + 1;
        } while (uVar14 < *(uint *)(puVar6 + 3));
      }
      piVar21 = piStack_234;
      if ((piStack_234 != (int *)0x0) &&
         (iVar4 = piStack_234[1], piStack_234[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(piStack_234);
        iVar4 = piVar21[2];
        if ((iVar4 == 0) || (piVar21[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
        }
      }
      piVar21 = piStack_23c;
      if ((piStack_23c != (int *)0x0) &&
         (iVar4 = piStack_23c[1], piStack_23c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(piStack_23c);
        iVar4 = piVar21[2];
        if ((iVar4 == 0) || (piVar21[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
        }
      }
      piVar21 = piStack_244;
      if (piStack_244 == (int *)0x0) {
        return;
      }
      iVar4 = piStack_244[1];
      piStack_244[1] = iVar4 + -1;
      if (iVar4 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(piStack_244);
      iVar4 = piVar21[2];
      if ((iVar4 != 0) && (piVar21[2] = iVar4 + -1, iVar4 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
      return;
    }
  }
  else if (iVar4 == 4) {
    piVar21 = (int *)*param1;
    if (-1 < iVar23) {
      piVar21 = param1;
    }
    iVar7 = unnamed_function_14743(piVar21,0x13cfe1,4);
    if (iVar7 == 0) {
      puVar6 = (undefined8 *)&uStack_1f8;
      goto code_r0x80796ae3;
    }
  }
  else if ((iVar4 != 5) && (iVar4 == 6)) {
    piVar21 = (int *)*param1;
    if (-1 < iVar23) {
      piVar21 = param1;
    }
    iVar7 = unnamed_function_14743(piVar21,0x139ee1,6);
    if (iVar7 == 0) {
      puVar6 = &uStack_230;
      goto code_r0x80796ae3;
    }
  }
  piVar21 = (int *)*param1;
  if (-1 < iVar23) {
    piVar21 = param1;
  }
  if ((bVar1) && (*piVar21 == 0x6c666572 && *(int *)((int)piVar21 + 3) == 0x7463656c)) {
    uStack_30c = 7;
    uStack_310 = 0x146daf;
    uStack_788 = 0x700146daf;
    iVar4 = unnamed_function_7015(param2,&uStack_788);
    if (iVar4 != 0) {
      uStack_344 = 7;
      uStack_348 = 0x146daf;
      uStack_314 = 7;
      uStack_318 = 0x146daf;
      uStack_790 = 0x700146daf;
      uVar28 = unnamed_function_7014(param2,&uStack_790);
      uVar14 = unnamed_function_7010(uVar28);
      uStack_340 = 1;
      uStack_330 = 0;
      auStack_328 = ZEXT816(0);
      uStack_7b0 = 0;
      auStack_7a8 = ZEXT816(0);
      dStack_7b8 = (double)uVar14;
      uStack_798 = CONCAT44(uStack_314,uStack_318);
      uStack_7c0 = CONCAT71(uStack_33f,1);
      dStack_338 = dStack_7b8;
      unnamed_function_7016(0x1eca08,&uStack_798,&uStack_7c0);
      iVar4 = iRam001ec90c;
      if (iRam001ec90c != 0) {
        puVar8 = (undefined4 *)unnamed_function_547(auStack_258,0x140b33);
        puVar9 = (undefined4 *)unnamed_function_1490(iVar4,puVar8);
        uStack_34c = 7;
        uStack_350 = 0x146daf;
        pbVar19 = (byte *)*puVar9;
        uStack_7c8 = 0x700146daf;
        uVar28 = unnamed_function_7014(0x1eca08,&uStack_7c8);
        uVar14 = unnamed_function_7010(uVar28);
        *(double *)(pbVar19 + 8) = (double)(uVar14 ^ 1);
        if ((*pbVar19 & 0xfe) == 2) {
          *(uint *)(pbVar19 + 0x88) = uVar14 ^ 1;
        }
        if (*(char *)((int)puVar8 + 0xb) < '\0') {
          unnamed_function_14769(*puVar8);
        }
      }
    }
    iVar4 = -0x40;
    do {
      pppppppuVar26 = *(undefined8 ********)(iVar4 + 0x1c3030);
      pppppppuStack_358 = pppppppuVar26;
      uStack_354 = unnamed_function_14745(pppppppuVar26);
      uStack_7d0 = CONCAT44(uStack_354,pppppppuStack_358);
      iVar23 = unnamed_function_7015(param2,&uStack_7d0);
      if (iVar23 != 0) {
        pppppppuStack_360 = pppppppuVar26;
        uStack_38c = unnamed_function_14745(pppppppuVar26);
        uStack_7d8 = CONCAT44(uStack_38c,pppppppuVar26);
        pppppppuStack_390 = pppppppuVar26;
        uStack_35c = uStack_38c;
        uVar28 = unnamed_function_7014(param2,&uStack_7d8);
        auStack_258._0_4_ = pppppppuVar26;
        uVar20 = unnamed_function_14745(pppppppuVar26);
        auStack_258._4_4_ = uVar20;
        uStack_7e0 = auStack_258;
        pcVar12 = (char *)unnamed_function_7014(0x1eca08,&uStack_7e0);
        dVar30 = *(double *)(pcVar12 + 8);
        if (1 < (byte)(*pcVar12 - 1U)) {
          dVar30 = 0.0;
        }
        dStack_380 = unnamed_function_7369(uVar28,dVar30);
        uStack_378 = 0;
        auStack_7f8 = ZEXT816(0);
        uStack_388 = 2;
        uStack_810 = CONCAT71(uStack_387,2);
        auStack_808._8_8_ = 0;
        auStack_808._0_8_ = dStack_380;
        uStack_7e8 = CONCAT44(uStack_35c,pppppppuStack_360);
        auStack_370 = auStack_7f8;
        unnamed_function_7016(0x1eca08,&uStack_7e8,&uStack_810);
        iVar23 = iRam001ec90c;
        if (iRam001ec90c != 0) {
          uVar28 = *(undefined4 *)(iVar4 + 0x1c3034);
          uVar14 = unnamed_function_14745(uVar28);
          if (0x7fffffee < uVar14) {
code_r0x807970da:
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          if (uVar14 < 0xb) {
            uStack_250._3_1_ = (char)uVar14;
            puVar10 = auStack_258;
          }
          else {
            puVar10 = (undefined1 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
            uStack_250._0_4_ = (uVar14 & 0x7ffffff0) + 0x80000010;
            auStack_258._4_4_ = uVar14;
            auStack_258._0_4_ = puVar10;
          }
          if (uVar14 != 0) {
            memory_copy(0,0,uVar14,uVar28,puVar10);
          }
          puVar10[uVar14] = 0;
          pppppppuStack_2e4 = (undefined8 *******)auStack_258;
          unnamed_function_945(&pppppppuStack_300,iVar23,&pppppppuStack_2e4);
          ppppppuVar22 = pppppppuStack_300[7];
          pppppppuStack_300 = pppppppuVar26;
          uStack_2fc = unnamed_function_14745(pppppppuVar26);
          uStack_818 = CONCAT44(uStack_2fc,pppppppuStack_300);
          pcVar12 = (char *)unnamed_function_7014(0x1eca08,&uStack_818);
          dVar30 = *(double *)(pcVar12 + 8);
          if (1 < (byte)(*pcVar12 - 1U)) {
            dVar30 = 0.0;
          }
          *(double *)(ppppppuVar22 + 2) = dVar30;
          if (((uint)*ppppppuVar22 & 0xfe) == 2) {
            ppppppuVar22[0x22] = (undefined8 *****)(int)dVar30;
          }
          if (uStack_250._3_1_ < '\0') {
            unnamed_function_14769(auStack_258._0_4_);
          }
        }
      }
      iVar4 = iVar4 + 8;
    } while (iVar4 != 0);
  }
  else {
    uStack_6d0 = CONCAT44(iVar4,piVar21);
    piStack_398 = piVar21;
    iStack_394 = iVar4;
    iVar4 = unnamed_function_7015(0x1eca30,&uStack_6d0);
    if (iVar4 != 0) {
      iVar4 = (int)*(char *)((int)param1 + 0xb);
      iStack_39c = param1[1];
      if (-1 < iVar4) {
        iStack_39c = iVar4;
      }
      piStack_3a0 = (int *)*param1;
      if (-1 < iVar4) {
        piStack_3a0 = param1;
      }
      uStack_6d8 = CONCAT44(iStack_39c,piStack_3a0);
      pauVar11 = (undefined1 (*) [16])unnamed_function_7014(0x1eca30,&uStack_6d8);
      _auStack_258 = *pauVar11;
      uStack_248 = *(undefined4 *)pauVar11[1];
      piStack_244 = *(int **)(pauVar11[1] + 4);
      if (piStack_244 != (int *)0x0) {
        piStack_244[1] = piStack_244[1] + 1;
      }
      uStack_240 = *(undefined4 *)(pauVar11[1] + 8);
      piStack_23c = *(int **)(pauVar11[1] + 0xc);
      if (piStack_23c != (int *)0x0) {
        piStack_23c[1] = piStack_23c[1] + 1;
      }
      uStack_238 = *(undefined4 *)pauVar11[2];
      piStack_234 = *(int **)(pauVar11[2] + 4);
      if (piStack_234 != (int *)0x0) {
        piStack_234[1] = piStack_234[1] + 1;
      }
      if (cRam001eca68 == '\0') {
        uRam001eca5c = 0x1eca60;
        uRam001eca60 = 0;
        unnamed_function_14685(0x223b);
        cRam001eca68 = '\x01';
      }
      iVar23 = unnamed_function_3529(0x1eca5c,param1);
      iVar4 = 0;
      do {
        pppppppuVar26 = *(undefined8 ********)(iVar4 + 0x1c3030);
        pppppppuStack_3a8 = pppppppuVar26;
        uStack_3a4 = unnamed_function_14745(pppppppuVar26);
        uStack_6e0 = CONCAT44(uStack_3a4,pppppppuStack_3a8);
        iVar7 = unnamed_function_7015(param2,&uStack_6e0);
        if (iVar7 != 0) {
          pppppppuStack_3b0 = pppppppuVar26;
          uStack_3ac = unnamed_function_14745(pppppppuVar26);
          uStack_6e8 = CONCAT44(uStack_3ac,pppppppuStack_3b0);
          iVar7 = unnamed_function_7015(auStack_258,&uStack_6e8);
          if (iVar7 != 0) {
            pppppppuStack_3b8 = pppppppuVar26;
            uStack_3e4 = unnamed_function_14745(pppppppuVar26);
            uStack_6f0 = CONCAT44(uStack_3e4,pppppppuVar26);
            pppppppuStack_3e8 = pppppppuVar26;
            uStack_3b4 = uStack_3e4;
            uVar28 = unnamed_function_7014(param2,&uStack_6f0);
            pppppppuStack_300 = pppppppuVar26;
            uStack_2fc = unnamed_function_14745(pppppppuVar26);
            uStack_6f8 = CONCAT44(uStack_2fc,pppppppuStack_300);
            pcVar12 = (char *)unnamed_function_7014(auStack_258,&uStack_6f8);
            dVar30 = *(double *)(pcVar12 + 8);
            if (1 < (byte)(*pcVar12 - 1U)) {
              dVar30 = 0.0;
            }
            dStack_3d8 = unnamed_function_7369(uVar28,dVar30);
            uStack_3d0 = 0;
            auStack_710 = ZEXT816(0);
            uStack_3e0 = 2;
            uStack_728 = CONCAT71(uStack_3df,2);
            auStack_720._8_8_ = 0;
            auStack_720._0_8_ = dStack_3d8;
            uStack_700 = CONCAT44(uStack_3b4,pppppppuStack_3b8);
            auStack_3c8 = auStack_710;
            unnamed_function_7016(auStack_258,&uStack_700,&uStack_728);
            if (iVar23 != 0x1eca60) {
              uVar28 = *(undefined4 *)(iVar4 + 0x1c3034);
              uVar14 = unnamed_function_14745(uVar28);
              if (0x7fffffee < uVar14) goto code_r0x807970da;
              if (uVar14 < 0xb) {
                uStack_2f8 = CONCAT13((char)uVar14,(undefined3)uStack_2f8);
                pppppppuVar13 = (undefined8 *******)&pppppppuStack_300;
              }
              else {
                pppppppuVar13 = (undefined8 *******)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
                uStack_2f8 = (uVar14 & 0x7ffffff0) + 0x80000010;
                pppppppuStack_300 = pppppppuVar13;
                uStack_2fc = uVar14;
              }
              if (uVar14 != 0) {
                memory_copy(0,0,uVar14,uVar28,pppppppuVar13);
              }
              bVar1 = false;
              *(undefined1 *)(uVar14 + (int)pppppppuVar13) = 0;
              uVar14 = (uint)uStack_2f8._3_1_;
              piVar21 = *(int **)(iVar23 + 0x20);
              if (piVar21 != (int *)0x0) {
                uVar15 = uStack_2fc;
                pppppppuVar13 = pppppppuStack_300;
                if (-1 < (int)uVar14) {
                  uVar15 = uVar14;
                  pppppppuVar13 = (undefined8 *******)&pppppppuStack_300;
                }
                do {
                  uVar31 = (uint)*(char *)((int)piVar21 + 0x1b);
                  piVar27 = (int *)piVar21[4];
                  if (-1 < (int)uVar31) {
                    piVar27 = piVar21 + 4;
                  }
                  uVar2 = piVar21[5];
                  if (-1 < (int)uVar31) {
                    uVar2 = uVar31;
                  }
                  uVar31 = uVar2;
                  if (uVar15 <= uVar2) {
                    uVar31 = uVar15;
                  }
                  iVar7 = unnamed_function_14743(pppppppuVar13,piVar27,uVar31);
                  if (iVar7 == 0) {
                    if (uVar15 == uVar2) {
                      bVar1 = true;
                      break;
                    }
                    if (uVar2 <= uVar15) goto code_r0x8079657b;
                  }
                  else if (-1 < iVar7) {
code_r0x8079657b:
                    piVar21 = piVar21 + 1;
                  }
                  piVar21 = (int *)*piVar21;
                  bVar1 = false;
                } while (piVar21 != (int *)0x0);
              }
              if ((int)uVar14 < 0) {
                unnamed_function_14769(pppppppuStack_300);
              }
              if (bVar1) {
                uVar14 = unnamed_function_14745(uVar28);
                if (0x7fffffee < uVar14) goto code_r0x807970da;
                if (uVar14 < 0xb) {
                  uStack_2f8 = CONCAT13((char)uVar14,(undefined3)uStack_2f8);
                  pppppppuVar13 = (undefined8 *******)&pppppppuStack_300;
                }
                else {
                  pppppppuVar13 = (undefined8 *******)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
                  uStack_2f8 = (uVar14 & 0x7ffffff0) + 0x80000010;
                  pppppppuStack_300 = pppppppuVar13;
                  uStack_2fc = uVar14;
                }
                if (uVar14 != 0) {
                  memory_copy(0,0,uVar14,uVar28,pppppppuVar13);
                }
                *(undefined1 *)(uVar14 + (int)pppppppuVar13) = 0;
                pppppppuStack_4 = (undefined8 *******)&pppppppuStack_300;
                unnamed_function_945(&pppppppuStack_2e4,iVar23 + 0x1c,&pppppppuStack_4);
                ppppppuVar22 = pppppppuStack_2e4[7];
                pppppppuStack_2e4 = pppppppuVar26;
                uStack_2e0 = unnamed_function_14745(pppppppuVar26);
                uStack_730 = CONCAT44(uStack_2e0,pppppppuStack_2e4);
                pcVar12 = (char *)unnamed_function_7014(auStack_258,&uStack_730);
                dVar30 = *(double *)(pcVar12 + 8);
                if (1 < (byte)(*pcVar12 - 1U)) {
                  dVar30 = 0.0;
                }
                *(double *)(ppppppuVar22 + 2) = dVar30;
                if (((uint)*ppppppuVar22 & 0xfe) == 2) {
                  ppppppuVar22[0x22] = (undefined8 *****)(int)dVar30;
                }
                if (uStack_2f8 < 0) {
                  unnamed_function_14769(pppppppuStack_300);
                }
              }
            }
          }
        }
        iVar4 = iVar4 + 8;
      } while (iVar4 != 0x270);
      iVar4 = 0;
      do {
        uVar28 = *(undefined4 *)(iVar4 + 0x1c32a0);
        uStack_3f0 = uVar28;
        uStack_3ec = unnamed_function_14745(uVar28);
        uStack_738 = CONCAT44(uStack_3ec,uStack_3f0);
        iVar7 = unnamed_function_7015(param2,&uStack_738);
        if (iVar7 != 0) {
          uStack_3f8 = uVar28;
          uStack_3f4 = unnamed_function_14745(uVar28);
          uStack_740 = CONCAT44(uStack_3f4,uStack_3f8);
          iVar7 = unnamed_function_7015(auStack_258,&uStack_740);
          if (iVar7 != 0) {
            uStack_400 = uVar28;
            uStack_42c = unnamed_function_14745(uVar28);
            uStack_748 = CONCAT44(uStack_42c,uVar28);
            uStack_430 = uVar28;
            uStack_3fc = uStack_42c;
            pauVar11 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_748);
            uStack_428 = SUB168(*pauVar11,0);
            uStack_420 = SUB168(*pauVar11,8);
            uStack_418 = *(undefined4 *)pauVar11[1];
            iStack_414 = *(int *)(pauVar11[1] + 4);
            if (iStack_414 != 0) {
              *(int *)(iStack_414 + 4) = *(int *)(iStack_414 + 4) + 1;
            }
            uStack_410 = *(undefined4 *)(pauVar11[1] + 8);
            iStack_40c = *(int *)(pauVar11[1] + 0xc);
            uVar29 = *(undefined8 *)(pauVar11[1] + 8);
            if (iStack_40c != 0) {
              *(int *)(iStack_40c + 4) = *(int *)(iStack_40c + 4) + 1;
            }
            uStack_408 = *(undefined4 *)pauVar11[2];
            iStack_404 = *(int *)(pauVar11[2] + 4);
            if (iStack_404 != 0) {
              *(int *)(iStack_404 + 4) = *(int *)(iStack_404 + 4) + 1;
            }
            uStack_750 = CONCAT44(uStack_3fc,uStack_400);
            uStack_778 = uStack_428;
            auStack_770._8_4_ = uStack_418;
            auStack_770._0_8_ = uStack_420;
            auStack_770._12_4_ = iStack_414;
            auStack_760._8_4_ = uStack_408;
            auStack_760._0_8_ = uVar29;
            auStack_760._12_4_ = iStack_404;
            unnamed_function_7016(auStack_258,&uStack_750,&uStack_778);
            if (iVar23 != 0x1eca60) {
              uVar20 = *(undefined4 *)(iVar4 + 0x1c32a4);
              uVar14 = unnamed_function_14745(uVar20);
              if (0x7fffffee < uVar14) goto code_r0x807970da;
              if (uVar14 < 0xb) {
                uStack_2f8 = CONCAT13((char)uVar14,(undefined3)uStack_2f8);
                pppppppuVar26 = (undefined8 *******)&pppppppuStack_300;
              }
              else {
                pppppppuVar26 = (undefined8 *******)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
                uStack_2f8 = (uVar14 & 0x7ffffff0) + 0x80000010;
                pppppppuStack_300 = pppppppuVar26;
                uStack_2fc = uVar14;
              }
              if (uVar14 != 0) {
                memory_copy(0,0,uVar14,uVar20,pppppppuVar26);
              }
              bVar1 = false;
              *(undefined1 *)(uVar14 + (int)pppppppuVar26) = 0;
              uVar14 = (uint)uStack_2f8._3_1_;
              piVar21 = *(int **)(iVar23 + 0x20);
              if (piVar21 != (int *)0x0) {
                uVar15 = uStack_2fc;
                pppppppuVar26 = pppppppuStack_300;
                if (-1 < (int)uVar14) {
                  uVar15 = uVar14;
                  pppppppuVar26 = (undefined8 *******)&pppppppuStack_300;
                }
                do {
                  uVar31 = (uint)*(char *)((int)piVar21 + 0x1b);
                  piVar27 = (int *)piVar21[4];
                  if (-1 < (int)uVar31) {
                    piVar27 = piVar21 + 4;
                  }
                  uVar2 = piVar21[5];
                  if (-1 < (int)uVar31) {
                    uVar2 = uVar31;
                  }
                  uVar31 = uVar2;
                  if (uVar15 <= uVar2) {
                    uVar31 = uVar15;
                  }
                  iVar7 = unnamed_function_14743(pppppppuVar26,piVar27,uVar31);
                  if (iVar7 == 0) {
                    if (uVar15 == uVar2) {
                      bVar1 = true;
                      break;
                    }
                    if (uVar2 <= uVar15) goto code_r0x80796986;
                  }
                  else if (-1 < iVar7) {
code_r0x80796986:
                    piVar21 = piVar21 + 1;
                  }
                  piVar21 = (int *)*piVar21;
                  bVar1 = false;
                } while (piVar21 != (int *)0x0);
              }
              if ((int)uVar14 < 0) {
                unnamed_function_14769(pppppppuStack_300);
              }
              if (bVar1) {
                uVar14 = unnamed_function_14745(uVar20);
                if (0x7fffffee < uVar14) goto code_r0x807970da;
                if (uVar14 < 0xb) {
                  uStack_2dc = CONCAT13((char)uVar14,(undefined3)uStack_2dc);
                  pppppppuVar26 = (undefined8 *******)&pppppppuStack_2e4;
                }
                else {
                  pppppppuVar26 = (undefined8 *******)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
                  uStack_2dc = (uVar14 & 0x7ffffff0) + 0x80000010;
                  pppppppuStack_2e4 = pppppppuVar26;
                  uStack_2e0 = uVar14;
                }
                if (uVar14 != 0) {
                  memory_copy(0,0,uVar14,uVar20,pppppppuVar26);
                }
                *(undefined1 *)(uVar14 + (int)pppppppuVar26) = 0;
                pppppppuStack_4 = (undefined8 *******)&pppppppuStack_2e4;
                unnamed_function_945(&pppppppuStack_300,iVar23 + 0x1c,&pppppppuStack_4);
                ppppppuVar22 = pppppppuStack_300[7];
                uStack_438 = uVar28;
                uStack_434 = unnamed_function_14745(uVar28);
                uStack_780 = CONCAT44(uStack_434,uStack_438);
                uVar28 = unnamed_function_7014(param2,&uStack_780);
                unnamed_function_7372(&pppppppuStack_300,uVar28);
                *(ulonglong *)(ppppppuVar22 + 2) = CONCAT44(uStack_2fc,pppppppuStack_300);
                *(ulonglong *)(ppppppuVar22 + 4) = CONCAT44(uStack_2f4,uStack_2f8);
                *(undefined8 *)(ppppppuVar22 + 6) = uStack_2f0;
                if (uStack_2dc < 0) {
                  unnamed_function_14769(pppppppuStack_2e4);
                }
              }
            }
          }
        }
        iVar4 = iVar4 + 8;
      } while (iVar4 != 0x48);
      unnamed_function_517(auStack_258);
    }
  }
  return;
}



/* F7541   WASM index 7541  Address 0x807971ea */

void unnamed_function_7541(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 ***pppuVar4;
  undefined4 uVar5;
  int ***pppiVar6;
  char *pcVar7;
  undefined4 param1;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  double dVar11;
  undefined8 uStack_38;
  undefined8 uStack_30;
  int **ppiStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 **ppuStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined4 **ppuStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  if (cRam001eca58 == '\0') {
    unnamed_function_7523();
    unnamed_function_14685(0x2239);
    cRam001eca58 = '\x01';
  }
  iVar2 = -0x88;
  do {
    uVar5 = uRam001ec8f8;
    param1 = *(undefined4 *)(iVar2 + 0x1c29fc);
    uVar3 = unnamed_function_14745(param1);
    if (0x7fffffee < uVar3) goto code_r0x807974de;
    if (uVar3 < 0xb) {
      uStack_14 = CONCAT13((char)uVar3,(undefined3)uStack_14);
      pppuVar4 = &ppuStack_1c;
    }
    else {
      pppuVar4 = (undefined4 ***)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_14 = (uVar3 & 0x7ffffff0) + 0x80000010;
      ppuStack_1c = pppuVar4;
      uStack_18 = uVar3;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,param1,pppuVar4);
    }
    *(undefined1 *)(uVar3 + (int)pppuVar4) = 0;
    ppuStack_c = &ppuStack_1c;
    unnamed_function_945(&iStack_8,uVar5,&ppuStack_c);
    pbVar8 = *(byte **)(iStack_8 + 0x1c);
    if (cRam001eca58 == '\0') {
      unnamed_function_7523();
      unnamed_function_14685(0x2239);
      cRam001eca58 = '\x01';
    }
    if (cRam001ec910 != '\0') {
      uStack_4 = 7;
      iStack_8 = 0x146daf;
      uStack_30 = 0x700146daf;
      uVar5 = unnamed_function_7014(0x1ec940,&uStack_30);
      iVar9 = unnamed_function_7010(uVar5);
      if (iVar9 == 0) goto code_r0x80797343;
      iVar9 = *(int *)(iVar2 + 0x1c29f8);
      bVar1 = false;
      goto code_r0x80797408;
    }
code_r0x80797343:
    iVar9 = *(int *)(iVar2 + 0x1c29f8);
    uVar3 = unnamed_function_14745(iVar9);
    if (0x7fffffee < uVar3) {
code_r0x807974de:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar3 < 0xb) {
      uStack_20 = CONCAT13((char)uVar3,(undefined3)uStack_20);
      pppiVar6 = &ppiStack_28;
    }
    else {
      pppiVar6 = (int ***)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_20 = (uVar3 & 0x7ffffff0) + 0x80000010;
      uStack_24 = uVar3;
      ppiStack_28 = (int **)pppiVar6;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,iVar9,pppiVar6);
    }
    *(undefined1 *)((int)pppiVar6 + uVar3) = 0;
    bVar1 = true;
    uVar10 = (uint)uStack_20._3_1_;
    uVar3 = uStack_24;
    if (-1 < (int)uVar10) {
      uVar3 = uVar10;
    }
    if (uVar3 == 5) {
      pppiVar6 = (int ***)ppiStack_28;
      if (-1 < (int)uVar10) {
        pppiVar6 = &ppiStack_28;
      }
      if (*pppiVar6 != (int **)0x74646977 || *(char *)(pppiVar6 + 1) != 'h') goto code_r0x80797408;
      pbVar8[8] = 0;
      pbVar8[9] = 0;
      pbVar8[10] = 0;
      pbVar8[0xb] = 0;
      pbVar8[0xc] = 0;
      pbVar8[0xd] = 0;
      pbVar8[0xe] = 0;
      pbVar8[0xf] = 0;
      if ((*pbVar8 & 0xfe) == 2) {
        pbVar8[0x88] = 0;
        pbVar8[0x89] = 0;
        pbVar8[0x8a] = 0;
        pbVar8[0x8b] = 0;
      }
code_r0x8079749b:
      if (uStack_20._3_1_ < '\0') {
        unnamed_function_14769(ppiStack_28);
      }
    }
    else {
code_r0x80797408:
      iStack_8 = iVar9;
      uStack_4 = unnamed_function_14745(iVar9);
      uStack_38 = CONCAT44(uStack_4,iStack_8);
      pcVar7 = (char *)unnamed_function_7014(0x1ec940,&uStack_38);
      dVar11 = *(double *)(pcVar7 + 8);
      if (1 < (byte)(*pcVar7 - 1U)) {
        dVar11 = 0.0;
      }
      *(double *)(pbVar8 + 8) = dVar11;
      if ((*pbVar8 & 0xfe) == 2) {
        *(int *)(pbVar8 + 0x88) = (int)dVar11;
      }
      if (bVar1) {
        goto code_r0x8079749b;
      }
    }
    if (uStack_14 < 0) {
      unnamed_function_14769(ppuStack_1c);
    }
    iVar2 = iVar2 + 8;
    if (iVar2 == 0) {
      return;
    }
  } while( true );
}



/* F7542   WASM index 7542  Address 0x807974e5 */

void unnamed_function_7542(undefined4 param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  puVar1 = puRam001eca6c;
  if (puRam001eca6c != (undefined4 *)0x0) {
    if (iRam001eca70 != 0) {
      puVar3 = puRam001eca6c + iRam001eca70 * 4;
      uVar4 = iRam001eca70 * 0x10 - 0x10;
      puVar2 = puVar3;
      if ((uVar4 & 0x10) == 0) {
        puVar2 = puVar3 + -4;
        if (*(uint *)(puVar3[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar3[-1] + 4) * 4))(*puVar2);
        }
      }
      if (uVar4 != 0) {
        do {
          puVar3 = puVar2 + -8;
          if (*(uint *)(puVar2[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar2[-1] + 4) * 4))(puVar2[-4]);
          }
          if (*(uint *)(puVar2[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar2[-5] + 4) * 4))(*puVar3);
          }
          puVar2 = puVar3;
        } while (puVar3 != puVar1);
      }
    }
    iRam001eca70 = (int)puVar1 - (int)puRam001eca6c >> 4;
    unnamed_function_14769(puRam001eca6c);
  }
  return;
}



/* F7543   WASM index 7543  Address 0x807975c6 */

void unnamed_function_7543(undefined1 *param1)

{
  undefined8 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uStack_5c0;
  undefined1 auStack_5b8 [16];
  undefined1 auStack_5a8 [16];
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined1 auStack_580 [16];
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined1 auStack_558 [16];
  undefined1 auStack_548 [16];
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined1 auStack_520 [16];
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined1 auStack_4f8 [16];
  undefined1 auStack_4e8 [16];
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined1 auStack_4c0 [16];
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined1 auStack_498 [16];
  undefined1 auStack_488 [16];
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined1 auStack_460 [16];
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined1 auStack_438 [16];
  undefined1 auStack_428 [16];
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined1 auStack_400 [16];
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined1 auStack_3d8 [16];
  undefined1 auStack_3c8 [16];
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined1 auStack_3a0 [16];
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined1 auStack_378 [16];
  undefined1 auStack_368 [16];
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined1 auStack_340 [16];
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined1 auStack_318 [16];
  undefined1 auStack_308 [16];
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [16];
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined1 auStack_2a8 [16];
  undefined8 uStack_298;
  undefined8 uStack_290;
  double dStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined4 uStack_250;
  int *piStack_24c;
  undefined4 uStack_248;
  int iStack_244;
  int *piStack_240;
  int *piStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  int iStack_208;
  int iStack_204;
  int *piStack_200;
  int iStack_1fc;
  undefined8 uStack_1f8;
  undefined4 uStack_1f0;
  int *piStack_1ec;
  undefined8 uStack_1e8;
  int *piStack_1e0;
  int *piStack_1dc;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 *puStack_98;
  undefined4 *puStack_94;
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
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined4 *puStack_38;
  undefined4 *puStack_34;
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
  
  if (cRam001eca58 == '\0') {
    unnamed_function_7523();
    unnamed_function_14685(0x2239);
    cRam001eca58 = '\x01';
  }
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x174360;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar4;
  *(undefined4 **)(param1 + 0x20) = puVar4 + 3;
  uStack_5c = 7;
  uStack_60 = 0x146daf;
  uStack_88 = 1;
  uStack_78 = 0;
  auStack_70 = ZEXT816(0);
  dStack_288 = (double)bRam001ec910;
  uStack_280 = 0;
  auStack_278 = ZEXT816(0);
  uStack_268 = 0x700146daf;
  uStack_290 = CONCAT71(uStack_87,1);
  dStack_80 = dStack_288;
  unnamed_function_7016(param1,&uStack_268,&uStack_290);
  uStack_8c = 6;
  uStack_90 = 0x13c630;
  puStack_34 = (undefined4 *)export::_Znwm(0x18);
  puStack_34[5] = 0;
  *puStack_34 = 0x174360;
  *(undefined1 (*) [16])(puStack_34 + 1) = ZEXT816(0);
  uStack_50 = 0;
  uStack_58 = 5;
  auStack_48 = ZEXT816(0);
  puStack_38 = puStack_34 + 3;
  piVar2 = (int *)0x1c0b84;
  if (cRam001ec918 == '\x05') {
    piVar2 = piRam001ec938;
  }
  iVar8 = piVar2[1];
  if (iVar8 != 0) {
    iVar7 = *piVar2;
    iVar3 = 0;
    do {
      piVar2 = (int *)(iVar3 + iVar7);
      uStack_30 = SUB168(*(undefined1 (*) [16])(piVar2 + 4),0);
      uStack_28 = SUB168(*(undefined1 (*) [16])(piVar2 + 4),8);
      iStack_20 = piVar2[8];
      iStack_1c = piVar2[9];
      iVar9 = (int)*(char *)((int)piVar2 + 0xb);
      iStack_1fc = piVar2[1];
      if (-1 < iVar9) {
        iStack_1fc = iVar9;
      }
      piStack_200 = (int *)*piVar2;
      if (-1 < iVar9) {
        piStack_200 = piVar2;
      }
      if (iStack_1c != 0) {
        *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
      }
      iStack_18 = piVar2[10];
      iStack_14 = piVar2[0xb];
      uVar1 = *(undefined8 *)(piVar2 + 10);
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      iStack_10 = piVar2[0xc];
      iStack_c = piVar2[0xd];
      if (iStack_c != 0) {
        *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
      }
      uStack_298 = CONCAT44(iStack_1fc,piStack_200);
      uStack_2c0 = uStack_30;
      auStack_2b8._8_4_ = iStack_20;
      auStack_2b8._0_8_ = uStack_28;
      auStack_2b8._12_4_ = iStack_1c;
      auStack_2a8._8_4_ = iStack_10;
      auStack_2a8._0_8_ = uVar1;
      auStack_2a8._12_4_ = iStack_c;
      unnamed_function_7016(&uStack_58,&uStack_298,&uStack_2c0);
      iVar3 = iVar3 + 0x38;
    } while (iVar8 * 0x38 != iVar3);
  }
  uStack_b0 = uStack_50;
  uStack_2f0 = CONCAT71(uStack_57,uStack_58);
  auStack_a8 = auStack_48;
  uStack_2c8 = CONCAT44(uStack_8c,uStack_90);
  uStack_2e8 = uStack_50;
  auStack_2e0 = auStack_48;
  uStack_2d0 = CONCAT44(puStack_34,puStack_38);
  uStack_b8 = uStack_2f0;
  puStack_98 = puStack_38;
  puStack_94 = puStack_34;
  unnamed_function_7016(param1,&uStack_2c8,&uStack_2f0);
  uStack_bc = 7;
  uStack_c0 = 0x14329a;
  puStack_34 = (undefined4 *)export::_Znwm(0x18);
  puStack_34[5] = 0;
  *puStack_34 = 0x174360;
  *(undefined1 (*) [16])(puStack_34 + 1) = ZEXT816(0);
  uStack_50 = 0;
  uStack_58 = 5;
  auStack_48 = ZEXT816(0);
  puStack_38 = puStack_34 + 3;
  piVar2 = (int *)0x1c0b84;
  if (cRam001ec940 == '\x05') {
    piVar2 = piRam001ec960;
  }
  iVar8 = piVar2[1];
  if (iVar8 != 0) {
    iVar7 = *piVar2;
    iVar3 = 0;
    do {
      piVar2 = (int *)(iVar3 + iVar7);
      uStack_30 = SUB168(*(undefined1 (*) [16])(piVar2 + 4),0);
      uStack_28 = SUB168(*(undefined1 (*) [16])(piVar2 + 4),8);
      iStack_20 = piVar2[8];
      iStack_1c = piVar2[9];
      iVar9 = (int)*(char *)((int)piVar2 + 0xb);
      iStack_1fc = piVar2[1];
      if (-1 < iVar9) {
        iStack_1fc = iVar9;
      }
      piStack_200 = (int *)*piVar2;
      if (-1 < iVar9) {
        piStack_200 = piVar2;
      }
      if (iStack_1c != 0) {
        *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
      }
      iStack_18 = piVar2[10];
      iStack_14 = piVar2[0xb];
      uVar1 = *(undefined8 *)(piVar2 + 10);
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      iStack_10 = piVar2[0xc];
      iStack_c = piVar2[0xd];
      if (iStack_c != 0) {
        *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
      }
      uStack_2f8 = CONCAT44(iStack_1fc,piStack_200);
      uStack_320 = uStack_30;
      auStack_318._8_4_ = iStack_20;
      auStack_318._0_8_ = uStack_28;
      auStack_318._12_4_ = iStack_1c;
      auStack_308._8_4_ = iStack_10;
      auStack_308._0_8_ = uVar1;
      auStack_308._12_4_ = iStack_c;
      unnamed_function_7016(&uStack_58,&uStack_2f8,&uStack_320);
      iVar3 = iVar3 + 0x38;
    } while (iVar8 * 0x38 != iVar3);
  }
  uStack_e0 = uStack_50;
  uStack_350 = CONCAT71(uStack_57,uStack_58);
  auStack_d8 = auStack_48;
  uStack_330 = CONCAT44(puStack_34,puStack_38);
  uStack_328 = CONCAT44(uStack_bc,uStack_c0);
  uStack_348 = uStack_50;
  auStack_340 = auStack_48;
  uStack_e8 = uStack_350;
  uStack_c8 = uStack_330;
  unnamed_function_7016(param1,&uStack_328,&uStack_350);
  uStack_ec = 4;
  uStack_f0 = 0x13888b;
  puStack_34 = (undefined4 *)export::_Znwm(0x18);
  puStack_34[5] = 0;
  *puStack_34 = 0x174360;
  *(undefined1 (*) [16])(puStack_34 + 1) = ZEXT816(0);
  uStack_50 = 0;
  uStack_58 = 5;
  auStack_48 = ZEXT816(0);
  puStack_38 = puStack_34 + 3;
  piVar2 = (int *)0x1c0b84;
  if (cRam001ec968 == '\x05') {
    piVar2 = piRam001ec988;
  }
  iVar8 = piVar2[1];
  if (iVar8 != 0) {
    iVar7 = *piVar2;
    iVar3 = 0;
    do {
      piVar2 = (int *)(iVar3 + iVar7);
      uStack_30 = SUB168(*(undefined1 (*) [16])(piVar2 + 4),0);
      uStack_28 = SUB168(*(undefined1 (*) [16])(piVar2 + 4),8);
      iStack_20 = piVar2[8];
      iStack_1c = piVar2[9];
      iVar9 = (int)*(char *)((int)piVar2 + 0xb);
      iStack_1fc = piVar2[1];
      if (-1 < iVar9) {
        iStack_1fc = iVar9;
      }
      piStack_200 = (int *)*piVar2;
      if (-1 < iVar9) {
        piStack_200 = piVar2;
      }
      if (iStack_1c != 0) {
        *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
      }
      iStack_18 = piVar2[10];
      iStack_14 = piVar2[0xb];
      uVar1 = *(undefined8 *)(piVar2 + 10);
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      iStack_10 = piVar2[0xc];
      iStack_c = piVar2[0xd];
      if (iStack_c != 0) {
        *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
      }
      uStack_358 = CONCAT44(iStack_1fc,piStack_200);
      uStack_380 = uStack_30;
      auStack_378._8_4_ = iStack_20;
      auStack_378._0_8_ = uStack_28;
      auStack_378._12_4_ = iStack_1c;
      auStack_368._8_4_ = iStack_10;
      auStack_368._0_8_ = uVar1;
      auStack_368._12_4_ = iStack_c;
      unnamed_function_7016(&uStack_58,&uStack_358,&uStack_380);
      iVar3 = iVar3 + 0x38;
    } while (iVar8 * 0x38 != iVar3);
  }
  uStack_110 = uStack_50;
  uStack_3b0 = CONCAT71(uStack_57,uStack_58);
  auStack_108 = auStack_48;
  uStack_390 = CONCAT44(puStack_34,puStack_38);
  uStack_388 = CONCAT44(uStack_ec,uStack_f0);
  uStack_3a8 = uStack_50;
  auStack_3a0 = auStack_48;
  uStack_118 = uStack_3b0;
  uStack_f8 = uStack_390;
  unnamed_function_7016(param1,&uStack_388,&uStack_3b0);
  uStack_11c = 6;
  uStack_120 = 0x139ee1;
  puStack_34 = (undefined4 *)export::_Znwm(0x18);
  puStack_34[5] = 0;
  *puStack_34 = 0x174360;
  *(undefined1 (*) [16])(puStack_34 + 1) = ZEXT816(0);
  uStack_50 = 0;
  uStack_58 = 5;
  auStack_48 = ZEXT816(0);
  puStack_38 = puStack_34 + 3;
  piVar2 = (int *)0x1c0b84;
  if (cRam001ec990 == '\x05') {
    piVar2 = piRam001ec9b0;
  }
  iVar8 = piVar2[1];
  if (iVar8 != 0) {
    iVar7 = *piVar2;
    iVar3 = 0;
    do {
      piVar2 = (int *)(iVar3 + iVar7);
      uStack_30 = SUB168(*(undefined1 (*) [16])(piVar2 + 4),0);
      uStack_28 = SUB168(*(undefined1 (*) [16])(piVar2 + 4),8);
      iStack_20 = piVar2[8];
      iStack_1c = piVar2[9];
      iVar9 = (int)*(char *)((int)piVar2 + 0xb);
      iStack_1fc = piVar2[1];
      if (-1 < iVar9) {
        iStack_1fc = iVar9;
      }
      piStack_200 = (int *)*piVar2;
      if (-1 < iVar9) {
        piStack_200 = piVar2;
      }
      if (iStack_1c != 0) {
        *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
      }
      iStack_18 = piVar2[10];
      iStack_14 = piVar2[0xb];
      uVar1 = *(undefined8 *)(piVar2 + 10);
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      iStack_10 = piVar2[0xc];
      iStack_c = piVar2[0xd];
      if (iStack_c != 0) {
        *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
      }
      uStack_3b8 = CONCAT44(iStack_1fc,piStack_200);
      uStack_3e0 = uStack_30;
      auStack_3d8._8_4_ = iStack_20;
      auStack_3d8._0_8_ = uStack_28;
      auStack_3d8._12_4_ = iStack_1c;
      auStack_3c8._8_4_ = iStack_10;
      auStack_3c8._0_8_ = uVar1;
      auStack_3c8._12_4_ = iStack_c;
      unnamed_function_7016(&uStack_58,&uStack_3b8,&uStack_3e0);
      iVar3 = iVar3 + 0x38;
    } while (iVar8 * 0x38 != iVar3);
  }
  uStack_140 = uStack_50;
  uStack_410 = CONCAT71(uStack_57,uStack_58);
  auStack_138 = auStack_48;
  uStack_3f0 = CONCAT44(puStack_34,puStack_38);
  uStack_3e8 = CONCAT44(uStack_11c,uStack_120);
  uStack_408 = uStack_50;
  auStack_400 = auStack_48;
  uStack_148 = uStack_410;
  uStack_128 = uStack_3f0;
  unnamed_function_7016(param1,&uStack_3e8,&uStack_410);
  uStack_14c = 4;
  uStack_150 = 0x13cfe1;
  puStack_34 = (undefined4 *)export::_Znwm(0x18);
  puStack_34[5] = 0;
  *puStack_34 = 0x174360;
  *(undefined1 (*) [16])(puStack_34 + 1) = ZEXT816(0);
  uStack_50 = 0;
  uStack_58 = 5;
  auStack_48 = ZEXT816(0);
  puStack_38 = puStack_34 + 3;
  piVar2 = (int *)0x1c0b84;
  if (cRam001ec9b8 == '\x05') {
    piVar2 = piRam001ec9d8;
  }
  iVar8 = piVar2[1];
  if (iVar8 != 0) {
    iVar7 = *piVar2;
    iVar3 = 0;
    do {
      piVar2 = (int *)(iVar3 + iVar7);
      uStack_30 = SUB168(*(undefined1 (*) [16])(piVar2 + 4),0);
      uStack_28 = SUB168(*(undefined1 (*) [16])(piVar2 + 4),8);
      iStack_20 = piVar2[8];
      iStack_1c = piVar2[9];
      iVar9 = (int)*(char *)((int)piVar2 + 0xb);
      iStack_1fc = piVar2[1];
      if (-1 < iVar9) {
        iStack_1fc = iVar9;
      }
      piStack_200 = (int *)*piVar2;
      if (-1 < iVar9) {
        piStack_200 = piVar2;
      }
      if (iStack_1c != 0) {
        *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
      }
      iStack_18 = piVar2[10];
      iStack_14 = piVar2[0xb];
      uVar1 = *(undefined8 *)(piVar2 + 10);
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      iStack_10 = piVar2[0xc];
      iStack_c = piVar2[0xd];
      if (iStack_c != 0) {
        *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
      }
      uStack_418 = CONCAT44(iStack_1fc,piStack_200);
      uStack_440 = uStack_30;
      auStack_438._8_4_ = iStack_20;
      auStack_438._0_8_ = uStack_28;
      auStack_438._12_4_ = iStack_1c;
      auStack_428._8_4_ = iStack_10;
      auStack_428._0_8_ = uVar1;
      auStack_428._12_4_ = iStack_c;
      unnamed_function_7016(&uStack_58,&uStack_418,&uStack_440);
      iVar3 = iVar3 + 0x38;
    } while (iVar8 * 0x38 != iVar3);
  }
  uStack_170 = uStack_50;
  uStack_470 = CONCAT71(uStack_57,uStack_58);
  auStack_168 = auStack_48;
  uStack_450 = CONCAT44(puStack_34,puStack_38);
  uStack_448 = CONCAT44(uStack_14c,uStack_150);
  uStack_468 = uStack_50;
  auStack_460 = auStack_48;
  uStack_178 = uStack_470;
  uStack_158 = uStack_450;
  unnamed_function_7016(param1,&uStack_448,&uStack_470);
  uStack_17c = 3;
  uStack_180 = 0x147bda;
  puStack_34 = (undefined4 *)export::_Znwm(0x18);
  puStack_34[5] = 0;
  *puStack_34 = 0x174360;
  *(undefined1 (*) [16])(puStack_34 + 1) = ZEXT816(0);
  uStack_50 = 0;
  uStack_58 = 5;
  auStack_48 = ZEXT816(0);
  puStack_38 = puStack_34 + 3;
  piVar2 = (int *)0x1c0b84;
  if (cRam001ec9e0 == '\x05') {
    piVar2 = piRam001eca00;
  }
  iVar8 = piVar2[1];
  if (iVar8 != 0) {
    iVar7 = *piVar2;
    iVar3 = 0;
    do {
      piVar2 = (int *)(iVar3 + iVar7);
      uStack_30 = SUB168(*(undefined1 (*) [16])(piVar2 + 4),0);
      uStack_28 = SUB168(*(undefined1 (*) [16])(piVar2 + 4),8);
      iStack_20 = piVar2[8];
      iStack_1c = piVar2[9];
      iVar9 = (int)*(char *)((int)piVar2 + 0xb);
      iStack_1fc = piVar2[1];
      if (-1 < iVar9) {
        iStack_1fc = iVar9;
      }
      piStack_200 = (int *)*piVar2;
      if (-1 < iVar9) {
        piStack_200 = piVar2;
      }
      if (iStack_1c != 0) {
        *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
      }
      iStack_18 = piVar2[10];
      iStack_14 = piVar2[0xb];
      uVar1 = *(undefined8 *)(piVar2 + 10);
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      iStack_10 = piVar2[0xc];
      iStack_c = piVar2[0xd];
      if (iStack_c != 0) {
        *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
      }
      uStack_478 = CONCAT44(iStack_1fc,piStack_200);
      uStack_4a0 = uStack_30;
      auStack_498._8_4_ = iStack_20;
      auStack_498._0_8_ = uStack_28;
      auStack_498._12_4_ = iStack_1c;
      auStack_488._8_4_ = iStack_10;
      auStack_488._0_8_ = uVar1;
      auStack_488._12_4_ = iStack_c;
      unnamed_function_7016(&uStack_58,&uStack_478,&uStack_4a0);
      iVar3 = iVar3 + 0x38;
    } while (iVar8 * 0x38 != iVar3);
  }
  uStack_1a0 = uStack_50;
  uStack_4d0 = CONCAT71(uStack_57,uStack_58);
  auStack_198 = auStack_48;
  uStack_4b0 = CONCAT44(puStack_34,puStack_38);
  uStack_4a8 = CONCAT44(uStack_17c,uStack_180);
  uStack_4c8 = uStack_50;
  auStack_4c0 = auStack_48;
  uStack_1a8 = uStack_4d0;
  uStack_188 = uStack_4b0;
  unnamed_function_7016(param1,&uStack_4a8,&uStack_4d0);
  uStack_1ac = 7;
  uStack_1b0 = 0x1339ed;
  puStack_34 = (undefined4 *)export::_Znwm(0x18);
  puStack_34[5] = 0;
  *puStack_34 = 0x174360;
  *(undefined1 (*) [16])(puStack_34 + 1) = ZEXT816(0);
  uStack_50 = 0;
  uStack_58 = 5;
  auStack_48 = ZEXT816(0);
  puStack_38 = puStack_34 + 3;
  piVar2 = (int *)0x1c0b84;
  if (cRam001eca08 == '\x05') {
    piVar2 = piRam001eca28;
  }
  iVar8 = piVar2[1];
  if (iVar8 != 0) {
    iVar7 = *piVar2;
    iVar3 = 0;
    do {
      piVar2 = (int *)(iVar3 + iVar7);
      uStack_30 = SUB168(*(undefined1 (*) [16])(piVar2 + 4),0);
      uStack_28 = SUB168(*(undefined1 (*) [16])(piVar2 + 4),8);
      iStack_20 = piVar2[8];
      iStack_1c = piVar2[9];
      iVar9 = (int)*(char *)((int)piVar2 + 0xb);
      iStack_1fc = piVar2[1];
      if (-1 < iVar9) {
        iStack_1fc = iVar9;
      }
      piStack_200 = (int *)*piVar2;
      if (-1 < iVar9) {
        piStack_200 = piVar2;
      }
      if (iStack_1c != 0) {
        *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
      }
      iStack_18 = piVar2[10];
      iStack_14 = piVar2[0xb];
      uVar1 = *(undefined8 *)(piVar2 + 10);
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      iStack_10 = piVar2[0xc];
      iStack_c = piVar2[0xd];
      if (iStack_c != 0) {
        *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
      }
      uStack_4d8 = CONCAT44(iStack_1fc,piStack_200);
      uStack_500 = uStack_30;
      auStack_4f8._8_4_ = iStack_20;
      auStack_4f8._0_8_ = uStack_28;
      auStack_4f8._12_4_ = iStack_1c;
      auStack_4e8._8_4_ = iStack_10;
      auStack_4e8._0_8_ = uVar1;
      auStack_4e8._12_4_ = iStack_c;
      unnamed_function_7016(&uStack_58,&uStack_4d8,&uStack_500);
      iVar3 = iVar3 + 0x38;
    } while (iVar8 * 0x38 != iVar3);
  }
  uStack_1d0 = uStack_50;
  uStack_530 = CONCAT71(uStack_57,uStack_58);
  auStack_1c8 = auStack_48;
  uStack_510 = CONCAT44(puStack_34,puStack_38);
  uStack_508 = CONCAT44(uStack_1ac,uStack_1b0);
  uStack_528 = uStack_50;
  auStack_520 = auStack_48;
  uStack_1d8 = uStack_530;
  uStack_1b8 = uStack_510;
  unnamed_function_7016(param1,&uStack_508,&uStack_530);
  uStack_1e8 = 0;
  uStack_1f8 = 0;
  uStack_1f0 = 0;
  piStack_1ec = (int *)0x0;
  piStack_200 = (int *)CONCAT31(piStack_200._1_3_,5);
  piVar2 = (int *)0x0;
  piStack_1dc = (int *)export::_Znwm(0x18);
  piStack_1dc[5] = 0;
  *piStack_1dc = 0x174360;
  *(undefined1 (*) [16])(piStack_1dc + 1) = ZEXT816(0);
  piStack_1e0 = piStack_1dc + 3;
  uStack_250 = 0;
  puVar4 = (undefined4 *)0x1c0b84;
  if (cRam001eca30 == '\x05') {
    puVar4 = puRam001eca50;
  }
  if (puVar4[1] != 0) {
    piVar5 = (int *)*puVar4;
    piVar6 = piVar5 + puVar4[1] * 0xe;
    do {
      iVar8 = (int)*(char *)((int)piVar5 + 0xb);
      iStack_204 = piVar5[1];
      if (-1 < iVar8) {
        iStack_204 = iVar8;
      }
      iStack_208 = *piVar5;
      if (-1 < iVar8) {
        iStack_208 = (int)piVar5;
      }
      puStack_34 = (undefined4 *)export::_Znwm(0x18);
      puStack_34[5] = 0;
      *puStack_34 = 0x174360;
      *(undefined1 (*) [16])(puStack_34 + 1) = ZEXT816(0);
      uStack_50 = 0;
      auStack_48 = ZEXT816(0);
      uStack_58 = 5;
      puStack_38 = puStack_34 + 3;
      piVar2 = (int *)0x1c0b84;
      if ((char)piVar5[4] == '\x05') {
        piVar2 = (int *)piVar5[0xc];
      }
      iVar8 = piVar2[1];
      if (iVar8 != 0) {
        iVar7 = *piVar2;
        iVar3 = 0;
        do {
          piVar2 = (int *)(iVar3 + iVar7);
          uStack_30 = SUB168(*(undefined1 (*) [16])(piVar2 + 4),0);
          uStack_28 = SUB168(*(undefined1 (*) [16])(piVar2 + 4),8);
          iStack_20 = piVar2[8];
          iStack_1c = piVar2[9];
          iVar9 = (int)*(char *)((int)piVar2 + 0xb);
          iStack_4 = piVar2[1];
          if (-1 < iVar9) {
            iStack_4 = iVar9;
          }
          iStack_8 = *piVar2;
          if (-1 < iVar9) {
            iStack_8 = (int)piVar2;
          }
          if (iStack_1c != 0) {
            *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
          }
          iStack_18 = piVar2[10];
          iStack_14 = piVar2[0xb];
          uVar1 = *(undefined8 *)(piVar2 + 10);
          if (iStack_14 != 0) {
            *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
          }
          iStack_10 = piVar2[0xc];
          iStack_c = piVar2[0xd];
          if (iStack_c != 0) {
            *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
          }
          uStack_538 = CONCAT44(iStack_4,iStack_8);
          uStack_560 = uStack_30;
          auStack_558._8_4_ = iStack_20;
          auStack_558._0_8_ = uStack_28;
          auStack_558._12_4_ = iStack_1c;
          auStack_548._8_4_ = iStack_10;
          auStack_548._0_8_ = uVar1;
          auStack_548._12_4_ = iStack_c;
          unnamed_function_7016(&uStack_58,&uStack_538,&uStack_560);
          iVar3 = iVar3 + 0x38;
        } while (iVar8 * 0x38 != iVar3);
      }
      uStack_228 = uStack_50;
      uStack_590 = CONCAT71(uStack_57,uStack_58);
      auStack_220 = auStack_48;
      uStack_570 = CONCAT44(puStack_34,puStack_38);
      uStack_568 = CONCAT44(iStack_204,iStack_208);
      uStack_588 = uStack_50;
      auStack_580 = auStack_48;
      uStack_230 = uStack_590;
      uStack_210 = uStack_570;
      unnamed_function_7016(&piStack_200,&uStack_568,&uStack_590);
      piVar5 = piVar5 + 0xe;
      piVar2 = piStack_1ec;
      uStack_250 = uStack_1f0;
    } while (piVar5 != piVar6);
  }
  uStack_234 = 8;
  uStack_238 = 0x135b3f;
  uStack_5c0 = CONCAT44(iStack_1fc,piStack_200);
  uStack_258 = uStack_1f8;
  if (piVar2 != (int *)0x0) {
    piVar2[1] = piVar2[1] + 1;
  }
  uStack_248 = (undefined4)uStack_1e8;
  iStack_244 = (int)uStack_1e8._4_4_;
  if (uStack_1e8._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_1e8._4_4_ + 4) = *(int *)((int)uStack_1e8._4_4_ + 4) + 1;
  }
  piStack_240 = piStack_1e0;
  piStack_23c = piStack_1dc;
  if (piStack_1dc != (int *)0x0) {
    piStack_1dc[1] = piStack_1dc[1] + 1;
  }
  uStack_598 = 0x800135b3f;
  auStack_5b8._8_4_ = uStack_250;
  auStack_5b8._0_8_ = uStack_1f8;
  auStack_5b8._12_4_ = piVar2;
  auStack_5a8._8_4_ = piStack_1e0;
  auStack_5a8._0_8_ = uStack_1e8;
  auStack_5a8._12_4_ = piStack_1dc;
  uStack_260 = uStack_5c0;
  piStack_24c = piVar2;
  unnamed_function_7016(param1,&uStack_598,&uStack_5c0);
  piVar2 = piStack_1dc;
  if ((piStack_1dc != (int *)0x0) &&
     (iVar8 = piStack_1dc[1], piStack_1dc[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(piStack_1dc);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_1e8._4_4_;
  if ((uStack_1e8._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_1e8._4_4_[1], uStack_1e8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1e8._4_4_ + 8) * 4))(uStack_1e8._4_4_);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_1ec;
  if ((piStack_1ec != (int *)0x0) &&
     (iVar8 = piStack_1ec[1], piStack_1ec[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(piStack_1ec);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F7544   WASM index 7544  Address 0x80798c9c */

void unnamed_function_7544(void)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined1 auVar12 [16];
  undefined1 auStack_830 [16];
  undefined1 auStack_820 [16];
  undefined8 uStack_810;
  undefined1 auStack_808 [16];
  undefined1 auStack_7f8 [16];
  undefined8 uStack_7e8;
  undefined8 uStack_7e0;
  undefined1 auStack_7d8 [16];
  undefined1 auStack_7c8 [16];
  undefined8 uStack_7b8;
  undefined8 uStack_7b0;
  undefined1 auStack_7a8 [16];
  undefined1 auStack_798 [16];
  undefined8 uStack_788;
  undefined8 uStack_780;
  undefined1 auStack_778 [16];
  undefined1 auStack_768 [16];
  undefined8 uStack_758;
  undefined8 uStack_750;
  undefined8 uStack_748;
  undefined1 auStack_740 [16];
  undefined8 uStack_730;
  undefined8 uStack_728;
  undefined8 uStack_720;
  undefined1 auStack_718 [16];
  undefined1 auStack_708 [16];
  undefined8 uStack_6f8;
  undefined8 uStack_6f0;
  undefined1 auStack_6e8 [16];
  undefined1 auStack_6d8 [16];
  undefined8 uStack_6c8;
  undefined8 uStack_6c0;
  undefined1 auStack_6b8 [16];
  undefined1 auStack_6a8 [16];
  undefined8 uStack_698;
  undefined8 uStack_690;
  undefined8 uStack_688;
  undefined8 uStack_680;
  undefined1 auStack_678 [16];
  undefined8 uStack_668;
  undefined8 uStack_660;
  undefined8 uStack_658;
  undefined1 auStack_650 [16];
  undefined1 auStack_640 [16];
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined1 auStack_620 [16];
  undefined1 auStack_610 [16];
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined1 auStack_5e0 [16];
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined1 auStack_5b8 [16];
  undefined1 auStack_5a8 [16];
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined1 auStack_588 [16];
  undefined1 auStack_578 [16];
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined1 auStack_548 [16];
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined1 auStack_520 [16];
  undefined1 auStack_510 [16];
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined1 auStack_4f0 [16];
  undefined1 auStack_4e0 [16];
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined1 auStack_4b8 [16];
  undefined1 auStack_4a8 [16];
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined1 auStack_488 [16];
  undefined1 auStack_478 [16];
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined1 auStack_458 [16];
  undefined1 auStack_448 [16];
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined1 auStack_428 [16];
  undefined1 auStack_418 [16];
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined1 auStack_3f8 [16];
  undefined1 auStack_3e8 [16];
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined1 auStack_3c8 [16];
  undefined1 auStack_3b8 [16];
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined1 auStack_398 [16];
  undefined1 auStack_388 [16];
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined1 auStack_368 [16];
  undefined1 auStack_358 [16];
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined1 auStack_338 [16];
  undefined1 auStack_328 [16];
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined1 auStack_308 [16];
  undefined1 auStack_2f8 [16];
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [16];
  undefined4 uStack_2d0;
  int iStack_2cc;
  undefined4 uStack_2c8;
  int iStack_2c4;
  undefined4 uStack_2c0;
  int iStack_2bc;
  undefined1 auStack_2b8 [16];
  undefined4 uStack_2a8;
  int iStack_2a4;
  undefined4 uStack_2a0;
  int iStack_29c;
  undefined4 uStack_298;
  int iStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined1 auStack_288 [16];
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined8 uStack_258;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  int *piStack_1b8;
  int iStack_1b4;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [12];
  int *piStack_19c;
  int *piStack_198;
  int *piStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  int iStack_54;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  int *piStack_4;
  
  iVar7 = 0;
  auRam001ecba0 = ZEXT816(0);
  auRam001ecbb0 = ZEXT816(0);
  auRam001eca88 = ZEXT816(0);
  auRam001eca98 = ZEXT816(0);
  auRam001ecab0 = ZEXT816(0);
  auRam001ecac0 = ZEXT816(0);
  auRam001ecad8 = ZEXT816(0);
  _auRam001ecae8 = ZEXT816(0);
  uRam001ecb00 = 0;
  uRam001ecb08 = 0;
  iRam001ecb0c = 0;
  _uRam001ecb10 = ZEXT816(0);
  auRam001ecb38 = ZEXT816(0);
  auRam001ecb28 = ZEXT816(0);
  auRam001ecb88 = ZEXT816(0);
  auRam001ecb78 = ZEXT816(0);
  auRam001ecb60 = ZEXT816(0);
  auRam001ecb50 = ZEXT816(0);
  uRam001eca80 = 0;
  uRam001ecaa8 = 0;
  cRam001ecad0 = '\0';
  uRam001ecaf8 = 0;
  uRam001ecb20 = 0;
  uRam001ecb48 = 0;
  uRam001ecb98 = 0;
  uRam001ecb70 = 0;
  _auStack_40 = ZEXT816(0);
  uStack_48 = 0;
  stack0xffffffb1 = (uint7)((ulonglong)_auStack_50 >> 8);
  auStack_50[0] = 5;
  uStack_30._4_4_ = (int *)export::_Znwm(0x18);
  uStack_30._4_4_[5] = 0;
  *uStack_30._4_4_ = 0x174360;
  *(undefined1 (*) [16])(uStack_30._4_4_ + 1) = ZEXT816(0);
  uStack_30._0_4_ = uStack_30._4_4_ + 3;
  do {
    piStack_1b8 = *(int **)(iVar7 + 0x1e5510);
    iStack_1b4 = unnamed_function_14745(piStack_1b8);
    uStack_310 = *(undefined8 *)(iVar7 + 0x1e5518);
    uStack_28 = (undefined1)uStack_310;
    uStack_27 = (undefined7)((ulonglong)uStack_310 >> 8);
    uStack_20 = *(undefined8 *)*(undefined1 (*) [16])(iVar7 + 0x1e5520);
    iStack_18 = *(undefined4 *)(iVar7 + 0x1e5528);
    piStack_14 = *(int **)(iVar7 + 0x1e552c);
    auStack_308 = *(undefined1 (*) [16])(iVar7 + 0x1e5520);
    if (piStack_14 != (int *)0x0) {
      *(int *)((int)piStack_14 + 4) = *(int *)((int)piStack_14 + 4) + 1;
    }
    iStack_10 = *(int *)(iVar7 + 0x1e5530);
    piStack_c = *(int **)(iVar7 + 0x1e5534);
    uVar1 = *(undefined8 *)(iVar7 + 0x1e5530);
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    piStack_8 = *(int **)(iVar7 + 0x1e5538);
    piStack_4 = *(int **)(iVar7 + 0x1e553c);
    if (piStack_4 != (int *)0x0) {
      *(int *)((int)piStack_4 + 4) = *(int *)((int)piStack_4 + 4) + 1;
    }
    uStack_2e8 = CONCAT44(iStack_1b4,piStack_1b8);
    auStack_2f8._8_4_ = piStack_8;
    auStack_2f8._0_8_ = uVar1;
    auStack_2f8._12_4_ = piStack_4;
    unnamed_function_7016(auStack_50,&uStack_2e8,&uStack_310);
    iVar7 = iVar7 + 0x30;
  } while (iVar7 != 0x450);
  unnamed_function_240(0x1eca80,auStack_50);
  piVar9 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar4 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  _auStack_40 = ZEXT816(0);
  uStack_48 = 0;
  stack0xffffffb1 = (uint7)((ulonglong)_auStack_50 >> 8);
  auStack_50[0] = 5;
  iVar7 = 0;
  uStack_30._4_4_ = (int *)export::_Znwm(0x18);
  uStack_30._4_4_[5] = 0;
  *uStack_30._4_4_ = 0x174360;
  *(undefined1 (*) [16])(uStack_30._4_4_ + 1) = ZEXT816(0);
  uStack_30._0_4_ = uStack_30._4_4_ + 3;
  do {
    piStack_1b8 = *(int **)(iVar7 + 0x1e5960);
    iStack_1b4 = unnamed_function_14745(piStack_1b8);
    uStack_340 = *(undefined8 *)(iVar7 + 0x1e5968);
    uStack_28 = (undefined1)uStack_340;
    uStack_27 = (undefined7)((ulonglong)uStack_340 >> 8);
    uStack_20 = *(undefined8 *)*(undefined1 (*) [16])(iVar7 + 0x1e5970);
    iStack_18 = *(undefined4 *)(iVar7 + 0x1e5978);
    piStack_14 = *(int **)(iVar7 + 0x1e597c);
    auStack_338 = *(undefined1 (*) [16])(iVar7 + 0x1e5970);
    if (piStack_14 != (int *)0x0) {
      *(int *)((int)piStack_14 + 4) = *(int *)((int)piStack_14 + 4) + 1;
    }
    iStack_10 = *(int *)(iVar7 + 0x1e5980);
    piStack_c = *(int **)(iVar7 + 0x1e5984);
    uVar1 = *(undefined8 *)(iVar7 + 0x1e5980);
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    piStack_8 = *(int **)(iVar7 + 0x1e5988);
    piStack_4 = *(int **)(iVar7 + 0x1e598c);
    if (piStack_4 != (int *)0x0) {
      *(int *)((int)piStack_4 + 4) = *(int *)((int)piStack_4 + 4) + 1;
    }
    uStack_318 = CONCAT44(iStack_1b4,piStack_1b8);
    auStack_328._8_4_ = piStack_8;
    auStack_328._0_8_ = uVar1;
    auStack_328._12_4_ = piStack_4;
    unnamed_function_7016(auStack_50,&uStack_318,&uStack_340);
    iVar7 = iVar7 + 0x30;
  } while (iVar7 != 0x360);
  unnamed_function_240(0x1ecaa8,auStack_50);
  piVar9 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar4 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  iStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_20 = 0;
  iStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  unnamed_function_240(0x1ecad0,&uStack_28);
  piVar9 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uStack_5c = 5;
  uStack_60 = 0x13d2ca;
  unnamed_function_7546(&uStack_88,0x1e5cc0);
  uStack_348 = CONCAT44(uStack_5c,uStack_60);
  uStack_370 = uStack_88;
  auStack_368 = auStack_80;
  auStack_358 = auStack_70;
  unnamed_function_7016(0x1ecad0,&uStack_348,&uStack_370);
  uStack_8c = 4;
  uStack_90 = 0x13a2cd;
  unnamed_function_7546(&uStack_b8,0x1e65c0);
  uStack_378 = CONCAT44(uStack_8c,uStack_90);
  uStack_3a0 = uStack_b8;
  auStack_398 = auStack_b0;
  auStack_388 = auStack_a0;
  unnamed_function_7016(0x1ecad0,&uStack_378,&uStack_3a0);
  uStack_bc = 4;
  uStack_c0 = 0x137723;
  uStack_e0 = 0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_e8 = 5;
  iVar7 = 0;
  puStack_c4 = (undefined4 *)export::_Znwm(0x18);
  puStack_c4[5] = 0;
  *puStack_c4 = 0x174360;
  *(undefined1 (*) [16])(puStack_c4 + 1) = ZEXT816(0);
  puStack_c8 = puStack_c4 + 3;
  do {
    auStack_50 = (undefined1  [4])*(undefined4 *)(iVar7 + 0x1e6ec0);
    uVar4 = unnamed_function_14745(*(undefined4 *)(iVar7 + 0x1e6ec0));
    _auStack_50 = CONCAT44(uVar4,auStack_50);
    uStack_3d0 = *(undefined8 *)(iVar7 + 0x1e6ec8);
    uStack_28 = (undefined1)uStack_3d0;
    uStack_27 = (undefined7)((ulonglong)uStack_3d0 >> 8);
    uStack_20 = *(undefined8 *)*(undefined1 (*) [16])(iVar7 + 0x1e6ed0);
    iStack_18 = *(int *)(iVar7 + 0x1e6ed8);
    piStack_14 = *(int **)(iVar7 + 0x1e6edc);
    auStack_3c8 = *(undefined1 (*) [16])(iVar7 + 0x1e6ed0);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    iStack_10 = *(int *)(iVar7 + 0x1e6ee0);
    piStack_c = *(int **)(iVar7 + 0x1e6ee4);
    uVar1 = *(undefined8 *)(iVar7 + 0x1e6ee0);
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    piStack_8 = *(int **)(iVar7 + 0x1e6ee8);
    piStack_4 = *(int **)(iVar7 + 0x1e6eec);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_3a8 = _auStack_50;
    auStack_3b8._8_4_ = piStack_8;
    auStack_3b8._0_8_ = uVar1;
    auStack_3b8._12_4_ = piStack_4;
    unnamed_function_7016(&uStack_e8,&uStack_3a8,&uStack_3d0);
    iVar7 = iVar7 + 0x30;
  } while (iVar7 != 0xe40);
  uStack_3d8 = CONCAT44(uStack_bc,uStack_c0);
  uStack_400 = CONCAT71(uStack_e7,uStack_e8);
  auStack_3f8._8_8_ = uStack_d8;
  auStack_3f8._0_8_ = uStack_e0;
  auStack_3e8._8_4_ = puStack_c8;
  auStack_3e8._0_8_ = uStack_d0;
  auStack_3e8._12_4_ = puStack_c4;
  unnamed_function_7016(0x1ecad0,&uStack_3d8,&uStack_400);
  uStack_ec = 3;
  uStack_f0 = 0x140f7a;
  unnamed_function_7547(&uStack_118,0x1e7d00);
  uStack_408 = CONCAT44(uStack_ec,uStack_f0);
  uStack_430 = uStack_118;
  auStack_428 = auStack_110;
  auStack_418 = auStack_100;
  unnamed_function_7016(0x1ecad0,&uStack_408,&uStack_430);
  uStack_11c = 4;
  uStack_120 = 0x139170;
  uStack_140 = 0;
  uStack_138 = 0;
  uStack_130 = 0;
  uStack_148 = 5;
  iVar7 = 0;
  puStack_124 = (undefined4 *)export::_Znwm(0x18);
  puStack_124[5] = 0;
  *puStack_124 = 0x174360;
  *(undefined1 (*) [16])(puStack_124 + 1) = ZEXT816(0);
  puStack_128 = puStack_124 + 3;
  do {
    auStack_50 = (undefined1  [4])*(undefined4 *)(iVar7 + 0x1e84b0);
    uVar4 = unnamed_function_14745(*(undefined4 *)(iVar7 + 0x1e84b0));
    _auStack_50 = CONCAT44(uVar4,auStack_50);
    uStack_460 = *(undefined8 *)(iVar7 + 0x1e84b8);
    uStack_28 = (undefined1)uStack_460;
    uStack_27 = (undefined7)((ulonglong)uStack_460 >> 8);
    uStack_20 = *(undefined8 *)*(undefined1 (*) [16])(iVar7 + 0x1e84c0);
    iStack_18 = *(int *)(iVar7 + 0x1e84c8);
    piStack_14 = *(int **)(iVar7 + 0x1e84cc);
    auStack_458 = *(undefined1 (*) [16])(iVar7 + 0x1e84c0);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    iStack_10 = *(int *)(iVar7 + 0x1e84d0);
    piStack_c = *(int **)(iVar7 + 0x1e84d4);
    uVar1 = *(undefined8 *)(iVar7 + 0x1e84d0);
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    piStack_8 = *(int **)(iVar7 + 0x1e84d8);
    piStack_4 = *(int **)(iVar7 + 0x1e84dc);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_438 = _auStack_50;
    auStack_448._8_4_ = piStack_8;
    auStack_448._0_8_ = uVar1;
    auStack_448._12_4_ = piStack_4;
    unnamed_function_7016(&uStack_148,&uStack_438,&uStack_460);
    iVar7 = iVar7 + 0x30;
  } while (iVar7 != 0xb10);
  uStack_468 = CONCAT44(uStack_11c,uStack_120);
  uStack_490 = CONCAT71(uStack_147,uStack_148);
  auStack_488._8_8_ = uStack_138;
  auStack_488._0_8_ = uStack_140;
  auStack_478._8_4_ = puStack_128;
  auStack_478._0_8_ = uStack_130;
  auStack_478._12_4_ = puStack_124;
  unnamed_function_7016(0x1ecad0,&uStack_468,&uStack_490);
  _auStack_40 = ZEXT816(0);
  uStack_48 = 0;
  auStack_50[0] = 5;
  iVar7 = 0;
  uStack_30._4_4_ = (int *)export::_Znwm(0x18);
  uStack_30._4_4_[5] = 0;
  *uStack_30._4_4_ = 0x174360;
  *(undefined1 (*) [16])(uStack_30._4_4_ + 1) = ZEXT816(0);
  uStack_30._0_4_ = uStack_30._4_4_ + 3;
  do {
    piStack_1b8 = *(int **)(iVar7 + 0x1e8fc0);
    iStack_1b4 = unnamed_function_14745(piStack_1b8);
    uStack_4c0 = *(undefined8 *)(iVar7 + 0x1e8fc8);
    uStack_28 = (undefined1)uStack_4c0;
    uStack_27 = (undefined7)((ulonglong)uStack_4c0 >> 8);
    uStack_20 = *(undefined8 *)*(undefined1 (*) [16])(iVar7 + 0x1e8fd0);
    iStack_18 = *(int *)(iVar7 + 0x1e8fd8);
    piStack_14 = *(int **)(iVar7 + 0x1e8fdc);
    auStack_4b8 = *(undefined1 (*) [16])(iVar7 + 0x1e8fd0);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    iStack_10 = *(int *)(iVar7 + 0x1e8fe0);
    piStack_c = *(int **)(iVar7 + 0x1e8fe4);
    uVar1 = *(undefined8 *)(iVar7 + 0x1e8fe0);
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    piStack_8 = *(int **)(iVar7 + 0x1e8fe8);
    piStack_4 = *(int **)(iVar7 + 0x1e8fec);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_498 = CONCAT44(iStack_1b4,piStack_1b8);
    auStack_4a8._8_4_ = piStack_8;
    auStack_4a8._0_8_ = uVar1;
    auStack_4a8._12_4_ = piStack_4;
    unnamed_function_7016(auStack_50,&uStack_498,&uStack_4c0);
    iVar7 = iVar7 + 0x30;
  } while (iVar7 != 0xd20);
  unnamed_function_240(0x1ecaf8,auStack_50);
  piVar9 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar4 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  uStack_18c = 5;
  uStack_190 = 0x13d2ca;
  uStack_14c = 7;
  uStack_150 = 0x13b293;
  uStack_4c8 = 0x50013d2ca;
  pcVar5 = (char *)unnamed_function_7014(0x1ecad0,&uStack_4c8);
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[5] = 0;
  *puVar6 = 0x174360;
  *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
  uStack_48 = 0;
  auStack_50[0] = 5;
  _auStack_40 = ZEXT816(0);
  uStack_30 = CONCAT44(puVar6,puVar6 + 3);
  piVar9 = (int *)0x1c0b84;
  if (*pcVar5 == '\x05') {
    piVar9 = *(int **)(pcVar5 + 0x20);
  }
  iVar7 = piVar9[1];
  if (iVar7 != 0) {
    iVar8 = *piVar9;
    iVar11 = 0;
    do {
      piVar9 = (int *)(iVar11 + iVar8);
      auVar12 = *(undefined1 (*) [16])(piVar9 + 4);
      uStack_28 = auVar12[0];
      uStack_27 = auVar12._1_7_;
      uStack_20 = auVar12._8_8_;
      iStack_18 = piVar9[8];
      piStack_14 = (int *)piVar9[9];
      iVar10 = (int)*(char *)((int)piVar9 + 0xb);
      iStack_1b4 = piVar9[1];
      if (-1 < iVar10) {
        iStack_1b4 = iVar10;
      }
      piStack_1b8 = (int *)*piVar9;
      if (-1 < iVar10) {
        piStack_1b8 = piVar9;
      }
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      iStack_10 = piVar9[10];
      piStack_c = (int *)piVar9[0xb];
      uVar1 = *(undefined8 *)(piVar9 + 10);
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
      piStack_8 = (int *)piVar9[0xc];
      piStack_4 = (int *)piVar9[0xd];
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      uStack_4d0 = CONCAT44(iStack_1b4,piStack_1b8);
      uStack_4f8 = auVar12._0_8_;
      auStack_4f0._8_4_ = iStack_18;
      auStack_4f0._0_8_ = uStack_20;
      auStack_4f0._12_4_ = piStack_14;
      auStack_4e0._8_4_ = piStack_8;
      auStack_4e0._0_8_ = uVar1;
      auStack_4e0._12_4_ = piStack_4;
      unnamed_function_7016(auStack_50,&uStack_4d0,&uStack_4f8);
      iVar11 = iVar11 + 0x38;
    } while (iVar7 * 0x38 != iVar11);
  }
  uVar1 = uStack_30;
  auVar12 = _auStack_40;
  auStack_188 = _auStack_50;
  unnamed_function_7548(&piStack_1b8,0x1e9ce0);
  _auStack_50 = auStack_188;
  piVar9 = (int *)0x1c0b84;
  if ((char)piStack_1b8 == '\x05') {
    piVar9 = piStack_198;
  }
  iVar7 = piVar9[1];
  _auStack_40 = auVar12;
  uStack_30 = uVar1;
  if (iVar7 != 0) {
    iVar8 = *piVar9;
    iVar11 = 0;
    do {
      piVar9 = (int *)(iVar11 + iVar8);
      auVar12 = *(undefined1 (*) [16])(piVar9 + 4);
      uStack_28 = auVar12[0];
      uStack_27 = auVar12._1_7_;
      uStack_20 = auVar12._8_8_;
      iStack_18 = piVar9[8];
      piStack_14 = (int *)piVar9[9];
      iVar10 = (int)*(char *)((int)piVar9 + 0xb);
      iStack_54 = piVar9[1];
      if (-1 < iVar10) {
        iStack_54 = iVar10;
      }
      piStack_58 = (int *)*piVar9;
      if (-1 < iVar10) {
        piStack_58 = piVar9;
      }
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      iStack_10 = piVar9[10];
      piStack_c = (int *)piVar9[0xb];
      uVar1 = *(undefined8 *)(piVar9 + 10);
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
      piStack_8 = (int *)piVar9[0xc];
      piStack_4 = (int *)piVar9[0xd];
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      uStack_500 = CONCAT44(iStack_54,piStack_58);
      uStack_528 = auVar12._0_8_;
      auStack_520._8_4_ = iStack_18;
      auStack_520._0_8_ = uStack_20;
      auStack_520._12_4_ = piStack_14;
      auStack_510._8_4_ = piStack_8;
      auStack_510._0_8_ = uVar1;
      auStack_510._12_4_ = piStack_4;
      unnamed_function_7016(auStack_50,&uStack_500,&uStack_528);
      iVar11 = iVar11 + 0x38;
    } while (iVar7 * 0x38 != iVar11);
  }
  uStack_170 = uStack_48;
  uStack_178 = _auStack_50;
  auStack_168 = _auStack_40;
  uStack_158 = uStack_30;
  uStack_530 = CONCAT44(uStack_14c,uStack_150);
  uStack_558 = _auStack_50;
  uStack_550 = uStack_48;
  auStack_548 = _auStack_40;
  uStack_538 = uStack_30;
  unnamed_function_7016(0x1ecad0,&uStack_530,&uStack_558);
  piVar9 = piStack_194;
  if ((piStack_194 != (int *)0x0) &&
     (iVar7 = piStack_194[1], piStack_194[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_19c;
  if ((piStack_19c != (int *)0x0) &&
     (iVar7 = piStack_19c[1], piStack_19c[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar4 = auStack_1a8._4_4_;
  if (((int *)auStack_1a8._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_1a8._4_4_ + 4), *(int *)(auStack_1a8._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a8._4_4_ + 8) * 4))(auStack_1a8._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  uStack_1fc = 4;
  uStack_200 = 0x137723;
  uStack_1bc = 7;
  uStack_1c0 = 0x13b283;
  uStack_560 = 0x400137723;
  pcVar5 = (char *)unnamed_function_7014(0x1ecad0,&uStack_560);
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[5] = 0;
  *puVar6 = 0x174360;
  *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
  uStack_48 = 0;
  auStack_50[0] = 5;
  _auStack_40 = ZEXT816(0);
  uStack_30 = CONCAT44(puVar6,puVar6 + 3);
  piVar9 = (int *)0x1c0b84;
  if (*pcVar5 == '\x05') {
    piVar9 = *(int **)(pcVar5 + 0x20);
  }
  iVar7 = piVar9[1];
  if (iVar7 != 0) {
    iVar8 = *piVar9;
    iVar11 = 0;
    do {
      piVar9 = (int *)(iVar11 + iVar8);
      auVar12 = *(undefined1 (*) [16])(piVar9 + 4);
      uStack_28 = auVar12[0];
      uStack_27 = auVar12._1_7_;
      uStack_20 = auVar12._8_8_;
      iStack_18 = piVar9[8];
      piStack_14 = (int *)piVar9[9];
      iVar10 = (int)*(char *)((int)piVar9 + 0xb);
      iStack_1b4 = piVar9[1];
      if (-1 < iVar10) {
        iStack_1b4 = iVar10;
      }
      piStack_1b8 = (int *)*piVar9;
      if (-1 < iVar10) {
        piStack_1b8 = piVar9;
      }
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      iStack_10 = piVar9[10];
      piStack_c = (int *)piVar9[0xb];
      uVar1 = *(undefined8 *)(piVar9 + 10);
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
      piStack_8 = (int *)piVar9[0xc];
      piStack_4 = (int *)piVar9[0xd];
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      uStack_568 = CONCAT44(iStack_1b4,piStack_1b8);
      uStack_590 = auVar12._0_8_;
      auStack_588._8_4_ = iStack_18;
      auStack_588._0_8_ = uStack_20;
      auStack_588._12_4_ = piStack_14;
      auStack_578._8_4_ = piStack_8;
      auStack_578._0_8_ = uVar1;
      auStack_578._12_4_ = piStack_4;
      unnamed_function_7016(auStack_50,&uStack_568,&uStack_590);
      iVar11 = iVar11 + 0x38;
    } while (iVar7 * 0x38 != iVar11);
  }
  uVar1 = uStack_30;
  auVar12 = _auStack_40;
  auStack_1f8 = _auStack_50;
  unnamed_function_7548(&piStack_1b8,0x1ea220);
  _auStack_50 = auStack_1f8;
  piVar9 = (int *)0x1c0b84;
  if ((char)piStack_1b8 == '\x05') {
    piVar9 = piStack_198;
  }
  iVar7 = piVar9[1];
  _auStack_40 = auVar12;
  uStack_30 = uVar1;
  if (iVar7 != 0) {
    iVar8 = *piVar9;
    iVar11 = 0;
    do {
      piVar9 = (int *)(iVar11 + iVar8);
      auVar12 = *(undefined1 (*) [16])(piVar9 + 4);
      uStack_28 = auVar12[0];
      uStack_27 = auVar12._1_7_;
      uStack_20 = auVar12._8_8_;
      iStack_18 = piVar9[8];
      piStack_14 = (int *)piVar9[9];
      iVar10 = (int)*(char *)((int)piVar9 + 0xb);
      iStack_54 = piVar9[1];
      if (-1 < iVar10) {
        iStack_54 = iVar10;
      }
      piStack_58 = (int *)*piVar9;
      if (-1 < iVar10) {
        piStack_58 = piVar9;
      }
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      iStack_10 = piVar9[10];
      piStack_c = (int *)piVar9[0xb];
      uVar1 = *(undefined8 *)(piVar9 + 10);
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
      piStack_8 = (int *)piVar9[0xc];
      piStack_4 = (int *)piVar9[0xd];
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      uStack_598 = CONCAT44(iStack_54,piStack_58);
      uStack_5c0 = auVar12._0_8_;
      auStack_5b8._8_4_ = iStack_18;
      auStack_5b8._0_8_ = uStack_20;
      auStack_5b8._12_4_ = piStack_14;
      auStack_5a8._8_4_ = piStack_8;
      auStack_5a8._0_8_ = uVar1;
      auStack_5a8._12_4_ = piStack_4;
      unnamed_function_7016(auStack_50,&uStack_598,&uStack_5c0);
      iVar11 = iVar11 + 0x38;
    } while (iVar7 * 0x38 != iVar11);
  }
  uStack_1e0 = uStack_48;
  uStack_1e8 = _auStack_50;
  auStack_1d8 = _auStack_40;
  uStack_1c8 = uStack_30;
  uStack_5c8 = CONCAT44(uStack_1bc,uStack_1c0);
  uStack_5f0 = _auStack_50;
  uStack_5e8 = uStack_48;
  auStack_5e0 = _auStack_40;
  uStack_5d0 = uStack_30;
  unnamed_function_7016(0x1ecad0,&uStack_5c8,&uStack_5f0);
  piVar9 = piStack_194;
  if ((piStack_194 != (int *)0x0) &&
     (iVar7 = piStack_194[1], piStack_194[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_19c;
  if ((piStack_19c != (int *)0x0) &&
     (iVar7 = piStack_19c[1], piStack_19c[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar4 = auStack_1a8._4_4_;
  if (((int *)auStack_1a8._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_1a8._4_4_ + 4), *(int *)(auStack_1a8._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a8._4_4_ + 8) * 4))(auStack_1a8._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  uStack_244 = 4;
  uStack_248 = 0x13a2cd;
  uStack_204 = 7;
  uStack_208 = 0x13b28b;
  uStack_5f8 = 0x40013a2cd;
  pcVar5 = (char *)unnamed_function_7014(0x1ecad0,&uStack_5f8);
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[5] = 0;
  *puVar6 = 0x174360;
  *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
  uStack_48 = 0;
  auStack_50[0] = 5;
  _auStack_40 = ZEXT816(0);
  uStack_30 = CONCAT44(puVar6,puVar6 + 3);
  piVar9 = (int *)0x1c0b84;
  if (*pcVar5 == '\x05') {
    piVar9 = *(int **)(pcVar5 + 0x20);
  }
  iVar7 = piVar9[1];
  if (iVar7 != 0) {
    iVar8 = *piVar9;
    iVar11 = 0;
    do {
      piVar9 = (int *)(iVar11 + iVar8);
      auVar12 = *(undefined1 (*) [16])(piVar9 + 4);
      uStack_28 = auVar12[0];
      uStack_27 = auVar12._1_7_;
      uStack_20 = auVar12._8_8_;
      iStack_18 = piVar9[8];
      piStack_14 = (int *)piVar9[9];
      iVar10 = (int)*(char *)((int)piVar9 + 0xb);
      iStack_1b4 = piVar9[1];
      if (-1 < iVar10) {
        iStack_1b4 = iVar10;
      }
      piStack_1b8 = (int *)*piVar9;
      if (-1 < iVar10) {
        piStack_1b8 = piVar9;
      }
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      iStack_10 = piVar9[10];
      piStack_c = (int *)piVar9[0xb];
      uVar1 = *(undefined8 *)(piVar9 + 10);
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
      piStack_8 = (int *)piVar9[0xc];
      piStack_4 = (int *)piVar9[0xd];
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      uStack_600 = CONCAT44(iStack_1b4,piStack_1b8);
      uStack_628 = auVar12._0_8_;
      auStack_620._8_4_ = iStack_18;
      auStack_620._0_8_ = uStack_20;
      auStack_620._12_4_ = piStack_14;
      auStack_610._8_4_ = piStack_8;
      auStack_610._0_8_ = uVar1;
      auStack_610._12_4_ = piStack_4;
      unnamed_function_7016(auStack_50,&uStack_600,&uStack_628);
      iVar11 = iVar11 + 0x38;
    } while (iVar7 * 0x38 != iVar11);
  }
  uVar1 = uStack_30;
  auVar12 = _auStack_40;
  auStack_240 = _auStack_50;
  unnamed_function_7548(&piStack_1b8,0x1ea760);
  _auStack_50 = auStack_240;
  piVar9 = (int *)0x1c0b84;
  if ((char)piStack_1b8 == '\x05') {
    piVar9 = piStack_198;
  }
  iVar7 = piVar9[1];
  _auStack_40 = auVar12;
  uStack_30 = uVar1;
  if (iVar7 != 0) {
    iVar8 = *piVar9;
    iVar11 = 0;
    do {
      piVar9 = (int *)(iVar11 + iVar8);
      auVar12 = *(undefined1 (*) [16])(piVar9 + 4);
      uStack_28 = auVar12[0];
      uStack_27 = auVar12._1_7_;
      uStack_20 = auVar12._8_8_;
      iStack_18 = piVar9[8];
      piStack_14 = (int *)piVar9[9];
      iVar10 = (int)*(char *)((int)piVar9 + 0xb);
      iStack_54 = piVar9[1];
      if (-1 < iVar10) {
        iStack_54 = iVar10;
      }
      piStack_58 = (int *)*piVar9;
      if (-1 < iVar10) {
        piStack_58 = piVar9;
      }
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      iStack_10 = piVar9[10];
      piStack_c = (int *)piVar9[0xb];
      uVar1 = *(undefined8 *)(piVar9 + 10);
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
      piStack_8 = (int *)piVar9[0xc];
      piStack_4 = (int *)piVar9[0xd];
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      uStack_630 = CONCAT44(iStack_54,piStack_58);
      uStack_658 = auVar12._0_8_;
      auStack_650._8_4_ = iStack_18;
      auStack_650._0_8_ = uStack_20;
      auStack_650._12_4_ = piStack_14;
      auStack_640._8_4_ = piStack_8;
      auStack_640._0_8_ = uVar1;
      auStack_640._12_4_ = piStack_4;
      unnamed_function_7016(auStack_50,&uStack_630,&uStack_658);
      iVar11 = iVar11 + 0x38;
    } while (iVar7 * 0x38 != iVar11);
  }
  uStack_228 = uStack_48;
  uStack_230 = _auStack_50;
  auStack_220 = _auStack_40;
  uStack_210 = uStack_30;
  uStack_660 = CONCAT44(uStack_204,uStack_208);
  uStack_688 = _auStack_50;
  uStack_680 = uStack_48;
  auStack_678 = _auStack_40;
  uStack_668 = uStack_30;
  unnamed_function_7016(0x1ecad0,&uStack_660,&uStack_688);
  if ((piStack_194 != (int *)0x0) &&
     (iVar7 = piStack_194[1], piStack_194[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
    iVar7 = piStack_194[2];
    if ((iVar7 == 0) || (piStack_194[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_194 + 0x10) * 4))(piStack_194);
    }
  }
  piVar9 = piStack_19c;
  if ((piStack_19c != (int *)0x0) &&
     (iVar7 = piStack_19c[1], piStack_19c[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if (((int *)auStack_1a8._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_1a8._4_4_ + 4), *(int *)(auStack_1a8._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a8._4_4_ + 8) * 4))(auStack_1a8._4_4_);
    iVar7 = *(int *)(auStack_1a8._4_4_ + 8);
    if ((iVar7 == 0) || (*(int *)(auStack_1a8._4_4_ + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a8._4_4_ + 0x10) * 4))(auStack_1a8._4_4_);
    }
  }
  uStack_28c = 7;
  uStack_290 = 0x13b293;
  uStack_24c = 6;
  uStack_250 = 0x13b29b;
  uStack_690 = 0x70013b293;
  pcVar5 = (char *)unnamed_function_7014(0x1ecad0,&uStack_690);
  uStack_30._4_4_ = (int *)export::_Znwm(0x18);
  uStack_30._4_4_[5] = 0;
  *uStack_30._4_4_ = 0x174360;
  *(undefined1 (*) [16])(uStack_30._4_4_ + 1) = ZEXT816(0);
  uStack_48 = 0;
  auStack_50[0] = 5;
  _auStack_40 = ZEXT816(0);
  uStack_30._0_4_ = uStack_30._4_4_ + 3;
  piVar9 = (int *)0x1c0b84;
  if (*pcVar5 == '\x05') {
    piVar9 = *(int **)(pcVar5 + 0x20);
  }
  iVar7 = piVar9[1];
  if (iVar7 != 0) {
    iVar8 = *piVar9;
    iVar11 = 0;
    do {
      piVar9 = (int *)(iVar11 + iVar8);
      auVar12 = *(undefined1 (*) [16])(piVar9 + 4);
      uStack_28 = auVar12[0];
      uStack_27 = auVar12._1_7_;
      uStack_20 = auVar12._8_8_;
      iStack_18 = piVar9[8];
      piStack_14 = (int *)piVar9[9];
      iVar10 = (int)*(char *)((int)piVar9 + 0xb);
      iStack_1b4 = piVar9[1];
      if (-1 < iVar10) {
        iStack_1b4 = iVar10;
      }
      piStack_1b8 = (int *)*piVar9;
      if (-1 < iVar10) {
        piStack_1b8 = piVar9;
      }
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      iStack_10 = piVar9[10];
      piStack_c = (int *)piVar9[0xb];
      uVar1 = *(undefined8 *)(piVar9 + 10);
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
      piStack_8 = (int *)piVar9[0xc];
      piStack_4 = (int *)piVar9[0xd];
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      uStack_698 = CONCAT44(iStack_1b4,piStack_1b8);
      uStack_6c0 = auVar12._0_8_;
      auStack_6b8._8_4_ = iStack_18;
      auStack_6b8._0_8_ = uStack_20;
      auStack_6b8._12_4_ = piStack_14;
      auStack_6a8._8_4_ = piStack_8;
      auStack_6a8._0_8_ = uVar1;
      auStack_6a8._12_4_ = piStack_4;
      unnamed_function_7016(auStack_50,&uStack_698,&uStack_6c0);
      iVar11 = iVar11 + 0x38;
    } while (iVar7 * 0x38 != iVar11);
  }
  puVar3 = uStack_30._4_4_;
  puVar6 = (int *)uStack_30;
  auVar12 = _auStack_40;
  auStack_288 = _auStack_50;
  uStack_1b0 = 0;
  _auStack_1a8 = ZEXT816(0);
  piStack_1b8 = (int *)CONCAT31(piStack_1b8._1_3_,5);
  iVar7 = 0;
  piStack_194 = (int *)export::_Znwm(0x18);
  piStack_194[5] = 0;
  *piStack_194 = 0x174360;
  *(undefined1 (*) [16])(piStack_194 + 1) = ZEXT816(0);
  piStack_198 = piStack_194 + 3;
  do {
    auStack_50 = (undefined1  [4])*(undefined4 *)(iVar7 + 0x1eaca0);
    uVar4 = unnamed_function_14745(*(undefined4 *)(iVar7 + 0x1eaca0));
    _auStack_50 = CONCAT44(uVar4,auStack_50);
    uStack_6f0 = *(undefined8 *)(iVar7 + 0x1eaca8);
    uStack_28 = (undefined1)uStack_6f0;
    uStack_27 = (undefined7)((ulonglong)uStack_6f0 >> 8);
    uStack_20 = *(undefined8 *)*(undefined1 (*) [16])(iVar7 + 0x1eacb0);
    iStack_18 = *(int *)(iVar7 + 0x1eacb8);
    piStack_14 = *(int **)(iVar7 + 0x1eacbc);
    auStack_6e8 = *(undefined1 (*) [16])(iVar7 + 0x1eacb0);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    iStack_10 = *(int *)(iVar7 + 0x1eacc0);
    piStack_c = *(int **)(iVar7 + 0x1eacc4);
    uVar1 = *(undefined8 *)(iVar7 + 0x1eacc0);
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    piStack_8 = *(int **)(iVar7 + 0x1eacc8);
    piStack_4 = *(int **)(iVar7 + 0x1eaccc);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_6c8 = _auStack_50;
    auStack_6d8._8_4_ = piStack_8;
    auStack_6d8._0_8_ = uVar1;
    auStack_6d8._12_4_ = piStack_4;
    unnamed_function_7016(&piStack_1b8,&uStack_6c8,&uStack_6f0);
    iVar7 = iVar7 + 0x30;
  } while (iVar7 != 0x420);
  _auStack_50 = auStack_288;
  uStack_30 = CONCAT44(puVar3,puVar6);
  piVar9 = (int *)0x1c0b84;
  if ((char)piStack_1b8 == '\x05') {
    piVar9 = piStack_198;
  }
  iVar7 = piVar9[1];
  _auStack_40 = auVar12;
  if (iVar7 != 0) {
    iVar8 = *piVar9;
    iVar11 = 0;
    do {
      piVar9 = (int *)(iVar11 + iVar8);
      auVar12 = *(undefined1 (*) [16])(piVar9 + 4);
      uStack_28 = auVar12[0];
      uStack_27 = auVar12._1_7_;
      uStack_20 = auVar12._8_8_;
      iStack_18 = piVar9[8];
      piStack_14 = (int *)piVar9[9];
      iVar10 = (int)*(char *)((int)piVar9 + 0xb);
      iStack_54 = piVar9[1];
      if (-1 < iVar10) {
        iStack_54 = iVar10;
      }
      piStack_58 = (int *)*piVar9;
      if (-1 < iVar10) {
        piStack_58 = piVar9;
      }
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      iStack_10 = piVar9[10];
      piStack_c = (int *)piVar9[0xb];
      uVar1 = *(undefined8 *)(piVar9 + 10);
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
      piStack_8 = (int *)piVar9[0xc];
      piStack_4 = (int *)piVar9[0xd];
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      uStack_6f8 = CONCAT44(iStack_54,piStack_58);
      uStack_720 = auVar12._0_8_;
      auStack_718._8_4_ = iStack_18;
      auStack_718._0_8_ = uStack_20;
      auStack_718._12_4_ = piStack_14;
      auStack_708._8_4_ = piStack_8;
      auStack_708._0_8_ = uVar1;
      auStack_708._12_4_ = piStack_4;
      unnamed_function_7016(auStack_50,&uStack_6f8,&uStack_720);
      iVar11 = iVar11 + 0x38;
    } while (iVar7 * 0x38 != iVar11);
  }
  uStack_270 = uStack_48;
  uStack_278 = _auStack_50;
  auStack_268 = _auStack_40;
  uStack_258 = uStack_30;
  uStack_728 = CONCAT44(uStack_24c,uStack_250);
  uStack_750 = _auStack_50;
  uStack_748 = uStack_48;
  auStack_740 = _auStack_40;
  uStack_730 = uStack_30;
  unnamed_function_7016(0x1ecad0,&uStack_728,&uStack_750);
  piVar9 = piStack_194;
  if ((piStack_194 != (int *)0x0) &&
     (iVar7 = piStack_194[1], piStack_194[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_19c;
  if ((piStack_19c != (int *)0x0) &&
     (iVar7 = piStack_19c[1], piStack_19c[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar4 = auStack_1a8._4_4_;
  if (((int *)auStack_1a8._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_1a8._4_4_ + 4), *(int *)(auStack_1a8._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a8._4_4_ + 8) * 4))(auStack_1a8._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  _auStack_40 = ZEXT816(0);
  uStack_48 = 0;
  stack0xffffffb1 = (uint7)((ulonglong)_auStack_50 >> 8);
  auStack_50[0] = 5;
  iVar7 = 0;
  uStack_30._4_4_ = (int *)export::_Znwm(0x18);
  uStack_30._4_4_[5] = 0;
  *uStack_30._4_4_ = 0x174360;
  *(undefined1 (*) [16])(uStack_30._4_4_ + 1) = ZEXT816(0);
  uStack_30._0_4_ = uStack_30._4_4_ + 3;
  do {
    piStack_1b8 = *(int **)(iVar7 + 0x1eb0c0);
    iStack_1b4 = unnamed_function_14745(piStack_1b8);
    uStack_780 = *(undefined8 *)(iVar7 + 0x1eb0c8);
    uStack_28 = (undefined1)uStack_780;
    uStack_27 = (undefined7)((ulonglong)uStack_780 >> 8);
    uStack_20 = *(undefined8 *)*(undefined1 (*) [16])(iVar7 + 0x1eb0d0);
    iStack_18 = *(int *)(iVar7 + 0x1eb0d8);
    piStack_14 = *(int **)(iVar7 + 0x1eb0dc);
    auStack_778 = *(undefined1 (*) [16])(iVar7 + 0x1eb0d0);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    iStack_10 = *(int *)(iVar7 + 0x1eb0e0);
    piStack_c = *(int **)(iVar7 + 0x1eb0e4);
    uVar1 = *(undefined8 *)(iVar7 + 0x1eb0e0);
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    piStack_8 = *(int **)(iVar7 + 0x1eb0e8);
    piStack_4 = *(int **)(iVar7 + 0x1eb0ec);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_758 = CONCAT44(iStack_1b4,piStack_1b8);
    auStack_768._8_4_ = piStack_8;
    auStack_768._0_8_ = uVar1;
    auStack_768._12_4_ = piStack_4;
    unnamed_function_7016(auStack_50,&uStack_758,&uStack_780);
    iVar7 = iVar7 + 0x30;
  } while (iVar7 != 0x480);
  unnamed_function_240(0x1ecb20,auStack_50);
  piVar9 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar4 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  unnamed_function_7547(&uStack_28,0x1eb540);
  unnamed_function_240(0x1ecb48,&uStack_28);
  piVar9 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  _auStack_40 = ZEXT816(0);
  uStack_48 = 0;
  stack0xffffffb1 = (uint7)((ulonglong)_auStack_50 >> 8);
  auStack_50[0] = 5;
  iVar7 = 0;
  uStack_30._4_4_ = (int *)export::_Znwm(0x18);
  uStack_30._4_4_[5] = 0;
  *uStack_30._4_4_ = 0x174360;
  *(undefined1 (*) [16])(uStack_30._4_4_ + 1) = ZEXT816(0);
  uStack_30._0_4_ = uStack_30._4_4_ + 3;
  do {
    piStack_1b8 = *(int **)(iVar7 + 0x1ebcf0);
    iStack_1b4 = unnamed_function_14745(piStack_1b8);
    uStack_7b0 = *(undefined8 *)(iVar7 + 0x1ebcf8);
    uStack_28 = (undefined1)uStack_7b0;
    uStack_27 = (undefined7)((ulonglong)uStack_7b0 >> 8);
    uStack_20 = *(undefined8 *)*(undefined1 (*) [16])(iVar7 + 0x1ebd00);
    iStack_18 = *(int *)(iVar7 + 0x1ebd08);
    piStack_14 = *(int **)(iVar7 + 0x1ebd0c);
    auStack_7a8 = *(undefined1 (*) [16])(iVar7 + 0x1ebd00);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    iStack_10 = *(int *)(iVar7 + 0x1ebd10);
    piStack_c = *(int **)(iVar7 + 0x1ebd14);
    uVar1 = *(undefined8 *)(iVar7 + 0x1ebd10);
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    piStack_8 = *(int **)(iVar7 + 0x1ebd18);
    piStack_4 = *(int **)(iVar7 + 0x1ebd1c);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_788 = CONCAT44(iStack_1b4,piStack_1b8);
    auStack_798._8_4_ = piStack_8;
    auStack_798._0_8_ = uVar1;
    auStack_798._12_4_ = piStack_4;
    unnamed_function_7016(auStack_50,&uStack_788,&uStack_7b0);
    iVar7 = iVar7 + 0x30;
  } while (iVar7 != 0x1b0);
  unnamed_function_240(0x1ecb70,auStack_50);
  piVar9 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar4 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  _auStack_40 = ZEXT816(0);
  uStack_48 = 0;
  stack0xffffffb1 = (uint7)((ulonglong)_auStack_50 >> 8);
  auStack_50[0] = 5;
  iVar7 = 0;
  uStack_30._4_4_ = (int *)export::_Znwm(0x18);
  uStack_30._4_4_[5] = 0;
  *uStack_30._4_4_ = 0x174360;
  *(undefined1 (*) [16])(uStack_30._4_4_ + 1) = ZEXT816(0);
  uStack_30._0_4_ = uStack_30._4_4_ + 3;
  do {
    piStack_1b8 = *(int **)(iVar7 + 0x1ebea0);
    iStack_1b4 = unnamed_function_14745(piStack_1b8);
    uStack_7e0 = *(undefined8 *)(iVar7 + 0x1ebea8);
    uStack_28 = (undefined1)uStack_7e0;
    uStack_27 = (undefined7)((ulonglong)uStack_7e0 >> 8);
    uStack_20 = *(undefined8 *)*(undefined1 (*) [16])(iVar7 + 0x1ebeb0);
    iStack_18 = *(int *)(iVar7 + 0x1ebeb8);
    piStack_14 = *(int **)(iVar7 + 0x1ebebc);
    auStack_7d8 = *(undefined1 (*) [16])(iVar7 + 0x1ebeb0);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    iStack_10 = *(int *)(iVar7 + 0x1ebec0);
    piStack_c = *(int **)(iVar7 + 0x1ebec4);
    uVar1 = *(undefined8 *)(iVar7 + 0x1ebec0);
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    piStack_8 = *(int **)(iVar7 + 0x1ebec8);
    piStack_4 = *(int **)(iVar7 + 0x1ebecc);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_7b8 = CONCAT44(iStack_1b4,piStack_1b8);
    auStack_7c8._8_4_ = piStack_8;
    auStack_7c8._0_8_ = uVar1;
    auStack_7c8._12_4_ = piStack_4;
    unnamed_function_7016(auStack_50,&uStack_7b8,&uStack_7e0);
    iVar7 = iVar7 + 0x30;
  } while (iVar7 != 0xa50);
  unnamed_function_240(0x1ecb98,auStack_50);
  piVar9 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar4 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar9 = (int *)0x1c0b84;
  if (cRam001ecad0 == '\x05') {
    piVar9 = auRam001ecae8._8_4_;
  }
  iVar7 = piVar9[1];
  if (iVar7 != 0) {
    iVar8 = *piVar9;
    iVar11 = 0;
    do {
      iVar10 = iVar11 + iVar8;
      auStack_808 = *(undefined1 (*) [16])(iVar10 + 0x10);
      uStack_2a8 = *(undefined4 *)(iVar10 + 0x20);
      iStack_2a4 = *(int *)(iVar10 + 0x24);
      uVar1 = *(undefined8 *)(iVar10 + 0x20);
      if (iStack_2a4 != 0) {
        *(int *)(iStack_2a4 + 4) = *(int *)(iStack_2a4 + 4) + 1;
      }
      uStack_2a0 = *(undefined4 *)(iVar10 + 0x28);
      iStack_29c = *(int *)(iVar10 + 0x2c);
      if (iStack_29c != 0) {
        *(int *)(iStack_29c + 4) = *(int *)(iStack_29c + 4) + 1;
      }
      uStack_298 = *(undefined4 *)(iVar10 + 0x30);
      iStack_294 = *(int *)(iVar10 + 0x34);
      uStack_7e8 = *(undefined8 *)(iVar10 + 0x30);
      if (iStack_294 != 0) {
        *(int *)(iStack_294 + 4) = *(int *)(iStack_294 + 4) + 1;
      }
      auStack_7f8._8_4_ = uStack_2a0;
      auStack_7f8._0_8_ = uVar1;
      auStack_7f8._12_4_ = iStack_29c;
      auStack_2b8 = auStack_808;
      unnamed_function_7549(auStack_808);
      iVar11 = iVar11 + 0x38;
    } while (iVar7 * 0x38 != iVar11);
  }
  iVar7 = iRam001ecb0c;
  uVar4 = uRam001ecb08;
  auStack_830._1_7_ = uRam001ecaf9;
  auStack_830[0] = uRam001ecaf8;
  auStack_830._8_8_ = uRam001ecb00;
  uStack_2d0 = uRam001ecb08;
  iStack_2cc = iRam001ecb0c;
  if (iRam001ecb0c != 0) {
    *(int *)(iRam001ecb0c + 4) = *(int *)(iRam001ecb0c + 4) + 1;
  }
  uVar2 = (undefined4)uRam001ecb10;
  uStack_2c8 = (undefined4)uRam001ecb10;
  iVar11 = uRam001ecb10._4_4_;
  iStack_2c4 = uRam001ecb10._4_4_;
  if (uRam001ecb10._4_4_ != 0) {
    *(int *)(uRam001ecb10._4_4_ + 4) = *(int *)(uRam001ecb10._4_4_ + 4) + 1;
  }
  auVar12 = _uRam001ecb10;
  uStack_2c0 = uRam001ecb18;
  iStack_2bc = iRam001ecb1c;
  if (iRam001ecb1c != 0) {
    *(int *)(iRam001ecb1c + 4) = *(int *)(iRam001ecb1c + 4) + 1;
  }
  uStack_810 = auVar12._8_8_;
  auStack_820._4_4_ = iVar7;
  auStack_820._0_4_ = uVar4;
  auStack_820._8_4_ = uVar2;
  auStack_820._12_4_ = iVar11;
  auStack_2e0 = auStack_830;
  unnamed_function_7549(auStack_830);
  return;
}



/* F7545   WASM index 7545  Address 0x8079bf34 */

void unnamed_function_7545(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001ecbbc;
  if ((piRam001ecbbc != (int *)0x0) &&
     (iVar2 = piRam001ecbbc[1], piRam001ecbbc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecbb4;
  if ((piRam001ecbb4 != (int *)0x0) &&
     (iVar2 = piRam001ecbb4[1], piRam001ecbb4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecbac;
  if ((piRam001ecbac != (int *)0x0) &&
     (iVar2 = piRam001ecbac[1], piRam001ecbac[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecb94;
  if ((piRam001ecb94 != (int *)0x0) &&
     (iVar2 = piRam001ecb94[1], piRam001ecb94[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecb8c;
  if ((piRam001ecb8c != (int *)0x0) &&
     (iVar2 = piRam001ecb8c[1], piRam001ecb8c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecb84;
  if ((piRam001ecb84 != (int *)0x0) &&
     (iVar2 = piRam001ecb84[1], piRam001ecb84[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecb6c;
  if ((piRam001ecb6c != (int *)0x0) &&
     (iVar2 = piRam001ecb6c[1], piRam001ecb6c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecb64;
  if ((piRam001ecb64 != (int *)0x0) &&
     (iVar2 = piRam001ecb64[1], piRam001ecb64[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecb5c;
  if ((piRam001ecb5c != (int *)0x0) &&
     (iVar2 = piRam001ecb5c[1], piRam001ecb5c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecb44;
  if ((piRam001ecb44 != (int *)0x0) &&
     (iVar2 = piRam001ecb44[1], piRam001ecb44[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecb3c;
  if ((piRam001ecb3c != (int *)0x0) &&
     (iVar2 = piRam001ecb3c[1], piRam001ecb3c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecb34;
  if ((piRam001ecb34 != (int *)0x0) &&
     (iVar2 = piRam001ecb34[1], piRam001ecb34[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecb1c;
  if ((piRam001ecb1c != (int *)0x0) &&
     (iVar2 = piRam001ecb1c[1], piRam001ecb1c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecb14;
  if ((piRam001ecb14 != (int *)0x0) &&
     (iVar2 = piRam001ecb14[1], piRam001ecb14[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecb0c;
  if ((piRam001ecb0c != (int *)0x0) &&
     (iVar2 = piRam001ecb0c[1], piRam001ecb0c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecaf4;
  if ((piRam001ecaf4 != (int *)0x0) &&
     (iVar2 = piRam001ecaf4[1], piRam001ecaf4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecaec;
  if ((piRam001ecaec != (int *)0x0) &&
     (iVar2 = piRam001ecaec[1], piRam001ecaec[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecae4;
  if ((piRam001ecae4 != (int *)0x0) &&
     (iVar2 = piRam001ecae4[1], piRam001ecae4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecacc;
  if ((piRam001ecacc != (int *)0x0) &&
     (iVar2 = piRam001ecacc[1], piRam001ecacc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecac4;
  if ((piRam001ecac4 != (int *)0x0) &&
     (iVar2 = piRam001ecac4[1], piRam001ecac4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecabc;
  if ((piRam001ecabc != (int *)0x0) &&
     (iVar2 = piRam001ecabc[1], piRam001ecabc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecaa4;
  if ((piRam001ecaa4 != (int *)0x0) &&
     (iVar2 = piRam001ecaa4[1], piRam001ecaa4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001eca9c;
  if ((piRam001eca9c != (int *)0x0) &&
     (iVar2 = piRam001eca9c[1], piRam001eca9c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001eca94;
  if ((piRam001eca94 != (int *)0x0) &&
     (iVar2 = piRam001eca94[1], piRam001eca94[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7546   WASM index 7546  Address 0x8079c77a */

void unnamed_function_7546(undefined1 *param1,int param2)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar3 = 0;
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar2;
  *(undefined4 **)(param1 + 0x20) = puVar2 + 3;
  do {
    puVar2 = (undefined4 *)(param2 + iVar3);
    uStack_8 = *puVar2;
    uStack_4 = unnamed_function_14745(uStack_8);
    uStack_30 = SUB168(*(undefined1 (*) [16])(puVar2 + 2),0);
    uStack_28 = SUB168(*(undefined1 (*) [16])(puVar2 + 2),8);
    uStack_20 = puVar2[6];
    iStack_1c = puVar2[7];
    if (iStack_1c != 0) {
      *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
    }
    uStack_18 = puVar2[8];
    iStack_14 = puVar2[9];
    uVar1 = *(undefined8 *)(puVar2 + 8);
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    uStack_10 = puVar2[10];
    iStack_c = puVar2[0xb];
    if (iStack_c != 0) {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
    }
    uStack_38 = CONCAT44(uStack_4,uStack_8);
    uStack_60 = uStack_30;
    auStack_58._8_4_ = uStack_20;
    auStack_58._0_8_ = uStack_28;
    auStack_58._12_4_ = iStack_1c;
    auStack_48._8_4_ = uStack_10;
    auStack_48._0_8_ = uVar1;
    auStack_48._12_4_ = iStack_c;
    unnamed_function_7016(param1,&uStack_38,&uStack_60);
    iVar3 = iVar3 + 0x30;
  } while (iVar3 != 0x900);
  return;
}



/* F7547   WASM index 7547  Address 0x8079c8f4 */

void unnamed_function_7547(undefined1 *param1,int param2)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar3 = 0;
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar2;
  *(undefined4 **)(param1 + 0x20) = puVar2 + 3;
  do {
    puVar2 = (undefined4 *)(param2 + iVar3);
    uStack_8 = *puVar2;
    uStack_4 = unnamed_function_14745(uStack_8);
    uStack_30 = SUB168(*(undefined1 (*) [16])(puVar2 + 2),0);
    uStack_28 = SUB168(*(undefined1 (*) [16])(puVar2 + 2),8);
    uStack_20 = puVar2[6];
    iStack_1c = puVar2[7];
    if (iStack_1c != 0) {
      *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
    }
    uStack_18 = puVar2[8];
    iStack_14 = puVar2[9];
    uVar1 = *(undefined8 *)(puVar2 + 8);
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    uStack_10 = puVar2[10];
    iStack_c = puVar2[0xb];
    if (iStack_c != 0) {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
    }
    uStack_38 = CONCAT44(uStack_4,uStack_8);
    uStack_60 = uStack_30;
    auStack_58._8_4_ = uStack_20;
    auStack_58._0_8_ = uStack_28;
    auStack_58._12_4_ = iStack_1c;
    auStack_48._8_4_ = uStack_10;
    auStack_48._0_8_ = uVar1;
    auStack_48._12_4_ = iStack_c;
    unnamed_function_7016(param1,&uStack_38,&uStack_60);
    iVar3 = iVar3 + 0x30;
  } while (iVar3 != 0x7b0);
  return;
}



/* F7548   WASM index 7548  Address 0x8079ca6e */

void unnamed_function_7548(undefined1 *param1,int param2)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar3 = 0;
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar2;
  *(undefined4 **)(param1 + 0x20) = puVar2 + 3;
  do {
    puVar2 = (undefined4 *)(param2 + iVar3);
    uStack_8 = *puVar2;
    uStack_4 = unnamed_function_14745(uStack_8);
    uStack_30 = SUB168(*(undefined1 (*) [16])(puVar2 + 2),0);
    uStack_28 = SUB168(*(undefined1 (*) [16])(puVar2 + 2),8);
    uStack_20 = puVar2[6];
    iStack_1c = puVar2[7];
    if (iStack_1c != 0) {
      *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
    }
    uStack_18 = puVar2[8];
    iStack_14 = puVar2[9];
    uVar1 = *(undefined8 *)(puVar2 + 8);
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    uStack_10 = puVar2[10];
    iStack_c = puVar2[0xb];
    if (iStack_c != 0) {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
    }
    uStack_38 = CONCAT44(uStack_4,uStack_8);
    uStack_60 = uStack_30;
    auStack_58._8_4_ = uStack_20;
    auStack_58._0_8_ = uStack_28;
    auStack_58._12_4_ = iStack_1c;
    auStack_48._8_4_ = uStack_10;
    auStack_48._0_8_ = uVar1;
    auStack_48._12_4_ = iStack_c;
    unnamed_function_7016(param1,&uStack_38,&uStack_60);
    iVar3 = iVar3 + 0x30;
  } while (iVar3 != 0x540);
  return;
}



/* F7549   WASM index 7549  Address 0x8079cbe8 */

void unnamed_function_7549(int param1)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_100;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 uStack_78;
  undefined7 uStack_77;
  double dStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined7 uStack_37;
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 7;
  uStack_8 = 0x13a7bb;
  uStack_88 = 0x70013a7bb;
  pcVar1 = (char *)unnamed_function_7014(param1,&uStack_88);
  if (*pcVar1 == '\x02') {
    uStack_3c = 7;
    uStack_40 = 0x13a7bb;
    uStack_c = 7;
    uStack_10 = 0x13a7bb;
    uStack_90 = 0x70013a7bb;
    pcVar1 = (char *)unnamed_function_7014(param1,&uStack_90);
    auStack_20 = ZEXT816(0);
    uStack_28 = 0;
    uStack_98 = CONCAT44(uStack_c,uStack_10);
    uStack_b0 = 0;
    uStack_a0 = 0;
    uStack_38 = 2;
    uStack_c0 = CONCAT71(uStack_37,2);
    uStack_a8 = 0;
    dStack_b8 = *(double *)(pcVar1 + 8) * 0.0;
    if (1 < (byte)(*pcVar1 - 1U)) {
      dStack_b8 = 0.0;
    }
    dStack_30 = dStack_b8;
    unnamed_function_7016(param1,&uStack_98,&uStack_c0);
  }
  uStack_44 = 7;
  uStack_48 = 0x1362a7;
  uStack_c8 = 0x7001362a7;
  pcVar1 = (char *)unnamed_function_7014(param1,&uStack_c8);
  if (*pcVar1 == '\x02') {
    uStack_7c = 7;
    uStack_80 = 0x1362a7;
    uStack_4c = 7;
    uStack_50 = 0x1362a7;
    uStack_d0 = 0x7001362a7;
    pcVar1 = (char *)unnamed_function_7014(param1,&uStack_d0);
    auStack_60 = ZEXT816(0);
    uStack_68 = 0;
    uStack_d8 = CONCAT44(uStack_4c,uStack_50);
    uStack_f0 = 0;
    uStack_e0 = 0;
    uStack_78 = 2;
    uStack_100 = CONCAT71(uStack_77,2);
    uStack_e8 = 0;
    dStack_f8 = *(double *)(pcVar1 + 8) * 0.0;
    if (1 < (byte)(*pcVar1 - 1U)) {
      dStack_f8 = 0.0;
    }
    dStack_70 = dStack_f8;
    unnamed_function_7016(param1,&uStack_d8,&uStack_100);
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
  piVar2 = *(int **)(param1 + 0x14);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F7550   WASM index 7550  Address 0x8079cf2b */

undefined4 unnamed_function_7550(void)

{
  int iVar1;
  undefined8 auStack_268 [5];
  undefined4 auStack_23c [2];
  char acStack_231 [553];
  int iStack_8;
  undefined4 uStack_4;
  
  if (cRam001ecbd0 == '\0') {
    iVar1 = unnamed_function_547(acStack_231 + 1,0x158715);
    unnamed_function_547(iVar1 + 0xc,0x1597a2);
    unnamed_function_547(iVar1 + 0x18,0x157e1b);
    unnamed_function_547(iVar1 + 0x24,0x1586af);
    unnamed_function_547(iVar1 + 0x30,0x15aab0);
    unnamed_function_547(iVar1 + 0x3c,0x158f88);
    unnamed_function_547(iVar1 + 0x48,0x15822a);
    unnamed_function_547(iVar1 + 0x54,0x159fce);
    unnamed_function_547(iVar1 + 0x60,0x158dbc);
    unnamed_function_547(iVar1 + 0x6c,0x159c08);
    unnamed_function_547(iVar1 + 0x78,0x1577ae);
    unnamed_function_547(iVar1 + 0x84,0x157074);
    unnamed_function_547(iVar1 + 0x90,0x1586c8);
    unnamed_function_547(iVar1 + 0x9c,0x159590);
    unnamed_function_547(iVar1 + 0xa8,0x12d5a6);
    unnamed_function_547(iVar1 + 0xb4,0x156c62);
    unnamed_function_547(iVar1 + 0xc0,0x163741);
    unnamed_function_547(iVar1 + 0xcc,0x12d514);
    unnamed_function_547(iVar1 + 0xd8,0x12d569);
    unnamed_function_547(iVar1 + 0xe4,0x155a12);
    unnamed_function_547(iVar1 + 0xf0,0x15e3a2);
    unnamed_function_547(iVar1 + 0xfc,0x1639f5);
    unnamed_function_547(iVar1 + 0x108,0x12d514);
    unnamed_function_547(iVar1 + 0x114,0x12d7e1);
    unnamed_function_547(iVar1 + 0x120,0x156c9d);
    unnamed_function_547(iVar1 + 300,0x15d752);
    unnamed_function_547(iVar1 + 0x138,0x16058b);
    unnamed_function_547(iVar1 + 0x144,0x160c7e);
    unnamed_function_547(iVar1 + 0x150,0x12d514);
    unnamed_function_547(iVar1 + 0x15c,0x12d58e);
    unnamed_function_547(iVar1 + 0x168,0x16252d);
    unnamed_function_547(iVar1 + 0x174,0x12d514);
    unnamed_function_547(iVar1 + 0x180,0x12d5bb);
    unnamed_function_547(iVar1 + 0x18c,0x161c16);
    unnamed_function_547(iVar1 + 0x198,0x12d514);
    unnamed_function_547(iVar1 + 0x1a4,0x12da04);
    unnamed_function_547(iVar1 + 0x1b0,0x15d78c);
    unnamed_function_547(iVar1 + 0x1bc,0x158e10);
    unnamed_function_547(iVar1 + 0x1c8,0x1626a4);
    unnamed_function_547(iVar1 + 0x1d4,0x1628ad);
    unnamed_function_547(iVar1 + 0x1e0,0x1615cd);
    unnamed_function_547(iVar1 + 0x1ec,0x16264f);
    unnamed_function_547(iVar1 + 0x1f8,0x1646ff);
    unnamed_function_547(iVar1 + 0x204,0x161d2c);
    unnamed_function_547(iVar1 + 0x210,0x1655f4);
    unnamed_function_547(iVar1 + 0x21c,0x12d514);
    uStack_4 = 0x2e;
    auStack_268[0] = CONCAT44(0x2e,iVar1);
    iStack_8 = iVar1;
    unnamed_function_7367(0x1ecbc4,auStack_268);
    iVar1 = 0x228;
    do {
      if (acStack_231[iVar1] < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)auStack_23c + iVar1));
      }
      iVar1 = iVar1 + -0xc;
    } while (iVar1 != 0);
    unnamed_function_14685(0x224d);
    cRam001ecbd0 = '\x01';
  }
  return 0x1ecbc4;
}



/* F7551   WASM index 7551  Address 0x8079d272 */

void unnamed_function_7551(undefined4 param1)

{
  if (iRam001ecbcc < 0) {
    unnamed_function_14769(uRam001ecbc4);
  }
  return;
}



/* F7552   WASM index 7552  Address 0x8079d298 */

undefined4 unnamed_function_7552(void)

{
  int iVar1;
  undefined8 auStack_130 [2];
  undefined4 auStack_11c [2];
  char acStack_111 [265];
  int iStack_8;
  undefined4 uStack_4;
  
  if (cRam001ecbe0 == '\0') {
    iVar1 = unnamed_function_547(acStack_111 + 1,0x163a28);
    unnamed_function_547(iVar1 + 0xc,0x163825);
    unnamed_function_547(iVar1 + 0x18,0x12ded1);
    unnamed_function_547(iVar1 + 0x24,0x15d7a8);
    unnamed_function_547(iVar1 + 0x30,0x1586f9);
    unnamed_function_547(iVar1 + 0x3c,0x1530f6);
    unnamed_function_547(iVar1 + 0x48,0x155c12);
    unnamed_function_547(iVar1 + 0x54,0x1409e4);
    unnamed_function_547(iVar1 + 0x60,0x162e3c);
    unnamed_function_547(iVar1 + 0x6c,0x162e11);
    unnamed_function_547(iVar1 + 0x78,0x161134);
    unnamed_function_547(iVar1 + 0x84,0x16cb65);
    unnamed_function_547(iVar1 + 0x90,0x164dac);
    unnamed_function_547(iVar1 + 0x9c,0x15d7c4);
    unnamed_function_547(iVar1 + 0xa8,0x15207b);
    unnamed_function_547(iVar1 + 0xb4,0x16c8d9);
    unnamed_function_547(iVar1 + 0xc0,0x15ece1);
    unnamed_function_547(iVar1 + 0xcc,0x1610fc);
    unnamed_function_547(iVar1 + 0xd8,0x16b1e2);
    unnamed_function_547(iVar1 + 0xe4,0x1642b6);
    unnamed_function_547(iVar1 + 0xf0,0x15f611);
    unnamed_function_547(iVar1 + 0xfc,0x12d513);
    uStack_4 = 0x16;
    auStack_130[0] = CONCAT44(0x16,iVar1);
    iStack_8 = iVar1;
    unnamed_function_7367(0x1ecbd4,auStack_130);
    iVar1 = 0x108;
    do {
      if (acStack_111[iVar1] < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)auStack_11c + iVar1));
      }
      iVar1 = iVar1 + -0xc;
    } while (iVar1 != 0);
    unnamed_function_14685(0x224e);
    cRam001ecbe0 = '\x01';
  }
  return 0x1ecbd4;
}



/* F7553   WASM index 7553  Address 0x8079d474 */

void unnamed_function_7553(undefined4 param1)

{
  if (iRam001ecbdc < 0) {
    unnamed_function_14769(uRam001ecbd4);
  }
  return;
}



/* F7554   WASM index 7554  Address 0x8079d49a */

undefined4 unnamed_function_7554(void)

{
  undefined4 *puVar1;
  undefined8 uStack_38;
  undefined1 auStack_2c [36];
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  if (cRam001ecbf0 == '\0') {
    puVar1 = (undefined4 *)unnamed_function_547(auStack_2c,0x1586af);
    unnamed_function_547(puVar1 + 3,0x1586c8);
    unnamed_function_547(puVar1 + 6,0x159590);
    uStack_4 = 3;
    uStack_38 = CONCAT44(3,puVar1);
    puStack_8 = puVar1;
    unnamed_function_7367(0x1ecbe4,&uStack_38);
    if (*(char *)((int)puVar1 + 0x23) < '\0') {
      unnamed_function_14769(puVar1[6]);
    }
    if (*(char *)((int)puVar1 + 0x17) < '\0') {
      unnamed_function_14769(puVar1[3]);
    }
    if (*(char *)((int)puVar1 + 0xb) < '\0') {
      unnamed_function_14769(*puVar1);
    }
    unnamed_function_14685(0x224f);
    cRam001ecbf0 = '\x01';
  }
  return 0x1ecbe4;
}



/* F7555   WASM index 7555  Address 0x8079d56a */

void unnamed_function_7555(undefined4 param1)

{
  if (iRam001ecbec < 0) {
    unnamed_function_14769(uRam001ecbe4);
  }
  return;
}



/* F7556   WASM index 7556  Address 0x8079d58f */

undefined4 unnamed_function_7556(void)

{
  if (cRam001ecc00 == '\0') {
    unnamed_function_547(0x1ecbf4,0x15678a);
    unnamed_function_14685(0x2250);
    cRam001ecc00 = '\x01';
  }
  return 0x1ecbf4;
}



/* F7557   WASM index 7557  Address 0x8079d5d4 */

void unnamed_function_7557(undefined4 param1)

{
  if (iRam001ecbfc < 0) {
    unnamed_function_14769(uRam001ecbf4);
  }
  return;
}



/* F7558   WASM index 7558  Address 0x8079d5fa */

undefined4 unnamed_function_7558(void)

{
  undefined4 *puVar1;
  undefined8 auStack_48 [2];
  undefined1 auStack_38 [48];
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  if (cRam001ecc10 == '\0') {
    puVar1 = (undefined4 *)unnamed_function_547(auStack_38,0x12ded1);
    unnamed_function_547(puVar1 + 3,0x1652c1);
    unnamed_function_547(puVar1 + 6,0x15df2c);
    unnamed_function_547(puVar1 + 9,0x12d513);
    uStack_4 = 4;
    auStack_48[0] = CONCAT44(4,puVar1);
    puStack_8 = puVar1;
    unnamed_function_7367(0x1ecc04,auStack_48);
    if (*(char *)((int)puVar1 + 0x2f) < '\0') {
      unnamed_function_14769(puVar1[9]);
    }
    if (*(char *)((int)puVar1 + 0x23) < '\0') {
      unnamed_function_14769(puVar1[6]);
    }
    if (*(char *)((int)puVar1 + 0x17) < '\0') {
      unnamed_function_14769(puVar1[3]);
    }
    if (*(char *)((int)puVar1 + 0xb) < '\0') {
      unnamed_function_14769(*puVar1);
    }
    unnamed_function_14685(0x2251);
    cRam001ecc10 = '\x01';
  }
  return 0x1ecc04;
}



/* F7559   WASM index 7559  Address 0x8079d6f3 */

void unnamed_function_7559(undefined4 param1)

{
  if (iRam001ecc0c < 0) {
    unnamed_function_14769(uRam001ecc04);
  }
  return;
}



/* F7560   WASM index 7560  Address 0x8079d719 */

void unnamed_function_7560(int *param1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 (*pauStack_20) [16];
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  char cStack_15;
  undefined1 (**ppauStack_c) [16];
  int aiStack_8 [2];
  
  param1[1] = 0;
  param1[2] = 0;
  *param1 = (int)(param1 + 1);
  puVar1 = (undefined4 *)export::_Znwm(0xd0);
  *puVar1 = 0x175b6c;
  *(undefined8 *)(puVar1 + 1) = 0;
  memory_fill(0,0xc0,0,puVar1 + 4);
  *(undefined1 *)(puVar1 + 4) = 1;
  cStack_15 = '\t';
  pauStack_20 = (undefined1 (*) [16])uRam00137aa1;
  uStack_1c = (undefined4)((ulonglong)uRam00137aa1 >> 0x20);
  uStack_18 = uRam00137aa9;
  uStack_17 = 0;
  ppauStack_c = &pauStack_20;
  unnamed_function_945(aiStack_8,param1,&ppauStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar1 + 4;
  piVar2 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar1;
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(pauStack_20);
  }
  puVar1 = (undefined4 *)export::_Znwm(0xd0);
  *puVar1 = 0x175b6c;
  *(undefined8 *)(puVar1 + 1) = 0;
  memory_fill(0,0xc0,0,puVar1 + 4);
  *(undefined1 *)(puVar1 + 4) = 1;
  pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_20)[0xd] = 0;
  *(ulonglong *)*pauStack_20 = CONCAT35(uRam0014255e,uRam00142559);
  *(ulonglong *)(*pauStack_20 + 5) = CONCAT53(uRam00142561,uRam0014255e);
  uStack_1c = 0xd;
  uStack_18 = 0x10;
  uStack_17 = 0;
  uStack_16 = 0;
  cStack_15 = -0x80;
  ppauStack_c = &pauStack_20;
  unnamed_function_945(aiStack_8,param1,&ppauStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar1 + 4;
  piVar2 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar1;
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(pauStack_20);
  }
  puVar1 = (undefined4 *)export::_Znwm(0xd0);
  *puVar1 = 0x175b6c;
  *(undefined8 *)(puVar1 + 1) = 0;
  memory_fill(0,0xc0,0,puVar1 + 4);
  *(undefined1 *)(puVar1 + 4) = 1;
  pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_20)[0xd] = 0;
  *(ulonglong *)*pauStack_20 = CONCAT35(uRam0013a22e,uRam0013a229);
  *(ulonglong *)(*pauStack_20 + 5) = CONCAT53(uRam0013a231,uRam0013a22e);
  uStack_1c = 0xd;
  uStack_18 = 0x10;
  uStack_17 = 0;
  uStack_16 = 0;
  cStack_15 = -0x80;
  ppauStack_c = &pauStack_20;
  unnamed_function_945(aiStack_8,param1,&ppauStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar1 + 4;
  piVar2 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar1;
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(pauStack_20);
  }
  puVar1 = (undefined4 *)export::_Znwm(0xd0);
  *puVar1 = 0x175b6c;
  *(undefined8 *)(puVar1 + 1) = 0;
  memory_fill(0,0xc0,0,puVar1 + 4);
  *(undefined8 *)(puVar1 + 10) = 0x3fd5c28f5c28f5c3;
  *(undefined8 *)(puVar1 + 8) = 0x3ff0000000000000;
  *(undefined8 *)(puVar1 + 6) = 0x3fd5c28f5c28f5c3;
  *(undefined1 *)(puVar1 + 4) = 7;
  pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_20)[0xe] = 0;
  *(ulonglong *)*pauStack_20 = CONCAT26(uRam001373c3,uRam001373bd);
  *(ulonglong *)(*pauStack_20 + 6) = CONCAT62(uRam001373c5,uRam001373c3);
  uStack_1c = 0xe;
  uStack_18 = 0x10;
  uStack_17 = 0;
  uStack_16 = 0;
  cStack_15 = -0x80;
  ppauStack_c = &pauStack_20;
  unnamed_function_945(aiStack_8,param1,&ppauStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar1 + 4;
  piVar2 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar1;
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(pauStack_20);
  }
  puVar1 = (undefined4 *)export::_Znwm(0xd0);
  *puVar1 = 0x175b6c;
  *(undefined8 *)(puVar1 + 1) = 0;
  memory_fill(0,0xc0,0,puVar1 + 4);
  *(undefined8 *)(puVar1 + 10) = 0x3fc47ae147ae147b;
  *(undefined8 *)(puVar1 + 8) = 0x3ff0000000000000;
  *(undefined8 *)(puVar1 + 6) = 0x3fe5c28f5c28f5c3;
  *(undefined1 *)(puVar1 + 4) = 7;
  pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_20[1][0] = 0;
  *pauStack_20 = auRam0013d202;
  uStack_1c = 0x10;
  uStack_18 = 0x20;
  uStack_17 = 0;
  uStack_16 = 0;
  cStack_15 = -0x80;
  ppauStack_c = &pauStack_20;
  unnamed_function_945(aiStack_8,param1,&ppauStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar1 + 4;
  piVar2 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar1;
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(pauStack_20);
  }
  puVar1 = (undefined4 *)export::_Znwm(0xd0);
  *puVar1 = 0x175b6c;
  *(undefined8 *)(puVar1 + 1) = 0;
  memory_fill(0,0xc0,0,puVar1 + 4);
  *(undefined8 *)(puVar1 + 10) = 0x3fd0a3d70a3d70a4;
  *(undefined8 *)(puVar1 + 8) = 0x3fe28f5c28f5c28f;
  *(undefined8 *)(puVar1 + 6) = 0x3fa47ae147ae147b;
  *(undefined1 *)(puVar1 + 4) = 7;
  pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_20[1][0] = 0;
  *pauStack_20 = auRam001394c7;
  uStack_1c = 0x10;
  uStack_18 = 0x20;
  uStack_17 = 0;
  uStack_16 = 0;
  cStack_15 = -0x80;
  ppauStack_c = &pauStack_20;
  unnamed_function_945(aiStack_8,param1,&ppauStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar1 + 4;
  piVar2 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar1;
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(pauStack_20);
  }
  puVar1 = (undefined4 *)export::_Znwm(0xd0);
  *puVar1 = 0x175b6c;
  *(undefined8 *)(puVar1 + 1) = 0;
  memory_fill(0,0xc0,0,puVar1 + 4);
  *(undefined8 *)(puVar1 + 10) = 0x3fb70a3d70a3d70a;
  *(undefined8 *)(puVar1 + 8) = 0x3fc999999999999a;
  *(undefined8 *)(puVar1 + 6) = 0x3f947ae147ae147b;
  *(undefined1 *)(puVar1 + 4) = 7;
  pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_20[1][2] = 0;
  *pauStack_20 = auRam0013c79f;
  *(undefined2 *)pauStack_20[1] = uRam0013c7af;
  uStack_1c = 0x12;
  uStack_18 = 0x20;
  uStack_17 = 0;
  uStack_16 = 0;
  cStack_15 = -0x80;
  ppauStack_c = &pauStack_20;
  unnamed_function_945(aiStack_8,param1,&ppauStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar1 + 4;
  piVar2 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar1;
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(pauStack_20);
  }
  puVar1 = (undefined4 *)export::_Znwm(0xd0);
  *puVar1 = 0x175b6c;
  *(undefined8 *)(puVar1 + 1) = 0;
  memory_fill(0,0xc0,0,puVar1 + 4);
  *(undefined8 *)(puVar1 + 8) = 0x3ff0000000000000;
  *(undefined1 *)(puVar1 + 4) = 5;
  pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_20)[0xe] = 0;
  *(ulonglong *)*pauStack_20 = CONCAT26(uRam00133148,uRam00133142);
  *(ulonglong *)(*pauStack_20 + 6) = CONCAT62(uRam0013314a,uRam00133148);
  uStack_1c = 0xe;
  uStack_18 = 0x10;
  uStack_17 = 0;
  uStack_16 = 0;
  cStack_15 = -0x80;
  ppauStack_c = &pauStack_20;
  unnamed_function_945(aiStack_8,param1,&ppauStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar1 + 4;
  piVar2 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar1;
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(pauStack_20);
  }
  puVar1 = (undefined4 *)export::_Znwm(0xd0);
  *puVar1 = 0x175b6c;
  *(undefined8 *)(puVar1 + 1) = 0;
  memory_fill(0,0xc0,0,puVar1 + 4);
  *(undefined1 *)(puVar1 + 4) = 1;
  pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_20[1][2] = 0;
  *pauStack_20 = auRam00130d96;
  *(undefined2 *)pauStack_20[1] = uRam00130da6;
  uStack_1c = 0x12;
  uStack_18 = 0x20;
  uStack_17 = 0;
  uStack_16 = 0;
  cStack_15 = -0x80;
  ppauStack_c = &pauStack_20;
  unnamed_function_945(aiStack_8,param1,&ppauStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar1 + 4;
  piVar2 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar1;
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(pauStack_20);
  }
  return;
}



/* F7561   WASM index 7561  Address 0x8079e0f6 */

void unnamed_function_7561(undefined4 *param1)

{
  undefined4 *puVar1;
  
  while (param1 != (undefined4 *)0x0) {
    unnamed_function_7561((undefined4 *)*param1);
    puVar1 = (undefined4 *)param1[1];
    unnamed_function_14769(param1);
    param1 = puVar1;
  }
  return;
}



/* F7562   WASM index 7562  Address 0x8079e11a */

void unnamed_function_7562(int *param1,int param2)

{
  int iVar1;
  int *piVar2;
  int iStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (((byte)(*(char *)(param2 + 0x10) - 3U) < 3) && (*(int *)(param2 + 0x380) != 0)) {
    uStack_8 = (int *)CONCAT13(9,(undefined3)uStack_8);
    uStack_10 = uRam001432c1;
    uStack_8 = (int *)(CONCAT31((int3)((uint)uStack_8 >> 8),uRam001432c9) & 0xffff00ff);
    iVar1 = unnamed_function_7373(param2 + 0x204,&uStack_10);
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if (iVar1 == 0) {
      piVar2 = (int *)*param1;
      piStack_14 = (int *)(*piVar2 + piVar2[1] * 4);
      uStack_10 = CONCAT44(&iStack_18,&piStack_14);
      if (piVar2[1] == piVar2[2]) {
        iStack_18 = param2;
        uStack_8 = piVar2;
        unnamed_function_350(&uStack_10);
      }
      else {
        *piStack_14 = param2;
        piStack_14 = piStack_14 + 1;
      }
      piVar2[1] = (int)piStack_14 - *piVar2 >> 2;
    }
  }
  return;
}



/* F7563   WASM index 7563  Address 0x8079e219 */

void unnamed_function_7563(undefined4 param1,int *param2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piStack_20;
  int iStack_1c;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int *piStack_8;
  
  unnamed_function_7375(&piStack_20,param1);
  if (iStack_1c != 0) {
    piVar6 = piStack_20 + iStack_1c * 2;
    piVar2 = piStack_20;
    do {
      iVar5 = *piVar2;
      if (iVar5 != 0) {
        iVar7 = param2[1];
        iVar3 = iVar7 * 8;
        if (iVar7 == 0) {
          iVar1 = 0;
code_r0x8079e29a:
          if (iVar1 != iVar3) goto code_r0x8079e320;
        }
        else {
          iVar1 = 0;
          do {
            if (*(int *)(iVar1 + *param2) == iVar5) goto code_r0x8079e29a;
            iVar1 = iVar1 + 8;
          } while (iVar3 != iVar1);
        }
        piStack_14 = (int *)(iVar3 + *param2);
        ppiStack_10 = &piStack_14;
        piStack_c = piVar2;
        piStack_8 = param2;
        if (param2[2] == iVar7) {
          unnamed_function_509(&ppiStack_10);
          piVar4 = piStack_14;
        }
        else {
          *piStack_14 = iVar5;
          iVar5 = piVar2[1];
          piStack_14[1] = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
          piVar4 = piStack_14 + 2;
        }
        param2[1] = (int)piVar4 - *param2 >> 3;
      }
code_r0x8079e320:
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar6);
  }
  piVar2 = piStack_20;
  if (piStack_20 != (int *)0x0) {
    if (iStack_1c != 0) {
      iVar5 = iStack_1c << 3;
      do {
        piVar6 = *(int **)((int)piVar2 + iVar5 + -4);
        if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar7 = piVar6[2];
          if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        iVar5 = iVar5 + -8;
      } while (iVar5 != 0);
    }
    iStack_1c = (int)piVar2 - (int)piStack_20 >> 3;
    unnamed_function_14769(piStack_20);
  }
  return;
}



/* F7564   WASM index 7564  Address 0x8079e3e1 */

void unnamed_function_7564(undefined4 *param1,int param2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *param2_00;
  ulonglong uVar3;
  int **param1_00;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  double dVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined8 uStack_80;
  undefined2 uStack_78;
  short sStack_76;
  undefined8 uStack_70;
  undefined1 uStack_68;
  undefined1 uStack_67;
  char cStack_65;
  undefined8 uStack_60;
  undefined4 uStack_58;
  int *piStack_54;
  undefined8 uStack_50;
  ushort uStack_48;
  undefined1 uStack_46;
  char cStack_45;
  undefined4 uStack_44;
  undefined8 uStack_38;
  undefined4 uStack_30;
  int iStack_2c;
  undefined8 uStack_28;
  int *piStack_20;
  int iStack_1c;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int iStack_8;
  
  if (((byte)(*(char *)(param2 + 0x10) - 3U) < 3) && (*(int *)(param2 + 0x380) != 0)) {
    unnamed_function_7375(&piStack_20,param2);
    if (iStack_1c != 0) {
      iVar9 = iStack_1c << 3;
      piVar4 = piStack_20;
      do {
        iVar14 = *piVar4;
        if ((iVar14 != 0) && ((*(byte *)(iVar14 + 8) & 0xfe) == 2)) {
          ppiStack_10 = (int **)export::_Znwm(0x10);
          *(undefined1 *)((int)ppiStack_10 + 0xf) = 0;
          uVar1 = CONCAT17(uRam00146c1e,uRam00146c17);
          *(undefined8 *)ppiStack_10 = uVar1;
          uVar2 = CONCAT71(uRam00146c1f,uRam00146c1e);
          *(undefined8 *)((int)ppiStack_10 + 7) = uVar2;
          piStack_c = (int *)0xf;
          iStack_8 = -0x7ffffff0;
          iVar14 = unnamed_function_7373(iVar14 + 0xd4,&ppiStack_10);
          if (iStack_8 < 0) {
            unnamed_function_14769(ppiStack_10);
          }
          if (iVar14 == 0) {
            iVar14 = *piVar4;
            ppiStack_10 = (int **)export::_Znwm(0x10);
            *(undefined1 *)((int)ppiStack_10 + 0xf) = 0;
            *(undefined8 *)ppiStack_10 = uVar1;
            *(undefined8 *)((int)ppiStack_10 + 7) = uVar2;
            piStack_c = (int *)0xf;
            iStack_8 = -0x7ffffff0;
            unnamed_function_7374(iVar14 + 0xd4,&ppiStack_10,1);
            if (iStack_8 < 0) {
              unnamed_function_14769(ppiStack_10);
            }
            if (*piVar4 == 0) {
              uStack_28 = 0;
            }
            else {
              iVar14 = unnamed_function_7567(*piVar4);
              iVar6 = *piVar4;
              if (iVar14 == 1) {
                unnamed_function_7366(&uStack_28,iVar6);
                uStack_58 = CONCAT13(9,(undefined3)uStack_58);
                uStack_60 = uRam001440aa;
                uStack_58 = CONCAT31((int3)(uStack_58 >> 8),uRam001440b2) & 0xffff00ff;
                iVar14 = unnamed_function_172(iVar6 + 0xe8,&uStack_60);
                if ((int)uStack_58 < 0) {
                  unnamed_function_14769((undefined8 *)uStack_60);
                }
                puVar7 = (undefined8 *)(iVar14 + 0x14);
                if (iVar14 == 0) {
                  puVar7 = (undefined8 *)0x1c3394;
                }
                if (*(char *)((int)puVar7 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_60,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
                }
                else {
                  uStack_58 = *(uint *)(puVar7 + 1);
                  uStack_60 = *puVar7;
                }
                cStack_65 = '\t';
                uStack_67 = 0;
                uStack_70 = uRam001440aa;
                uStack_68 = uRam001440b2;
                uStack_44 = &uStack_70;
                uStack_50 = CONCAT44((int)uStack_28 + 0xe8,(int *)uStack_50);
                unnamed_function_684(&uStack_80,(int)&uStack_50 + 4,uStack_44,&uStack_44);
                puVar7 = (undefined8 *)((int)uStack_80 + 0x14);
                if (puVar7 != &uStack_60) {
                  iVar14 = (int)uStack_58._3_1_;
                  if (*(char *)((int)uStack_80 + 0x1f) < '\0') {
                    iVar6 = uStack_60._4_4_;
                    param2_00 = (undefined8 *)uStack_60;
                    if (-1 < iVar14) {
                      iVar6 = iVar14;
                      param2_00 = &uStack_60;
                    }
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                              (puVar7,param2_00,iVar6);
                  }
                  else if (iVar14 < 0) {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                              (puVar7,(undefined8 *)uStack_60,uStack_60._4_4_);
                  }
                  else {
                    *(uint *)((int)uStack_80 + 0x1c) = uStack_58;
                    *puVar7 = uStack_60;
                  }
                }
                if (cStack_65 < '\0') {
                  unnamed_function_14769((undefined4)uStack_70);
                }
                iVar14 = (int)uStack_28 + 0x1b0;
                uVar5 = unnamed_function_7522();
                unnamed_function_7362(iVar14,uVar5);
                iVar14 = (int)uStack_28 + 0x1b0;
                uVar5 = unnamed_function_7537(&uStack_60);
                unnamed_function_7362(iVar14,uVar5);
                iVar14 = (int)uStack_28;
                cStack_65 = 9;
                uStack_67 = 0;
                uStack_70 = uRam00132699;
                uStack_68 = uRam001326a1;
                for (piVar10 = *(int **)((int)uStack_28 + 0x1b4); piVar10 != (int *)0x0;
                    piVar10 = (int *)*piVar10) {
                  uVar12 = (uint)*(char *)((int)piVar10 + 0x1b);
                  iVar6 = piVar10[4];
                  if (-1 < (int)uVar12) {
                    iVar6 = (int)(piVar10 + 4);
                  }
                  uVar13 = piVar10[5];
                  if (-1 < (int)uVar12) {
                    uVar13 = uVar12;
                  }
                  uVar12 = 9;
                  if (uVar13 < 9) {
                    uVar12 = uVar13;
                  }
                  iVar6 = unnamed_function_14743(&uStack_70,iVar6,uVar12);
                  if (iVar6 == 0) {
                    if (uVar13 == 9) {
                      uVar5 = unnamed_function_7495();
                      unnamed_function_7362(iVar14 + 0x1b0,uVar5);
                      iVar14 = (int)uStack_28;
                      break;
                    }
                    if (uVar13 < 10) goto code_r0x8079e7a7;
                  }
                  else if (-1 < iVar6) {
code_r0x8079e7a7:
                    piVar10 = piVar10 + 1;
                  }
                }
                cStack_65 = '\x06';
                uVar3 = uStack_70 >> 0x30;
                uStack_70._0_6_ = CONCAT24(uRam00139a06,uRam00139a02);
                uStack_70 = CONCAT26((short)uVar3,(undefined6)uStack_70) & 0xff00ffffffffffff;
                unnamed_function_7374(iVar14 + 0xd4,&uStack_70,1);
                if (cStack_65 < '\0') {
                  unnamed_function_14769((undefined4)uStack_70);
                }
                cStack_65 = '\x05';
                uVar3 = uStack_70 >> 0x28;
                uStack_70._0_5_ = CONCAT14(uRam00133de8,uRam00133de4);
                uStack_70 = CONCAT35((int3)uVar3,(undefined5)uStack_70) & 0xffff00ffffffffff;
                uStack_50._4_4_ = &uStack_70;
                unnamed_function_945(&uStack_80,(int)uStack_28 + 0x1b0,(int)&uStack_50 + 4);
                iVar14 = (int)uStack_80;
                sStack_76 = 0xa00;
                uStack_80 = uRam0013b033;
                uStack_78 = uRam0013b03b;
                uStack_50 = CONCAT44(uStack_50._4_4_,&uStack_80);
                uStack_44 = (undefined8 *)((int)uStack_28 + 0xfc);
                unnamed_function_569((int)&uStack_50 + 4,&uStack_44,&uStack_80,&uStack_50);
                uVar5 = *(undefined4 *)(iVar14 + 0x1c);
                iVar14 = *(int *)(iVar14 + 0x20);
                if (iVar14 != 0) {
                  *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
                }
                *(undefined4 *)((int)uStack_50._4_4_ + 0x14) = uVar5;
                piVar10 = *(int **)((int)uStack_50._4_4_ + 0x18);
                *(int *)((int)uStack_50._4_4_ + 0x18) = iVar14;
                if ((piVar10 != (int *)0x0) &&
                   (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
                  iVar14 = piVar10[2];
                  if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
                  }
                }
                if (sStack_76 < 0) {
                  unnamed_function_14769((int)uStack_80);
                }
                if (cStack_65 < '\0') {
                  unnamed_function_14769((undefined4)uStack_70);
                }
                cStack_65 = '\x05';
                uVar3 = uStack_70 >> 0x28;
                uStack_70._0_5_ = CONCAT14(bRam00138f6c,uRam00138f68);
                uStack_70 = CONCAT35((int3)uVar3,(undefined5)uStack_70) & 0xffff00ffffffffff;
                unnamed_function_7363(&uStack_80,(int)uStack_28,&uStack_70);
                if (cStack_65 < '\0') {
                  unnamed_function_14769((undefined4)uStack_70);
                }
                if ((int)uStack_80 != 0) {
                  uVar5 = *(undefined4 *)((int)uStack_80 + 0x8c);
                  iVar14 = *(int *)((int)uStack_80 + 0x90);
                  if (iVar14 != 0) {
                    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
                  }
                  *(undefined4 *)((int)uStack_28 + 0x128) = uVar5;
                  piVar10 = *(int **)((int)uStack_28 + 300);
                  *(int *)((int)uStack_28 + 300) = iVar14;
                  if ((piVar10 != (int *)0x0) &&
                     (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
                    iVar14 = piVar10[2];
                    if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
                    }
                  }
                }
                piVar10 = uStack_80._4_4_;
                if ((uStack_80._4_4_ != (int *)0x0) &&
                   (iVar14 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
                  iVar14 = piVar10[2];
                  if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
                  }
                }
                if ((int)uStack_58 < 0) {
                  unnamed_function_14769((undefined8 *)uStack_60);
                }
              }
              else if (iVar14 == 2) {
code_r0x8079ee7d:
                unnamed_function_7366(&uStack_28,iVar6);
              }
              else if (iVar14 == 3) {
                unnamed_function_7366(&uStack_28,iVar6);
                iVar14 = (int)uStack_28 + 0x1b0;
                uVar5 = unnamed_function_7531();
                unnamed_function_7362(iVar14,uVar5);
                uStack_44._3_1_ = '\x06';
                uStack_46 = 0;
                uStack_50._4_4_ = (undefined8 *)uRam0013894c;
                uStack_48 = uRam00138950;
                unnamed_function_7374((int)uStack_28 + 0xd4,(int)&uStack_50 + 4,1);
                if (uStack_44._3_1_ < '\0') {
                  unnamed_function_14769(uStack_50._4_4_);
                }
                uStack_44 = (undefined8 *)CONCAT13(5,(undefined3)uStack_44);
                uStack_50 = CONCAT44(uRam00138f68,(int *)uStack_50);
                uStack_48 = (ushort)bRam00138f6c;
                unnamed_function_7363(&piStack_54,(int)uStack_28,(int)&uStack_50 + 4);
                if ((int)uStack_44 < 0) {
                  unnamed_function_14769(uStack_50._4_4_);
                }
                if (piStack_54 != (int *)0x0) {
                  iVar14 = piStack_54[0x23];
                  iVar6 = piStack_54[0x24];
                  if (iVar6 != 0) {
                    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
                  }
                  *(int *)((int)uStack_28 + 0x128) = iVar14;
                  piVar10 = *(int **)((int)uStack_28 + 300);
                  *(int *)((int)uStack_28 + 300) = iVar6;
                  if ((piVar10 != (int *)0x0) &&
                     (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
                    iVar14 = piVar10[2];
                    if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
                    }
                  }
                }
                piVar10 = (int *)uStack_50;
                if (((int *)uStack_50 != (int *)0x0) &&
                   (iVar14 = ((int *)uStack_50)[1], ((int *)uStack_50)[1] = iVar14 + -1, iVar14 == 0
                   )) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uStack_50 + 8) * 4))((int *)uStack_50);
                  iVar14 = piVar10[2];
                  if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
                  }
                }
              }
              else {
                if (iVar14 != 4) goto code_r0x8079ee7d;
                dRam001de0b0 = dRam001de0b0 + 0.6180339887;
                if (0.0 <= dRam001de0b0) {
                  dVar11 = FLOOR(dRam001de0b0);
                }
                else {
                  dVar11 = CEIL(dRam001de0b0);
                }
                dRam001de0b0 = (double)((ulonglong)ABS(dRam001de0b0 - dVar11) |
                                       (ulonglong)dRam001de0b0 & 0x8000000000000000);
                unnamed_function_7366(&uStack_28,iVar6);
                iVar14 = (int)uStack_28 + 0x1b0;
                uVar5 = unnamed_function_7532();
                unnamed_function_7362(iVar14,uVar5);
                uStack_48 = uStack_48 & 0xff00;
                uStack_50 = 0x6e6f697375466666;
                cStack_45 = '\b';
                unnamed_function_7374((int)uStack_28 + 0xd4,&uStack_50,1);
                if (cStack_45 < '\0') {
                  unnamed_function_14769((int *)uStack_50);
                }
                cStack_45 = '\x05';
                uVar3 = uStack_50 >> 0x28;
                uStack_50._0_5_ = CONCAT14(bRam00138f6c,uRam00138f68);
                uStack_50 = CONCAT35((int3)uVar3,(undefined5)uStack_50) & 0xffff00ffffffffff;
                unnamed_function_7363(&uStack_58,(int)uStack_28,&uStack_50);
                if (cStack_45 < '\0') {
                  unnamed_function_14769((int *)uStack_50);
                }
                if (uStack_58 != 0) {
                  uVar5 = *(undefined4 *)(uStack_58 + 0x8c);
                  iVar14 = *(int *)(uStack_58 + 0x90);
                  if (iVar14 != 0) {
                    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
                  }
                  *(undefined4 *)((int)uStack_28 + 0x128) = uVar5;
                  piVar10 = *(int **)((int)uStack_28 + 300);
                  *(int *)((int)uStack_28 + 300) = iVar14;
                  if ((piVar10 != (int *)0x0) &&
                     (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
                    iVar14 = piVar10[2];
                    if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
                    }
                  }
                }
                piVar10 = piStack_54;
                if ((piStack_54 != (int *)0x0) &&
                   (iVar14 = piStack_54[1], piStack_54[1] = iVar14 + -1, iVar14 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
                  iVar14 = piVar10[2];
                  if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
                  }
                }
              }
            }
            *(undefined1 *)((int)uStack_28 + 0x88) = 0;
            *(undefined1 *)((int)uStack_28 + 0x72) = 0;
            *(undefined1 *)((int)uStack_28 + 0x20) = 1;
            if (cRam001ecc20 == '\0') {
              unnamed_function_14685(0x2254);
              cRam001ecc20 = '\x01';
            }
            piStack_14 = (int *)(iRam001ecc14 + iRam001ecc18 * 8);
            iStack_8 = 0x1ecc14;
            piStack_c = (int *)&uStack_28;
            ppiStack_10 = &piStack_14;
            if (iRam001ecc18 == iRam001ecc1c) {
              unnamed_function_509(&ppiStack_10);
              piVar10 = piStack_14;
            }
            else {
              *piStack_14 = (int)uStack_28;
              piStack_14[1] = (int)uStack_28._4_4_;
              if (uStack_28._4_4_ != (int *)0x0) {
                *(int *)((int)uStack_28._4_4_ + 4) = *(int *)((int)uStack_28._4_4_ + 4) + 1;
              }
              piVar10 = piStack_14 + 2;
            }
            iRam001ecc18 = (int)piVar10 - iRam001ecc14 >> 3;
            if ((*(char *)(param2 + 0x10) == '\x04') && (*(int *)(param2 + 0x3a4) != 0)) {
              unnamed_function_683(&ppiStack_10,param2 + 0x380,&uStack_28);
              *(undefined1 *)(ppiStack_10 + 300) = *(undefined1 *)(param2 + 0x4b0);
              uStack_30 = *(undefined4 *)(param2 + 0x3a4);
              iStack_2c = *(int *)(param2 + 0x3a8);
              uStack_38 = *(undefined8 *)(param2 + 0x3a4);
              if (iStack_2c != 0) {
                *(int *)(iStack_2c + 4) = *(int *)(iStack_2c + 4) + 1;
              }
              unnamed_function_6823(ppiStack_10,&uStack_38,param2 + 0x3b0);
              piVar10 = piStack_c;
              param1_00 = ppiStack_10;
              if (((piStack_c != (int *)0x0) &&
                  (piStack_c[1] = piStack_c[1] + 1, piVar8 = piStack_c, piStack_c != (int *)0x0)) &&
                 (iVar14 = piStack_c[1], piStack_c[1] = iVar14 + -1, iVar14 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
                iVar14 = piVar8[2];
                if ((iVar14 == 0) || (piVar8[2] = iVar14 + -1, iVar14 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
                }
              }
            }
            else {
              piVar10 = (int *)export::_Znwm(0x3b8);
              *piVar10 = 0x1758f8;
              piVar10[1] = 0;
              piVar10[2] = 0;
              param1_00 = (int **)(piVar10 + 4);
              unnamed_function_689(param1_00,param2 + 0x380,&uStack_28);
              piVar8 = (int *)piVar10[6];
              if (piVar8 == (int *)0x0) {
                piVar10[5] = (int)param1_00;
                piVar10[1] = piVar10[1] + 1;
                piVar10[2] = piVar10[2] + 1;
                piVar10[6] = (int)piVar10;
              }
              else {
                if (piVar8[1] != -1) goto code_r0x8079f14a;
                piVar10[5] = (int)param1_00;
                piVar10[1] = piVar10[1] + 1;
                piVar10[2] = piVar10[2] + 1;
                piVar10[6] = (int)piVar10;
                iVar14 = piVar8[2];
                if ((iVar14 == 0) || (piVar8[2] = iVar14 + -1, iVar14 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
                }
              }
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
code_r0x8079f14a:
            *(undefined1 *)(param1_00 + 0x66) = 0;
            *(undefined1 *)((int)param1_00 + 499) = 0;
            iVar14 = *(int *)*param1;
            if (iVar14 == 0) {
              unnamed_function_539(&ppiStack_10);
              uVar1 = CONCAT44(piStack_c,ppiStack_10);
              ppiStack_10 = (int **)0x0;
              piStack_c = (int *)0x0;
              piVar8 = *(int **)((int)*param1 + 4);
              *(undefined8 *)*param1 = uVar1;
              if ((piVar8 != (int *)0x0) &&
                 (iVar14 = piVar8[1], piVar8[1] = iVar14 + -1, iVar14 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
                iVar14 = piVar8[2];
                if ((iVar14 == 0) || (piVar8[2] = iVar14 + -1, iVar14 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
                }
              }
              piVar8 = piStack_c;
              if ((piStack_c != (int *)0x0) &&
                 (iVar14 = piStack_c[1], piStack_c[1] = iVar14 + -1, iVar14 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
                iVar14 = piVar8[2];
                if ((iVar14 == 0) || (piVar8[2] = iVar14 + -1, iVar14 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
                }
              }
              iVar14 = *(int *)*param1;
            }
            if (piVar10 != (int *)0x0) {
              piVar10[1] = piVar10[1] + 1;
            }
            ppiStack_10 = param1_00;
            piStack_c = piVar10;
            unnamed_function_6805(iVar14,&ppiStack_10);
            piVar8 = piStack_c;
            if ((piStack_c != (int *)0x0) &&
               (iVar14 = piStack_c[1], piStack_c[1] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
              iVar14 = piVar8[2];
              if ((iVar14 == 0) || (piVar8[2] = iVar14 + -1, iVar14 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
              }
            }
            if ((piVar10 != (int *)0x0) &&
               (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
              iVar14 = piVar10[2];
              if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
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
          }
        }
        piVar4 = piVar4 + 2;
        iVar9 = iVar9 + -8;
      } while (iVar9 != 0);
    }
    piVar4 = piStack_20;
    if (piStack_20 != (int *)0x0) {
      if (iStack_1c != 0) {
        iVar9 = iStack_1c << 3;
        do {
          piVar10 = *(int **)((int)piVar4 + iVar9 + -4);
          if ((piVar10 != (int *)0x0) &&
             (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar14 = piVar10[2];
            if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          iVar9 = iVar9 + -8;
        } while (iVar9 != 0);
      }
      iStack_1c = (int)piVar4 - (int)piStack_20 >> 3;
      unnamed_function_14769(piStack_20);
    }
  }
  return;
}



/* F7565   WASM index 7565  Address 0x8079f428 */

void unnamed_function_7565(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x50);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x48);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x40);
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
  return;
}



/* F7566   WASM index 7566  Address 0x8079f730 */

void unnamed_function_7566(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = iRam001ecc14;
  if (iRam001ecc14 != 0) {
    if (iRam001ecc18 != 0) {
      iVar2 = iRam001ecc14 + -4;
      iVar3 = iRam001ecc18 << 3;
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
    iRam001ecc18 = iVar1 - iRam001ecc14 >> 3;
    unnamed_function_14769(iRam001ecc14);
  }
  return;
}



/* F7567   WASM index 7567  Address 0x8079f7ea */

undefined4 unnamed_function_7567(int param1)

{
  ulonglong uVar1;
  int iVar2;
  int param1_00;
  undefined4 uVar3;
  undefined8 uStack_10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_5;
  
  cStack_5 = '\x06';
  uVar1 = uStack_10 >> 0x30;
  uStack_10._0_6_ = CONCAT24(uRam00139a06,uRam00139a02);
  uStack_10 = CONCAT26((short)uVar1,(undefined6)uStack_10) & 0xff00ffffffffffff;
  param1_00 = param1 + 0xd4;
  iVar2 = unnamed_function_7373(param1_00,&uStack_10);
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  if (iVar2 == 0) {
    cStack_5 = '\t';
    uStack_7 = 0;
    uStack_10 = uRam001432c1;
    uStack_8 = uRam001432c9;
    iVar2 = unnamed_function_7373(param1_00,&uStack_10);
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if (iVar2 == 0) {
      cStack_5 = '\x06';
      uVar1 = uStack_10 >> 0x30;
      uStack_10._0_6_ = CONCAT24(uRam00138950,uRam0013894c);
      uStack_10 = CONCAT26((short)uVar1,(undefined6)uStack_10) & 0xff00ffffffffffff;
      iVar2 = unnamed_function_7373(param1_00,&uStack_10);
      if (cStack_5 < '\0') {
        unnamed_function_14769((undefined4)uStack_10);
      }
      if (iVar2 == 0) {
        uStack_8 = 0;
        uStack_10 = 0x6e6f697375466666;
        cStack_5 = '\b';
        iVar2 = unnamed_function_7373(param1_00,&uStack_10);
        if (cStack_5 < '\0') {
          unnamed_function_14769((undefined4)uStack_10);
        }
        uVar3 = 4;
        if (iVar2 == 0) {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 3;
      }
    }
    else {
      uVar3 = 2;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



/* F7568   WASM index 7568  Address 0x8079f943 */

void unnamed_function_7568(undefined8 *param1,int param2)

{
  int iVar1;
  undefined4 uStack_14;
  undefined1 uStack_10;
  undefined1 uStack_f;
  char cStack_9;
  int iStack_8;
  int *piStack_4;
  
  iVar1 = unnamed_function_7567(param2);
  if (iVar1 == 0) {
    *(undefined4 *)param1 = *(undefined4 *)(param2 + 0x128);
    iVar1 = *(int *)(param2 + 300);
    *(int *)((int)param1 + 4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
  }
  else {
    cStack_9 = '\x05';
    uStack_f = 0;
    uStack_14 = uRam00138f68;
    uStack_10 = uRam00138f6c;
    unnamed_function_7363(&iStack_8,param2,&uStack_14);
    if (cStack_9 < '\0') {
      unnamed_function_14769(uStack_14);
    }
    if (iStack_8 == 0) {
      *param1 = 0;
    }
    else {
      *(undefined4 *)param1 = *(undefined4 *)(iStack_8 + 0x8c);
      iVar1 = *(int *)(iStack_8 + 0x90);
      *(int *)((int)param1 + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
    }
    if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar1 = piStack_4[2];
      if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  return;
}



/* F7569   WASM index 7569  Address 0x8079fa72 */

void unnamed_function_7569(int param1,double param2)

{
  int iVar1;
  undefined8 uStack_18;
  undefined1 uStack_10;
  undefined1 uStack_f;
  char cStack_d;
  byte *pbStack_8;
  int *piStack_4;
  
  *(double *)(param1 + 0x28) = param2;
  iVar1 = unnamed_function_7567(param1);
  if (iVar1 != 0) {
    cStack_d = '\t';
    uStack_f = 0;
    uStack_18 = uRam0012e559;
    uStack_10 = uRam0012e561;
    unnamed_function_7363(&pbStack_8,param1,&uStack_18);
    if (cStack_d < '\0') {
      unnamed_function_14769((undefined4)uStack_18);
    }
    if ((pbStack_8 != (byte *)0x0) &&
       (*(double *)(pbStack_8 + 8) = param2, (*pbStack_8 & 0xfe) == 2)) {
      *(int *)(pbStack_8 + 0x88) = (int)param2;
    }
    if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar1 = piStack_4[2];
      if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  return;
}



/* F7570   WASM index 7570  Address 0x8079fb68 */

double unnamed_function_7570(int param1)

{
  int iVar1;
  double dVar2;
  undefined8 *puStack_14;
  longlong lStack_10;
  int iStack_8;
  int *piStack_4;
  
  dVar2 = 0.0;
  iVar1 = unnamed_function_7567(param1);
  if (iVar1 - 1U < 3) {
    puStack_14 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_14 + 0xb) = 0;
    *puStack_14 = CONCAT17((undefined1)uRam00130ea8,uRam00130ea1);
    *(undefined4 *)((int)puStack_14 + 7) = uRam00130ea8;
    lStack_10 = -0x7fffffeffffffff5;
    unnamed_function_7363(&iStack_8,param1,&puStack_14);
    if (lStack_10 < 0) {
      unnamed_function_14769(puStack_14);
    }
    if (iStack_8 != 0) {
      dVar2 = *(double *)(iStack_8 + 8);
    }
    if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar1 = piStack_4[2];
      if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if (iStack_8 != 0) {
      return dVar2;
    }
  }
  return *(double *)(param1 + 0x80);
}



/* F7571   WASM index 7571  Address 0x8079fc6a */

void unnamed_function_7571(int param1,double param2)

{
  int iVar1;
  undefined8 *puStack_14;
  longlong lStack_10;
  byte *pbStack_8;
  int *piStack_4;
  
  iVar1 = unnamed_function_7567(param1);
  if (iVar1 - 4U < 0xfffffffd) {
    if (0.0 < param2 != 0.0 < *(double *)(param1 + 0x80)) {
      *(int *)(param1 + 0xd0) = *(int *)(param1 + 0xd0) + 1;
    }
    *(double *)(param1 + 0x80) = param2;
    if (2 < iVar1 - 1U) {
      return;
    }
  }
  else {
    *(double *)(param1 + 0x80) = param2;
  }
  puStack_14 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_14 + 0xb) = 0;
  *puStack_14 = CONCAT17((undefined1)uRam00130ea8,uRam00130ea1);
  *(undefined4 *)((int)puStack_14 + 7) = uRam00130ea8;
  lStack_10 = -0x7fffffeffffffff5;
  unnamed_function_7363(&pbStack_8,param1,&puStack_14);
  if (lStack_10 < 0) {
    unnamed_function_14769(puStack_14);
  }
  if ((pbStack_8 != (byte *)0x0) && (*(double *)(pbStack_8 + 8) = param2, (*pbStack_8 & 0xfe) == 2))
  {
    *(int *)(pbStack_8 + 0x88) = (int)param2;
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



/* F7572   WASM index 7572  Address 0x8079fdc4 */

double unnamed_function_7572(void)

{
  char cVar1;
  undefined4 param1;
  char *pcVar2;
  double dVar3;
  int iVar4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_7543(auStack_28);
  uStack_2c = 4;
  uStack_30 = 0x13cfe1;
  uStack_40 = 0x40013cfe1;
  param1 = unnamed_function_7014(auStack_28,&uStack_40);
  uStack_34 = 5;
  uStack_38 = 0x13188f;
  uStack_48 = 0x50013188f;
  pcVar2 = (char *)unnamed_function_7014(param1,&uStack_48);
  dVar3 = *(double *)(pcVar2 + 8);
  cVar1 = *pcVar2;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if (1 < (byte)(cVar1 - 1U)) {
    dVar3 = 0.0;
  }
  return dVar3;
}



/* F7573   WASM index 7573  Address 0x8079ff50 */

void unnamed_function_7573(int param1,int param2)

{
  int *apiStack_14 [2];
  undefined4 uStack_c;
  int iStack_8;
  int iStack_4;
  
  if ((param1 != 0) && (param2 != 0)) {
    iStack_8 = 0x1c3374;
    uStack_c = 0x2258;
    apiStack_14[0] = &iStack_4;
    iStack_4 = param2;
    unnamed_function_6816(param1,apiStack_14);
    if (*(uint *)(iStack_8 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_8 + 4) * 4))(apiStack_14[0]);
    }
  }
  return;
}



/* F7574   WASM index 7574  Address 0x8079ffb8 */

void unnamed_function_7574(undefined4 *param1,undefined4 param2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  char cStack_15;
  int iStack_14;
  int *piStack_10;
  int *piStack_c;
  int iStack_8;
  
  unnamed_function_7375(&piStack_c,param2);
  if (iStack_8 != 0) {
    iVar2 = iStack_8 << 3;
    piVar1 = piStack_c;
    do {
      if (*piVar1 != 0) {
        cStack_15 = '\x05';
        uStack_1b = 0;
        uStack_20 = uRam001301ce;
        uStack_1c = uRam001301d2;
        unnamed_function_7363(&iStack_14,*piVar1,&uStack_20);
        if (cStack_15 < '\0') {
          unnamed_function_14769(uStack_20);
        }
        piVar3 = piStack_10;
        if (iStack_14 != 0) {
          puVar4 = *(undefined8 **)*param1;
          *(undefined8 *)(iStack_14 + 8) = *puVar4;
          *(undefined8 *)(iStack_14 + 0x10) = puVar4[1];
          *(undefined8 *)(iStack_14 + 0x18) = puVar4[2];
        }
        if ((piStack_10 != (int *)0x0) &&
           (iVar5 = piStack_10[1], piStack_10[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
          iVar5 = piVar3[2];
          if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
      }
      piVar1 = piVar1 + 2;
      iVar2 = iVar2 + -8;
    } while (iVar2 != 0);
  }
  piVar1 = piStack_c;
  if (piStack_c != (int *)0x0) {
    if (iStack_8 != 0) {
      iVar2 = iStack_8 << 3;
      do {
        piVar3 = *(int **)((int)piVar1 + iVar2 + -4);
        if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar5 = piVar3[2];
          if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        iVar2 = iVar2 + -8;
      } while (iVar2 != 0);
    }
    iStack_8 = (int)piVar1 - (int)piStack_c >> 3;
    unnamed_function_14769(piStack_c);
  }
  return;
}



/* F7575   WASM index 7575  Address 0x807a018a */

void unnamed_function_7575(undefined4 *param1,undefined4 param2)

{
  ulonglong uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined8 *puVar5;
  int iVar6;
  double dVar7;
  int iStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  undefined2 uStack_18;
  undefined2 uStack_16;
  byte *pbStack_14;
  int *piStack_10;
  int *piStack_c;
  int iStack_8;
  
  unnamed_function_7375(&piStack_c,param2);
  if (iStack_8 != 0) {
    iVar3 = iStack_8 << 3;
    piVar2 = piStack_c;
    do {
      if (*piVar2 != 0) {
        uStack_16 = CONCAT11(5,(undefined1)uStack_16);
        uVar1 = uStack_20 >> 0x28;
        uStack_20._0_5_ = CONCAT14(uRam00132b49,uRam00132b45);
        uStack_20 = CONCAT35((int3)uVar1,(undefined5)uStack_20) & 0xffff00ffffffffff;
        unnamed_function_7363(&pbStack_14,*piVar2,&uStack_20);
        if (uStack_16 < 0) {
          unnamed_function_14769((undefined4)uStack_20);
        }
        if (pbStack_14 != (byte *)0x0) {
          dVar7 = *(double *)*param1;
          *(double *)(pbStack_14 + 8) = dVar7;
          if ((*pbStack_14 & 0xfe) == 2) {
            *(int *)(pbStack_14 + 0x88) = (int)dVar7;
          }
          if (*(int *)param1[1] != 0) {
            uStack_16 = 0xa00;
            uStack_20 = uRam00137355;
            uStack_18 = uRam0013735d;
            unnamed_function_7363(&iStack_28,*piVar2,&uStack_20);
            if (uStack_16 < 0) {
              unnamed_function_14769((undefined4)uStack_20);
            }
            piVar4 = piStack_24;
            if (iStack_28 != 0) {
              puVar5 = *(undefined8 **)param1[1];
              *(undefined8 *)(iStack_28 + 8) = *puVar5;
              *(undefined8 *)(iStack_28 + 0x10) = puVar5[1];
              *(undefined8 *)(iStack_28 + 0x18) = puVar5[2];
            }
            if ((piStack_24 != (int *)0x0) &&
               (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
              iVar6 = piVar4[2];
              if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
            }
          }
        }
        piVar4 = piStack_10;
        if ((piStack_10 != (int *)0x0) &&
           (iVar6 = piStack_10[1], piStack_10[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
      }
      piVar2 = piVar2 + 2;
      iVar3 = iVar3 + -8;
    } while (iVar3 != 0);
  }
  piVar2 = piStack_c;
  if (piStack_c != (int *)0x0) {
    if (iStack_8 != 0) {
      iVar3 = iStack_8 << 3;
      do {
        piVar4 = *(int **)((int)piVar2 + iVar3 + -4);
        if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
    }
    iStack_8 = (int)piVar2 - (int)piStack_c >> 3;
    unnamed_function_14769(piStack_c);
  }
  return;
}



/* F7576   WASM index 7576  Address 0x807a0443 */

void unnamed_function_7576(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001ecc28;
  if ((piRam001ecc28 != (int *)0x0) &&
     (iVar2 = piRam001ecc28[1], piRam001ecc28[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7577   WASM index 7577  Address 0x807a04a0 */

void unnamed_function_7577(undefined4 param1)

{
  if (iRam001ecc34 < 0) {
    unnamed_function_14769(uRam001ecc2c);
  }
  return;
}



/* F7578   WASM index 7578  Address 0x807a04c5 */

void unnamed_function_7578(undefined4 param1)

{
  if (iRam001ecc44 < 0) {
    unnamed_function_14769(uRam001ecc3c);
  }
  return;
}



/* F7580   WASM index 7580  Address 0x807a9268 */

void unnamed_function_7580(undefined4 param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  
  puVar2 = puRam001ecc4c;
  if (puRam001ecc4c != (undefined4 *)0x0) {
    puVar1 = puRam001ecc4c + iRam001ecc50 * 9;
    while (puVar2 != puVar1) {
      if (*(char *)((int)puVar1 + -1) < '\0') {
        unnamed_function_14769(puVar1[-3]);
      }
      if (*(char *)((int)puVar1 + -0xd) < '\0') {
        unnamed_function_14769(puVar1[-6]);
      }
      puVar3 = puVar1 + -9;
      pcVar4 = (char *)((int)puVar1 + -0x19);
      puVar1 = puVar3;
      if (*pcVar4 < '\0') {
        unnamed_function_14769(*puVar3);
      }
    }
    iRam001ecc50 = ((int)puVar2 - (int)puRam001ecc4c) / 0x24;
    unnamed_function_14769(puRam001ecc4c);
  }
  return;
}



/* F7581   WASM index 7581  Address 0x807a9335 */

void unnamed_function_7581(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001ecc60;
  if ((piRam001ecc60 != (int *)0x0) &&
     (iVar2 = piRam001ecc60[1], piRam001ecc60[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7582   WASM index 7582  Address 0x807a9393 */

void unnamed_function_7582(undefined4 *param1,int *param2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 param1_00;
  int *piVar5;
  uint uVar6;
  undefined8 *param1_01;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined8 uStack_18;
  uint uStack_10;
  undefined8 uStack_c;
  uint uStack_4;
  
  iVar10 = 0;
  param1_00 = *param1;
  uStack_4 = 0;
  uStack_c = 0;
  piVar5 = (int *)*param2;
  if ((piVar5 == (int *)0x0) || (uVar6 = piVar5[1], uVar6 == 0)) {
    uStack_10 = 0;
    uStack_18._0_4_ = 0;
    uStack_18._4_4_ = 0;
  }
  else {
    iVar11 = *piVar5;
    uVar2 = 0;
    uVar3 = 0;
    do {
      iVar13 = uVar3 + iVar11;
      iVar12 = unnamed_function_14742(iVar13,10,uVar6 - uVar3);
      uVar14 = iVar12 - iVar11;
      uVar8 = uVar6;
      if (uVar14 != 0xffffffff) {
        uVar8 = uVar14;
      }
      if (iVar12 == 0) {
        uVar8 = uVar6;
      }
      if (uVar3 < uVar8) {
        uVar14 = uVar6;
        if (uVar8 <= uVar6) {
          uVar14 = uVar8;
        }
        uVar14 = uVar14 - uVar3;
        uStack_18 = CONCAT44(uVar14,iVar13);
        if (uStack_4 == uVar2) {
          iVar10 = uStack_c._4_4_;
          uVar2 = uStack_c._4_4_ + 1;
          if (0x15555555 < uVar2) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar3 = uStack_4 << 1;
          if (uStack_4 << 1 <= uVar2) {
            uVar3 = uVar2;
          }
          uVar14 = 0x15555555;
          if (uStack_4 < 0xaaaaaaa) {
            uVar14 = uVar3;
          }
          if (uVar14 == 0) {
            iVar12 = 0;
          }
          else {
            if (0x15555555 < uVar14) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            iVar12 = export::_Znwm(uVar14 * 0xc);
          }
          uVar3 = uStack_18._4_4_;
          if (0x7fffffee < uStack_18._4_4_) {
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          piVar5 = (int *)(iVar12 + iVar10 * 0xc);
          uVar1 = (int)uStack_18;
          if (uStack_18._4_4_ < 0xb) {
            *(char *)((int)piVar5 + 0xb) = (char)(uStack_18 >> 0x20);
            piVar4 = piVar5;
          }
          else {
            uVar9 = uStack_18._4_4_ & 0x7ffffff0;
            piVar4 = (int *)export::_Znwm(uVar9 + 0x10);
            piVar5[2] = uVar9 + 0x80000010;
            piVar5[1] = uVar3;
            *piVar5 = (int)piVar4;
          }
          if (uVar3 != 0) {
            memory_copy(0,0,uVar3,uVar1,piVar4);
          }
          *(undefined1 *)((int)piVar4 + uVar3) = 0;
          iVar13 = (int)uStack_c;
          iVar10 = iVar10 * 0xc;
          if (iVar10 != 0) {
            memory_copy(0,0,iVar10,(int)uStack_c,iVar12);
          }
          uStack_c = CONCAT44(uVar2,iVar12);
          uStack_4 = uVar14;
          if (iVar13 != 0) {
            unnamed_function_14769(iVar13);
          }
        }
        else {
          if (0x7fffffee < uVar14) {
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          piVar5 = (int *)(iVar10 + uVar2 * 0xc);
          if (uVar14 < 0xb) {
            *(char *)((int)piVar5 + 0xb) = (char)uVar14;
            piVar4 = piVar5;
          }
          else {
            piVar4 = (int *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
            piVar5[2] = (uVar14 & 0x7ffffff0) + 0x80000010;
            piVar5[1] = uVar14;
            *piVar5 = (int)piVar4;
          }
          if (uVar14 != 0) {
            memory_copy(0,0,uVar14,iVar13,piVar4);
          }
          *(undefined1 *)(uVar14 + (int)piVar4) = 0;
        }
        uVar2 = ((int)piVar5 + (0xc - (int)uStack_c)) / 0xc;
        uStack_c = CONCAT44(uVar2,(int)uStack_c);
        iVar10 = (int)uStack_c;
      }
      uVar3 = uVar8 + 1;
    } while (uVar3 < uVar6);
    uStack_10 = 0;
    uStack_18._0_4_ = 0;
    uStack_18._4_4_ = 0;
    if (uVar2 != 0) {
      if (0x15555555 < uVar2) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar6 = export::_Znwm(uVar2 * 0xc);
      uStack_18 = (ulonglong)uVar6;
      iVar11 = 0;
      uStack_10 = uVar2;
      do {
        param1_01 = (undefined8 *)(iVar11 + uVar6);
        puVar7 = (undefined8 *)(iVar11 + iVar10);
        if (*(char *)((int)puVar7 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (param1_01,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
        }
        else {
          *(undefined4 *)(param1_01 + 1) = *(undefined4 *)(puVar7 + 1);
          *param1_01 = *puVar7;
        }
        iVar11 = iVar11 + 0xc;
      } while (uVar2 * 0xc != iVar11);
      uStack_18._4_4_ = iVar11 / 0xc;
    }
  }
  unnamed_function_738(param1_00,&uStack_18);
  iVar10 = (int)uStack_18;
  if ((int)uStack_18 != 0) {
    if (uStack_18._4_4_ != 0) {
      iVar11 = uStack_18._4_4_ * 0xc;
      do {
        iVar12 = iVar11 + iVar10;
        if (*(char *)(iVar12 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar12 + -0xc));
        }
        iVar11 = iVar11 + -0xc;
      } while (iVar11 != 0);
    }
    uStack_18._4_4_ = (iVar10 - (int)uStack_18) / 0xc;
    unnamed_function_14769((int)uStack_18);
  }
  iVar10 = (int)uStack_c;
  if ((int)uStack_c != 0) {
    iVar11 = (int)uStack_c;
    if (uStack_c._4_4_ != 0) {
      iVar11 = uStack_c._4_4_ * 0xc;
      do {
        iVar12 = iVar11 + iVar10;
        if (*(char *)(iVar12 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar12 + -0xc));
        }
        iVar11 = iVar11 + -0xc;
      } while (iVar11 != 0);
      iVar11 = (int)uStack_c;
    }
    uStack_c = CONCAT44((iVar10 - iVar11) / 0xc,(int)uStack_c);
    unnamed_function_14769(iVar11);
  }
  return;
}



/* F7583   WASM index 7583  Address 0x807a97b9 */

void unnamed_function_7583(undefined4 *param1,undefined4 param2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  uStack_c = 0;
  unnamed_function_738(*param1,&uStack_c);
  iVar1 = (int)uStack_c;
  if ((int)uStack_c != 0) {
    iVar2 = (int)uStack_c;
    if (uStack_c._4_4_ != 0) {
      iVar2 = uStack_c._4_4_ * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = (int)uStack_c;
    }
    uStack_c = CONCAT44((iVar1 - iVar2) / 0xc,(int)uStack_c);
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F7584   WASM index 7584  Address 0x807a9859 */

void unnamed_function_7584(undefined1 (*param1) [16],char *param2,undefined1 (*param3) [16])

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  cVar1 = *param2;
  if (cVar1 == '\x02') {
    uVar4 = (uint)(longlong)*(double *)(param2 + 8);
    *(double *)param1[1] = (double)(uVar4 & 0xff) / 255.0;
    *(double *)(*param1 + 8) = (double)(uVar4 >> 8 & 0xff) / 255.0;
    *(double *)*param1 = (double)(uVar4 >> 0x10 & 0xff) / 255.0;
  }
  else {
    if (cVar1 == '\x03') {
      pcVar3 = (char *)0x1c0b90;
      if (*param2 == '\x03') {
        pcVar3 = *(char **)(param2 + 0x10);
      }
      iVar9 = (int)pcVar3[0xb];
      iVar5 = *(int *)(pcVar3 + 4);
      if (-1 < iVar9) {
        iVar5 = iVar9;
      }
      if (iVar5 == 7) {
        pcVar6 = *(char **)pcVar3;
        if (-1 < iVar9) {
          pcVar6 = pcVar3;
        }
        if (*pcVar6 == '#') {
          uVar4 = unnamed_function_14737(pcVar6 + 1,0,0x10);
          *(double *)param1[1] = (double)(uVar4 & 0xff) / 255.0;
          *(double *)(*param1 + 8) = (double)(uVar4 >> 8 & 0xff) / 255.0;
          *(double *)*param1 = (double)(uVar4 >> 0x10 & 0xff) / 255.0;
          return;
        }
      }
    }
    else if ((cVar1 != '\x04') && (cVar1 == '\x05')) {
      uStack_4 = 1;
      uStack_8 = 0x13848a;
      uStack_20 = 0x10013848a;
      pcVar3 = (char *)unnamed_function_7014(param2,&uStack_20);
      uStack_c = 1;
      uStack_10 = 0x14045a;
      uVar7 = *(undefined8 *)(pcVar3 + 8);
      cVar1 = *pcVar3;
      uStack_28 = 0x10014045a;
      pcVar3 = (char *)unnamed_function_7014(param2,&uStack_28);
      uStack_14 = 1;
      uStack_18 = 0x148168;
      uVar8 = *(undefined8 *)(pcVar3 + 8);
      cVar2 = *pcVar3;
      uStack_30 = 0x100148168;
      pcVar3 = (char *)unnamed_function_7014(param2,&uStack_30);
      if (1 < (byte)(cVar1 - 1U)) {
        uVar7 = 0;
      }
      *(undefined8 *)*param1 = uVar7;
      if (1 < (byte)(cVar2 - 1U)) {
        uVar8 = 0;
      }
      *(undefined8 *)(*param1 + 8) = uVar8;
      uVar7 = *(undefined8 *)(pcVar3 + 8);
      if (1 < (byte)(*pcVar3 - 1U)) {
        uVar7 = 0;
      }
      *(undefined8 *)param1[1] = uVar7;
      return;
    }
    *(undefined8 *)param1[1] = *(undefined8 *)param3[1];
    *param1 = *param3;
  }
  return;
}



/* F7585   WASM index 7585  Address 0x807a9a7a */

/* WARNING: Removing unreachable block (ram,0x807ab1d1) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_7585(int *param1,undefined4 param2,char *param3)

{
  bool bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 param2_00 [4];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *******pppppppuVar11;
  undefined8 *******pppppppuVar12;
  undefined8 *******pppppppuVar13;
  uint uVar14;
  undefined8 *puVar15;
  char *pcVar16;
  int iVar17;
  int *piVar18;
  undefined4 *puVar19;
  undefined8 *puVar20;
  undefined8 *******pppppppuVar21;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  int *piVar25;
  undefined8 *******pppppppuVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  int iVar29;
  int iVar30;
  undefined8 uVar31;
  double dVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined8 ******ppppppuVar42;
  undefined8 ******ppppppuVar43;
  double dVar44;
  undefined8 ******ppppppuVar45;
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
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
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
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined8 *******pppppppuStack_20c;
  undefined8 *******pppppppuStack_208;
  undefined8 *******pppppppuStack_204;
  double dStack_200;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  int iStack_1ec;
  longlong lStack_1e8;
  int iStack_1e0;
  undefined4 uStack_1dc;
  int iStack_1d8;
  undefined8 *puStack_1d4;
  undefined8 uStack_1d0;
  undefined8 *******pppppppuStack_1c8;
  int *piStack_1c4;
  undefined8 uStack_1c0;
  undefined1 uStack_1b8;
  undefined1 uStack_1b7;
  undefined1 uStack_1b6;
  char cStack_1b5;
  undefined8 ******ppppppuStack_1b4;
  undefined8 ******ppppppuStack_1b0;
  undefined8 ******ppppppuStack_1ac;
  undefined4 uStack_1a8;
  undefined2 uStack_1a4;
  undefined2 uStack_1a2;
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  undefined1 uStack_194;
  undefined1 uStack_193;
  undefined2 uStack_192;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined1 uStack_17c;
  undefined1 uStack_17b;
  undefined1 uStack_17a;
  undefined1 uStack_179;
  undefined4 *puStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined1 uStack_16c;
  undefined1 uStack_16b;
  undefined2 uStack_16a;
  undefined4 uStack_168;
  undefined4 *puStack_164;
  undefined4 *puStack_160;
  undefined4 uStack_15c;
  undefined2 uStack_158;
  undefined1 uStack_156;
  undefined4 uStack_155;
  undefined1 uStack_151;
  undefined4 *puStack_150;
  undefined4 *puStack_14c;
  undefined8 *puStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 uStack_12c;
  undefined1 uStack_12b;
  undefined1 uStack_12a;
  undefined1 uStack_129;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined8 *puStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined1 uStack_104;
  undefined2 uStack_103;
  undefined1 uStack_101;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined8 *******pppppppuStack_f8;
  undefined8 *******pppppppuStack_f4;
  undefined4 uStack_f0;
  undefined8 ******ppppppuStack_ec;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined8 *puStack_dc;
  undefined8 *puStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [4];
  int iStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [16];
  char cStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  double dStack_8;
  
  uVar27 = uRam001c33a8;
  bVar1 = false;
  bVar2 = false;
  uVar14 = unnamed_function_14745(uRam001c33a8);
  if (0x7fffffee < uVar14) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar14 < 0xb) {
    uStack_c8 = CONCAT13((char)uVar14,(undefined3)uStack_c8);
    puVar15 = &uStack_d0;
  }
  else {
    puVar15 = (undefined8 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
    uStack_c8 = (uVar14 & 0x7ffffff0) + 0x80000010;
    uStack_d0 = CONCAT44(uVar14,puVar15);
  }
  if (uVar14 != 0) {
    memory_copy(0,0,uVar14,uVar27,puVar15);
  }
  *(undefined1 *)((int)puVar15 + uVar14) = 0;
  uStack_a0 = 0x3ff0000000000000;
  uStack_98 = 0x3ff0000000000000;
  uStack_b0 = 0x3fa999999999999a;
  uStack_a8 = 0x3ff0000000000000;
  uStack_68 = 0x3ff0000000000000;
  uStack_60 = 0x406f400000000000;
  auStack_78._8_8_ = 0x3feb333333333333;
  auStack_78._0_8_ = 0x3fa999999999999a;
  uStack_b8 = CONCAT13(8,(undefined3)uStack_b8);
  uStack_c4 = 400;
  uStack_90 = 0;
  uStack_b8 = uStack_b8 & 0xffffff00;
  uStack_c0 = 0x74726f7077656976;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_58 = 0x4072c00000000000;
  uStack_48 = CONCAT13(6,(undefined3)uStack_48);
  auStack_44[0] = 0;
  _auStack_50 = (uint7)CONCAT24(uRam00137b8a,iRam00137b86);
  auStack_40 = ZEXT816(0);
  cStack_30 = '\0';
  uStack_28 = 0x4020000000000000;
  uStack_20 = 0x403c000000000000;
  auStack_18 = ZEXT816(0);
  dStack_8 = 1.0;
  if (*param3 == '\x05') {
    uStack_d4 = 4;
    puStack_d8 = (undefined8 *)0x131a8f;
    uStack_230 = 0x400131a8f;
    iVar29 = unnamed_function_7015(param3,&uStack_230);
    if (iVar29 != 0) {
      puStack_dc = (undefined8 *)0x4;
      uStack_e0 = 0x131a8f;
      uStack_238 = 0x400131a8f;
      pcVar16 = (char *)unnamed_function_7014(param3,&uStack_238);
      puVar15 = *(undefined8 **)(pcVar16 + 0x10);
      if (*pcVar16 != '\x03') {
        puVar15 = &uStack_d0;
      }
      if (*(char *)((int)puVar15 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_130,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
      }
      else {
        puStack_128 = (undefined4 *)*(uint *)(puVar15 + 1);
        uVar31 = *puVar15;
        uStack_130 = (undefined4)uVar31;
        uStack_12c = (undefined1)((ulonglong)uVar31 >> 0x20);
        uStack_12b = (undefined1)((ulonglong)uVar31 >> 0x28);
        uStack_12a = (undefined1)((ulonglong)uVar31 >> 0x30);
        uStack_129 = (undefined1)((ulonglong)uVar31 >> 0x38);
      }
      if ((int)uStack_c8 < 0) {
        unnamed_function_14769((undefined8 *)uStack_d0);
      }
      uStack_c8 = (uint)puStack_128;
      uStack_d0 = CONCAT17(uStack_129,
                           CONCAT16(uStack_12a,CONCAT15(uStack_12b,CONCAT14(uStack_12c,uStack_130)))
                          );
    }
    uStack_e8 = 0x600132d06;
    uStack_240 = 0x600132d06;
    iVar29 = unnamed_function_7015(param3,&uStack_240);
    if (iVar29 != 0) {
      ppppppuStack_ec = (undefined8 ******)0x6;
      uStack_f0 = 0x132d06;
      uStack_248 = 0x600132d06;
      pcVar16 = (char *)unnamed_function_7014(param3,&uStack_248);
      uStack_c4 = 400;
      if ((byte)(*pcVar16 - 1U) < 2) {
        uStack_c4 = (int)(longlong)*(double *)(pcVar16 + 8);
      }
    }
    pppppppuStack_f4 = (undefined8 *******)0x8;
    pppppppuStack_f8 = (undefined8 *******)0x14521b;
    uStack_250 = 0x80014521b;
    iVar29 = unnamed_function_7015(param3,&uStack_250);
    if (iVar29 != 0) {
      puStack_fc = (undefined4 *)0x8;
      puStack_100 = (undefined4 *)0x14521b;
      uStack_258 = 0x80014521b;
      pcVar16 = (char *)unnamed_function_7014(param3,&uStack_258);
      puVar15 = *(undefined8 **)(pcVar16 + 0x10);
      if (*pcVar16 != '\x03') {
        puVar15 = &uStack_c0;
      }
      if (*(char *)((int)puVar15 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_130,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
      }
      else {
        puStack_128 = (undefined4 *)*(uint *)(puVar15 + 1);
        uVar31 = *puVar15;
        uStack_130 = (undefined4)uVar31;
        uStack_12c = (undefined1)((ulonglong)uVar31 >> 0x20);
        uStack_12b = (undefined1)((ulonglong)uVar31 >> 0x28);
        uStack_12a = (undefined1)((ulonglong)uVar31 >> 0x30);
        uStack_129 = (undefined1)((ulonglong)uVar31 >> 0x38);
      }
      if ((int)uStack_b8 < 0) {
        unnamed_function_14769((int *)uStack_c0);
      }
      uStack_b8 = (uint)puStack_128;
      uStack_c0 = CONCAT17(uStack_129,
                           CONCAT16(uStack_12a,CONCAT15(uStack_12b,CONCAT14(uStack_12c,uStack_130)))
                          );
    }
    uStack_104 = 4;
    uStack_103 = 0;
    uStack_101 = 0;
    uStack_108 = 0x140d53;
    uStack_260 = 0x400140d53;
    iVar29 = unnamed_function_7015(param3,&uStack_260);
    if (iVar29 != 0) {
      uStack_10c = 4;
      puStack_110 = (undefined4 *)0x140d53;
      uStack_268 = 0x400140d53;
      pcVar16 = (char *)unnamed_function_7014(param3,&uStack_268);
      uStack_b0 = *(undefined8 *)(pcVar16 + 8);
      if (1 < (byte)(*pcVar16 - 1U)) {
        uStack_b0 = 0;
      }
    }
    puStack_114 = (undefined4 *)0x5;
    uStack_118 = 0x137288;
    uStack_270 = 0x500137288;
    iVar29 = unnamed_function_7015(param3,&uStack_270);
    if (iVar29 != 0) {
      uStack_134 = 5;
      puStack_138 = (undefined4 *)0x137288;
      uStack_278 = 0x500137288;
      uVar27 = unnamed_function_7014(param3,&uStack_278);
      unnamed_function_7584(&uStack_130,uVar27,&uStack_a8);
      uStack_98 = CONCAT44(uStack_11c,puStack_120);
      uStack_a8 = CONCAT17(uStack_129,
                           CONCAT16(uStack_12a,CONCAT15(uStack_12b,CONCAT14(uStack_12c,uStack_130)))
                          );
      auVar3._8_4_ = puStack_128;
      auVar3._0_8_ = uStack_a8;
      auVar3._12_4_ = puStack_124;
      uStack_a0 = auVar3._8_8_;
    }
    puStack_13c = (undefined4 *)0xb;
    uStack_140 = 0x1372d5;
    uStack_280 = 0xb001372d5;
    iVar29 = unnamed_function_7015(param3,&uStack_280);
    if (iVar29 != 0) {
      uStack_144 = 0xb;
      puStack_148 = (undefined8 *)0x1372d5;
      uStack_288 = 0xb001372d5;
      uVar27 = unnamed_function_7014(param3,&uStack_288);
      unnamed_function_7584(&uStack_130,uVar27,&uStack_90);
      uStack_80 = CONCAT44(uStack_11c,puStack_120);
      uStack_90 = CONCAT17(uStack_129,
                           CONCAT16(uStack_12a,CONCAT15(uStack_12b,CONCAT14(uStack_12c,uStack_130)))
                          );
      auVar4._8_4_ = puStack_128;
      auVar4._0_8_ = uStack_90;
      auVar4._12_4_ = puStack_124;
      uStack_88 = auVar4._8_8_;
    }
    puStack_14c = (undefined4 *)0x8;
    puStack_150 = (undefined4 *)0x13b812;
    uStack_290 = 0x80013b812;
    iVar29 = unnamed_function_7015(param3,&uStack_290);
    if (iVar29 != 0) {
      uStack_151 = 0;
      uStack_158 = 0xb812;
      uStack_156 = 0x13;
      uStack_155 = 0x800;
      uStack_298 = 0x80013b812;
      pcVar16 = (char *)unnamed_function_7014(param3,&uStack_298);
      uVar31 = *(undefined8 *)(pcVar16 + 8);
      if (1 < (byte)(*pcVar16 - 1U)) {
        uVar31 = 0;
      }
      auStack_78._0_8_ = uVar31;
    }
    uStack_15c = 0xb;
    puStack_160 = (undefined4 *)0x148491;
    uStack_2a0 = 0xb00148491;
    iVar29 = unnamed_function_7015(param3,&uStack_2a0);
    if (iVar29 != 0) {
      puStack_164 = (undefined4 *)0xb;
      uStack_168 = 0x148491;
      uStack_2a8 = 0xb00148491;
      pcVar16 = (char *)unnamed_function_7014(param3,&uStack_2a8);
      uVar31 = *(undefined8 *)(pcVar16 + 8);
      if (1 < (byte)(*pcVar16 - 1U)) {
        uVar31 = 0;
      }
      auStack_78._8_8_ = uVar31;
    }
    uStack_16c = 7;
    uStack_16b = 0;
    uStack_16a = 0;
    uStack_170 = 0x12e523;
    uStack_2b0 = 0x70012e523;
    iVar29 = unnamed_function_7015(param3,&uStack_2b0);
    if (iVar29 != 0) {
      puStack_174 = (undefined4 *)0x7;
      puStack_178 = (undefined4 *)0x12e523;
      uStack_2b8 = 0x70012e523;
      pcVar16 = (char *)unnamed_function_7014(param3,&uStack_2b8);
      uStack_68 = *(undefined8 *)(pcVar16 + 8);
      if (1 < (byte)(*pcVar16 - 1U)) {
        uStack_68 = 0;
      }
    }
    uStack_17c = 8;
    uStack_17b = 0;
    uStack_17a = 0;
    uStack_179 = 0;
    uStack_180 = 0x1382e1;
    uStack_2c0 = 0x8001382e1;
    iVar29 = unnamed_function_7015(param3,&uStack_2c0);
    if (iVar29 != 0) {
      uStack_184 = 8;
      puStack_188 = (undefined4 *)0x1382e1;
      uStack_2c8 = 0x8001382e1;
      pcVar16 = (char *)unnamed_function_7014(param3,&uStack_2c8);
      uStack_60 = *(undefined8 *)(pcVar16 + 8);
      if (1 < (byte)(*pcVar16 - 1U)) {
        uStack_60 = 0;
      }
    }
    puStack_18c = (undefined4 *)0x7;
    uStack_190 = 0x138408;
    uStack_2d0 = 0x700138408;
    iVar29 = unnamed_function_7015(param3,&uStack_2d0);
    if (iVar29 != 0) {
      uStack_194 = 7;
      uStack_193 = 0;
      uStack_192 = 0;
      uStack_198 = 0x138408;
      uStack_2d8 = 0x700138408;
      pcVar16 = (char *)unnamed_function_7014(param3,&uStack_2d8);
      uStack_58 = *(undefined8 *)(pcVar16 + 8);
      if (1 < (byte)(*pcVar16 - 1U)) {
        uStack_58 = 0;
      }
    }
    iStack_19c = 5;
    uStack_1a0 = 0x13a739;
    uStack_2e0 = 0x50013a739;
    iVar29 = unnamed_function_7015(param3,&uStack_2e0);
    if (iVar29 != 0) {
      uStack_1a4 = 5;
      uStack_1a2 = 0;
      uStack_1a8 = 0x13a739;
      uStack_2e8 = 0x50013a739;
      pcVar16 = (char *)unnamed_function_7014(param3,&uStack_2e8);
      puVar15 = *(undefined8 **)(pcVar16 + 0x10);
      if (*pcVar16 != '\x03') {
        puVar15 = (undefined8 *)auStack_50;
      }
      if (*(char *)((int)puVar15 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_130,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
      }
      else {
        puStack_128 = (undefined4 *)*(uint *)(puVar15 + 1);
        uVar31 = *puVar15;
        uStack_130 = (undefined4)uVar31;
        uStack_12c = (undefined1)((ulonglong)uVar31 >> 0x20);
        uStack_12b = (undefined1)((ulonglong)uVar31 >> 0x28);
        uStack_12a = (undefined1)((ulonglong)uVar31 >> 0x30);
        uStack_129 = (undefined1)((ulonglong)uVar31 >> 0x38);
      }
      if ((int)uStack_48 < 0) {
        unnamed_function_14769(auStack_50);
      }
      uStack_48 = (uint)puStack_128;
      _auStack_50 = CONCAT17(uStack_129,
                             CONCAT16(uStack_12a,
                                      CONCAT15(uStack_12b,CONCAT14(uStack_12c,uStack_130))));
    }
    ppppppuStack_1ac = (undefined8 ******)0x8;
    ppppppuStack_1b0 = (undefined8 ******)0x13b828;
    uStack_2f0 = 0x80013b828;
    iVar29 = unnamed_function_7015(param3,&uStack_2f0);
    if (iVar29 != 0) {
      ppppppuStack_1b4 = (undefined8 ******)0x8;
      uStack_1b8 = 0x28;
      uStack_1b7 = 0xb8;
      uStack_1b6 = 0x13;
      cStack_1b5 = '\0';
      uStack_2f8 = 0x80013b828;
      uVar27 = unnamed_function_7014(param3,&uStack_2f8);
      uVar28 = unnamed_function_7010(uVar27);
      auStack_44[0] = (undefined1)uVar28;
      uStack_1c0._4_2_ = 1;
      uStack_1c0._6_1_ = 0;
      uStack_1c0._7_1_ = 0;
      uStack_1c0._0_2_ = 0xf853;
      uStack_1c0._2_1_ = 0x12;
      uStack_1c0._3_1_ = 0;
      uStack_300 = 0x10012f853;
      pcVar16 = (char *)unnamed_function_7014(uVar27,&uStack_300);
      uVar31 = *(undefined8 *)(pcVar16 + 8);
      if (1 < (byte)(*pcVar16 - 1U)) {
        uVar31 = 0;
      }
      auStack_40._0_8_ = uVar31;
      piStack_1c4 = (int *)0x1;
      pppppppuStack_1c8 = (undefined8 *******)0x12f06b;
      uStack_308 = 0x10012f06b;
      pcVar16 = (char *)unnamed_function_7014(uVar27,&uStack_308);
      uVar31 = *(undefined8 *)(pcVar16 + 8);
      if (1 < (byte)(*pcVar16 - 1U)) {
        uVar31 = 0;
      }
      auStack_40._8_8_ = uVar31;
    }
    uStack_1d0 = 0x80013d769;
    uStack_310 = 0x80013d769;
    iVar29 = unnamed_function_7015(param3,&uStack_310);
    if (iVar29 != 0) {
      puStack_1d4 = (undefined8 *)0x8;
      iStack_1d8 = 0x13d769;
      uStack_318 = 0x80013d769;
      uVar27 = unnamed_function_7014(param3,&uStack_318);
      uVar27 = unnamed_function_7010(uVar27);
      cStack_30 = (char)uVar27;
    }
    uStack_1dc = 5;
    iStack_1e0 = 0x13a601;
    uStack_320 = 0x50013a601;
    iVar29 = unnamed_function_7015(param3,&uStack_320);
    if (iVar29 != 0) {
      lStack_1e8 = 0x50013a601;
      uStack_328 = 0x50013a601;
      pcVar16 = (char *)unnamed_function_7014(param3,&uStack_328);
      uStack_28 = *(undefined8 *)(pcVar16 + 8);
      if (1 < (byte)(*pcVar16 - 1U)) {
        uStack_28 = 0;
      }
    }
    iStack_1ec = 5;
    uStack_1f0 = 0x12f611;
    uStack_330 = 0x50012f611;
    iVar29 = unnamed_function_7015(param3,&uStack_330);
    if (iVar29 != 0) {
      uStack_1f4 = 5;
      uStack_1f8 = 0x12f611;
      uStack_338 = 0x50012f611;
      pcVar16 = (char *)unnamed_function_7014(param3,&uStack_338);
      uStack_20 = *(undefined8 *)(pcVar16 + 8);
      if (1 < (byte)(*pcVar16 - 1U)) {
        uStack_20 = 0;
      }
    }
    dStack_200 = 1.48546134253507e-313;
    uStack_340 = 0x70013dae5;
    iVar29 = unnamed_function_7015(param3,&uStack_340);
    if (iVar29 != 0) {
      pppppppuStack_204 = (undefined8 *******)0x7;
      pppppppuStack_208 = (undefined8 *******)0x13dae5;
      uStack_348 = 0x70013dae5;
      pcVar16 = (char *)unnamed_function_7014(param3,&uStack_348);
      uVar31 = *(undefined8 *)(pcVar16 + 8);
      if (1 < (byte)(*pcVar16 - 1U)) {
        uVar31 = 0;
      }
      auStack_18._0_8_ = uVar31;
    }
    pppppppuStack_20c = (undefined8 *******)0xc;
    uStack_210 = 0x13b81b;
    uStack_350 = 0xc0013b81b;
    iVar29 = unnamed_function_7015(param3,&uStack_350);
    if (iVar29 != 0) {
      uStack_214 = 0xc;
      uStack_218 = 0x13b81b;
      uStack_358 = 0xc0013b81b;
      pcVar16 = (char *)unnamed_function_7014(param3,&uStack_358);
      uVar31 = *(undefined8 *)(pcVar16 + 8);
      if (1 < (byte)(*pcVar16 - 1U)) {
        uVar31 = 0;
      }
      auStack_18._8_8_ = uVar31;
    }
    uStack_21c = 4;
    uStack_220 = 0x144dcf;
    uStack_360 = 0x400144dcf;
    iVar29 = unnamed_function_7015(param3,&uStack_360);
    if (iVar29 != 0) {
      uStack_224 = 4;
      uStack_228 = 0x144dcf;
      uStack_368 = 0x400144dcf;
      pcVar16 = (char *)unnamed_function_7014(param3,&uStack_368);
      dStack_8 = *(double *)(pcVar16 + 8);
      if (1 < (byte)(*pcVar16 - 1U)) {
        dStack_8 = 0.0;
      }
    }
  }
  iVar17 = unnamed_function_7604(&uStack_d0,uStack_c4);
  piVar18 = (int *)export::_Znwm(0xf0);
  *piVar18 = 0x175754;
  piVar18[1] = 0;
  piVar18[2] = 0;
  memory_fill(0,0xa8,0,piVar18 + 0x12);
  iVar29 = iRam001e4880 + 1;
  auVar33._8_8_ = 0xfff0000000000000;
  auVar33._0_8_ = 0xfff0000000000000;
  iRam001e4880 = iVar29;
  *(undefined1 (*) [16])(piVar18 + 0x1c) = auVar33;
  auVar34._8_8_ = 0xfff0000000000000;
  auVar34._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(piVar18 + 0x18) = auVar34;
  auVar35._8_8_ = 0x7ff0000000000000;
  auVar35._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(piVar18 + 0x14) = auVar35;
  piVar18[4] = iVar29;
  *(undefined1 (*) [16])(piVar18 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar18 + 9) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar18 + 0xd) = ZEXT816(0);
  piVar18[0x20] = 0;
  piVar18[0x21] = 0;
  *(undefined2 *)(piVar18 + 0x12) = 0;
  piVar18[0x11] = -1;
  *(undefined1 (*) [16])(piVar18 + 0x22) = ZEXT816(0);
  piVar18[0x29] = 0x7fffffff;
  piVar18[0x2a] = -1;
  *(undefined1 *)(piVar18 + 0x28) = 0;
  piVar18[0x26] = 0;
  piVar18[0x27] = -0x40100000;
  piVar18[0x2f] = 0;
  piVar18[0x30] = 0x3f800000;
  *(undefined1 (*) [16])(piVar18 + 0x2b) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar18 + 0x36) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar18 + 0x31) = ZEXT816(0);
  piVar18[0x35] = 0x3f800000;
  piVar18[0x3a] = 0x3f800000;
  ppppppuStack_ec = (undefined8 ******)&uStack_e8;
  uStack_e8 = 0;
  iVar30 = (int)uStack_b8._3_1_;
  iVar29 = uStack_c0._4_4_;
  if (-1 < iVar30) {
    iVar29 = iVar30;
  }
  uVar31 = auStack_18._8_8_;
  if (iVar29 == 5) {
    piVar24 = (int *)uStack_c0;
    if (-1 < iVar30) {
      piVar24 = (int *)&uStack_c0;
    }
    if (*piVar24 == 0x73726570 && (char)piVar24[1] == 'p') {
      puVar15 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar15 + 0xb) = 0;
      *puVar15 = CONCAT17((undefined1)uRam00154239,uRam00154232);
      *(undefined4 *)((int)puVar15 + 7) = uRam00154239;
      uStack_1c0._4_2_ = 0xb;
      uStack_1c0._6_1_ = 0;
      uStack_1c0._7_1_ = 0;
      uStack_1b8 = 0x10;
      uStack_1b7 = 0;
      uStack_1b6 = 0;
      cStack_1b5 = -0x80;
      uStack_1c0._0_2_ = SUB42(puVar15,0);
      uStack_1c0._2_1_ = (undefined1)((uint)puVar15 >> 0x10);
      uStack_1c0._3_1_ = (undefined1)((uint)puVar15 >> 0x18);
      puStack_d8 = &uStack_1c0;
      unnamed_function_688(&pppppppuStack_f8,&ppppppuStack_ec,&puStack_d8);
      if (*(char *)((int)pppppppuStack_f8 + 0x27) < '\0') {
        pppppppuStack_f8[8] = (undefined8 ******)0x0;
        ppppppuVar42 = pppppppuStack_f8[7];
      }
      else {
        *(undefined1 *)((int)pppppppuStack_f8 + 0x27) = 0;
        ppppppuVar42 = (undefined8 ******)(pppppppuStack_f8 + 7);
      }
      *(undefined1 *)ppppppuVar42 = 0;
      if (cStack_1b5 < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_1c0._3_1_,CONCAT12(uStack_1c0._2_1_,(undefined2)uStack_1c0)));
      }
      bVar2 = true;
    }
    else {
      piVar24 = (int *)uStack_c0;
      if (-1 < iVar30) {
        piVar24 = (int *)&uStack_c0;
      }
      if (*piVar24 != 0x6c726f77 || (char)piVar24[1] != 'd') goto code_r0x807aaa13;
    }
  }
  else {
code_r0x807aaa13:
    puVar15 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar15 + 0xc) = 0;
    *puVar15 = uRam0015423e;
    *(undefined4 *)(puVar15 + 1) = uRam00154246;
    uStack_1c0._4_2_ = 0xc;
    uStack_1c0._6_1_ = 0;
    uStack_1c0._7_1_ = 0;
    uStack_1b8 = 0x10;
    uStack_1b7 = 0;
    uStack_1b6 = 0;
    cStack_1b5 = -0x80;
    uStack_1c0._0_2_ = SUB42(puVar15,0);
    uStack_1c0._2_1_ = (undefined1)((uint)puVar15 >> 0x10);
    uStack_1c0._3_1_ = (undefined1)((uint)puVar15 >> 0x18);
    puStack_d8 = &uStack_1c0;
    unnamed_function_688(&pppppppuStack_f8,&ppppppuStack_ec,&puStack_d8);
    if (*(char *)((int)pppppppuStack_f8 + 0x27) < '\0') {
      pppppppuStack_f8[8] = (undefined8 ******)0x0;
      ppppppuVar42 = pppppppuStack_f8[7];
    }
    else {
      *(undefined1 *)((int)pppppppuStack_f8 + 0x27) = 0;
      ppppppuVar42 = (undefined8 ******)(pppppppuStack_f8 + 7);
    }
    *(undefined1 *)ppppppuVar42 = 0;
    if (cStack_1b5 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_1c0._3_1_,CONCAT12(uStack_1c0._2_1_,(undefined2)uStack_1c0)));
    }
  }
  if (0.0 < (double)uVar31) {
    puVar15 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar15 + 0xb) = 0;
    *puVar15 = CONCAT17((undefined1)uRam001503ba,uRam001503b3);
    *(undefined4 *)((int)puVar15 + 7) = uRam001503ba;
    uStack_1c0._4_2_ = 0xb;
    uStack_1c0._6_1_ = 0;
    uStack_1c0._7_1_ = 0;
    uStack_1b8 = 0x10;
    uStack_1b7 = 0;
    uStack_1b6 = 0;
    cStack_1b5 = -0x80;
    uStack_1c0._0_2_ = SUB42(puVar15,0);
    uStack_1c0._2_1_ = (undefined1)((uint)puVar15 >> 0x10);
    uStack_1c0._3_1_ = (undefined1)((uint)puVar15 >> 0x18);
    puStack_d8 = &uStack_1c0;
    unnamed_function_688(&pppppppuStack_f8,&ppppppuStack_ec,&puStack_d8);
    if (*(char *)((int)pppppppuStack_f8 + 0x27) < '\0') {
      pppppppuStack_f8[8] = (undefined8 ******)0x0;
      ppppppuVar42 = pppppppuStack_f8[7];
    }
    else {
      *(undefined1 *)((int)pppppppuStack_f8 + 0x27) = 0;
      ppppppuVar42 = (undefined8 ******)(pppppppuStack_f8 + 7);
    }
    *(undefined1 *)ppppppuVar42 = 0;
    if (cStack_1b5 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_1c0._3_1_,CONCAT12(uStack_1c0._2_1_,(undefined2)uStack_1c0)));
    }
    bVar1 = true;
  }
  if ((0.0 < dStack_8) && (dStack_8 != 1.0)) {
    dStack_200 = dStack_8;
    unnamed_function_14718(&uStack_1c0,0x20,0x140ce8,&dStack_200);
    pppppppuStack_f4 = (undefined8 *******)((uint)pppppppuStack_f4 & 0xffffff00);
    pppppppuStack_f8 = (undefined8 *******)0x45474445;
    uStack_f0 = CONCAT13(4,(undefined3)uStack_f0);
    pppppppuStack_1c8 = (undefined8 *******)&pppppppuStack_f8;
    unnamed_function_688(&puStack_d8,&ppppppuStack_ec,&pppppppuStack_1c8);
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              ((int)puStack_d8 + 0x1c,&uStack_1c0);
    if (uStack_f0 < 0) {
      unnamed_function_14769(pppppppuStack_f8);
    }
  }
  if (cStack_30 == '\x01') {
    cStack_1b5 = '\t';
    uStack_1b7 = 0;
    uStack_1c0._0_2_ = (undefined2)uRam00152f87;
    uStack_1c0._2_1_ = (undefined1)((ulonglong)uRam00152f87 >> 0x10);
    uStack_1c0._3_1_ = (undefined1)((ulonglong)uRam00152f87 >> 0x18);
    uStack_1c0._4_2_ = (undefined2)((ulonglong)uRam00152f87 >> 0x20);
    uStack_1c0._6_1_ = (undefined1)((ulonglong)uRam00152f87 >> 0x30);
    uStack_1c0._7_1_ = (undefined1)((ulonglong)uRam00152f87 >> 0x38);
    uStack_1b8 = uRam00152f8f;
    puStack_d8 = &uStack_1c0;
    unnamed_function_688(&pppppppuStack_f8,&ppppppuStack_ec,&puStack_d8);
    if (*(char *)((int)pppppppuStack_f8 + 0x27) < '\0') {
      pppppppuStack_f8[8] = (undefined8 ******)0x0;
      ppppppuVar42 = pppppppuStack_f8[7];
    }
    else {
      *(undefined1 *)((int)pppppppuStack_f8 + 0x27) = 0;
      ppppppuVar42 = (undefined8 ******)(pppppppuStack_f8 + 7);
    }
    *(undefined1 *)ppppppuVar42 = 0;
    if (cStack_1b5 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_1c0._3_1_,CONCAT12(uStack_1c0._2_1_,(undefined2)uStack_1c0)));
    }
  }
  uVar31 = uStack_b0;
  cStack_1b5 = '\x06';
  ppppppuStack_1b4 = *(undefined8 *******)(iVar17 + 0x24);
  ppppppuStack_1b0 = *(undefined8 *******)(iVar17 + 0x28);
  uStack_1c0._6_1_ = 0;
  uStack_1c0._0_2_ = (undefined2)uRam00136268;
  uStack_1c0._2_1_ = (undefined1)((uint)uRam00136268 >> 0x10);
  uStack_1c0._3_1_ = (undefined1)((uint)uRam00136268 >> 0x18);
  uStack_1c0._4_2_ = uRam0013626c;
  if (ppppppuStack_1b0 != (undefined8 ******)0x0) {
    ppppppuStack_1b0[1] = (undefined8 *****)((int)ppppppuStack_1b0[1] + 1);
  }
  uStack_1a2 = 0xa00;
  ppppppuStack_1ac = (undefined8 ******)uRam00140df8;
  uStack_1a8 = (undefined4)((ulonglong)uRam00140df8 >> 0x20);
  uStack_1a4 = uRam00140e00;
  uStack_1a0 = *(undefined4 *)(iVar17 + 0x2c);
  iStack_19c = *(int *)(iVar17 + 0x30);
  if (iStack_19c != 0) {
    *(int *)(iStack_19c + 4) = *(int *)(iStack_19c + 4) + 1;
  }
  puStack_188 = (undefined4 *)export::_Znwm(0xd0);
  *puStack_188 = 0x175b6c;
  *(undefined8 *)(puStack_188 + 1) = 0;
  puStack_18c = puStack_188 + 4;
  memory_fill(0,0xc0,0,puStack_18c);
  *(undefined8 *)(puStack_188 + 6) = uVar31;
  *(undefined1 *)(puStack_188 + 4) = 1;
  uStack_190 = CONCAT13(5,(undefined3)uStack_190);
  uStack_193 = 0;
  uStack_198 = uRam00140dc5;
  uStack_194 = uRam00140dc9;
  puStack_174 = (undefined4 *)export::_Znwm(0xd0);
  *puStack_174 = 0x175b6c;
  *(undefined8 *)(puStack_174 + 1) = 0;
  puStack_178 = puStack_174 + 4;
  memory_fill(0,0xc0,0,puStack_178);
  *(undefined8 *)(puStack_174 + 8) = 0x3ff0000000000000;
  *(undefined8 *)(puStack_174 + 6) = 0x3ff0000000000000;
  *(undefined1 *)(puStack_174 + 4) = 4;
  uStack_179 = 9;
  uStack_17b = 0;
  uStack_184 = (undefined4)uRam00130f49;
  uStack_180 = (undefined4)((ulonglong)uRam00130f49 >> 0x20);
  uStack_17c = uRam00130f51;
  auVar7._8_8_ = uStack_58;
  auVar7._0_8_ = uStack_60;
  puStack_160 = (undefined4 *)export::_Znwm(0xd0);
  *puStack_160 = 0x175b6c;
  *(undefined8 *)(puStack_160 + 1) = 0;
  puStack_164 = puStack_160 + 4;
  memory_fill(0,0xc0,0,puStack_164);
  *(undefined1 (*) [16])(puStack_160 + 6) = auVar7;
  *(undefined1 *)(puStack_160 + 4) = 4;
  uStack_168 = CONCAT13(5,(undefined3)uStack_168);
  uStack_16b = 0;
  uStack_170 = uRam0013b9e2;
  uStack_16c = uRam0013b9e6;
  puStack_14c = (undefined4 *)export::_Znwm(0xd0);
  *puStack_14c = 0x175b6c;
  *(undefined8 *)(puStack_14c + 1) = 0;
  puStack_150 = puStack_14c + 4;
  memory_fill(0,0xc0,0,puStack_150);
  *(undefined1 *)(puStack_14c + 4) = 7;
  *(undefined8 *)(puStack_14c + 6) = uStack_a8;
  auVar5._8_8_ = uStack_98;
  auVar5._0_8_ = uStack_a0;
  *(undefined1 (*) [16])(puStack_14c + 8) = auVar5;
  uStack_151 = 6;
  uStack_156 = 0;
  uStack_15c = uRam001372fc;
  uStack_158 = uRam00137300;
  puVar19 = (undefined4 *)export::_Znwm(0xd0);
  *puVar19 = 0x175b6c;
  *(undefined8 *)(puVar19 + 1) = 0;
  memory_fill(0,0xc0,0,puVar19 + 4);
  *(undefined1 *)(puVar19 + 4) = 7;
  *(undefined8 *)(puVar19 + 6) = uStack_90;
  auVar6._8_8_ = uStack_80;
  auVar6._0_8_ = uStack_88;
  *(undefined1 (*) [16])(puVar19 + 8) = auVar6;
  puStack_148 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_148 + 0xc) = 0;
  *puStack_148 = uRam001372e1;
  *(undefined4 *)(puStack_148 + 1) = uRam001372e9;
  uStack_144 = 0xc;
  uStack_140 = 0x80000010;
  uVar31 = auStack_78._0_8_;
  puStack_13c = puVar19 + 4;
  puStack_138 = puVar19;
  puStack_124 = (undefined4 *)export::_Znwm(0xd0);
  *puStack_124 = 0x175b6c;
  *(undefined8 *)(puStack_124 + 1) = 0;
  puStack_128 = puStack_124 + 4;
  memory_fill(0,0xc0,0,puStack_128);
  dVar44 = 0.0;
  if (0.0 <= (double)uVar31) {
    dVar44 = (double)uVar31;
  }
  dVar32 = 0.0875;
  if (dVar44 <= 0.0875) {
    dVar32 = dVar44;
  }
  *(double *)(puStack_124 + 8) = dVar32 * 64.0;
  *(double *)(puStack_124 + 6) = dVar32 * 64.0;
  *(undefined1 *)(puStack_124 + 4) = 4;
  uStack_129 = 9;
  uStack_12b = 0;
  uStack_134 = (undefined4)uRam001305d3;
  uStack_130 = (undefined4)((ulonglong)uRam001305d3 >> 0x20);
  uStack_12c = uRam001305db;
  uVar31 = auStack_78._8_8_;
  puVar19 = (undefined4 *)export::_Znwm(0xd0);
  *puVar19 = 0x175b6c;
  *(undefined8 *)(puVar19 + 1) = 0;
  memory_fill(0,0xc0,0,puVar19 + 4);
  *(undefined8 *)(puVar19 + 6) = uVar31;
  *(undefined1 *)(puVar19 + 4) = 1;
  puStack_120 = (undefined8 *)export::_Znwm(0x10);
  uVar31 = uStack_68;
  *(undefined1 *)((int)puStack_120 + 0xc) = 0;
  *puStack_120 = uRam0014849d;
  *(undefined4 *)(puStack_120 + 1) = uRam001484a5;
  uStack_11c = 0xc;
  uStack_118 = 0x80000010;
  puStack_114 = puVar19 + 4;
  puStack_110 = puVar19;
  puStack_fc = (undefined4 *)export::_Znwm(0xd0);
  *puStack_fc = 0x175b6c;
  *(undefined8 *)(puStack_fc + 1) = 0;
  memory_fill(0,0xc0,0,puStack_fc + 4);
  *(undefined8 *)(puStack_fc + 6) = uVar31;
  *(undefined1 *)(puStack_fc + 4) = 1;
  uStack_101 = 8;
  puStack_100 = puStack_fc + 4;
  uStack_104 = 0;
  uStack_10c = 0x61704f75;
  uStack_108 = 0x79746963;
  pppppppuStack_f4 = (undefined8 *******)0x0;
  uStack_f0 = 0;
  pppppppuStack_f8 = (undefined8 *******)&pppppppuStack_f4;
  iVar29 = 200;
  if ((undefined8 ********)&uStack_1c0 != &pppppppuStack_f8) {
    pppppppuVar26 = (undefined8 *******)export::_Znwm(0x24);
    *pppppppuVar26 = (undefined8 ******)0x0;
    if (cStack_1b5 < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pppppppuVar26 + 4,
                 CONCAT13(uStack_1c0._3_1_,CONCAT12(uStack_1c0._2_1_,(undefined2)uStack_1c0)),
                 CONCAT13(uStack_1c0._7_1_,CONCAT12(uStack_1c0._6_1_,uStack_1c0._4_2_)));
    }
    else {
      pppppppuVar26[6] =
           (undefined8 ******)
           CONCAT13(cStack_1b5,CONCAT12(uStack_1b6,CONCAT11(uStack_1b7,uStack_1b8)));
      *(ulonglong *)(pppppppuVar26 + 4) =
           CONCAT17(uStack_1c0._7_1_,
                    CONCAT16(uStack_1c0._6_1_,
                             CONCAT24(uStack_1c0._4_2_,
                                      CONCAT13(uStack_1c0._3_1_,
                                               CONCAT12(uStack_1c0._2_1_,(undefined2)uStack_1c0)))))
      ;
    }
    pppppppuVar26[7] = ppppppuStack_1b4;
    pppppppuVar26[8] = ppppppuStack_1b0;
    if (ppppppuStack_1b0 != (undefined8 ******)0x0) {
      ppppppuStack_1b0[1] = (undefined8 *****)((int)ppppppuStack_1b0[1] + 1);
    }
    pppppppuVar26[0] = (undefined8 ******)0x0;
    pppppppuVar26[1] = (undefined8 ******)0x0;
    pppppppuVar26[2] = (undefined8 ******)&pppppppuStack_f4;
    pppppppuVar21 = (undefined8 *******)*pppppppuStack_f8;
    if ((undefined8 *******)*pppppppuStack_f8 == (undefined8 *******)0x0) {
      pppppppuVar21 = pppppppuStack_f8;
    }
    pppppppuStack_f8 = pppppppuVar21;
    pppppppuStack_f4 = pppppppuVar26;
    unnamed_function_395(pppppppuVar26,pppppppuVar26);
    uStack_f0 = uStack_f0 + 1;
    pppppppuVar26 = &ppppppuStack_1ac;
    pppppppuVar21 = pppppppuStack_f4;
    do {
      pppppppuStack_20c = pppppppuVar21;
      pppppppuVar21 = (undefined8 *******)pppppppuStack_20c[1];
    } while (pppppppuVar21 != (undefined8 *******)0x0);
    for (; (undefined8 ********)pppppppuVar26 != &pppppppuStack_f8;
        pppppppuVar26 = pppppppuVar26 + 5) {
      pppppppuStack_208 = (undefined8 *******)&pppppppuStack_f8;
      pppppppuStack_204 = (undefined8 *******)&pppppppuStack_20c;
      ppppppuVar42 = (undefined8 ******)(int)*(char *)((int)pppppppuStack_20c + 0x1b);
      pppppppuVar21 = (undefined8 *******)pppppppuStack_20c[4];
      if (-1 < (int)ppppppuVar42) {
        pppppppuVar21 = pppppppuStack_20c + 4;
      }
      ppppppuVar45 = (undefined8 ******)(int)*(char *)((int)pppppppuVar26 + 0xb);
      pppppppuVar11 = (undefined8 *******)*pppppppuVar26;
      if (-1 < (int)ppppppuVar45) {
        pppppppuVar11 = pppppppuVar26;
      }
      ppppppuVar43 = pppppppuVar26[1];
      if (-1 < (int)ppppppuVar45) {
        ppppppuVar43 = ppppppuVar45;
      }
      ppppppuVar45 = pppppppuStack_20c[5];
      if (-1 < (int)ppppppuVar42) {
        ppppppuVar45 = ppppppuVar42;
      }
      ppppppuVar42 = ppppppuVar43;
      if (ppppppuVar45 <= ppppppuVar43) {
        ppppppuVar42 = ppppppuVar45;
      }
      iVar30 = unnamed_function_14743(pppppppuVar21,pppppppuVar11,ppppppuVar42);
      if (iVar30 == 0) {
        if (ppppppuVar43 <= ppppppuVar45) goto code_r0x807ab407;
code_r0x807ab340:
        ppppppuVar42 = (undefined8 ******)export::_Znwm(0x24);
        *ppppppuVar42 = (undefined8 *****)0x0;
        if (*(char *)((int)pppppppuVar26 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (ppppppuVar42 + 4,*pppppppuVar26,pppppppuVar26[1]);
        }
        else {
          ppppppuVar42[6] = (undefined8 *****)pppppppuVar26[2];
          *(undefined8 *)(ppppppuVar42 + 4) = *(undefined8 *)pppppppuVar26;
        }
        ppppppuVar42[7] = (undefined8 *****)pppppppuVar26[3];
        ppppppuVar45 = pppppppuVar26[4];
        ppppppuVar42[8] = (undefined8 *****)ppppppuVar45;
        if (ppppppuVar45 != (undefined8 ******)0x0) {
          ppppppuVar45[1] = (undefined8 *****)((int)ppppppuVar45[1] + 1);
        }
        ppppppuVar42[0] = (undefined8 *****)0x0;
        ppppppuVar42[1] = (undefined8 *****)0x0;
        ppppppuVar45 = *pppppppuStack_204;
        ppppppuVar45[1] = (undefined8 *****)ppppppuVar42;
        ppppppuVar42[2] = (undefined8 *****)ppppppuVar45;
        pppppppuVar21 = (undefined8 *******)*pppppppuStack_f8;
        if ((undefined8 *******)*pppppppuStack_f8 == (undefined8 *******)0x0) {
          pppppppuVar21 = pppppppuStack_f8;
        }
        pppppppuStack_f8 = pppppppuVar21;
        unnamed_function_395(pppppppuStack_f4,ppppppuVar42);
        *pppppppuStack_204 = ppppppuVar42;
        uStack_f0 = uStack_f0 + 1;
      }
      else {
        if (iVar30 < 0) goto code_r0x807ab340;
code_r0x807ab407:
        pppppppuVar21 = pppppppuStack_f4;
        if (pppppppuStack_f4 == (undefined8 *******)0x0) {
          pppppppuVar12 = (undefined8 *******)&pppppppuStack_f4;
          pppppppuVar13 = pppppppuVar12;
        }
        else {
          do {
            while( true ) {
              pppppppuVar12 = pppppppuVar21;
              ppppppuVar42 = (undefined8 ******)(int)*(char *)((int)pppppppuVar12 + 0x1b);
              pppppppuVar21 = (undefined8 *******)pppppppuVar12[4];
              if (-1 < (int)ppppppuVar42) {
                pppppppuVar21 = pppppppuVar12 + 4;
              }
              ppppppuVar45 = pppppppuVar12[5];
              if (-1 < (int)ppppppuVar42) {
                ppppppuVar45 = ppppppuVar42;
              }
              ppppppuVar42 = ppppppuVar45;
              if (ppppppuVar43 <= ppppppuVar45) {
                ppppppuVar42 = ppppppuVar43;
              }
              iVar30 = unnamed_function_14743(pppppppuVar11,pppppppuVar21,ppppppuVar42);
              if (iVar30 != 0) break;
              if (ppppppuVar45 == ppppppuVar43) goto code_r0x807ab545;
              if (ppppppuVar43 < ppppppuVar45) goto code_r0x807ab473;
code_r0x807ab483:
              pppppppuVar21 = (undefined8 *******)pppppppuVar12[1];
              if ((undefined8 *******)pppppppuVar12[1] == (undefined8 *******)0x0) {
                pppppppuVar13 = pppppppuVar12 + 1;
                goto code_r0x807ab495;
              }
            }
            if (-1 < iVar30) goto code_r0x807ab483;
code_r0x807ab473:
            pppppppuVar13 = pppppppuVar12;
            pppppppuVar21 = (undefined8 *******)*pppppppuVar12;
          } while ((undefined8 *******)*pppppppuVar12 != (undefined8 *******)0x0);
        }
code_r0x807ab495:
        ppppppuVar42 = (undefined8 ******)export::_Znwm(0x24);
        *ppppppuVar42 = (undefined8 *****)0x0;
        if (*(char *)((int)pppppppuVar26 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (ppppppuVar42 + 4,*pppppppuVar26,pppppppuVar26[1]);
        }
        else {
          ppppppuVar42[6] = (undefined8 *****)pppppppuVar26[2];
          *(undefined8 *)(ppppppuVar42 + 4) = *(undefined8 *)pppppppuVar26;
        }
        ppppppuVar42[7] = (undefined8 *****)pppppppuVar26[3];
        ppppppuVar45 = pppppppuVar26[4];
        ppppppuVar42[8] = (undefined8 *****)ppppppuVar45;
        if (ppppppuVar45 != (undefined8 ******)0x0) {
          ppppppuVar45[1] = (undefined8 *****)((int)ppppppuVar45[1] + 1);
        }
        ppppppuVar42[0] = (undefined8 *****)0x0;
        ppppppuVar42[1] = (undefined8 *****)0x0;
        *pppppppuVar13 = ppppppuVar42;
        ppppppuVar42[2] = (undefined8 *****)pppppppuVar12;
        pppppppuVar21 = (undefined8 *******)*pppppppuStack_f8;
        if ((undefined8 *******)*pppppppuStack_f8 == (undefined8 *******)0x0) {
          pppppppuVar21 = pppppppuStack_f8;
        }
        pppppppuStack_f8 = pppppppuVar21;
        unnamed_function_395(pppppppuStack_f4,ppppppuVar42);
        uStack_f0 = uStack_f0 + 1;
      }
code_r0x807ab545:
    }
  }
  do {
    piVar24 = *(int **)((int)&piStack_1c4 + iVar29);
    if ((piVar24 != (int *)0x0) && (iVar30 = piVar24[1], piVar24[1] = iVar30 + -1, iVar30 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
      iVar30 = piVar24[2];
      if ((iVar30 == 0) || (piVar24[2] = iVar30 + -1, iVar30 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    if (*(char *)((int)&uStack_1d0 + iVar29 + 7) < '\0') {
      unnamed_function_14769(*(undefined4 *)((int)&puStack_1d4 + iVar29));
    }
    iVar29 = iVar29 + -0x14;
  } while (iVar29 != 0);
  if (bVar2) {
    auVar8._8_8_ = uStack_20;
    auVar8._0_8_ = uStack_28;
    puVar19 = (undefined4 *)export::_Znwm(0xd0);
    *puVar19 = 0x175b6c;
    *(undefined8 *)(puVar19 + 1) = 0;
    memory_fill(0,0xc0,0,puVar19 + 4);
    *(undefined1 (*) [16])(puVar19 + 6) = auVar8;
    *(undefined1 *)(puVar19 + 4) = 4;
    cStack_1b5 = '\x03';
    uStack_1c0._0_2_ = uRam0012f714;
    uStack_1c0._2_1_ = uRam0012f716;
    uStack_1c0._3_1_ = 0;
    pppppppuStack_1c8 = (undefined8 *******)&uStack_1c0;
    unnamed_function_945(&puStack_d8,&pppppppuStack_f8,&pppppppuStack_1c8);
    puVar15 = puStack_d8;
    *(undefined4 **)((int)puStack_d8 + 0x1c) = puVar19 + 4;
    piVar24 = *(int **)(puVar15 + 4);
    *(undefined4 **)(puVar15 + 4) = puVar19;
    if ((piVar24 != (int *)0x0) && (iVar29 = piVar24[1], piVar24[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
      iVar29 = piVar24[2];
      if ((iVar29 == 0) || (piVar24[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    if (cStack_1b5 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_1c0._3_1_,CONCAT12(uStack_1c0._2_1_,(undefined2)uStack_1c0)));
    }
  }
  if (bVar1) {
    uVar31 = auStack_18._8_8_;
    puVar19 = (undefined4 *)export::_Znwm(0xd0);
    *puVar19 = 0x175b6c;
    *(undefined8 *)(puVar19 + 1) = 0;
    memory_fill(0,0xc0,0,puVar19 + 4);
    *(double *)(puVar19 + 6) = (double)uVar31 * 4.0;
    *(undefined1 *)(puVar19 + 4) = 1;
    puVar15 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar15 + 0xb) = 0;
    *puVar15 = CONCAT17((undefined1)uRam00132f9c,uRam00132f95);
    *(undefined4 *)((int)puVar15 + 7) = uRam00132f9c;
    uStack_1c0._4_2_ = 0xb;
    uStack_1c0._6_1_ = 0;
    uStack_1c0._7_1_ = 0;
    uStack_1b8 = 0x10;
    uStack_1b7 = 0;
    uStack_1b6 = 0;
    cStack_1b5 = -0x80;
    uStack_1c0._0_2_ = SUB42(puVar15,0);
    uStack_1c0._2_1_ = (undefined1)((uint)puVar15 >> 0x10);
    uStack_1c0._3_1_ = (undefined1)((uint)puVar15 >> 0x18);
    pppppppuStack_1c8 = (undefined8 *******)&uStack_1c0;
    unnamed_function_945(&puStack_d8,&pppppppuStack_f8,&pppppppuStack_1c8);
    puVar15 = puStack_d8;
    *(undefined4 **)((int)puStack_d8 + 0x1c) = puVar19 + 4;
    piVar24 = *(int **)(puVar15 + 4);
    *(undefined4 **)(puVar15 + 4) = puVar19;
    if ((piVar24 != (int *)0x0) && (iVar29 = piVar24[1], piVar24[1] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
      iVar29 = piVar24[2];
      if ((iVar29 == 0) || (piVar24[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    if (cStack_1b5 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_1c0._3_1_,CONCAT12(uStack_1c0._2_1_,(undefined2)uStack_1c0)));
    }
  }
  uStack_1d0 = 0;
  puStack_1d4 = &uStack_1d0;
  if (uStack_f0 != 0) {
    puVar20 = (undefined8 *)unnamed_function_943(&puStack_1d4,pppppppuStack_f4,&puStack_1d4);
    *(undefined8 **)(puVar20 + 1) = &uStack_1d0;
    puVar15 = puVar20;
    do {
      puStack_1d4 = puVar15;
      puVar15 = *(undefined8 **)puStack_1d4;
    } while (puVar15 != (undefined8 *)0x0);
    uStack_1d0 = CONCAT44(uStack_f0,puVar20);
  }
  iStack_1e0 = export::_Znwm(0x8a0);
  uStack_1dc = 0x891;
  iStack_1d8 = -0x7ffff760;
  memory_copy(0,0,0x891,0x170728,iStack_1e0);
  *(undefined1 *)(iStack_1e0 + 0x891) = 0;
  iStack_1ec = export::_Znwm(0xc20);
  lStack_1e8 = -0x7ffff3dffffff3ee;
  memory_copy(0,0,0xc12,0x172058,iStack_1ec);
  *(undefined1 *)(iStack_1ec + 0xc12) = 0;
  unnamed_function_6783(&pppppppuStack_1c8,&puStack_1d4,&iStack_1e0,&iStack_1ec);
  if (lStack_1e8 < 0) {
    unnamed_function_14769(iStack_1ec);
  }
  if (iStack_1d8 < 0) {
    unnamed_function_14769(iStack_1e0);
  }
  uStack_1c0._0_2_ = SUB42(&puStack_1d4,0);
  uStack_1c0._2_1_ = (undefined1)((uint)&puStack_1d4 >> 0x10);
  uStack_1c0._3_1_ = (undefined1)((uint)&puStack_1d4 >> 0x18);
  unnamed_function_947(&uStack_1c0,(undefined4)uStack_1d0);
  pppppppuVar26 = pppppppuStack_1c8;
  if (pppppppuStack_1c8 != (undefined8 *******)0x0) {
    pppppppuVar21 = pppppppuStack_1c8 + 0x31;
    if (pppppppuVar21 != &ppppppuStack_ec) {
      if (pppppppuStack_1c8[0x33] == (undefined8 ******)0x0) {
        pppppppuVar21 =
             (undefined8 *******)
             unnamed_function_1969(pppppppuVar21,(undefined4)uStack_e8,pppppppuVar21);
        pppppppuVar26[0x32] = (undefined8 ******)pppppppuVar21;
        pppppppuVar11 = pppppppuVar26 + 0x32;
        if (pppppppuVar21 != (undefined8 *******)0x0) {
          pppppppuVar21[2] = (undefined8 ******)pppppppuVar11;
          goto code_r0x807ab9cf;
        }
      }
      else {
        pppppppuVar21 =
             (undefined8 *******)
             unnamed_function_6793
                       (pppppppuVar21,pppppppuStack_1c8[0x32],(undefined4)uStack_e8,pppppppuVar21);
        pppppppuVar26[0x32] = (undefined8 ******)pppppppuVar21;
        if (pppppppuVar21 == (undefined8 *******)0x0) {
          pppppppuVar11 = pppppppuVar26 + 0x32;
        }
        else {
code_r0x807ab9cf:
          do {
            pppppppuVar11 = pppppppuVar21;
            pppppppuVar21 = (undefined8 *******)*pppppppuVar11;
          } while ((undefined8 *******)*pppppppuVar11 != (undefined8 *******)0x0);
        }
      }
      pppppppuVar26[0x31] = (undefined8 ******)pppppppuVar11;
      pppppppuVar26[0x33] = uStack_e8._4_4_;
    }
    *(undefined1 *)(pppppppuStack_1c8 + 8) = 1;
    *(undefined2 *)((int)pppppppuStack_1c8 + 0x71) = 1;
  }
  piVar22 = (int *)export::_Znwm(0x500);
  *piVar22 = 0x1c3408;
  piVar22[1] = 0;
  piVar22[2] = 0;
  piVar25 = piVar22 + 4;
  memory_fill(0,0x4f0,0,piVar25);
  piVar22[4] = 0x197fec;
  iRam001e4880 = iRam001e4880 + 1;
  piVar22[7] = iRam001e4880;
  memory_fill(0,0x4c,0,piVar22 + 9);
  *(undefined1 (*) [16])(piVar22 + 0x24) = ZEXT816(0x3ff0000000000000) << 0x40;
  auVar36._8_8_ = 0x3ff0000000000000;
  auVar36._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar22 + 0x20) = auVar36;
  auVar37._8_8_ = 0x3ff0000000000000;
  auVar37._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar22 + 0x1c) = auVar37;
  piVar22[0x28] = 0;
  piVar22[0x29] = 0;
  memory_copy(0,0,0x80,0x1c3430,piVar22 + 0x2a);
  memory_copy(0,0,0x80,0x1c3430,piVar22 + 0x4a);
  piVar22[0x6a] = 0x101;
  memory_fill(0,0x50,0,piVar22 + 0x6c);
  piVar22[0x84] = 1;
  piVar22[0x82] = 0;
  piVar22[0x83] = 0;
  piVar22[0x80] = 0x1000001;
  *(undefined1 (*) [16])(piVar22 + 0x85) = ZEXT816(0);
  piVar22[0x89] = 0x3f800000;
  *(undefined1 (*) [16])(piVar22 + 0x8a) = ZEXT816(0);
  piVar22[0x8e] = 0x3f800000;
  *(undefined1 (*) [16])(piVar22 + 0x8f) = ZEXT816(0);
  piVar22[0x9b] = 0x1743cc;
  piVar22[0x9a] = 0x173;
  piVar22[0x97] = 0x1743cc;
  piVar22[0x96] = 0x173;
  piVar22[0x93] = 0x3f800000;
  memory_copy(0,0,0x80,0x1c3430,piVar22 + 0x9c);
  memory_copy(0,0,0x48,0x1c34b0,piVar22 + 0xbc);
  piVar22[0xd3] = 0;
  *(undefined1 (*) [16])(piVar22 + 0xce) = ZEXT816(0);
  *(undefined1 *)(piVar22 + 0xd2) = 0;
  piVar22[0xd6] = 0;
  piVar22[0xd7] = 0;
  piVar22[0xd4] = 0;
  piVar22[0xd5] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar22 + 0xd8) = ZEXT816(0);
  piVar22[0xe3] = 0x1743cc;
  piVar22[0xe2] = 0x174;
  piVar22[0xde] = 0;
  piVar22[0xdf] = 0;
  piVar22[0xdc] = 0;
  piVar22[0xdd] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar22 + 0xe4) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar22 + 0xe8) = ZEXT816(0);
  *(undefined1 *)(piVar22 + 0xec) = 0;
  *(undefined1 *)(piVar22 + 8) = 3;
  piVar22[0xed] = 0;
  piVar22[4] = 0x1c3424;
  uVar27 = uRam001c33a8;
  piVar24 = piVar22 + 0xee;
  uVar14 = unnamed_function_14745(uRam001c33a8);
  if (0x7fffffee < uVar14) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar14 < 0xb) {
    *(char *)((int)piVar22 + 0x3c3) = (char)uVar14;
  }
  else {
    piVar23 = (int *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
    piVar22[0xf0] = (uVar14 & 0x7ffffff0) + 0x80000010;
    piVar22[0xef] = uVar14;
    *piVar24 = (int)piVar23;
    piVar24 = piVar23;
  }
  if (uVar14 != 0) {
    memory_copy(0,0,uVar14,uVar27,piVar24);
  }
  *(undefined1 *)((int)piVar24 + uVar14) = 0;
  auVar38._8_8_ = 0x3ff0000000000000;
  auVar38._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar22 + 0xfa) = auVar38;
  auVar39._8_8_ = 0x3ff0000000000000;
  auVar39._0_8_ = 0x3fa999999999999a;
  *(undefined1 (*) [16])(piVar22 + 0xf6) = auVar39;
  auVar40._8_8_ = 0x406f400000000000;
  auVar40._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar22 + 0x108) = auVar40;
  auVar41._8_8_ = 0x3feb333333333333;
  auVar41._0_8_ = 0x3fa999999999999a;
  *(undefined1 (*) [16])(piVar22 + 0x104) = auVar41;
  *(undefined1 *)((int)piVar22 + 0x3d3) = 8;
  piVar22[0xf1] = 400;
  piVar22[0xfe] = 0;
  piVar22[0xff] = 0;
  *(undefined1 *)(piVar22 + 0xf4) = 0;
  piVar22[0xf2] = 0x77656976;
  piVar22[0xf3] = 0x74726f70;
  *(undefined1 (*) [16])(piVar22 + 0x100) = ZEXT816(0);
  piVar22[0x10c] = 0;
  piVar22[0x10d] = 0x4072c000;
  piVar22[0x10e] = iRam00137b86;
  *(undefined2 *)(piVar22 + 0x10f) = uRam00137b8a;
  *(undefined2 *)((int)piVar22 + 0x443) = 6;
  *(undefined1 *)((int)piVar22 + 0x43e) = 0;
  *(undefined1 (*) [16])(piVar22 + 0x112) = ZEXT816(0);
  *(undefined1 *)(piVar22 + 0x116) = 0;
  piVar22[0x118] = 0;
  piVar22[0x119] = 0x40200000;
  piVar22[0x11a] = 0;
  piVar22[0x11b] = 0x403c0000;
  *(undefined1 (*) [16])(piVar22 + 0x11c) = ZEXT816(0);
  piVar22[0x120] = 0;
  piVar22[0x121] = 0x3ff00000;
  piVar22[0x122] = (int)(piVar22 + 0x123);
  piVar22[0x123] = 0;
  piVar22[0x124] = 0;
  *(undefined1 (*) [16])(piVar22 + 0x12e) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar22 + 0x132) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar22 + 0x136) = ZEXT816(0);
  piVar22[0x13a] = 0;
  *(undefined1 *)(piVar22 + 0x13e) = 0;
  piVar22[0x13c] = 0;
  piVar22[0x13d] = 0;
  *(undefined1 (*) [16])(piVar22 + 0x125) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar22 + 0x129) = ZEXT816(0);
  *(undefined1 *)(piVar22 + 0x12d) = 0;
  param1[1] = (int)piVar22;
  *param1 = (int)piVar25;
  piVar24 = (int *)piVar22[6];
  if (piVar24 == (int *)0x0) {
    piVar22[5] = (int)piVar25;
    piVar22[1] = piVar22[1] + 1;
    piVar22[2] = piVar22[2] + 1;
    piVar22[6] = (int)piVar22;
code_r0x807abfc6:
    iVar29 = piVar22[1];
    piVar22[1] = iVar29 + -1;
    if (iVar29 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
      iVar29 = piVar22[2];
      if ((iVar29 == 0) || (piVar22[2] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
      }
    }
  }
  else if (piVar24[1] == -1) {
    piVar22[5] = (int)piVar25;
    piVar22[1] = piVar22[1] + 1;
    piVar22[2] = piVar22[2] + 1;
    piVar22[6] = (int)piVar22;
    iVar29 = piVar24[2];
    if ((iVar29 == 0) || (piVar24[2] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
    goto code_r0x807abfc6;
  }
  piVar18[1] = piVar18[1] + 1;
  iVar29 = *param1;
  *(int **)(iVar29 + 0x380) = piVar18 + 4;
  piVar24 = *(int **)(iVar29 + 900);
  *(int **)(iVar29 + 900) = piVar18;
  if ((piVar24 != (int *)0x0) && (iVar29 = piVar24[1], piVar24[1] = iVar29 + -1, iVar29 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
    iVar29 = piVar24[2];
    if ((iVar29 == 0) || (piVar24[2] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  unnamed_function_1549(*param1 + 0x388,1,&pppppppuStack_1c8);
  iVar29 = *param1;
  pppppppuVar26 = (undefined8 *******)(iVar29 + 0x478);
  if ((undefined8 ********)pppppppuVar26 == &pppppppuStack_f8) goto code_r0x807ac143;
  if (*(int *)(iVar29 + 0x480) == 0) {
    piVar24 = (int *)unnamed_function_943(pppppppuVar26,pppppppuStack_f4,pppppppuVar26);
    *(int **)(iVar29 + 0x47c) = piVar24;
    piVar22 = (int *)(iVar29 + 0x47c);
    if (piVar24 != (int *)0x0) {
      piVar24[2] = (int)piVar22;
      goto code_r0x807ac11a;
    }
  }
  else {
    piVar24 = (int *)unnamed_function_944
                               (pppppppuVar26,*(undefined4 *)(iVar29 + 0x47c),pppppppuStack_f4,
                                pppppppuVar26);
    *(int **)(iVar29 + 0x47c) = piVar24;
    if (piVar24 == (int *)0x0) {
      piVar22 = (int *)(iVar29 + 0x47c);
    }
    else {
code_r0x807ac11a:
      do {
        piVar22 = piVar24;
        piVar24 = (int *)*piVar22;
      } while ((int *)*piVar22 != (int *)0x0);
    }
  }
  *(int **)(iVar29 + 0x478) = piVar22;
  *(int *)(iVar29 + 0x480) = uStack_f0;
  iVar29 = *param1;
code_r0x807ac143:
  *(int *)(iVar29 + 0x3a4) = iVar17;
  *(undefined1 *)(iVar29 + 499) = 0;
  puVar15 = (undefined8 *)(iVar29 + 0x3a8);
  if (&uStack_d0 == puVar15) {
    *(undefined4 *)(iVar29 + 0x3b4) = uStack_c4;
    memory_copy(0,0,0x60,&uStack_b0,iVar29 + 0x3c8);
  }
  else {
    iVar17 = (int)uStack_c8._3_1_;
    if (*(char *)(iVar29 + 0x3b3) < '\0') {
      iVar30 = uStack_d0._4_4_;
      puVar20 = (undefined8 *)uStack_d0;
      if (-1 < iVar17) {
        iVar30 = iVar17;
        puVar20 = &uStack_d0;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar15,puVar20,iVar30);
    }
    else if (iVar17 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar15,(undefined8 *)uStack_d0,uStack_d0._4_4_);
    }
    else {
      *(uint *)(iVar29 + 0x3b0) = uStack_c8;
      *puVar15 = uStack_d0;
    }
    *(undefined4 *)(iVar29 + 0x3b4) = uStack_c4;
    puVar15 = (undefined8 *)(iVar29 + 0x3b8);
    iVar17 = (int)uStack_b8._3_1_;
    if (*(char *)(iVar29 + 0x3c3) < '\0') {
      iVar30 = uStack_c0._4_4_;
      puVar20 = (undefined8 *)(int *)uStack_c0;
      if (-1 < iVar17) {
        iVar30 = iVar17;
        puVar20 = &uStack_c0;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar15,puVar20,iVar30);
    }
    else if (iVar17 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar15,(int *)uStack_c0,uStack_c0._4_4_);
    }
    else {
      *(uint *)(iVar29 + 0x3c0) = uStack_b8;
      *puVar15 = uStack_c0;
    }
    memory_copy(0,0,0x60,&uStack_b0,iVar29 + 0x3c8);
    puVar15 = (undefined8 *)(iVar29 + 0x428);
    iVar17 = (int)uStack_48._3_1_;
    if (*(char *)(iVar29 + 0x433) < '\0') {
      iVar30 = iStack_4c;
      param2_00 = auStack_50;
      if (-1 < iVar17) {
        iVar30 = iVar17;
        param2_00 = (undefined1  [4])auStack_50;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar15,param2_00,iVar30);
    }
    else if (iVar17 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar15,auStack_50,iStack_4c);
    }
    else {
      *(uint *)(iVar29 + 0x430) = uStack_48;
      *puVar15 = _auStack_50;
    }
  }
  memory_copy(0,0,0x44,auStack_44,iVar29 + 0x434);
  cStack_1b5 = '\t';
  uStack_1c0._0_2_ = (undefined2)uRam00130f49;
  uStack_1c0._2_1_ = (undefined1)((ulonglong)uRam00130f49 >> 0x10);
  uStack_1c0._3_1_ = (undefined1)((ulonglong)uRam00130f49 >> 0x18);
  uStack_1c0._4_2_ = (undefined2)((ulonglong)uRam00130f49 >> 0x20);
  uStack_1c0._6_1_ = (undefined1)((ulonglong)uRam00130f49 >> 0x30);
  uStack_1c0._7_1_ = (undefined1)((ulonglong)uRam00130f49 >> 0x38);
  uStack_1b8 = uRam00130f51;
  uStack_1b7 = 0;
  puStack_dc = &uStack_1c0;
  unnamed_function_945(&puStack_d8,&pppppppuStack_f8,&puStack_dc);
  uVar27 = *(undefined4 *)((int)puStack_d8 + 0x1c);
  piVar24 = *(int **)(puStack_d8 + 4);
  if (piVar24 != (int *)0x0) {
    piVar24[1] = piVar24[1] + 1;
  }
  if (cStack_1b5 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_1c0._3_1_,CONCAT12(uStack_1c0._2_1_,(undefined2)uStack_1c0)));
  }
  uVar28 = 0;
  piVar22 = (int *)0x0;
  if (bVar2) {
    cStack_1b5 = '\x03';
    uStack_1c0._3_1_ = 0;
    uStack_1c0._0_2_ = uRam0012f714;
    uStack_1c0._2_1_ = uRam0012f716;
    puStack_dc = &uStack_1c0;
    unnamed_function_945(&puStack_d8,&pppppppuStack_f8,&puStack_dc);
    uVar28 = *(undefined4 *)((int)puStack_d8 + 0x1c);
    piVar22 = *(int **)(puStack_d8 + 4);
    if (piVar22 != (int *)0x0) {
      piVar22[1] = piVar22[1] + 1;
    }
    if (cStack_1b5 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_1c0._3_1_,CONCAT12(uStack_1c0._2_1_,(undefined2)uStack_1c0)));
    }
  }
  uVar9 = uStack_20;
  uVar31 = uStack_28;
  uVar10 = auStack_18._0_8_;
  if (piVar24 != (int *)0x0) {
    piVar24[1] = piVar24[1] + 1;
  }
  if (piVar22 != (int *)0x0) {
    piVar22[1] = piVar22[1] + 1;
  }
  iVar29 = *param1;
  puVar19 = (undefined4 *)export::_Znwm(0x28);
  *(undefined8 *)(puVar19 + 8) = uVar10;
  *(undefined8 *)(puVar19 + 6) = uVar9;
  *(undefined8 *)(puVar19 + 4) = uVar31;
  puVar19[3] = piVar22;
  puVar19[2] = uVar28;
  puVar19[1] = piVar24;
  *puVar19 = uVar27;
  *(undefined4 *)(iVar29 + 0x248) = 0x2265;
  uVar27 = *(undefined4 *)(iVar29 + 0x240);
  *(undefined4 **)(iVar29 + 0x240) = puVar19;
  iVar17 = *(int *)(iVar29 + 0x24c);
  *(undefined4 *)(iVar29 + 0x24c) = 0x1c34f8;
  uVar14 = *(uint *)(iVar17 + 4);
  if (uVar14 != 0) {
    (**(code **)((ulonglong)uVar14 * 4))(uVar27);
  }
  iVar29 = *param1;
  unnamed_function_7587(iVar29,*(undefined4 *)(iVar29 + 0x3a4),param2,iVar29 + 0x3a8);
  if ((piVar22 != (int *)0x0) && (iVar29 = piVar22[1], piVar22[1] = iVar29 + -1, iVar29 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
    iVar29 = piVar22[2];
    if ((iVar29 == 0) || (piVar22[2] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
    }
  }
  if ((piVar24 != (int *)0x0) && (iVar29 = piVar24[1], piVar24[1] = iVar29 + -1, iVar29 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
    iVar29 = piVar24[2];
    if ((iVar29 == 0) || (piVar24[2] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  piVar24 = piStack_1c4;
  if ((piStack_1c4 != (int *)0x0) &&
     (iVar29 = piStack_1c4[1], piStack_1c4[1] = iVar29 + -1, iVar29 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(piStack_1c4);
    iVar29 = piVar24[2];
    if ((iVar29 == 0) || (piVar24[2] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
    }
  }
  uStack_1c0._0_2_ = SUB42(&pppppppuStack_f8,0);
  uStack_1c0._2_1_ = (undefined1)((uint)&pppppppuStack_f8 >> 0x10);
  uStack_1c0._3_1_ = (undefined1)((uint)&pppppppuStack_f8 >> 0x18);
  unnamed_function_947(&uStack_1c0,pppppppuStack_f4);
  uStack_1c0._0_2_ = SUB42(&ppppppuStack_ec,0);
  uStack_1c0._2_1_ = (undefined1)((uint)&ppppppuStack_ec >> 0x10);
  uStack_1c0._3_1_ = (undefined1)((uint)&ppppppuStack_ec >> 0x18);
  unnamed_function_6776(&uStack_1c0,(undefined4)uStack_e8);
  iVar29 = piVar18[1];
  piVar18[1] = iVar29 + -1;
  if (iVar29 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
    iVar29 = piVar18[2];
    if ((iVar29 == 0) || (piVar18[2] = iVar29 + -1, iVar29 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
    }
  }
  if ((int)uStack_48 < 0) {
    unnamed_function_14769(auStack_50);
  }
  if ((int)uStack_b8 < 0) {
    unnamed_function_14769((int *)uStack_c0);
  }
  if ((int)uStack_c8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_d0);
  }
  return;
}



/* F7586   WASM index 7586  Address 0x807ac6c0 */

void unnamed_function_7586
               (int *param1,int param2,undefined4 param3,undefined4 param4,undefined4 param5,
               undefined4 param6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  
  piVar1 = (int *)*param1;
  iVar2 = *piVar1;
  iVar3 = *(int *)(param2 + 0x7c);
  *(double *)(iVar2 + 0x10) = (double)iVar3;
  *(double *)(iVar2 + 8) = (double)*(int *)(param2 + 0x78);
  iVar2 = piVar1[2];
  if (iVar2 != 0) {
    dVar4 = *(double *)(piVar1 + 8) * (double)iVar3;
    if (dVar4 <= *(double *)(piVar1 + 4)) {
      dVar4 = *(double *)(piVar1 + 4);
    }
    *(double *)(iVar2 + 8) = dVar4;
    if (dVar4 <= *(double *)(piVar1 + 6)) {
      dVar4 = *(double *)(piVar1 + 6);
    }
    *(double *)(iVar2 + 0x10) = dVar4;
  }
  return;
}



/* F7587   WASM index 7587  Address 0x807ac724 */

void unnamed_function_7587(int param1,int param2,int *param3,int param4)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 (*pauVar3) [16];
  uint *puVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  uint param4_00;
  undefined8 *puVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  uint uVar18;
  undefined4 uVar19;
  int *piVar20;
  float *pfVar21;
  double *pdVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  undefined1 auVar28 [16];
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  double dVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined2 uStack_d0;
  undefined1 uStack_ce;
  undefined1 uStack_cd;
  undefined2 uStack_cc;
  undefined1 uStack_ca;
  undefined1 uStack_c9;
  undefined1 uStack_c8;
  undefined2 uStack_c7;
  char cStack_c5;
  uint uStack_c4;
  undefined8 uStack_c0;
  double dStack_b8;
  double dStack_b0;
  double dStack_a8;
  double dStack_a0;
  double dStack_98;
  undefined8 uStack_90;
  double dStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [4];
  undefined8 uStack_6c;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [12];
  int iStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  
  param4_00 = 0;
  dVar26 = 0.0;
  dVar23 = 0.0;
  iVar9 = *(int *)(param1 + 0x380);
  iVar32 = (int)*(char *)((int)param3 + 0xb);
  iStack_10 = param3[1];
  if (-1 < iVar32) {
    iStack_10 = iVar32;
  }
  iStack_14 = *param3;
  if (-1 < iVar32) {
    iStack_14 = (int)param3;
  }
  uStack_f0 = CONCAT44(iStack_10,iStack_14);
  unnamed_function_7598(&puStack_c,&uStack_f0);
  if (iStack_8 != 0) {
    iVar32 = iStack_8 << 2;
    puVar7 = puStack_c;
    do {
      pdVar22 = (double *)unnamed_function_7603(param2,*puVar7);
      dVar23 = dVar23 + *pdVar22;
      puVar7 = puVar7 + 1;
      iVar32 = iVar32 + -4;
    } while (iVar32 != 0);
  }
  piVar10 = (int *)(param4 + 0x80);
  iVar29 = (int)*(char *)(param4 + 0x8b);
  iVar32 = *(int *)(param4 + 0x84);
  if (-1 < iVar29) {
    iVar32 = iVar29;
  }
  if (iVar32 == 4) {
    piVar20 = (int *)*piVar10;
    if (-1 < iVar29) {
      piVar20 = piVar10;
    }
    if (*piVar20 != 0x7466656c) goto code_r0x807ac841;
    dVar24 = 0.0;
  }
  else {
    if (iVar32 == 5) {
      piVar20 = (int *)*piVar10;
      if (-1 < iVar29) {
        piVar20 = piVar10;
      }
      if (*piVar20 == 0x68676972 && (char)piVar20[1] == 't') {
        dVar24 = -dVar23;
        goto code_r0x807ac84e;
      }
    }
code_r0x807ac841:
    dVar24 = dVar23 * -0.5;
  }
code_r0x807ac84e:
  if (*(char *)(param4 + 0x8c) == '\0') {
    dVar25 = *(double *)(param2 + 0x88) - *(double *)(param2 + 0x80);
    dVar27 = 0.0;
  }
  else {
    dVar25 = *(double *)(param2 + 0x88) - *(double *)(param2 + 0x80);
    dVar26 = *(double *)(param4 + 0x90);
    dVar27 = *(double *)(param4 + 0x98);
  }
  _auStack_24 = ZEXT816(0);
  uStack_34 = 0;
  uStack_30 = 0;
  iStack_2c = 0;
  uStack_28 = 0;
  iStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  iStack_38 = 0;
  iStack_48 = iStack_8;
  uStack_d0 = 0;
  uStack_ce = 0;
  uStack_cd = 0;
  unnamed_function_510(&iStack_44,iStack_8,&uStack_d0);
  uStack_d0 = 0;
  uStack_ce = 0;
  uStack_cd = 0;
  unnamed_function_510(&iStack_38,iStack_8,&uStack_d0);
  uStack_d0 = 0;
  uStack_ce = 0;
  uStack_cd = 0;
  unnamed_function_1119(&iStack_2c,iStack_8,&uStack_d0);
  uStack_4c = 0;
  uStack_54 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_64 = 0;
  uStack_6c = 0;
  uVar33 = 0;
  if (0 < iStack_8) {
    dVar27 = dVar25 * 0.5 + dVar27;
    dVar24 = dVar24 + dVar26;
    dVar26 = 0.0;
    iVar29 = 0;
    iVar32 = iStack_8;
    do {
      pdVar22 = (double *)unnamed_function_7603(param2,*(undefined4 *)((int)puStack_c + iVar29));
      *(float *)(iStack_44 + iVar29) = (float)dVar26;
      *(uint *)(iStack_2c + iVar29) = 0xffffffff;
      dVar34 = *pdVar22;
      *(float *)(iStack_38 + iVar29) = (float)(dVar26 + dVar34);
      dVar25 = dVar26 + dVar34;
      if (*(char *)(pdVar22 + 1) == '\x01') {
        *(uint *)(iStack_2c + iVar29) = param4_00;
        uStack_78 = 0;
        dStack_98 = dVar27 + pdVar22[5];
        dStack_88 = dVar24 + pdVar22[2];
        uStack_90 = 0;
        dStack_b8 = dVar24 + pdVar22[3];
        dStack_a8 = 0.0;
        dStack_b0 = dVar27 + pdVar22[4];
        uStack_c0._0_4_ = 0;
        uStack_c0._4_4_ = 0;
        uStack_c8 = SUB81(dStack_b0,0);
        uStack_c7 = (undefined2)((ulonglong)dStack_b0 >> 8);
        cStack_c5 = (char)((ulonglong)dStack_b0 >> 0x18);
        uStack_c4 = (uint)((ulonglong)dStack_b0 >> 0x20);
        uStack_d0 = SUB82(dStack_88,0);
        uStack_ce = (undefined1)((ulonglong)dStack_88 >> 0x10);
        uStack_cd = (undefined1)((ulonglong)dStack_88 >> 0x18);
        uStack_cc = (undefined2)((ulonglong)dStack_88 >> 0x20);
        uStack_ca = (undefined1)((ulonglong)dStack_88 >> 0x30);
        uStack_c9 = (undefined1)((ulonglong)dStack_88 >> 0x38);
        dStack_a0 = dStack_b8;
        dStack_80 = dStack_98;
        unnamed_function_611
                  (&uStack_54,(int)(undefined1 (*) [16])uStack_54 + uStack_54._4_4_ * 8,&uStack_d0,
                   auStack_70,0xc);
        dStack_a0 = (double)*(int *)(pdVar22 + 6);
        uStack_d0 = SUB82(dStack_a0,0);
        uStack_ce = (undefined1)((ulonglong)dStack_a0 >> 0x10);
        uStack_cd = (undefined1)((ulonglong)dStack_a0 >> 0x18);
        uStack_cc = (undefined2)((ulonglong)dStack_a0 >> 0x20);
        uStack_ca = (undefined1)((ulonglong)dStack_a0 >> 0x30);
        uStack_c9 = (undefined1)((ulonglong)dStack_a0 >> 0x38);
        dStack_b8 = (double)*(int *)(pdVar22 + 7);
        uStack_c8 = SUB81(dStack_b8,0);
        uStack_c7 = (undefined2)((ulonglong)dStack_b8 >> 8);
        cStack_c5 = (char)((ulonglong)dStack_b8 >> 0x18);
        uStack_c4 = (uint)((ulonglong)dStack_b8 >> 0x20);
        dStack_b0 = (double)*(int *)((int)pdVar22 + 0x34);
        dStack_a8 = (double)*(int *)((int)pdVar22 + 0x3c);
        dStack_98 = dStack_a8;
        uStack_c0 = dStack_b0;
        unnamed_function_611
                  (&uStack_60,(int)(undefined1 (*) [16])uStack_60 + uStack_60._4_4_ * 8,&uStack_d0,
                   &uStack_90,8);
        uStack_c0._4_4_ = param4_00 + 2;
        iVar30 = param4_00 + 2;
        iVar31 = param4_00 + 1;
        uStack_c0._0_4_ = param4_00 + 3;
        uStack_cc = (undefined2)iVar30;
        uStack_ca = (undefined1)((uint)iVar30 >> 0x10);
        uStack_c9 = (undefined1)((uint)iVar30 >> 0x18);
        uStack_c8 = (undefined1)iVar31;
        uStack_c7 = (undefined2)((uint)iVar31 >> 8);
        cStack_c5 = (char)((uint)iVar31 >> 0x18);
        uStack_d0 = (undefined2)param4_00;
        uStack_ce = (undefined1)(param4_00 >> 0x10);
        uStack_cd = (undefined1)(param4_00 >> 0x18);
        uStack_c4 = param4_00;
        unnamed_function_1163
                  (&uStack_6c,(int)(uint *)uStack_6c + uStack_6c._4_4_ * 4,&uStack_d0,&dStack_b8,6);
        param4_00 = param4_00 + 4;
        dVar34 = *pdVar22;
        dVar25 = dVar26 + dVar34;
      }
      dVar26 = dVar25;
      iVar29 = iVar29 + 4;
      dVar24 = dVar24 + dVar34;
      iVar32 = iVar32 + -1;
    } while (iVar32 != 0);
    uVar33 = uStack_54._4_4_ / 3;
  }
  puVar7 = (undefined4 *)export::_Znwm(0x90);
  *puVar7 = 0x175164;
  *(undefined8 *)(puVar7 + 1) = 0;
  uVar8 = unnamed_function_686(puVar7 + 4,0,3,uVar33,0);
  if (uStack_54._4_4_ != 0) {
    puVar11 = (undefined8 *)puVar7[5];
    uVar33 = 0;
    if (uStack_54._4_4_ != 1) {
      uVar33 = uStack_54._4_4_ & 0xfffffffe;
      pauVar3 = (undefined1 (*) [16])uStack_54;
      puVar5 = puVar11;
      uVar18 = uVar33;
      do {
        *puVar5 = CONCAT44((float)SUB168(*pauVar3,8),(float)SUB168(*pauVar3,0));
        pauVar3 = pauVar3 + 1;
        puVar5 = puVar5 + 1;
        uVar18 = uVar18 - 2;
      } while (uVar18 != 0);
      if (uVar33 == uStack_54._4_4_) goto code_r0x807acca9;
    }
    iVar32 = uStack_54._4_4_ - uVar33;
    pdVar22 = (double *)(*(undefined1 (*) [16])uStack_54 + uVar33 * 8);
    pfVar21 = (float *)((int)puVar11 + uVar33 * 4);
    do {
      *pfVar21 = (float)*pdVar22;
      pdVar22 = pdVar22 + 1;
      pfVar21 = pfVar21 + 1;
      iVar32 = iVar32 + -1;
    } while (iVar32 != 0);
  }
code_r0x807acca9:
  *(undefined4 *)(param1 + 0x484) = uVar8;
  piVar10 = *(int **)(param1 + 0x488);
  *(undefined4 **)(param1 + 0x488) = puVar7;
  if ((piVar10 != (int *)0x0) && (iVar32 = piVar10[1], piVar10[1] = iVar32 + -1, iVar32 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar32 = piVar10[2];
    if ((iVar32 == 0) || (piVar10[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar33 = uStack_60._4_4_;
  puVar7 = (undefined4 *)export::_Znwm(0x90);
  *puVar7 = 0x175164;
  *(undefined8 *)(puVar7 + 1) = 0;
  uVar18 = 0;
  uVar8 = unnamed_function_686(puVar7 + 4,0,2,uVar33 >> 1,0);
  if (uStack_60._4_4_ != 0) {
    puVar11 = (undefined8 *)puVar7[5];
    if (uStack_60._4_4_ != 1) {
      uVar18 = uStack_60._4_4_ & 0xfffffffe;
      pauVar3 = (undefined1 (*) [16])uStack_60;
      puVar5 = puVar11;
      uVar33 = uVar18;
      do {
        *puVar5 = CONCAT44((float)SUB168(*pauVar3,8),(float)SUB168(*pauVar3,0));
        pauVar3 = pauVar3 + 1;
        puVar5 = puVar5 + 1;
        uVar33 = uVar33 - 2;
      } while (uVar33 != 0);
      if (uVar18 == uStack_60._4_4_) goto code_r0x807acdfe;
    }
    iVar32 = uStack_60._4_4_ - uVar18;
    pdVar22 = (double *)(*(undefined1 (*) [16])uStack_60 + uVar18 * 8);
    pfVar21 = (float *)((int)puVar11 + uVar18 * 4);
    do {
      *pfVar21 = (float)*pdVar22;
      pdVar22 = pdVar22 + 1;
      pfVar21 = pfVar21 + 1;
      iVar32 = iVar32 + -1;
    } while (iVar32 != 0);
  }
code_r0x807acdfe:
  *(undefined4 *)(param1 + 0x48c) = uVar8;
  piVar10 = *(int **)(param1 + 0x490);
  *(undefined4 **)(param1 + 0x490) = puVar7;
  if ((piVar10 != (int *)0x0) && (iVar32 = piVar10[1], piVar10[1] = iVar32 + -1, iVar32 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar32 = piVar10[2];
    if ((iVar32 == 0) || (piVar10[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uStack_c8 = 0;
  uStack_d0 = 0x6f70;
  uStack_ce = 0x73;
  uStack_cd = 0x69;
  uStack_cc = 0x6974;
  uStack_ca = 0x6f;
  uStack_c9 = 0x6e;
  cStack_c5 = '\b';
  uStack_d8 = *(undefined4 *)(param1 + 0x484);
  iStack_d4 = *(int *)(param1 + 0x488);
  uStack_f8 = *(undefined8 *)(param1 + 0x484);
  if (iStack_d4 != 0) {
    *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
  }
  unnamed_function_6758(iVar9,&uStack_d0,&uStack_f8);
  if (cStack_c5 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_cd,CONCAT12(uStack_ce,uStack_d0)));
  }
  uStack_ce = 0;
  uStack_d0 = 0x7675;
  cStack_c5 = '\x02';
  uStack_e0 = *(undefined4 *)(param1 + 0x48c);
  iStack_dc = *(int *)(param1 + 0x490);
  uStack_100 = *(undefined8 *)(param1 + 0x48c);
  if (iStack_dc != 0) {
    *(int *)(iStack_dc + 4) = *(int *)(iStack_dc + 4) + 1;
  }
  unnamed_function_6758(iVar9,&uStack_d0,&uStack_100);
  if (cStack_c5 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_cd,CONCAT12(uStack_ce,uStack_d0)));
  }
  if (*(char *)(param4 + 0xa0) != '\0') {
    dVar26 = *(double *)(param4 + 0x38);
    dVar24 = *(double *)(param4 + 0x30);
    dVar25 = *(double *)(param4 + 0x28);
    piVar10 = (int *)export::_Znwm(0x90);
    *piVar10 = 0x175164;
    piVar10[1] = 0;
    piVar10[2] = 0;
    uVar33 = 0;
    uVar8 = unnamed_function_686(piVar10 + 4,0,3,param4_00,0);
    if (0 < (int)param4_00) {
      iVar32 = piVar10[5];
      fVar12 = (float)dVar26;
      fVar13 = (float)dVar24;
      fVar14 = (float)dVar25;
      if (3 < param4_00) {
        auVar6._8_8_ = 0x300000002;
        auVar6._0_8_ = 0x100000000;
        uVar33 = param4_00 & 0x7ffffffc;
        uVar18 = uVar33;
        do {
          auVar35._8_8_ = 0xc0000000c;
          auVar35._0_8_ = 0xc0000000c;
          auVar36 = i32x4_mul(auVar35,auVar6);
          pfVar21 = (float *)(iVar32 + auVar36._0_4_);
          *pfVar21 = fVar14;
          pfVar15 = (float *)(iVar32 + auVar36._4_4_);
          *pfVar15 = fVar14;
          pfVar16 = (float *)(iVar32 + auVar36._8_4_);
          *pfVar16 = fVar14;
          pfVar17 = (float *)(iVar32 + auVar36._12_4_);
          *pfVar17 = fVar14;
          pfVar21[1] = fVar13;
          pfVar15[1] = fVar13;
          pfVar16[1] = fVar13;
          pfVar17[1] = fVar13;
          pfVar21[2] = fVar12;
          pfVar15[2] = fVar12;
          pfVar16[2] = fVar12;
          pfVar17[2] = fVar12;
          auVar36._0_4_ = auVar6._0_4_ + 4;
          auVar36._4_4_ = auVar6._4_4_ + 4;
          auVar36._8_4_ = auVar6._8_4_ + 4;
          auVar36._12_4_ = auVar6._12_4_ + 4;
          uVar18 = uVar18 - 4;
          auVar6 = auVar36;
        } while (uVar18 != 0);
        if (uVar33 == param4_00) goto code_r0x807ad0df;
      }
      iVar29 = param4_00 - uVar33;
      pfVar21 = (float *)(iVar32 + uVar33 * 0xc);
      do {
        *pfVar21 = fVar14;
        pfVar21[2] = fVar12;
        pfVar21[1] = fVar13;
        pfVar21 = pfVar21 + 3;
        iVar29 = iVar29 + -1;
      } while (iVar29 != 0);
    }
code_r0x807ad0df:
    *(undefined4 *)(param1 + 0x494) = uVar8;
    piVar20 = *(int **)(param1 + 0x498);
    *(int **)(param1 + 0x498) = piVar10;
    piVar10[1] = piVar10[1] + 1;
    if ((piVar20 != (int *)0x0) && (iVar32 = piVar20[1], piVar20[1] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
      iVar32 = piVar20[2];
      if ((iVar32 == 0) || (piVar20[2] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
    piVar10[1] = piVar10[1] + 1;
    cStack_c5 = '\x06';
    uStack_ca = 0;
    uStack_d0 = (undefined2)uRam00137608;
    uStack_ce = (undefined1)((uint)uRam00137608 >> 0x10);
    uStack_cd = (undefined1)((uint)uRam00137608 >> 0x18);
    uStack_cc = uRam0013760c;
    uStack_108 = CONCAT44(piVar10,uVar8);
    uStack_e8 = uVar8;
    piStack_e4 = piVar10;
    unnamed_function_6758(iVar9,&uStack_d0,&uStack_108);
    if (cStack_c5 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_cd,CONCAT12(uStack_ce,uStack_d0)));
    }
    iVar32 = piVar10[1];
    piVar10[1] = iVar32 + -1;
    if (iVar32 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar32 = piVar10[2];
      if ((iVar32 == 0) || (piVar10[2] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
  }
  uVar8 = 3;
  iVar32 = uStack_6c._4_4_;
  if (uStack_6c._4_4_ == 0) {
    bVar1 = true;
  }
  else {
    iVar29 = uStack_6c._4_4_ << 2;
    puVar4 = (uint *)uStack_6c;
    do {
      bVar1 = *puVar4 < 0xffff;
      if (!bVar1) {
        uVar8 = 5;
        break;
      }
      puVar4 = puVar4 + 1;
      iVar29 = iVar29 + -4;
    } while (iVar29 != 0);
  }
  piVar10 = (int *)export::_Znwm(0x90);
  *piVar10 = 0x175164;
  piVar10[1] = 0;
  piVar10[2] = 0;
  uVar33 = 0;
  uVar8 = unnamed_function_686(piVar10 + 4,uVar8,1,iVar32,0);
  if (uStack_6c._4_4_ != 0) {
    if (uStack_6c._4_4_ != 1) {
      iVar29 = 0;
      iVar32 = 2;
      do {
        uVar19 = *(undefined4 *)(iVar29 + (int)(uint *)uStack_6c);
        if (bVar1) {
          *(short *)(piVar10[5] + iVar32 + -2) = (short)uVar19;
        }
        else {
          *(undefined4 *)(piVar10[5] + iVar29) = uVar19;
        }
        uVar19 = ((undefined4 *)(iVar29 + (int)(uint *)uStack_6c))[1];
        if (bVar1) {
          *(short *)(piVar10[5] + iVar32) = (short)uVar19;
        }
        else {
          *(undefined4 *)(piVar10[5] + iVar29 + 4) = uVar19;
        }
        iVar32 = iVar32 + 4;
        iVar29 = iVar29 + 8;
        uVar33 = uVar33 + 2;
      } while ((uStack_6c._4_4_ & 0xfffffffe) != uVar33);
      if ((uStack_6c & 0x100000000) == 0) goto code_r0x807ad37b;
    }
    uVar19 = *(undefined4 *)((int)(uint *)uStack_6c + uVar33 * 4);
    if (bVar1) {
      *(short *)(piVar10[5] + uVar33 * 2) = (short)uVar19;
    }
    else {
      *(undefined4 *)(piVar10[5] + uVar33 * 4) = uVar19;
    }
  }
code_r0x807ad37b:
  *(undefined4 *)(param1 + 0x49c) = uVar8;
  piVar20 = *(int **)(param1 + 0x4a0);
  *(int **)(param1 + 0x4a0) = piVar10;
  piVar10[1] = piVar10[1] + 1;
  if ((piVar20 != (int *)0x0) && (iVar32 = piVar20[1], piVar20[1] = iVar32 + -1, iVar32 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
    iVar32 = piVar20[2];
    if ((iVar32 == 0) || (piVar20[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  piVar10[1] = piVar10[1] + 1;
  *(undefined4 *)(iVar9 + 0x1c) = uVar8;
  piVar20 = *(int **)(iVar9 + 0x20);
  *(int **)(iVar9 + 0x20) = piVar10;
  if ((piVar20 != (int *)0x0) && (iVar9 = piVar20[1], piVar20[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
    iVar9 = piVar20[2];
    if ((iVar9 == 0) || (piVar20[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  *(undefined1 *)(param1 + 0x4e8) = 1;
  *(double *)(param1 + 0x4e0) = dVar23;
  iVar9 = 0;
  uStack_d0 = 0;
  uStack_ce = 0;
  uStack_cd = 0;
  unnamed_function_510(auStack_24 + 4,param4_00,&uStack_d0);
  if (0 < (int)param4_00) {
    if (2 < param4_00) {
      iVar9 = param4_00 - 2;
      iVar32 = iVar9;
      puVar11 = (undefined8 *)auStack_20._0_4_;
      auVar6 = ZEXT816(0x100000000);
      do {
        auVar37._8_8_ = 0x1800000018;
        auVar37._0_8_ = 0x1800000018;
        auVar36 = i32x4_mul(auVar37,auVar6);
        *puVar11 = CONCAT44((float)*(double *)
                                    ((int)(undefined1 (*) [16])uStack_54 + auVar36._4_4_ + 8),
                            (float)*(double *)
                                    ((int)(undefined1 (*) [16])uStack_54 + auVar36._0_4_ + 8));
        puVar11 = puVar11 + 1;
        auVar28._0_4_ = auVar6._0_4_ + 2;
        auVar28._4_4_ = auVar6._4_4_ + 2;
        auVar28._8_4_ = auVar6._8_4_ + 2;
        auVar28._12_4_ = auVar6._12_4_ + 2;
        iVar32 = iVar32 + -2;
        auVar6 = auVar28;
      } while (iVar32 != 0);
    }
    iVar32 = param4_00 - iVar9;
    pfVar21 = (float *)(auStack_20._0_4_ + iVar9 * 4);
    pdVar22 = (double *)(iVar9 * 0x18 + (int)(undefined1 (*) [16])uStack_54 + 8);
    do {
      *pfVar21 = (float)*pdVar22;
      pdVar22 = pdVar22 + 3;
      pfVar21 = pfVar21 + 1;
      iVar32 = iVar32 + -1;
    } while (iVar32 != 0);
  }
  *(int *)(param1 + 0x4a8) = iStack_48;
  if (*(int *)(param1 + 0x4ac) != 0) {
    *(undefined4 *)(param1 + 0x4b0) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x4ac));
    *(undefined4 *)(param1 + 0x4b4) = 0;
    *(undefined8 *)(param1 + 0x4ac) = 0;
  }
  *(ulonglong *)(param1 + 0x4ac) = CONCAT44(uStack_40,iStack_44);
  *(undefined4 *)(param1 + 0x4b4) = uStack_3c;
  iStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  if (*(int *)(param1 + 0x4b8) != 0) {
    *(undefined4 *)(param1 + 0x4bc) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x4b8));
    *(undefined4 *)(param1 + 0x4c0) = 0;
    *(undefined8 *)(param1 + 0x4b8) = 0;
  }
  *(undefined4 *)(param1 + 0x4c0) = uStack_30;
  *(ulonglong *)(param1 + 0x4b8) = CONCAT44(uStack_34,iStack_38);
  uStack_30 = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  if (*(int *)(param1 + 0x4c4) != 0) {
    *(undefined4 *)(param1 + 0x4c8) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x4c4));
    *(undefined4 *)(param1 + 0x4cc) = 0;
    *(undefined8 *)(param1 + 0x4c4) = 0;
  }
  *(undefined1 (*) [4])(param1 + 0x4cc) = auStack_24;
  *(ulonglong *)(param1 + 0x4c4) = CONCAT44(uStack_28,iStack_2c);
  auVar2._12_4_ = 0;
  auVar2._0_12_ = auStack_20;
  _auStack_24 = auVar2 << 0x20;
  iStack_2c = 0;
  uStack_28 = 0;
  if (*(int *)(param1 + 0x4d0) != 0) {
    *(undefined4 *)(param1 + 0x4d4) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x4d0));
    *(undefined4 *)(param1 + 0x4d8) = 0;
    *(undefined8 *)(param1 + 0x4d0) = 0;
  }
  *(undefined4 *)(param1 + 0x4d8) = auStack_20._8_4_;
  *(undefined8 *)(param1 + 0x4d0) = auStack_20._0_8_;
  _auStack_24 = ZEXT416((uint)auStack_24);
  *(undefined1 *)(param1 + 0x4a4) = 1;
  iVar9 = piVar10[1];
  piVar10[1] = iVar9 + -1;
  if (iVar9 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar9 = piVar10[2];
    if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  iVar9 = (int)(uint *)uStack_6c;
  if ((uint *)uStack_6c != (uint *)0x0) {
    uStack_6c = uStack_6c & 0xffffffff;
    unnamed_function_14769(iVar9);
  }
  iVar9 = (int)(undefined1 (*) [16])uStack_60;
  if ((undefined1 (*) [16])uStack_60 != (undefined1 (*) [16])0x0) {
    uStack_60 = uStack_60 & 0xffffffff;
    unnamed_function_14769(iVar9);
  }
  iVar9 = (int)(undefined1 (*) [16])uStack_54;
  if ((undefined1 (*) [16])uStack_54 != (undefined1 (*) [16])0x0) {
    uStack_54 = uStack_54 & 0xffffffff;
    unnamed_function_14769(iVar9);
  }
  uVar8 = auStack_20._0_4_;
  if (auStack_20._0_4_ != 0) {
    auStack_20._4_4_ = 0;
    unnamed_function_14769(uVar8);
  }
  if (iStack_2c != 0) {
    uStack_28 = 0;
    unnamed_function_14769(iStack_2c);
  }
  if (iStack_38 != 0) {
    uStack_34 = 0;
    unnamed_function_14769(iStack_38);
  }
  if (iStack_44 != 0) {
    uStack_40 = 0;
    unnamed_function_14769(iStack_44);
  }
  if (puStack_c != (undefined4 *)0x0) {
    iStack_8 = 0;
    unnamed_function_14769(puStack_c);
  }
  return;
}



/* F7588   WASM index 7588  Address 0x807ad815 */

void unnamed_function_7588(int param1,undefined4 param2)

{
  unnamed_function_7587(param1,*(undefined4 *)(param1 + 0x3a4),param2,param1 + 0x3a8);
  return;
}



/* F7589   WASM index 7589  Address 0x807ad82c */

void unnamed_function_7589(int param1,undefined8 *param2)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  undefined1 uStack_16;
  char cStack_11;
  undefined4 *puStack_c;
  int aiStack_8 [2];
  
  cStack_11 = '\x06';
  uStack_16 = 0;
  uStack_1c = uRam001372fc;
  uStack_18 = uRam00137300;
  puStack_c = &uStack_1c;
  unnamed_function_945(aiStack_8,param1 + 0x478,&puStack_c);
  iVar1 = *(int *)(aiStack_8[0] + 0x1c);
  *(undefined8 *)(iVar1 + 8) = *param2;
  *(undefined8 *)(iVar1 + 0x10) = param2[1];
  *(undefined8 *)(iVar1 + 0x18) = param2[2];
  if (cStack_11 < '\0') {
    unnamed_function_14769(uStack_1c);
  }
  return;
}



/* F7590   WASM index 7590  Address 0x807ad8c6 */

void unnamed_function_7590(int param1,double param2,double param3,double param4)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  undefined1 uStack_16;
  char cStack_11;
  undefined4 *puStack_c;
  int aiStack_8 [2];
  
  cStack_11 = '\x06';
  uStack_16 = 0;
  uStack_1c = uRam001372fc;
  uStack_18 = uRam00137300;
  puStack_c = &uStack_1c;
  unnamed_function_945(aiStack_8,param1 + 0x478,&puStack_c);
  iVar1 = *(int *)(aiStack_8[0] + 0x1c);
  *(double *)(iVar1 + 8) = param2;
  *(double *)(iVar1 + 0x18) = param4;
  *(double *)(iVar1 + 0x10) = param3;
  if (cStack_11 < '\0') {
    unnamed_function_14769(uStack_1c);
  }
  return;
}



/* F7591   WASM index 7591  Address 0x807ad957 */

/* WARNING: Removing unreachable block (ram,0x807ad9e8) */

void unnamed_function_7591(int param1,int param2)

{
  double dVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  
  iVar7 = 0;
  if ((*(char *)(param1 + 0x4a4) == '\x01') && (iVar2 = *(int *)(param1 + 0x484), iVar2 != 0)) {
    iVar3 = *(int *)(param1 + 0x4a8);
    if (0 < iVar3) {
      iVar4 = *(int *)(iVar2 + 4);
      iVar2 = 0;
      do {
        iVar5 = *(int *)(*(int *)(param1 + 0x4c4) + iVar2);
        if (-1 < iVar5) {
          dVar1 = 0.0;
          if (*(char *)(*(int *)(param2 + 0xc) + 8) == '\0') {
            dVar1 = (double)(**(code **)((ulonglong)*(uint *)(param2 + 8) * 4))(param2,iVar7);
            iVar3 = *(int *)(param1 + 0x4a8);
          }
          iVar6 = iVar4 + iVar5 * 0xc;
          pfVar8 = (float *)(*(int *)(param1 + 0x4d0) + iVar5 * 4);
          *(float *)(iVar6 + 4) = (float)(dVar1 + (double)*pfVar8);
          *(float *)(iVar6 + 0x10) = (float)(dVar1 + (double)pfVar8[1]);
          *(float *)(iVar6 + 0x1c) = (float)(dVar1 + (double)pfVar8[2]);
          *(float *)(iVar6 + 0x28) = (float)(dVar1 + (double)pfVar8[3]);
        }
        iVar2 = iVar2 + 4;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar3);
      iVar2 = *(int *)(param1 + 0x484);
    }
    *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + 1;
  }
  return;
}



/* F7592   WASM index 7592  Address 0x807ada67 */

void unnamed_function_7592(int param1,int param2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  iVar6 = 0;
  if (((*(char *)(param1 + 0x4a4) == '\x01') && (iVar1 = *(int *)(param1 + 0x494), iVar1 != 0)) &&
     (*(char *)(*(int *)(param2 + 0xc) + 8) == '\0')) {
    iVar2 = *(int *)(param1 + 0x4a8);
    if (0 < iVar2) {
      iVar3 = *(int *)(iVar1 + 4);
      iVar1 = 0;
      do {
        iVar4 = *(int *)(*(int *)(param1 + 0x4c4) + iVar1);
        if (-1 < iVar4) {
          dStack_8 = 1.0;
          dStack_10 = 1.0;
          dStack_18 = 1.0;
          iVar2 = (**(code **)((ulonglong)*(uint *)(param2 + 8) * 4))(param2,iVar6,&dStack_18);
          if (iVar2 != 0) {
            pfVar5 = (float *)(iVar3 + iVar4 * 0xc);
            fVar7 = (float)dStack_8;
            pfVar5[0xb] = fVar7;
            fVar8 = (float)dStack_10;
            pfVar5[10] = fVar8;
            fVar9 = (float)dStack_18;
            pfVar5[9] = fVar9;
            pfVar5[8] = fVar7;
            pfVar5[7] = fVar8;
            pfVar5[6] = fVar9;
            pfVar5[5] = fVar7;
            pfVar5[4] = fVar8;
            pfVar5[3] = fVar9;
            pfVar5[2] = fVar7;
            pfVar5[1] = fVar8;
            *pfVar5 = fVar9;
          }
          iVar2 = *(int *)(param1 + 0x4a8);
        }
        iVar1 = iVar1 + 4;
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar2);
      iVar1 = *(int *)(param1 + 0x494);
    }
    *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + 1;
  }
  return;
}



/* F7593   WASM index 7593  Address 0x807adbb1 */

void unnamed_function_7593(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 param1_00;
  
  if (*(int *)(param1 + 0x20) != 0) {
    unnamed_function_6807(param1);
  }
  if (*(int *)(param1 + 0x380) != 0) {
    unnamed_function_6765(*(int *)(param1 + 0x380));
  }
  if (*(int *)(param1 + 0x38c) != 0) {
    iVar1 = **(int **)(param1 + 0x388);
    piVar2 = (int *)(*(int **)(param1 + 0x388))[1];
    if ((piVar2 != (int *)0x0) && (piVar2[1] == -1)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (iVar1 != 0) {
      param1_00 = **(undefined4 **)(param1 + 0x388);
      piVar2 = (int *)(*(undefined4 **)(param1 + 0x388))[1];
      if (piVar2 == (int *)0x0) {
        unnamed_function_6773(param1_00);
        return;
      }
      piVar2[1] = piVar2[1] + 1;
      unnamed_function_6773(param1_00);
      iVar1 = piVar2[1];
      piVar2[1] = iVar1 + -1;
      if (iVar1 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar1 = piVar2[2];
        if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
    }
  }
  return;
}



/* F7594   WASM index 7594  Address 0x807adcbe */

undefined4 unnamed_function_7594(undefined4 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puStack_4;
  
  *param1 = 0x1c3424;
  if (param1[0x134] != 0) {
    param1[0x135] = 0;
    unnamed_function_14769(param1[0x134]);
  }
  if (param1[0x131] != 0) {
    param1[0x132] = 0;
    unnamed_function_14769(param1[0x131]);
  }
  if (param1[0x12e] != 0) {
    param1[0x12f] = 0;
    unnamed_function_14769(param1[0x12e]);
  }
  if (param1[299] != 0) {
    param1[300] = 0;
    unnamed_function_14769(param1[299]);
  }
  piVar2 = (int *)param1[0x128];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x126];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x124];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x122];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  puStack_4 = param1 + 0x11e;
  unnamed_function_947(&puStack_4,param1[0x11f]);
  if (*(char *)((int)param1 + 0x433) < '\0') {
    unnamed_function_14769(param1[0x10a]);
  }
  if (*(char *)((int)param1 + 0x3c3) < '\0') {
    unnamed_function_14769(param1[0xee]);
  }
  if (*(char *)((int)param1 + 0x3b3) < '\0') {
    unnamed_function_14769(param1[0xea]);
  }
  uVar1 = unnamed_function_873(param1);
  return uVar1;
}



/* F7595   WASM index 7595  Address 0x807adf27 */

void unnamed_function_7595(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_7594(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F7596   WASM index 7596  Address 0x807adf32 */

undefined4 * unnamed_function_7596(undefined4 *param1)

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
  *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(param1 + 8);
  *(undefined1 (*) [16])(puVar1 + 4) = *(undefined1 (*) [16])(param1 + 4);
  return puVar1;
}



/* F7597   WASM index 7597  Address 0x807adfa5 */

void unnamed_function_7597
               (int param1,int param2,int param3,int param4,undefined8 *param5,undefined4 *param6,
               undefined8 *param7)

{
  bool bVar1;
  uint uVar2;
  double *pdVar3;
  int *piVar4;
  double dVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  undefined8 *puVar11;
  uint uVar12;
  uint uVar13;
  
  param7[1] = 0x4415af1d78b58c40;
  *param7 = 0xc415af1d78b58c40;
  *param6 = 0;
  puVar11 = (undefined8 *)(param1 + param2 * 8);
  *param5 = *puVar11;
  if (1 < param4) {
    dVar5 = 1.0;
    iVar6 = 1;
    uVar13 = 0;
    do {
      dVar10 = (double)puVar11[param3 * iVar6];
      param5[iVar6] = dVar10;
      piVar4 = param6 + uVar13;
      pdVar3 = (double *)(param7 + uVar13);
      uVar12 = uVar13;
      do {
        uVar2 = uVar12;
        iVar8 = *piVar4;
        dVar9 = (((dVar5 * dVar5 + (dVar10 - (double)param5[iVar8])) - (double)iVar8 * (double)iVar8
                 ) / (double)(iVar6 - iVar8)) * 0.5;
        if (*pdVar3 < dVar9) break;
        piVar4 = piVar4 + -1;
        pdVar3 = pdVar3 + -1;
        bVar1 = 0 < (int)uVar2;
        uVar12 = uVar2 - 1;
        uVar2 = (uVar13 & (int)uVar13 >> 0x1f) - 1;
      } while (bVar1);
      uVar13 = uVar2 + 1;
      param7[uVar13] = dVar9;
      param6[uVar13] = iVar6;
      param7[uVar2 + 2] = 0x4415af1d78b58c40;
      dVar5 = dVar5 + 1.0;
      iVar6 = iVar6 + 1;
    } while (iVar6 != param4);
  }
  if (0 < param4) {
    dVar5 = 0.0;
    iVar8 = 0;
    iVar6 = 0;
    do {
      iVar7 = iVar6 + -1;
      pdVar3 = (double *)(param7 + iVar6 + 1);
      piVar4 = param6 + iVar6 + -1;
      do {
        iVar7 = iVar7 + 1;
        piVar4 = piVar4 + 1;
        dVar10 = *pdVar3;
        pdVar3 = pdVar3 + 1;
      } while (dVar10 < dVar5);
      dVar10 = (double)(iVar8 - *piVar4);
      puVar11[param3 * iVar8] = dVar10 * dVar10 + (double)param5[*piVar4];
      dVar5 = dVar5 + 1.0;
      iVar8 = iVar8 + 1;
      iVar6 = iVar7;
    } while (iVar8 != param4);
  }
  return;
}



/* F7598   WASM index 7598  Address 0x807ae1b1 */

void unnamed_function_7598(int *param1,int *param2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_1c;
  uint uStack_18;
  uint *puStack_14;
  uint **ppuStack_10;
  uint *puStack_c;
  int *piStack_8;
  
  iVar9 = 0;
  uVar8 = 0;
  iVar10 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  uVar4 = param2[1];
  if (uVar4 != 0) {
    iVar5 = *param2;
    do {
      pbVar6 = (byte *)(uVar8 + iVar5);
      uStack_18 = 0xfffd;
      uVar7 = (uint)*pbVar6;
      piStack_8 = param1;
      if (-1 < (char)*pbVar6) {
        uStack_18 = uVar7;
        if (uVar4 <= uVar8) goto code_r0x807ae35d;
        uVar7 = uVar8 + 1;
        goto code_r0x807ae314;
      }
      bVar2 = false;
      bVar1 = (uVar7 & 0xe0) == 0xc0;
      if (bVar1) {
        iVar3 = 2;
        uStack_18 = 0x1f;
code_r0x807ae27c:
        uStack_18 = uVar7 & uStack_18;
        uVar7 = iVar3 + uVar8;
        if (uVar4 < uVar7) {
code_r0x807ae35d:
          uStack_1c = 0xfffd;
          puStack_14 = (uint *)(iVar10 + iVar9 * 4);
          puStack_c = &uStack_1c;
          ppuStack_10 = &puStack_14;
          if (iVar9 == param1[2]) {
            unnamed_function_350(&ppuStack_10);
          }
          else {
            *puStack_14 = 0xfffd;
            puStack_14 = puStack_14 + 1;
          }
          param1[1] = (int)puStack_14 - *param1 >> 2;
          return;
        }
        if ((pbVar6[1] & 0xc0) != 0x80) goto code_r0x807ae3f1;
        uStack_18 = pbVar6[1] & 0x3f | uStack_18 << 6;
        if (!bVar1) {
          if ((pbVar6[2] & 0xc0) != 0x80) goto code_r0x807ae3f1;
          uStack_18 = pbVar6[2] & 0x3f | uStack_18 << 6;
          if (!bVar2) {
            if ((pbVar6[3] & 0xc0) != 0x80) goto code_r0x807ae3f1;
            uStack_18 = pbVar6[3] & 0x3f | uStack_18 << 6;
          }
        }
code_r0x807ae314:
        uVar8 = uVar7;
        puStack_14 = (uint *)(iVar10 + iVar9 * 4);
        puStack_c = &uStack_18;
        ppuStack_10 = &puStack_14;
        if (iVar9 == param1[2]) {
          unnamed_function_350(&ppuStack_10);
        }
        else {
          *puStack_14 = uStack_18;
          puStack_14 = puStack_14 + 1;
        }
        iVar10 = *param1;
        iVar9 = (int)puStack_14 - iVar10 >> 2;
        param1[1] = iVar9;
      }
      else {
        if ((uVar7 & 0xf0) == 0xe0) {
          iVar3 = 3;
          bVar2 = true;
          uStack_18 = 0xf;
          goto code_r0x807ae27c;
        }
        if ((uVar7 & 0xf8) == 0xf0) {
          iVar3 = 4;
          uStack_18 = 7;
          bVar2 = false;
          goto code_r0x807ae27c;
        }
code_r0x807ae3f1:
        uStack_1c = 0xfffd;
        puStack_14 = (uint *)(iVar10 + iVar9 * 4);
        puStack_c = &uStack_1c;
        ppuStack_10 = &puStack_14;
        if (param1[2] == iVar9) {
          unnamed_function_350(&ppuStack_10);
        }
        else {
          *puStack_14 = 0xfffd;
          puStack_14 = puStack_14 + 1;
        }
        iVar10 = *param1;
        iVar9 = (int)puStack_14 - iVar10 >> 2;
        param1[1] = iVar9;
        uVar8 = uVar8 + 1;
      }
    } while (uVar8 < uVar4);
  }
  return;
}



/* F7599   WASM index 7599  Address 0x807ae482 */

void unnamed_function_7599(undefined8 *param1,uint param2)

{
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  if (0x7f < param2) {
    if (param2 < 0x800) {
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (param1,param2 >> 6 | 0xffffffc0);
      param2 = param2 & 0x3f | 0xffffff80;
    }
    else if (param2 < 0x10000) {
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (param1,param2 >> 0xc | 0xffffffe0);
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (param1,param2 >> 6 & 0x3f | 0xffffff80);
      param2 = param2 & 0x3f | 0xffffff80;
    }
    else {
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (param1,param2 >> 0x12 | 0xfffffff0);
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (param1,param2 >> 0xc & 0x3f | 0xffffff80);
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (param1,param2 >> 6 & 0x3f | 0xffffff80);
      param2 = param2 & 0x3f | 0xffffff80;
    }
  }
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
            (param1,(int)(char)param2);
  return;
}


