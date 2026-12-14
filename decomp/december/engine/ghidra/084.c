
/* F8400   WASM index 8400  Address 0x80832c0f */

undefined4 unnamed_function_8400(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001efb98 == '\0') {
    uStack_4 = 0x12;
    uStack_8 = 0x116ae4;
    uStack_10 = 0x1200116ae4;
    unnamed_function_7018(0x1efb70,&uStack_10,0);
    unnamed_function_14685(0x24f2);
    cRam001efb98 = '\x01';
  }
  return 0x1efb70;
}



/* F8401   WASM index 8401  Address 0x80832c6e */

void unnamed_function_8401(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001efb94;
  if ((piRam001efb94 != (int *)0x0) &&
     (iVar2 = piRam001efb94[1], piRam001efb94[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efb8c;
  if ((piRam001efb8c != (int *)0x0) &&
     (iVar2 = piRam001efb8c[1], piRam001efb8c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efb84;
  if ((piRam001efb84 != (int *)0x0) &&
     (iVar2 = piRam001efb84[1], piRam001efb84[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8402   WASM index 8402  Address 0x80832d7c */

undefined4 * unnamed_function_8402(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)((int)param1 + 0x43) < '\0') {
    unnamed_function_14769(param1[0xe]);
  }
  piVar1 = (int *)param1[0xd];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0xb];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[9];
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



/* F8403   WASM index 8403  Address 0x80832eb4 */

void unnamed_function_8403(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int param1_00;
  
  iVar1 = iRam001efb9c;
  if (iRam001efb9c != 0) {
    if (iRam001efba0 != 0) {
      param1_00 = iRam001efba0 * 0x48 + iRam001efb9c;
      do {
        param1_00 = param1_00 + -0x48;
        iVar2 = unnamed_function_8402(param1_00);
      } while (iVar2 != iVar1);
    }
    iRam001efba0 = (iVar1 - iRam001efb9c) / 0x48;
    unnamed_function_14769(iRam001efb9c);
  }
  return;
}



/* F8404   WASM index 8404  Address 0x80832f22 */

void unnamed_function_8404(undefined4 param1)

{
  if (iRam001efbb4 < 0) {
    unnamed_function_14769(uRam001efbac);
  }
  return;
}



/* F8405   WASM index 8405  Address 0x80832f47 */

void unnamed_function_8405(undefined4 param1)

{
  if (iRam001efbc0 < 0) {
    unnamed_function_14769(uRam001efbb8);
  }
  return;
}



/* F8406   WASM index 8406  Address 0x80832f6c */

void unnamed_function_8406(undefined4 param1)

{
  if (iRam001efbcc < 0) {
    unnamed_function_14769(uRam001efbc4);
  }
  return;
}



/* F8407   WASM index 8407  Address 0x80832f91 */

void unnamed_function_8407(undefined4 param1)

{
  if (iRam001efbd8 < 0) {
    unnamed_function_14769(uRam001efbd0);
  }
  return;
}



/* F8408   WASM index 8408  Address 0x80832fb7 */

void unnamed_function_8408(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001efc04;
  if ((piRam001efc04 != (int *)0x0) &&
     (iVar2 = piRam001efc04[1], piRam001efc04[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efbfc;
  if ((piRam001efbfc != (int *)0x0) &&
     (iVar2 = piRam001efbfc[1], piRam001efbfc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efbf4;
  if ((piRam001efbf4 != (int *)0x0) &&
     (iVar2 = piRam001efbf4[1], piRam001efbf4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8409   WASM index 8409  Address 0x808330c4 */

undefined4 unnamed_function_8409(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001efc38 == '\0') {
    uStack_4 = 0x159;
    uStack_8 = 0x11d86e;
    uStack_10 = 0x1590011d86e;
    unnamed_function_7018(0x1efc10,&uStack_10,0);
    unnamed_function_14685(0x24f7);
    cRam001efc38 = '\x01';
  }
  return 0x1efc10;
}



/* F8410   WASM index 8410  Address 0x80833124 */

void unnamed_function_8410(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001efc34;
  if ((piRam001efc34 != (int *)0x0) &&
     (iVar2 = piRam001efc34[1], piRam001efc34[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efc2c;
  if ((piRam001efc2c != (int *)0x0) &&
     (iVar2 = piRam001efc2c[1], piRam001efc2c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efc24;
  if ((piRam001efc24 != (int *)0x0) &&
     (iVar2 = piRam001efc24[1], piRam001efc24[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8411   WASM index 8411  Address 0x80833231 */

undefined4 unnamed_function_8411(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001efc68 == '\0') {
    uStack_4 = 0x165;
    uStack_8 = 0x11d9c8;
    uStack_10 = 0x1650011d9c8;
    unnamed_function_7018(0x1efc40,&uStack_10,0);
    unnamed_function_14685(0x24f8);
    cRam001efc68 = '\x01';
  }
  return 0x1efc40;
}



/* F8412   WASM index 8412  Address 0x80833291 */

void unnamed_function_8412(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001efc64;
  if ((piRam001efc64 != (int *)0x0) &&
     (iVar2 = piRam001efc64[1], piRam001efc64[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efc5c;
  if ((piRam001efc5c != (int *)0x0) &&
     (iVar2 = piRam001efc5c[1], piRam001efc5c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efc54;
  if ((piRam001efc54 != (int *)0x0) &&
     (iVar2 = piRam001efc54[1], piRam001efc54[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8413   WASM index 8413  Address 0x8083339f */

void unnamed_function_8413(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001efc94;
  if ((piRam001efc94 != (int *)0x0) &&
     (iVar2 = piRam001efc94[1], piRam001efc94[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efc8c;
  if ((piRam001efc8c != (int *)0x0) &&
     (iVar2 = piRam001efc8c[1], piRam001efc8c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efc84;
  if ((piRam001efc84 != (int *)0x0) &&
     (iVar2 = piRam001efc84[1], piRam001efc84[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8414   WASM index 8414  Address 0x808334ac */

undefined4 unnamed_function_8414(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001efcc8 == '\0') {
    uStack_4 = 0x687;
    uStack_8 = 0x14bbdf;
    uStack_10 = 0x6870014bbdf;
    unnamed_function_7018(0x1efca0,&uStack_10,0);
    unnamed_function_14685(0x24fa);
    cRam001efcc8 = '\x01';
  }
  return 0x1efca0;
}



/* F8415   WASM index 8415  Address 0x8083350c */

void unnamed_function_8415(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001efcc4;
  if ((piRam001efcc4 != (int *)0x0) &&
     (iVar2 = piRam001efcc4[1], piRam001efcc4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efcbc;
  if ((piRam001efcbc != (int *)0x0) &&
     (iVar2 = piRam001efcbc[1], piRam001efcbc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efcb4;
  if ((piRam001efcb4 != (int *)0x0) &&
     (iVar2 = piRam001efcb4[1], piRam001efcb4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8416   WASM index 8416  Address 0x8083361a */

void unnamed_function_8416(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001efcf4;
  if ((piRam001efcf4 != (int *)0x0) &&
     (iVar2 = piRam001efcf4[1], piRam001efcf4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efcec;
  if ((piRam001efcec != (int *)0x0) &&
     (iVar2 = piRam001efcec[1], piRam001efcec[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efce4;
  if ((piRam001efce4 != (int *)0x0) &&
     (iVar2 = piRam001efce4[1], piRam001efce4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8417   WASM index 8417  Address 0x80833728 */

void unnamed_function_8417(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001efd24;
  if ((piRam001efd24 != (int *)0x0) &&
     (iVar2 = piRam001efd24[1], piRam001efd24[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efd1c;
  if ((piRam001efd1c != (int *)0x0) &&
     (iVar2 = piRam001efd1c[1], piRam001efd1c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efd14;
  if ((piRam001efd14 != (int *)0x0) &&
     (iVar2 = piRam001efd14[1], piRam001efd14[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8418   WASM index 8418  Address 0x80833835 */

undefined4 unnamed_function_8418(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001efd58 == '\0') {
    uStack_4 = 0x1e;
    uStack_8 = 0x14a3e0;
    uStack_10 = 0x1e0014a3e0;
    unnamed_function_7018(0x1efd30,&uStack_10,0);
    unnamed_function_14685(0x24fd);
    cRam001efd58 = '\x01';
  }
  return 0x1efd30;
}



/* F8419   WASM index 8419  Address 0x80833894 */

void unnamed_function_8419(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001efd54;
  if ((piRam001efd54 != (int *)0x0) &&
     (iVar2 = piRam001efd54[1], piRam001efd54[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efd4c;
  if ((piRam001efd4c != (int *)0x0) &&
     (iVar2 = piRam001efd4c[1], piRam001efd4c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efd44;
  if ((piRam001efd44 != (int *)0x0) &&
     (iVar2 = piRam001efd44[1], piRam001efd44[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8420   WASM index 8420  Address 0x808339a1 */

void unnamed_function_8420(undefined4 param1)

{
  if (iRam001efd64 < 0) {
    unnamed_function_14769(uRam001efd5c);
  }
  return;
}



/* F8421   WASM index 8421  Address 0x808339c6 */

void unnamed_function_8421(undefined4 param1)

{
  if (iRam001efd70 < 0) {
    unnamed_function_14769(uRam001efd68);
  }
  return;
}



/* F8422   WASM index 8422  Address 0x808339eb */

undefined4 unnamed_function_8422(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001efda0 == '\0') {
    uStack_4 = 0xa5;
    uStack_8 = 0x1171dd;
    uStack_10 = 0xa5001171dd;
    unnamed_function_7018(0x1efd78,&uStack_10,0);
    unnamed_function_14685(0x2502);
    cRam001efda0 = '\x01';
  }
  return 0x1efd78;
}



/* F8423   WASM index 8423  Address 0x80833a4b */

void unnamed_function_8423(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001efd9c;
  if ((piRam001efd9c != (int *)0x0) &&
     (iVar2 = piRam001efd9c[1], piRam001efd9c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efd94;
  if ((piRam001efd94 != (int *)0x0) &&
     (iVar2 = piRam001efd94[1], piRam001efd94[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efd8c;
  if ((piRam001efd8c != (int *)0x0) &&
     (iVar2 = piRam001efd8c[1], piRam001efd8c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8424   WASM index 8424  Address 0x80833b58 */

void unnamed_function_8424(undefined4 param1)

{
  if (iRam001efdac < 0) {
    unnamed_function_14769(uRam001efda4);
  }
  return;
}



/* F8425   WASM index 8425  Address 0x80833b7e */

void unnamed_function_8425(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001efdd4;
  if ((piRam001efdd4 != (int *)0x0) &&
     (iVar2 = piRam001efdd4[1], piRam001efdd4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efdcc;
  if ((piRam001efdcc != (int *)0x0) &&
     (iVar2 = piRam001efdcc[1], piRam001efdcc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efdc4;
  if ((piRam001efdc4 != (int *)0x0) &&
     (iVar2 = piRam001efdc4[1], piRam001efdc4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8426   WASM index 8426  Address 0x80833c8c */

void unnamed_function_8426(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001efe04;
  if ((piRam001efe04 != (int *)0x0) &&
     (iVar2 = piRam001efe04[1], piRam001efe04[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efdfc;
  if ((piRam001efdfc != (int *)0x0) &&
     (iVar2 = piRam001efdfc[1], piRam001efdfc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efdf4;
  if ((piRam001efdf4 != (int *)0x0) &&
     (iVar2 = piRam001efdf4[1], piRam001efdf4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8427   WASM index 8427  Address 0x80833d9a */

void unnamed_function_8427(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001efe34;
  if ((piRam001efe34 != (int *)0x0) &&
     (iVar2 = piRam001efe34[1], piRam001efe34[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efe2c;
  if ((piRam001efe2c != (int *)0x0) &&
     (iVar2 = piRam001efe2c[1], piRam001efe2c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efe24;
  if ((piRam001efe24 != (int *)0x0) &&
     (iVar2 = piRam001efe24[1], piRam001efe24[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8428   WASM index 8428  Address 0x80833ea8 */

void unnamed_function_8428(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001efe64;
  if ((piRam001efe64 != (int *)0x0) &&
     (iVar2 = piRam001efe64[1], piRam001efe64[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efe5c;
  if ((piRam001efe5c != (int *)0x0) &&
     (iVar2 = piRam001efe5c[1], piRam001efe5c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efe54;
  if ((piRam001efe54 != (int *)0x0) &&
     (iVar2 = piRam001efe54[1], piRam001efe54[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8429   WASM index 8429  Address 0x80833fb5 */

undefined4 unnamed_function_8429(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001efe98 == '\0') {
    uStack_4 = 0x152;
    uStack_8 = 0x11b479;
    uStack_10 = 0x1520011b479;
    unnamed_function_7018(0x1efe70,&uStack_10,0);
    unnamed_function_14685(0x2509);
    cRam001efe98 = '\x01';
  }
  return 0x1efe70;
}



/* F8430   WASM index 8430  Address 0x80834015 */

void unnamed_function_8430(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001efe94;
  if ((piRam001efe94 != (int *)0x0) &&
     (iVar2 = piRam001efe94[1], piRam001efe94[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efe8c;
  if ((piRam001efe8c != (int *)0x0) &&
     (iVar2 = piRam001efe8c[1], piRam001efe8c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efe84;
  if ((piRam001efe84 != (int *)0x0) &&
     (iVar2 = piRam001efe84[1], piRam001efe84[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8431   WASM index 8431  Address 0x80834122 */

void unnamed_function_8431(undefined4 param1)

{
  if (iRam001efea4 < 0) {
    unnamed_function_14769(uRam001efe9c);
  }
  return;
}



/* F8432   WASM index 8432  Address 0x80834148 */

void unnamed_function_8432(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001efecc;
  if ((piRam001efecc != (int *)0x0) &&
     (iVar2 = piRam001efecc[1], piRam001efecc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efec4;
  if ((piRam001efec4 != (int *)0x0) &&
     (iVar2 = piRam001efec4[1], piRam001efec4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efebc;
  if ((piRam001efebc != (int *)0x0) &&
     (iVar2 = piRam001efebc[1], piRam001efebc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8433   WASM index 8433  Address 0x80834255 */

void unnamed_function_8433(undefined4 param1)

{
  if (iRam001efedc < 0) {
    unnamed_function_14769(uRam001efed4);
  }
  return;
}



/* F8434   WASM index 8434  Address 0x8083427b */

void unnamed_function_8434(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001eff04;
  if ((piRam001eff04 != (int *)0x0) &&
     (iVar2 = piRam001eff04[1], piRam001eff04[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efefc;
  if ((piRam001efefc != (int *)0x0) &&
     (iVar2 = piRam001efefc[1], piRam001efefc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efef4;
  if ((piRam001efef4 != (int *)0x0) &&
     (iVar2 = piRam001efef4[1], piRam001efef4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8435   WASM index 8435  Address 0x80834388 */

void unnamed_function_8435(undefined4 param1)

{
  if (iRam001eff14 < 0) {
    unnamed_function_14769(uRam001eff0c);
  }
  return;
}



/* F8436   WASM index 8436  Address 0x808343ae */

void unnamed_function_8436(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001eff3c;
  if ((piRam001eff3c != (int *)0x0) &&
     (iVar2 = piRam001eff3c[1], piRam001eff3c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001eff34;
  if ((piRam001eff34 != (int *)0x0) &&
     (iVar2 = piRam001eff34[1], piRam001eff34[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001eff2c;
  if ((piRam001eff2c != (int *)0x0) &&
     (iVar2 = piRam001eff2c[1], piRam001eff2c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8437   WASM index 8437  Address 0x808344bb */

void unnamed_function_8437(undefined4 param1)

{
  if (iRam001eff4c < 0) {
    unnamed_function_14769(uRam001eff44);
  }
  return;
}



/* F8438   WASM index 8438  Address 0x808344e0 */

undefined4 unnamed_function_8438(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001eff78 == '\0') {
    uStack_4 = 0x160;
    uStack_8 = 0x11dc86;
    uStack_10 = 0x1600011dc86;
    unnamed_function_7018(0x1eff50,&uStack_10,0);
    unnamed_function_14685(0x250d);
    cRam001eff78 = '\x01';
  }
  return 0x1eff50;
}



/* F8439   WASM index 8439  Address 0x80834540 */

void unnamed_function_8439(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001eff74;
  if ((piRam001eff74 != (int *)0x0) &&
     (iVar2 = piRam001eff74[1], piRam001eff74[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001eff6c;
  if ((piRam001eff6c != (int *)0x0) &&
     (iVar2 = piRam001eff6c[1], piRam001eff6c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001eff64;
  if ((piRam001eff64 != (int *)0x0) &&
     (iVar2 = piRam001eff64[1], piRam001eff64[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8440   WASM index 8440  Address 0x8083464e */

void unnamed_function_8440(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001effa4;
  if ((piRam001effa4 != (int *)0x0) &&
     (iVar2 = piRam001effa4[1], piRam001effa4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001eff9c;
  if ((piRam001eff9c != (int *)0x0) &&
     (iVar2 = piRam001eff9c[1], piRam001eff9c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001eff94;
  if ((piRam001eff94 != (int *)0x0) &&
     (iVar2 = piRam001eff94[1], piRam001eff94[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8441   WASM index 8441  Address 0x8083475c */

void unnamed_function_8441(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001effd4;
  if ((piRam001effd4 != (int *)0x0) &&
     (iVar2 = piRam001effd4[1], piRam001effd4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001effcc;
  if ((piRam001effcc != (int *)0x0) &&
     (iVar2 = piRam001effcc[1], piRam001effcc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001effc4;
  if ((piRam001effc4 != (int *)0x0) &&
     (iVar2 = piRam001effc4[1], piRam001effc4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8442   WASM index 8442  Address 0x8083486a */

void unnamed_function_8442(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f0004;
  if ((piRam001f0004 != (int *)0x0) &&
     (iVar2 = piRam001f0004[1], piRam001f0004[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efffc;
  if ((piRam001efffc != (int *)0x0) &&
     (iVar2 = piRam001efffc[1], piRam001efffc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001efff4;
  if ((piRam001efff4 != (int *)0x0) &&
     (iVar2 = piRam001efff4[1], piRam001efff4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8443   WASM index 8443  Address 0x80834977 */

void unnamed_function_8443(undefined4 param1)

{
  if (iRam001f0014 < 0) {
    unnamed_function_14769(uRam001f000c);
  }
  return;
}



/* F8444   WASM index 8444  Address 0x8083499d */

void unnamed_function_8444(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f003c;
  if ((piRam001f003c != (int *)0x0) &&
     (iVar2 = piRam001f003c[1], piRam001f003c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f0034;
  if ((piRam001f0034 != (int *)0x0) &&
     (iVar2 = piRam001f0034[1], piRam001f0034[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f002c;
  if ((piRam001f002c != (int *)0x0) &&
     (iVar2 = piRam001f002c[1], piRam001f002c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8445   WASM index 8445  Address 0x80834aaa */

void unnamed_function_8445(undefined4 param1)

{
  if (iRam001f004c < 0) {
    unnamed_function_14769(uRam001f0044);
  }
  return;
}



/* F8446   WASM index 8446  Address 0x80834acf */

undefined4 unnamed_function_8446(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f0078 == '\0') {
    uStack_4 = 0x106;
    uStack_8 = 0x11f3c5;
    uStack_10 = 0x1060011f3c5;
    unnamed_function_7018(0x1f0050,&uStack_10,0);
    unnamed_function_14685(0x2519);
    cRam001f0078 = '\x01';
  }
  return 0x1f0050;
}



/* F8447   WASM index 8447  Address 0x80834b2f */

void unnamed_function_8447(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f0074;
  if ((piRam001f0074 != (int *)0x0) &&
     (iVar2 = piRam001f0074[1], piRam001f0074[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f006c;
  if ((piRam001f006c != (int *)0x0) &&
     (iVar2 = piRam001f006c[1], piRam001f006c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f0064;
  if ((piRam001f0064 != (int *)0x0) &&
     (iVar2 = piRam001f0064[1], piRam001f0064[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8448   WASM index 8448  Address 0x80834c3c */

undefined4 unnamed_function_8448(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f00a8 == '\0') {
    uStack_4 = 0xc0;
    uStack_8 = 0x111044;
    uStack_10 = 0xc000111044;
    unnamed_function_7018(0x1f0080,&uStack_10,0);
    unnamed_function_14685(0x251a);
    cRam001f00a8 = '\x01';
  }
  return 0x1f0080;
}



/* F8449   WASM index 8449  Address 0x80834c9c */

void unnamed_function_8449(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f00a4;
  if ((piRam001f00a4 != (int *)0x0) &&
     (iVar2 = piRam001f00a4[1], piRam001f00a4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f009c;
  if ((piRam001f009c != (int *)0x0) &&
     (iVar2 = piRam001f009c[1], piRam001f009c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f0094;
  if ((piRam001f0094 != (int *)0x0) &&
     (iVar2 = piRam001f0094[1], piRam001f0094[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8450   WASM index 8450  Address 0x80834da9 */

undefined4 unnamed_function_8450(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f00d8 == '\0') {
    uStack_4 = 0xc4;
    uStack_8 = 0x110d73;
    uStack_10 = 0xc400110d73;
    unnamed_function_7018(0x1f00b0,&uStack_10,0);
    unnamed_function_14685(0x251b);
    cRam001f00d8 = '\x01';
  }
  return 0x1f00b0;
}



/* F8451   WASM index 8451  Address 0x80834e09 */

void unnamed_function_8451(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f00d4;
  if ((piRam001f00d4 != (int *)0x0) &&
     (iVar2 = piRam001f00d4[1], piRam001f00d4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f00cc;
  if ((piRam001f00cc != (int *)0x0) &&
     (iVar2 = piRam001f00cc[1], piRam001f00cc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f00c4;
  if ((piRam001f00c4 != (int *)0x0) &&
     (iVar2 = piRam001f00c4[1], piRam001f00c4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8452   WASM index 8452  Address 0x80834f16 */

void unnamed_function_8452(undefined4 param1)

{
  if (iRam001f00e4 < 0) {
    unnamed_function_14769(uRam001f00dc);
  }
  return;
}



/* F8453   WASM index 8453  Address 0x80834f3c */

void unnamed_function_8453(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f010c;
  if ((piRam001f010c != (int *)0x0) &&
     (iVar2 = piRam001f010c[1], piRam001f010c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f0104;
  if ((piRam001f0104 != (int *)0x0) &&
     (iVar2 = piRam001f0104[1], piRam001f0104[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f00fc;
  if ((piRam001f00fc != (int *)0x0) &&
     (iVar2 = piRam001f00fc[1], piRam001f00fc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8454   WASM index 8454  Address 0x8083504a */

void unnamed_function_8454(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f013c;
  if ((piRam001f013c != (int *)0x0) &&
     (iVar2 = piRam001f013c[1], piRam001f013c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f0134;
  if ((piRam001f0134 != (int *)0x0) &&
     (iVar2 = piRam001f0134[1], piRam001f0134[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f012c;
  if ((piRam001f012c != (int *)0x0) &&
     (iVar2 = piRam001f012c[1], piRam001f012c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8455   WASM index 8455  Address 0x80835157 */

undefined4 unnamed_function_8455(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f0170 == '\0') {
    uStack_4 = 0xbe;
    uStack_8 = 0x111105;
    uStack_10 = 0xbe00111105;
    unnamed_function_7018(0x1f0148,&uStack_10,0);
    unnamed_function_14685(0x251e);
    cRam001f0170 = '\x01';
  }
  return 0x1f0148;
}



/* F8456   WASM index 8456  Address 0x808351b7 */

void unnamed_function_8456(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f016c;
  if ((piRam001f016c != (int *)0x0) &&
     (iVar2 = piRam001f016c[1], piRam001f016c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f0164;
  if ((piRam001f0164 != (int *)0x0) &&
     (iVar2 = piRam001f0164[1], piRam001f0164[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f015c;
  if ((piRam001f015c != (int *)0x0) &&
     (iVar2 = piRam001f015c[1], piRam001f015c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8457   WASM index 8457  Address 0x808352c4 */

void unnamed_function_8457(undefined4 param1)

{
  if (iRam001f017c < 0) {
    unnamed_function_14769(uRam001f0174);
  }
  return;
}



/* F8458   WASM index 8458  Address 0x808352e9 */

undefined4 unnamed_function_8458(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f01a8 == '\0') {
    uStack_4 = 0x3b;
    uStack_8 = 0x116838;
    uStack_10 = 0x3b00116838;
    unnamed_function_7018(0x1f0180,&uStack_10,0);
    unnamed_function_14685(0x251f);
    cRam001f01a8 = '\x01';
  }
  return 0x1f0180;
}



/* F8459   WASM index 8459  Address 0x80835348 */

void unnamed_function_8459(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f01a4;
  if ((piRam001f01a4 != (int *)0x0) &&
     (iVar2 = piRam001f01a4[1], piRam001f01a4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f019c;
  if ((piRam001f019c != (int *)0x0) &&
     (iVar2 = piRam001f019c[1], piRam001f019c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f0194;
  if ((piRam001f0194 != (int *)0x0) &&
     (iVar2 = piRam001f0194[1], piRam001f0194[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8460   WASM index 8460  Address 0x80835456 */

void unnamed_function_8460(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f01d4;
  if ((piRam001f01d4 != (int *)0x0) &&
     (iVar2 = piRam001f01d4[1], piRam001f01d4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f01cc;
  if ((piRam001f01cc != (int *)0x0) &&
     (iVar2 = piRam001f01cc[1], piRam001f01cc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f01c4;
  if ((piRam001f01c4 != (int *)0x0) &&
     (iVar2 = piRam001f01c4[1], piRam001f01c4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8461   WASM index 8461  Address 0x80835564 */

void unnamed_function_8461(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f0204;
  if ((piRam001f0204 != (int *)0x0) &&
     (iVar2 = piRam001f0204[1], piRam001f0204[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f01fc;
  if ((piRam001f01fc != (int *)0x0) &&
     (iVar2 = piRam001f01fc[1], piRam001f01fc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f01f4;
  if ((piRam001f01f4 != (int *)0x0) &&
     (iVar2 = piRam001f01f4[1], piRam001f01f4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8462   WASM index 8462  Address 0x80835672 */

void unnamed_function_8462(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f0234;
  if ((piRam001f0234 != (int *)0x0) &&
     (iVar2 = piRam001f0234[1], piRam001f0234[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f022c;
  if ((piRam001f022c != (int *)0x0) &&
     (iVar2 = piRam001f022c[1], piRam001f022c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f0224;
  if ((piRam001f0224 != (int *)0x0) &&
     (iVar2 = piRam001f0224[1], piRam001f0224[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8463   WASM index 8463  Address 0x80835780 */

void unnamed_function_8463(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f0264;
  if ((piRam001f0264 != (int *)0x0) &&
     (iVar2 = piRam001f0264[1], piRam001f0264[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f025c;
  if ((piRam001f025c != (int *)0x0) &&
     (iVar2 = piRam001f025c[1], piRam001f025c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f0254;
  if ((piRam001f0254 != (int *)0x0) &&
     (iVar2 = piRam001f0254[1], piRam001f0254[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8464   WASM index 8464  Address 0x8083588e */

void unnamed_function_8464(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f0294;
  if ((piRam001f0294 != (int *)0x0) &&
     (iVar2 = piRam001f0294[1], piRam001f0294[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f028c;
  if ((piRam001f028c != (int *)0x0) &&
     (iVar2 = piRam001f028c[1], piRam001f028c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f0284;
  if ((piRam001f0284 != (int *)0x0) &&
     (iVar2 = piRam001f0284[1], piRam001f0284[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8465   WASM index 8465  Address 0x8083599b */

void unnamed_function_8465(undefined4 param1)

{
  if (iRam001f02a4 < 0) {
    unnamed_function_14769(uRam001f029c);
  }
  return;
}



/* F8466   WASM index 8466  Address 0x808359c0 */

void unnamed_function_8466(undefined4 param1)

{
  if (iRam001f02b0 < 0) {
    unnamed_function_14769(uRam001f02a8);
  }
  return;
}



/* F8467   WASM index 8467  Address 0x808359e6 */

void unnamed_function_8467(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f02dc;
  if ((piRam001f02dc != (int *)0x0) &&
     (iVar2 = piRam001f02dc[1], piRam001f02dc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f02d4;
  if ((piRam001f02d4 != (int *)0x0) &&
     (iVar2 = piRam001f02d4[1], piRam001f02d4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f02cc;
  if ((piRam001f02cc != (int *)0x0) &&
     (iVar2 = piRam001f02cc[1], piRam001f02cc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8468   WASM index 8468  Address 0x80835af3 */

undefined4 unnamed_function_8468(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f0310 == '\0') {
    uStack_4 = 0xd4;
    uStack_8 = 0x11a126;
    uStack_10 = 0xd40011a126;
    unnamed_function_7018(0x1f02e8,&uStack_10,0);
    unnamed_function_14685(0x2526);
    cRam001f0310 = '\x01';
  }
  return 0x1f02e8;
}



/* F8469   WASM index 8469  Address 0x80835b53 */

void unnamed_function_8469(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f030c;
  if ((piRam001f030c != (int *)0x0) &&
     (iVar2 = piRam001f030c[1], piRam001f030c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f0304;
  if ((piRam001f0304 != (int *)0x0) &&
     (iVar2 = piRam001f0304[1], piRam001f0304[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f02fc;
  if ((piRam001f02fc != (int *)0x0) &&
     (iVar2 = piRam001f02fc[1], piRam001f02fc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8470   WASM index 8470  Address 0x80835c61 */

void unnamed_function_8470(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f033c;
  if ((piRam001f033c != (int *)0x0) &&
     (iVar2 = piRam001f033c[1], piRam001f033c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f0334;
  if ((piRam001f0334 != (int *)0x0) &&
     (iVar2 = piRam001f0334[1], piRam001f0334[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f032c;
  if ((piRam001f032c != (int *)0x0) &&
     (iVar2 = piRam001f032c[1], piRam001f032c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8471   WASM index 8471  Address 0x80835d6e */

undefined4 unnamed_function_8471(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f0370 == '\0') {
    uStack_4 = 0x66;
    uStack_8 = 0x11959c;
    uStack_10 = 0x660011959c;
    unnamed_function_7018(0x1f0348,&uStack_10,0);
    unnamed_function_14685(0x2528);
    cRam001f0370 = '\x01';
  }
  return 0x1f0348;
}



/* F8472   WASM index 8472  Address 0x80835dce */

void unnamed_function_8472(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f036c;
  if ((piRam001f036c != (int *)0x0) &&
     (iVar2 = piRam001f036c[1], piRam001f036c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f0364;
  if ((piRam001f0364 != (int *)0x0) &&
     (iVar2 = piRam001f0364[1], piRam001f0364[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f035c;
  if ((piRam001f035c != (int *)0x0) &&
     (iVar2 = piRam001f035c[1], piRam001f035c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8473   WASM index 8473  Address 0x80835edc */

void unnamed_function_8473(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f039c;
  if ((piRam001f039c != (int *)0x0) &&
     (iVar2 = piRam001f039c[1], piRam001f039c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f0394;
  if ((piRam001f0394 != (int *)0x0) &&
     (iVar2 = piRam001f0394[1], piRam001f0394[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f038c;
  if ((piRam001f038c != (int *)0x0) &&
     (iVar2 = piRam001f038c[1], piRam001f038c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8474   WASM index 8474  Address 0x80835fe9 */

undefined4 unnamed_function_8474(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f03d0 == '\0') {
    uStack_4 = 99;
    uStack_8 = 0x119b39;
    uStack_10 = 0x6300119b39;
    unnamed_function_7018(0x1f03a8,&uStack_10,0);
    unnamed_function_14685(0x252a);
    cRam001f03d0 = '\x01';
  }
  return 0x1f03a8;
}



/* F8475   WASM index 8475  Address 0x80836049 */

void unnamed_function_8475(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f03cc;
  if ((piRam001f03cc != (int *)0x0) &&
     (iVar2 = piRam001f03cc[1], piRam001f03cc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f03c4;
  if ((piRam001f03c4 != (int *)0x0) &&
     (iVar2 = piRam001f03c4[1], piRam001f03c4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f03bc;
  if ((piRam001f03bc != (int *)0x0) &&
     (iVar2 = piRam001f03bc[1], piRam001f03bc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8476   WASM index 8476  Address 0x80836156 */

undefined4 unnamed_function_8476(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f0400 == '\0') {
    uStack_4 = 100;
    uStack_8 = 0x119ad4;
    uStack_10 = 0x6400119ad4;
    unnamed_function_7018(0x1f03d8,&uStack_10,0);
    unnamed_function_14685(0x252b);
    cRam001f0400 = '\x01';
  }
  return 0x1f03d8;
}



/* F8477   WASM index 8477  Address 0x808361b6 */

void unnamed_function_8477(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f03fc;
  if ((piRam001f03fc != (int *)0x0) &&
     (iVar2 = piRam001f03fc[1], piRam001f03fc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f03f4;
  if ((piRam001f03f4 != (int *)0x0) &&
     (iVar2 = piRam001f03f4[1], piRam001f03f4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f03ec;
  if ((piRam001f03ec != (int *)0x0) &&
     (iVar2 = piRam001f03ec[1], piRam001f03ec[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8478   WASM index 8478  Address 0x808362c3 */

undefined4 unnamed_function_8478(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f0430 == '\0') {
    uStack_4 = 0x7a;
    uStack_8 = 0x11618a;
    uStack_10 = 0x7a0011618a;
    unnamed_function_7018(0x1f0408,&uStack_10,0);
    unnamed_function_14685(0x252c);
    cRam001f0430 = '\x01';
  }
  return 0x1f0408;
}



/* F8479   WASM index 8479  Address 0x80836323 */

void unnamed_function_8479(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f042c;
  if ((piRam001f042c != (int *)0x0) &&
     (iVar2 = piRam001f042c[1], piRam001f042c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f0424;
  if ((piRam001f0424 != (int *)0x0) &&
     (iVar2 = piRam001f0424[1], piRam001f0424[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f041c;
  if ((piRam001f041c != (int *)0x0) &&
     (iVar2 = piRam001f041c[1], piRam001f041c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8480   WASM index 8480  Address 0x80836430 */

undefined4 unnamed_function_8480(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f0460 == '\0') {
    uStack_4 = 0xa9;
    uStack_8 = 0x119d7e;
    uStack_10 = 0xa900119d7e;
    unnamed_function_7018(0x1f0438,&uStack_10,0);
    unnamed_function_14685(0x252d);
    cRam001f0460 = '\x01';
  }
  return 0x1f0438;
}



/* F8481   WASM index 8481  Address 0x80836490 */

void unnamed_function_8481(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f045c;
  if ((piRam001f045c != (int *)0x0) &&
     (iVar2 = piRam001f045c[1], piRam001f045c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f0454;
  if ((piRam001f0454 != (int *)0x0) &&
     (iVar2 = piRam001f0454[1], piRam001f0454[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f044c;
  if ((piRam001f044c != (int *)0x0) &&
     (iVar2 = piRam001f044c[1], piRam001f044c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8482   WASM index 8482  Address 0x8083659e */

void unnamed_function_8482(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f048c;
  if ((piRam001f048c != (int *)0x0) &&
     (iVar2 = piRam001f048c[1], piRam001f048c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f0484;
  if ((piRam001f0484 != (int *)0x0) &&
     (iVar2 = piRam001f0484[1], piRam001f0484[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f047c;
  if ((piRam001f047c != (int *)0x0) &&
     (iVar2 = piRam001f047c[1], piRam001f047c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8483   WASM index 8483  Address 0x808366ac */

void unnamed_function_8483(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f04bc;
  if ((piRam001f04bc != (int *)0x0) &&
     (iVar2 = piRam001f04bc[1], piRam001f04bc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f04b4;
  if ((piRam001f04b4 != (int *)0x0) &&
     (iVar2 = piRam001f04b4[1], piRam001f04b4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f04ac;
  if ((piRam001f04ac != (int *)0x0) &&
     (iVar2 = piRam001f04ac[1], piRam001f04ac[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8484   WASM index 8484  Address 0x808367ba */

void unnamed_function_8484(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f04ec;
  if ((piRam001f04ec != (int *)0x0) &&
     (iVar2 = piRam001f04ec[1], piRam001f04ec[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f04e4;
  if ((piRam001f04e4 != (int *)0x0) &&
     (iVar2 = piRam001f04e4[1], piRam001f04e4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f04dc;
  if ((piRam001f04dc != (int *)0x0) &&
     (iVar2 = piRam001f04dc[1], piRam001f04dc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8485   WASM index 8485  Address 0x808368c8 */

void unnamed_function_8485(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f051c;
  if ((piRam001f051c != (int *)0x0) &&
     (iVar2 = piRam001f051c[1], piRam001f051c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f0514;
  if ((piRam001f0514 != (int *)0x0) &&
     (iVar2 = piRam001f0514[1], piRam001f0514[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f050c;
  if ((piRam001f050c != (int *)0x0) &&
     (iVar2 = piRam001f050c[1], piRam001f050c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8486   WASM index 8486  Address 0x808369d5 */

undefined4 unnamed_function_8486(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f0550 == '\0') {
    uStack_4 = 0x118;
    uStack_8 = 0x11f4cc;
    uStack_10 = 0x1180011f4cc;
    unnamed_function_7018(0x1f0528,&uStack_10,0);
    unnamed_function_14685(0x2532);
    cRam001f0550 = '\x01';
  }
  return 0x1f0528;
}



/* F8487   WASM index 8487  Address 0x80836a35 */

void unnamed_function_8487(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f054c;
  if ((piRam001f054c != (int *)0x0) &&
     (iVar2 = piRam001f054c[1], piRam001f054c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f0544;
  if ((piRam001f0544 != (int *)0x0) &&
     (iVar2 = piRam001f0544[1], piRam001f0544[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f053c;
  if ((piRam001f053c != (int *)0x0) &&
     (iVar2 = piRam001f053c[1], piRam001f053c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8488   WASM index 8488  Address 0x80836b42 */

void unnamed_function_8488(undefined4 param1)

{
  if (iRam001f055c < 0) {
    unnamed_function_14769(uRam001f0554);
  }
  return;
}



/* F8489   WASM index 8489  Address 0x80836b67 */

undefined4 unnamed_function_8489(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f0588 == '\0') {
    uStack_4 = 0x11a;
    uStack_8 = 0x11f195;
    uStack_10 = 0x11a0011f195;
    unnamed_function_7018(0x1f0560,&uStack_10,0);
    unnamed_function_14685(0x2533);
    cRam001f0588 = '\x01';
  }
  return 0x1f0560;
}



/* F8490   WASM index 8490  Address 0x80836bc7 */

void unnamed_function_8490(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f0584;
  if ((piRam001f0584 != (int *)0x0) &&
     (iVar2 = piRam001f0584[1], piRam001f0584[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f057c;
  if ((piRam001f057c != (int *)0x0) &&
     (iVar2 = piRam001f057c[1], piRam001f057c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f0574;
  if ((piRam001f0574 != (int *)0x0) &&
     (iVar2 = piRam001f0574[1], piRam001f0574[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8491   WASM index 8491  Address 0x80836cd4 */

undefined4 unnamed_function_8491(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f05b8 == '\0') {
    uStack_4 = 0x37;
    uStack_8 = 0x1162c4;
    uStack_10 = 0x37001162c4;
    unnamed_function_7018(0x1f0590,&uStack_10,0);
    unnamed_function_14685(0x2534);
    cRam001f05b8 = '\x01';
  }
  return 0x1f0590;
}



/* F8492   WASM index 8492  Address 0x80836d33 */

void unnamed_function_8492(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f05b4;
  if ((piRam001f05b4 != (int *)0x0) &&
     (iVar2 = piRam001f05b4[1], piRam001f05b4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f05ac;
  if ((piRam001f05ac != (int *)0x0) &&
     (iVar2 = piRam001f05ac[1], piRam001f05ac[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f05a4;
  if ((piRam001f05a4 != (int *)0x0) &&
     (iVar2 = piRam001f05a4[1], piRam001f05a4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8493   WASM index 8493  Address 0x80836e40 */

undefined4 unnamed_function_8493(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f05e8 == '\0') {
    uStack_4 = 0x65;
    uStack_8 = 0x119c02;
    uStack_10 = 0x6500119c02;
    unnamed_function_7018(0x1f05c0,&uStack_10,0);
    unnamed_function_14685(0x2535);
    cRam001f05e8 = '\x01';
  }
  return 0x1f05c0;
}



/* F8494   WASM index 8494  Address 0x80836ea0 */

void unnamed_function_8494(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f05e4;
  if ((piRam001f05e4 != (int *)0x0) &&
     (iVar2 = piRam001f05e4[1], piRam001f05e4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f05dc;
  if ((piRam001f05dc != (int *)0x0) &&
     (iVar2 = piRam001f05dc[1], piRam001f05dc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f05d4;
  if ((piRam001f05d4 != (int *)0x0) &&
     (iVar2 = piRam001f05d4[1], piRam001f05d4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8495   WASM index 8495  Address 0x80836fad */

undefined4 unnamed_function_8495(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f0618 == '\0') {
    uStack_4 = 99;
    uStack_8 = 0x1191be;
    uStack_10 = 0x63001191be;
    unnamed_function_7018(0x1f05f0,&uStack_10,0);
    unnamed_function_14685(0x2536);
    cRam001f0618 = '\x01';
  }
  return 0x1f05f0;
}



/* F8496   WASM index 8496  Address 0x8083700d */

void unnamed_function_8496(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f0614;
  if ((piRam001f0614 != (int *)0x0) &&
     (iVar2 = piRam001f0614[1], piRam001f0614[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f060c;
  if ((piRam001f060c != (int *)0x0) &&
     (iVar2 = piRam001f060c[1], piRam001f060c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f0604;
  if ((piRam001f0604 != (int *)0x0) &&
     (iVar2 = piRam001f0604[1], piRam001f0604[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8497   WASM index 8497  Address 0x8083711a */

undefined4 unnamed_function_8497(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f0648 == '\0') {
    uStack_4 = 100;
    uStack_8 = 0x119b9d;
    uStack_10 = 0x6400119b9d;
    unnamed_function_7018(0x1f0620,&uStack_10,0);
    unnamed_function_14685(0x2537);
    cRam001f0648 = '\x01';
  }
  return 0x1f0620;
}



/* F8498   WASM index 8498  Address 0x8083717a */

void unnamed_function_8498(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f0644;
  if ((piRam001f0644 != (int *)0x0) &&
     (iVar2 = piRam001f0644[1], piRam001f0644[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f063c;
  if ((piRam001f063c != (int *)0x0) &&
     (iVar2 = piRam001f063c[1], piRam001f063c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f0634;
  if ((piRam001f0634 != (int *)0x0) &&
     (iVar2 = piRam001f0634[1], piRam001f0634[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F8499   WASM index 8499  Address 0x80837287 */

undefined4 unnamed_function_8499(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f0678 == '\0') {
    uStack_4 = 100;
    uStack_8 = 0x119537;
    uStack_10 = 0x6400119537;
    unnamed_function_7018(0x1f0650,&uStack_10,0);
    unnamed_function_14685(0x2538);
    cRam001f0678 = '\x01';
  }
  return 0x1f0650;
}


