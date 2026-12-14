
/* F4700_data_item_data_itemXdtReady   WASM index 4700  Address 0x804b232f */

void unnamed_function_4700(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  
  unnamed_function_4628();
  uVar1 = unnamed_function_5754(0x1e39d8);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F4701_data_item_data_whenItem   WASM index 4701  Address 0x804b236e */

void unnamed_function_4701(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 param2_00;
  double dVar6;
  longlong lVar7;
  undefined8 uStack_28;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  piStack_4 = (int *)export::_Znwm(0x34);
  *piStack_4 = 0x17439c;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_4 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_4 + 9) = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uVar3 = unnamed_function_7012(param3,0);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar6 = unnamed_function_5753(uVar3);
  }
  else {
    lVar7 = unnamed_function_5751(uVar3);
    dVar6 = (double)lVar7;
  }
  uVar3 = unnamed_function_5280(dVar6);
  uVar5 = unnamed_function_7012(param3,1);
  iVar4 = unnamed_function_5749(uVar5);
  if (iVar4 == 0) {
    dVar6 = unnamed_function_5753(uVar5);
  }
  else {
    lVar7 = unnamed_function_5751(uVar5);
    dVar6 = (double)lVar7;
  }
  param2_00 = unnamed_function_5280(dVar6);
  uVar5 = (undefined4)((ulonglong)dVar6 >> 0x20);
  iVar4 = unnamed_function_4634(uVar3,param2_00,&piStack_8);
  if (iVar4 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iStack_14 = 0x191828;
    uStack_18 = 0x16e8;
    unnamed_function_4738(&uStack_10,&piStack_8,auStack_20);
    uStack_28 = uStack_10;
    unnamed_function_5366(param1,&uStack_28);
    if (*(uint *)(iStack_14 + 4) != 0) {
      uVar2 = CONCAT44(uVar5,auStack_20[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(uVar2);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(CONCAT44(uVar5,piStack_4));
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4702_data_item_data_ensureItems   WASM index 4702  Address 0x804b251b */

void unnamed_function_4702(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  char *pcVar1;
  double param3_00;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  param2_00 = unnamed_function_7012(param3,0);
  pcVar1 = (char *)unnamed_function_7012(param3,1);
  if (*pcVar1 == '\x02') {
    pcVar1 = (char *)unnamed_function_7012(param3,1);
    param3_00 = *(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      param3_00 = 0.0;
    }
  }
  else {
    param3_00 = 2500.0;
  }
  unnamed_function_4640(&uStack_8,param2_00,param3_00);
  uStack_10 = uStack_8;
  unnamed_function_5366(param1,&uStack_10);
  return;
}



/* F4703_data_item_data_loadFullItemTable   WASM index 4703  Address 0x804b259b */

void unnamed_function_4703(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined8 uStack_28;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  int *piStack_c;
  undefined8 uStack_8;
  
  unnamed_function_4643(auStack_10);
  iStack_14 = 0x191858;
  uStack_18 = 0x16e9;
  unnamed_function_2900(&uStack_8,auStack_10,auStack_20);
  uStack_28 = uStack_8;
  unnamed_function_5366(param1,&uStack_28);
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(auStack_20[0]);
  }
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piStack_c[2];
    if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  return;
}



/* F4704_data_item_data_itemIds   WASM index 4704  Address 0x804b2659 */

void unnamed_function_4704(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_00);
  unnamed_function_4645(param1,uVar1);
  return;
}



/* F4705_data_item_data_combiId   WASM index 4705  Address 0x804b2683 */

void unnamed_function_4705(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  uint uVar2;
  longlong lVar3;
  double param1_01;
  
  param1_00 = unnamed_function_7012(param3,0);
  iVar1 = unnamed_function_5749(param1_00);
  if (iVar1 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar3 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar3;
  }
  uVar2 = unnamed_function_5280(param1_01);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)(uVar2 >> 0x10);
  return;
}



/* F4706_data_item_data_enchantLevel   WASM index 4706  Address 0x804b26db */

void unnamed_function_4706(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  uint uVar2;
  longlong lVar3;
  double param1_01;
  
  param1_00 = unnamed_function_7012(param3,0);
  iVar1 = unnamed_function_5749(param1_00);
  if (iVar1 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar3 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar3;
  }
  uVar2 = unnamed_function_5280(param1_01);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)(int)((uVar2 & 0xffff) - 1);
  return;
}



/* F4707_data_item_data_isEquipType   WASM index 4707  Address 0x804b2739 */

void unnamed_function_4707(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 param1_00;
  int iVar2;
  int iVar3;
  char *pcVar4;
  longlong lVar5;
  double param1_01;
  undefined4 *puVar6;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = 0;
  param1_00 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(param1_00);
  if (iVar2 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar5 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar5;
  }
  iVar2 = unnamed_function_5280(param1_01);
  iVar3 = unnamed_function_5754(0x1e39b0);
  if (iVar3 != 0) {
    uStack_8 = 0x1382bf;
    uStack_4 = 4;
    uStack_10 = 0x4001382bf;
    pcVar4 = (char *)unnamed_function_7014(0x1e39b0,&uStack_10);
    if (*pcVar4 == '\x04') {
      puVar6 = (undefined4 *)0x1c0b78;
      if (*pcVar4 == '\x04') {
        puVar6 = *(undefined4 **)(pcVar4 + 0x18);
      }
      if (puVar6[1] != 0) {
        iVar3 = puVar6[1] * 0x28;
        pcVar4 = (char *)*puVar6;
        do {
          if ((*pcVar4 == '\x02') && (*(double *)(pcVar4 + 8) == (double)iVar2)) {
            uVar1 = 0x3ff0000000000000;
            break;
          }
          pcVar4 = pcVar4 + 0x28;
          iVar3 = iVar3 + -0x28;
        } while (iVar3 != 0);
      }
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F4708_data_item_data_itemIconPath   WASM index 4708  Address 0x804b2849 */

void unnamed_function_4708(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  double dVar6;
  longlong lVar7;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar6 = unnamed_function_5753(uVar1);
  }
  else {
    lVar7 = unnamed_function_5751(uVar1);
    dVar6 = (double)lVar7;
  }
  uVar1 = unnamed_function_5280(dVar6);
  uVar3 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar6 = unnamed_function_5753(uVar3);
  }
  else {
    lVar7 = unnamed_function_5751(uVar3);
    dVar6 = (double)lVar7;
  }
  uVar3 = unnamed_function_5280(dVar6);
  uVar4 = unnamed_function_7012(param3,2);
  iVar2 = unnamed_function_5749(uVar4);
  if (iVar2 == 0) {
    dVar6 = unnamed_function_5753(uVar4);
  }
  else {
    lVar7 = unnamed_function_5751(uVar4);
    dVar6 = (double)lVar7;
  }
  uVar4 = unnamed_function_5280(dVar6);
  unnamed_function_4647(&uStack_c,uVar1,uVar3,uVar4);
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  *puVar5 = 0x174328;
  *(undefined8 *)(puVar5 + 1) = 0;
  *(undefined4 **)(param1 + 0x14) = puVar5;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(puVar5 + 3) = uStack_c;
  puVar5[5] = uStack_4;
  *(undefined4 **)(param1 + 0x10) = puVar5 + 3;
  return;
}



/* F4709_data_item_data_isTradable   WASM index 4709  Address 0x804b292d */

void unnamed_function_4709(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar4 = 0.0;
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5754(uVar1);
  if (iVar2 != 0) {
    uStack_4 = 8;
    uStack_8 = 0x1448f4;
    uStack_10 = 0x8001448f4;
    uVar1 = unnamed_function_7014(uVar1,&uStack_10);
    uVar3 = unnamed_function_5754(uVar1);
    dVar4 = (double)uVar3;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar4;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F4710_data_item_data_itemInfo   WASM index 4710  Address 0x804b29a6 */

void unnamed_function_4710(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  double dVar5;
  longlong lVar6;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar1);
  }
  else {
    lVar6 = unnamed_function_5751(uVar1);
    dVar5 = (double)lVar6;
  }
  uVar1 = unnamed_function_5280(dVar5);
  uVar3 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar3);
  }
  else {
    lVar6 = unnamed_function_5751(uVar3);
    dVar5 = (double)lVar6;
  }
  uVar3 = unnamed_function_5280(dVar5);
  uVar4 = unnamed_function_7012(param3,2);
  iVar2 = unnamed_function_5749(uVar4);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar4);
  }
  else {
    lVar6 = unnamed_function_5751(uVar4);
    dVar5 = (double)lVar6;
  }
  uVar4 = unnamed_function_5280(dVar5);
  unnamed_function_4652(param1,uVar1,uVar3,uVar4);
  return;
}



/* F4711_data_item_data_itemRarity   WASM index 4711  Address 0x804b2a15 */

void unnamed_function_4711(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  double dVar5;
  longlong lVar6;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar1);
  }
  else {
    lVar6 = unnamed_function_5751(uVar1);
    dVar5 = (double)lVar6;
  }
  uVar1 = unnamed_function_5280(dVar5);
  uVar3 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar3);
  }
  else {
    lVar6 = unnamed_function_5751(uVar3);
    dVar5 = (double)lVar6;
  }
  uVar3 = unnamed_function_5280(dVar5);
  uVar4 = unnamed_function_7012(param3,2);
  iVar2 = unnamed_function_5749(uVar4);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar4);
  }
  else {
    lVar6 = unnamed_function_5751(uVar4);
    dVar5 = (double)lVar6;
  }
  uVar4 = unnamed_function_5280(dVar5);
  iVar2 = unnamed_function_4653(uVar1,uVar3,uVar4);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)iVar2;
  return;
}



/* F4712_data_item_data_stackSize   WASM index 4712  Address 0x804b2ab1 */

void unnamed_function_4712(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  longlong lVar5;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar4 = (double)lVar5;
  }
  uVar1 = unnamed_function_5280(dVar4);
  uVar3 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    dVar4 = (double)lVar5;
  }
  uVar3 = unnamed_function_5280(dVar4);
  iVar2 = unnamed_function_4654(uVar1,uVar3);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)iVar2;
  return;
}



/* F4713_data_item_data_itemUse   WASM index 4713  Address 0x804b2b2b */

void unnamed_function_4713(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_00);
  unnamed_function_4655(param1,uVar1);
  return;
}



/* F4714_data_item_data_usableFromBag   WASM index 4714  Address 0x804b2b55 */

void unnamed_function_4714(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  double param1_00;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar4 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar4;
  }
  uVar1 = unnamed_function_5280(param1_00);
  uVar3 = unnamed_function_4656(uVar1);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar3;
  return;
}



/* F4715_data_item_data_opensAWindow   WASM index 4715  Address 0x804b2bad */

void unnamed_function_4715(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  double param1_00;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar4 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar4;
  }
  uVar1 = unnamed_function_5280(param1_00);
  uVar3 = unnamed_function_4657(uVar1);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar3;
  return;
}



/* F4716_data_item_data_gumStyles   WASM index 4716  Address 0x804b2c05 */

void unnamed_function_4716(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_00);
  unnamed_function_4658(param1,uVar1);
  return;
}



/* F4717_data_item_data_gumballFits   WASM index 4717  Address 0x804b2c2f */

void unnamed_function_4717(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  double dVar5;
  longlong lVar6;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar1);
  }
  else {
    lVar6 = unnamed_function_5751(uVar1);
    dVar5 = (double)lVar6;
  }
  uVar1 = unnamed_function_5280(dVar5);
  uVar3 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar3);
  }
  else {
    lVar6 = unnamed_function_5751(uVar3);
    dVar5 = (double)lVar6;
  }
  uVar3 = unnamed_function_5280(dVar5);
  uVar4 = unnamed_function_4659(uVar1,uVar3);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar4;
  return;
}



/* F4718_data_item_data_itemCooldownSkill   WASM index 4718  Address 0x804b2ca9 */

void unnamed_function_4718(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_00);
  iVar2 = unnamed_function_4660(uVar1);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)iVar2;
  return;
}



/* F4719_data_item_data_boundKind   WASM index 4719  Address 0x804b2d01 */

void unnamed_function_4719(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  longlong lVar5;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar4 = (double)lVar5;
  }
  uVar1 = unnamed_function_5280(dVar4);
  uVar3 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    dVar4 = (double)lVar5;
  }
  uVar3 = unnamed_function_5280(dVar4);
  iVar2 = unnamed_function_4661(uVar1,uVar3);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)iVar2;
  return;
}



/* F4720_data_item_data_noteLook   WASM index 4720  Address 0x804b2d7b */

void unnamed_function_4720(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_4662(param1);
  return;
}



/* F4721_data_item_data_quickSlotAllowed   WASM index 4721  Address 0x804b2d83 */

void unnamed_function_4721(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  double dVar5;
  longlong lVar6;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar1);
  }
  else {
    lVar6 = unnamed_function_5751(uVar1);
    dVar5 = (double)lVar6;
  }
  uVar1 = unnamed_function_5280(dVar5);
  uVar3 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar3);
  }
  else {
    lVar6 = unnamed_function_5751(uVar3);
    dVar5 = (double)lVar6;
  }
  uVar3 = unnamed_function_5280(dVar5);
  uVar4 = unnamed_function_4666(uVar1,uVar3);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar4;
  return;
}



/* F4722_data_item_data_isLevelStampedCrate   WASM index 4722  Address 0x804b2dfe */

void unnamed_function_4722(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 param1_00;
  double dVar5;
  longlong lVar6;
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
  
  bVar1 = false;
  uVar2 = unnamed_function_7012(param3,0);
  iVar3 = unnamed_function_5754(uVar2);
  if (iVar3 != 0) {
    uStack_c = 4;
    uStack_10 = 0x142bfb;
    uStack_28 = 0x400142bfb;
    pcVar4 = (char *)unnamed_function_7014(uVar2,&uStack_28);
    if (*pcVar4 == '\x02') {
      uStack_14 = 4;
      uStack_18 = 0x142bfb;
      uStack_30 = 0x400142bfb;
      param1_00 = unnamed_function_7014(uVar2,&uStack_30);
      iVar3 = unnamed_function_5749(param1_00);
      if (iVar3 == 0) {
        dVar5 = unnamed_function_5753(param1_00);
      }
      else {
        lVar6 = unnamed_function_5751(param1_00);
        dVar5 = (double)lVar6;
      }
      iVar3 = unnamed_function_5280(dVar5);
      uStack_4 = 5;
      uStack_8 = 0x1505db;
      uStack_38 = 0x5001505db;
      pcVar4 = (char *)unnamed_function_7014(0x1e3898,&uStack_38);
      if ((*pcVar4 == '\x02') && (*(double *)(pcVar4 + 8) == (double)iVar3)) {
        uStack_1c = 9;
        uStack_20 = 0x1328b6;
        uStack_40 = 0x9001328b6;
        uVar2 = unnamed_function_7014(uVar2,&uStack_40);
        iVar3 = unnamed_function_5749(uVar2);
        if (iVar3 == 0) {
          dVar5 = unnamed_function_5753(uVar2);
        }
        else {
          lVar6 = unnamed_function_5751(uVar2);
          dVar5 = (double)lVar6;
        }
        iVar3 = unnamed_function_5280(dVar5);
        bVar1 = 0 < iVar3;
      }
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)bVar1;
  return;
}



/* F4723_data_item_data_mayWear   WASM index 4723  Address 0x804b2f44 */

void unnamed_function_4723(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  double dVar6;
  longlong lVar7;
  
  param1_00 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar6 = unnamed_function_5753(uVar1);
  }
  else {
    lVar7 = unnamed_function_5751(uVar1);
    dVar6 = (double)lVar7;
  }
  uVar1 = unnamed_function_5280(dVar6);
  uVar3 = unnamed_function_7012(param3,2);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar6 = unnamed_function_5753(uVar3);
  }
  else {
    lVar7 = unnamed_function_5751(uVar3);
    dVar6 = (double)lVar7;
  }
  uVar3 = unnamed_function_5280(dVar6);
  uVar4 = unnamed_function_7012(param3,3);
  iVar2 = unnamed_function_5749(uVar4);
  if (iVar2 == 0) {
    dVar6 = unnamed_function_5753(uVar4);
  }
  else {
    lVar7 = unnamed_function_5751(uVar4);
    dVar6 = (double)lVar7;
  }
  uVar4 = unnamed_function_5280(dVar6);
  uVar5 = unnamed_function_4668(param1_00,uVar1,uVar3,uVar4,0x1381c3);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar5;
  return;
}



/* F4724_data_item_data_mayTryOn   WASM index 4724  Address 0x804b2fed */

void unnamed_function_4724(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  double dVar6;
  longlong lVar7;
  
  param1_00 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar6 = unnamed_function_5753(uVar1);
  }
  else {
    lVar7 = unnamed_function_5751(uVar1);
    dVar6 = (double)lVar7;
  }
  uVar1 = unnamed_function_5280(dVar6);
  uVar3 = unnamed_function_7012(param3,2);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar6 = unnamed_function_5753(uVar3);
  }
  else {
    lVar7 = unnamed_function_5751(uVar3);
    dVar6 = (double)lVar7;
  }
  uVar3 = unnamed_function_5280(dVar6);
  uVar4 = unnamed_function_7012(param3,3);
  iVar2 = unnamed_function_5749(uVar4);
  if (iVar2 == 0) {
    dVar6 = unnamed_function_5753(uVar4);
  }
  else {
    lVar7 = unnamed_function_5751(uVar4);
    dVar6 = (double)lVar7;
  }
  uVar4 = unnamed_function_5280(dVar6);
  uVar5 = unnamed_function_4668(param1_00,uVar1,uVar3,uVar4,0x139889);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar5;
  return;
}



/* F4725_data_item_data_combiPreview   WASM index 4725  Address 0x804b3095 */

void unnamed_function_4725(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 param3_00;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  param2_00 = unnamed_function_7012(param3,0);
  param3_00 = unnamed_function_7012(param3,1);
  unnamed_function_4671(&uStack_8,param2_00,param3_00);
  uStack_10 = uStack_8;
  unnamed_function_5366(param1,&uStack_10);
  return;
}



/* F4726_data_item_data_cardNow   WASM index 4726  Address 0x804b30cf */

void unnamed_function_4726(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  double dVar5;
  longlong lVar6;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar1);
  }
  else {
    lVar6 = unnamed_function_5751(uVar1);
    dVar5 = (double)lVar6;
  }
  uVar1 = unnamed_function_5280(dVar5);
  uVar3 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar3);
  }
  else {
    lVar6 = unnamed_function_5751(uVar3);
    dVar5 = (double)lVar6;
  }
  uVar3 = unnamed_function_5280(dVar5);
  uVar4 = unnamed_function_7012(param3,2);
  iVar2 = unnamed_function_5749(uVar4);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar4);
  }
  else {
    lVar6 = unnamed_function_5751(uVar4);
    dVar5 = (double)lVar6;
  }
  uVar4 = unnamed_function_5280(dVar5);
  unnamed_function_4669(param1,uVar1,uVar3,uVar4);
  return;
}



/* F4727_data_item_data_itemCard   WASM index 4727  Address 0x804b313e */

void unnamed_function_4727(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  double dVar5;
  longlong lVar6;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar1);
  }
  else {
    lVar6 = unnamed_function_5751(uVar1);
    dVar5 = (double)lVar6;
  }
  uVar1 = unnamed_function_5280(dVar5);
  uVar3 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar3);
  }
  else {
    lVar6 = unnamed_function_5751(uVar3);
    dVar5 = (double)lVar6;
  }
  uVar3 = unnamed_function_5280(dVar5);
  uVar4 = unnamed_function_7012(param3,2);
  iVar2 = unnamed_function_5749(uVar4);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar4);
  }
  else {
    lVar6 = unnamed_function_5751(uVar4);
    dVar5 = (double)lVar6;
  }
  uVar4 = unnamed_function_5280(dVar5);
  unnamed_function_4670(&uStack_8,uVar1,uVar3,uVar4);
  uStack_10 = uStack_8;
  unnamed_function_5366(param1,&uStack_10);
  return;
}



/* F4728_data_item_data_prefetchCards   WASM index 4728  Address 0x804b31d2 */

void unnamed_function_4728(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_7012(param3,0);
  unnamed_function_4680(param1_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F4729_data_item_data_dropCards   WASM index 4729  Address 0x804b3217 */

void unnamed_function_4729(undefined8 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001e3aa0;
  if (iRam001e3aa4 != 0) {
    iVar2 = iRam001e3aa0 + -0x38;
    iVar3 = iRam001e3aa4 * 0x38;
    do {
      unnamed_function_205(iVar3 + iVar2);
      iVar3 = iVar3 + -0x38;
    } while (iVar3 != 0);
  }
  iVar3 = iRam001e3aa0;
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 3) = ZEXT816(0);
  iRam001e3aa4 = (iVar1 - iVar3) / 0x38;
  return;
}



/* F4730_data_item_data_cardText   WASM index 4730  Address 0x804b32a9 */

void unnamed_function_4730(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param3_00;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined8 uStack_20;
  int iStack_14;
  int iStack_10;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  pcVar1 = (char *)unnamed_function_7012(param3,0);
  piVar3 = (int *)0x1c0b90;
  if (*pcVar1 == '\x03') {
    piVar3 = *(int **)(pcVar1 + 0x10);
  }
  iVar4 = (int)*(char *)((int)piVar3 + 0xb);
  iStack_10 = piVar3[1];
  if (-1 < iVar4) {
    iStack_10 = iVar4;
  }
  iStack_14 = *piVar3;
  if (-1 < iVar4) {
    iStack_14 = (int)piVar3;
  }
  param3_00 = unnamed_function_7012(param3,1);
  uStack_20 = CONCAT44(iStack_10,iStack_14);
  unnamed_function_4681(&uStack_c,&uStack_20,param3_00);
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  *(undefined4 **)(param1 + 0x14) = puVar2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(puVar2 + 3) = uStack_c;
  puVar2[5] = uStack_4;
  *(undefined4 **)(param1 + 0x10) = puVar2 + 3;
  return;
}



/* F4731   WASM index 4731  Address 0x804b3381 */

void unnamed_function_4731(undefined4 *param1,int *param2,uint *param3,undefined4 *param4)

{
  int *piVar1;
  uint uVar2;
  undefined1 uVar3;
  int *param1_00;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  
  uVar9 = 0;
  uVar2 = *param3;
  param1_00 = (int *)*param2;
  uVar4 = param1_00[1];
  if (uVar4 != 0) {
    uVar9 = uVar4 - 1 & uVar2;
    uVar6 = popcnt(uVar4);
    if ((1 < uVar6) && (uVar9 = uVar2, uVar4 <= uVar2)) {
      uVar9 = uVar2 % uVar4;
    }
    puVar7 = *(undefined4 **)(*param1_00 + uVar9 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar1 = (int *)*puVar7, piVar1 != (int *)0x0)) {
      do {
        uVar10 = piVar1[1];
        if (uVar2 == uVar10) {
          if (piVar1[2] == uVar2) {
            uVar3 = 0;
            goto code_r0x804b3629;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar10 = uVar10 & uVar4 - 1;
          }
          else if (uVar4 <= uVar10) {
            uVar10 = uVar10 % uVar4;
          }
          if (uVar10 != uVar9) break;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  piVar1 = (int *)export::_Znwm(0x18);
  iVar5 = *(int *)*param4;
  piVar1[3] = 0;
  piVar1[4] = 0;
  piVar1[5] = 0;
  piVar1[1] = uVar2;
  *piVar1 = 0;
  piVar1[2] = iVar5;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x804b358c;
  uVar9 = 2;
  uVar6 = (uint)((uVar4 & uVar4 - 1) != 0 || uVar4 < 3) | uVar4 << 1;
  uVar10 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar6 <= uVar10) {
    uVar6 = uVar10;
  }
  if ((uVar6 != 1) && (uVar9 = uVar6, (uVar6 & uVar6 - 1) != 0)) {
    uVar9 = export::_ZNSt3__212__next_primeEm(uVar6);
    uVar4 = param1_00[1];
  }
  if (uVar4 < uVar9) {
code_r0x804b3550:
    unnamed_function_207(param1_00,uVar9);
  }
  else if (uVar9 < uVar4) {
    uVar6 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar10 = popcnt(uVar4), 1 < uVar10)) {
      uVar6 = export::_ZNSt3__212__next_primeEm(uVar6);
    }
    else {
      iVar5 = clz(uVar6 - 1);
      if (1 < uVar6) {
        uVar6 = 1 << (0x20U - iVar5 & 0x1f);
      }
    }
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    if (uVar9 < uVar4) goto code_r0x804b3550;
  }
  uVar4 = param1_00[1];
  if ((uVar4 & uVar4 - 1) == 0) {
    uVar9 = uVar4 - 1 & uVar2;
  }
  else {
    uVar9 = uVar2;
    if (uVar4 <= uVar2) {
      uVar9 = uVar2 % uVar4;
    }
  }
code_r0x804b358c:
  iVar5 = *param1_00;
  puVar7 = (undefined4 *)(iVar5 + uVar9 * 4);
  piVar8 = (int *)*puVar7;
  if (piVar8 == (int *)0x0) {
    *piVar1 = param1_00[2];
    param1_00[2] = (int)piVar1;
    *puVar7 = param1_00 + 2;
    if (*piVar1 != 0) {
      uVar9 = *(uint *)(*piVar1 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar9 = uVar4 - 1 & uVar9;
      }
      else if (uVar4 <= uVar9) {
        uVar9 = uVar9 % uVar4;
      }
      *(int **)(iVar5 + uVar9 * 4) = piVar1;
    }
  }
  else {
    *piVar1 = *piVar8;
    *piVar8 = (int)piVar1;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x804b3629:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar1;
  return;
}



/* F4732   WASM index 4732  Address 0x804b3636 */

void unnamed_function_4732(undefined4 *param1)

{
  bool bVar1;
  uint ****ppppuVar2;
  uint *puVar3;
  uint ****ppppuVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 ***pppuVar8;
  int *piVar9;
  int param1_00;
  undefined8 ***pppuVar10;
  undefined8 ****ppppuVar11;
  uint ***pppuVar12;
  uint ***pppuVar13;
  int iVar14;
  uint ****ppppuVar15;
  uint uVar16;
  uint **ppuStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined8 uStack_24;
  int iStack_1c;
  undefined8 **ppuStack_14;
  undefined8 ***pppuStack_10;
  undefined8 uStack_c;
  uint ***pppuStack_4;
  
  iStack_1c = 0;
  uStack_24._0_4_ = (uint *)0x0;
  uStack_24._4_4_ = 0;
  uStack_30 = 0;
  iStack_28 = 0;
  iVar5 = ((undefined4 *)*param1)[1];
  if (iVar5 != 0) {
    puVar6 = *(undefined4 **)*param1;
    puVar7 = puVar6 + iVar5;
    do {
      ppuStack_34 = (uint **)*puVar6;
      if ((pppuRam001e3a28 != (undefined8 ***)0x0) && (iRam001e3a30 != 0)) {
        pppuVar10 = (undefined8 ***)((int)pppuRam001e3a28 - 1U & (uint)ppuStack_34);
        uVar16 = popcnt(pppuRam001e3a28);
        if ((1 < uVar16) &&
           (pppuVar10 = (undefined8 ***)ppuStack_34, pppuRam001e3a28 <= ppuStack_34)) {
          pppuVar10 = (undefined8 ***)((uint)ppuStack_34 % (uint)pppuRam001e3a28);
        }
        piVar9 = *(int **)(iRam001e3a24 + (int)pppuVar10 * 4);
        if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
          do {
            pppuVar8 = (undefined8 ***)piVar9[1];
            if (pppuVar8 == (undefined8 ***)ppuStack_34) {
              if ((undefined8 ***)piVar9[2] == (undefined8 ***)ppuStack_34) {
                pppuStack_4 = (uint ***)0x1e3a38;
                ppuStack_14 = (undefined8 **)&ppuStack_34;
                unnamed_function_1321(&pppuStack_10,&pppuStack_4,&ppuStack_34,&ppuStack_14);
                pppuVar12 = (uint ***)pppuStack_10[3];
                pppuStack_10[3] = (undefined8 **)((int)pppuVar12 + 1);
                if ((int)pppuVar12 < 2) {
                  unnamed_function_4384(0x1e3a24,&ppuStack_34);
                  unnamed_function_6496(ZEXT48(ppuStack_34));
                  pppuStack_4 = (uint ***)((uint *)uStack_24 + uStack_24._4_4_);
                  uStack_c = CONCAT44(&uStack_24,&ppuStack_34);
                  pppuStack_10 = (undefined8 ***)&pppuStack_4;
                  if (uStack_24._4_4_ == iStack_1c) {
                    unnamed_function_350(&pppuStack_10);
                    ppppuVar11 = (undefined8 ****)pppuStack_4;
                  }
                  else {
                    *pppuStack_4 = ppuStack_34;
                    ppppuVar11 = (undefined8 ****)pppuStack_4 + 1;
                  }
                  uStack_24._4_4_ = (int)ppppuVar11 - (int)(uint *)uStack_24 >> 2;
                }
                else {
                  pppuStack_4 = (uint ***)((int)(undefined4 *)uStack_30 + uStack_30._4_4_ * 4);
                  uStack_c = CONCAT44(&uStack_30,&ppuStack_34);
                  pppuStack_10 = (undefined8 ***)&pppuStack_4;
                  if (uStack_30._4_4_ == iStack_28) {
                    unnamed_function_350(&pppuStack_10);
                    ppppuVar11 = (undefined8 ****)pppuStack_4;
                  }
                  else {
                    *pppuStack_4 = ppuStack_34;
                    ppppuVar11 = (undefined8 ****)pppuStack_4 + 1;
                  }
                  uStack_30 = CONCAT44((int)ppppuVar11 - (int)(undefined4 *)uStack_30 >> 2,
                                       (undefined4 *)uStack_30);
                }
                break;
              }
            }
            else {
              if (1 < uVar16) {
                if (pppuRam001e3a28 <= pppuVar8) {
                  pppuVar8 = (undefined8 ***)((uint)pppuVar8 % (uint)pppuRam001e3a28);
                }
              }
              else {
                pppuVar8 = (undefined8 ***)((uint)pppuVar8 & (int)pppuRam001e3a28 - 1U);
              }
              if (pppuVar8 != pppuVar10) break;
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
      }
      puVar6 = puVar6 + 1;
    } while (puVar6 != puVar7);
    if (uStack_24._4_4_ != 0) {
      iVar5 = uStack_24._4_4_ << 2;
      puVar3 = (uint *)uStack_24;
      do {
        unnamed_function_4636(*puVar3 >> 0x10,*puVar3 & 0xffff);
        puVar3 = puVar3 + 1;
        iVar5 = iVar5 + -4;
      } while (iVar5 != 0);
    }
  }
  puVar6 = (undefined4 *)uStack_30;
  if (uStack_30._4_4_ != 0) {
    puVar7 = (undefined4 *)uStack_30 + uStack_30._4_4_;
    do {
      ppuStack_14 = (undefined8 **)*puVar6;
      pppuStack_4 = (uint ***)0x1e3a4c;
      unnamed_function_345(&pppuStack_10,&pppuStack_4,&ppuStack_14,&ppuStack_14);
      if ((pppuRam001e3a64 != (uint ***)0x0) && (iRam001e3a6c != 0)) {
        pppuVar12 = (uint ***)((uint)ppuStack_14 & (int)pppuRam001e3a64 - 1U);
        uVar16 = popcnt(pppuRam001e3a64);
        if ((1 < uVar16) && (pppuVar12 = (uint ***)ppuStack_14, pppuRam001e3a64 <= ppuStack_14)) {
          pppuVar12 = (uint ***)((uint)ppuStack_14 % (uint)pppuRam001e3a64);
        }
        piVar9 = *(int **)(iRam001e3a60 + (int)pppuVar12 * 4);
        if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
code_r0x804b398d:
          pppuVar13 = (uint ***)piVar9[1];
          if ((uint ***)ppuStack_14 == pppuVar13) {
            if ((uint ***)piVar9[2] != (uint ***)ppuStack_14) goto code_r0x804b39ce;
            param1_00 = piVar9[3];
            iVar5 = piVar9[4];
            piVar9[3] = 0;
            piVar9[4] = 0;
            piVar9[5] = 0;
            unnamed_function_4385(0x1e3a60,piVar9);
            if (iVar5 == 0) {
              if (param1_00 != 0) goto code_r0x804b3aa8;
            }
            else {
              iVar5 = iVar5 << 3;
              iVar14 = 0;
              do {
                unnamed_function_192(iVar14 + param1_00);
                iVar14 = iVar14 + 8;
              } while (iVar5 != iVar14);
              if (param1_00 != 0) {
                do {
                  piVar9 = *(int **)(iVar5 + param1_00 + -4);
                  if ((piVar9 != (int *)0x0) &&
                     (iVar14 = piVar9[1], piVar9[1] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
                    iVar14 = piVar9[2];
                    if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
                    }
                  }
                  iVar5 = iVar5 + -8;
                } while (iVar5 != 0);
code_r0x804b3aa8:
                unnamed_function_14769(param1_00);
              }
            }
          }
          else {
            if (1 < uVar16) {
              if (pppuRam001e3a64 <= pppuVar13) {
                pppuVar13 = (uint ***)((uint)pppuVar13 % (uint)pppuRam001e3a64);
              }
            }
            else {
              pppuVar13 = (uint ***)((uint)pppuVar13 & (int)pppuRam001e3a64 - 1U);
            }
            if (pppuVar13 == pppuVar12) goto code_r0x804b39ce;
          }
        }
      }
code_r0x804b3aae:
      puVar6 = puVar6 + 1;
    } while (puVar6 != puVar7);
    uStack_c = 0;
    ppppuVar4 = (uint ****)0x0;
    pppuStack_10 = (undefined8 ***)&uStack_c;
    if (iRam001e3a7c != 0) {
      ppppuVar4 = (uint ****)unnamed_function_4386(&pppuStack_10,uRam001e3a78,&pppuStack_10);
      ppppuVar4[2] = (uint ***)&uStack_c;
      ppppuVar2 = ppppuVar4;
      do {
        ppppuVar15 = ppppuVar2;
        ppppuVar2 = (uint ****)*ppppuVar15;
      } while ((uint ****)*ppppuVar15 != (uint ****)0x0);
      uStack_c = CONCAT44(iRam001e3a7c,ppppuVar4);
      pppuStack_10 = (undefined8 ***)ppppuVar15;
      if (ppppuVar15 != (uint ****)&uStack_c) {
        do {
          (**(code **)(ZEXT48(ppppuVar15[7]) * 4))(ppppuVar15 + 5,&uStack_30);
          ppppuVar4 = ppppuVar15;
          ppppuVar2 = (uint ****)ppppuVar15[1];
          if ((uint ****)ppppuVar15[1] == (uint ****)0x0) {
            do {
              ppppuVar15 = (uint ****)ppppuVar4[2];
              bVar1 = ppppuVar4 != (uint ****)*ppppuVar15;
              ppppuVar4 = ppppuVar15;
            } while (bVar1);
          }
          else {
            do {
              ppppuVar15 = ppppuVar2;
              ppppuVar2 = (uint ****)*ppppuVar15;
            } while ((uint ****)*ppppuVar15 != (uint ****)0x0);
          }
        } while (ppppuVar15 != (uint ****)&uStack_c);
        ppppuVar4 = (uint ****)uStack_c;
      }
    }
    pppuStack_4 = (uint ***)&pppuStack_10;
    unnamed_function_4323(&pppuStack_4,ppppuVar4);
    puVar6 = (undefined4 *)uStack_30;
  }
  if (puVar6 != (undefined4 *)0x0) {
    uStack_30 = uStack_30 & 0xffffffff;
    unnamed_function_14769(puVar6);
  }
  puVar3 = (uint *)uStack_24;
  if ((uint *)uStack_24 != (uint *)0x0) {
    uStack_24 = ZEXT48((uint *)uStack_24);
    unnamed_function_14769(puVar3);
  }
  return;
code_r0x804b39ce:
  piVar9 = (int *)*piVar9;
  if (piVar9 == (int *)0x0) goto code_r0x804b3aae;
  goto code_r0x804b398d;
}



/* F4733   WASM index 4733  Address 0x804b3bda */

undefined8 * unnamed_function_4733(undefined4 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int param1_00;
  
  puVar1 = (undefined8 *)export::_Znwm(0xc);
  *(undefined4 *)(puVar1 + 1) = 0;
  *puVar1 = 0;
  uVar3 = param1[1];
  if (uVar3 != 0) {
    if (0x3fffffff < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar4 = *param1;
    param1_00 = uVar3 << 2;
    uVar2 = export::_Znwm(param1_00);
    *(uint *)(puVar1 + 1) = uVar3;
    *(undefined4 *)puVar1 = uVar2;
    if (param1_00 != 0) {
      memory_copy(0,0,param1_00,uVar4,uVar2);
    }
    *(uint *)((int)puVar1 + 4) = uVar3;
  }
  return puVar1;
}



/* F4734   WASM index 4734  Address 0x804b3c49 */

void unnamed_function_4734(int *param1,undefined8 *param2,undefined1 (*param3) [16])

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 *param1_00;
  undefined8 *param1_01;
  uint uVar6;
  
  if (param1[1] == param1[2]) {
    iVar3 = param1[1];
    uVar4 = iVar3 + 1;
    if (0x4924924 < uVar4) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar6 = param1[2] << 1;
    if (uVar6 <= uVar4) {
      uVar6 = uVar4;
    }
    uVar4 = 0x4924924;
    if ((uint)param1[2] < 0x2492492) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0) {
      iVar5 = 0;
    }
    else {
      if (0x4924924 < uVar4) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iVar5 = export::_Znwm(uVar4 * 0x38);
    }
    param1_00 = (undefined8 *)(iVar5 + iVar3 * 0x38);
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1_00,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param2 + 1);
      *param1_00 = *param2;
    }
    *(undefined1 (*) [16])(param1_00 + 2) = *param3;
    *(undefined4 *)(param1_00 + 4) = *(undefined4 *)param3[1];
    iVar3 = *(int *)(param3[1] + 4);
    *(int *)((int)param1_00 + 0x24) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    *(undefined4 *)(param1_00 + 5) = *(undefined4 *)(param3[1] + 8);
    iVar3 = *(int *)(param3[1] + 0xc);
    *(int *)((int)param1_00 + 0x2c) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    *(undefined4 *)(param1_00 + 6) = *(undefined4 *)param3[2];
    iVar3 = *(int *)(param3[2] + 4);
    *(int *)((int)param1_00 + 0x34) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    param1_01 = (undefined8 *)*param1;
    iVar3 = param1[1];
    if (iVar3 != 0) {
      iVar5 = iVar3 * 0x38;
      puVar1 = param1_01;
      puVar2 = param1_00 + iVar3 * -7;
      do {
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
        *puVar2 = *puVar1;
        *puVar1 = 0;
        *(undefined4 *)(puVar1 + 1) = 0;
        *(undefined1 (*) [16])(puVar2 + 2) = *(undefined1 (*) [16])(puVar1 + 2);
        *(undefined1 (*) [16])(puVar2 + 4) = *(undefined1 (*) [16])(puVar1 + 4);
        *(undefined1 (*) [16])(puVar1 + 4) = ZEXT816(0);
        *(undefined4 *)((int)puVar2 + 0x34) = *(undefined4 *)((int)puVar1 + 0x34);
        *(undefined4 *)(puVar2 + 6) = *(undefined4 *)(puVar1 + 6);
        *(undefined4 *)((int)puVar1 + 0x34) = 0;
        *(undefined4 *)(puVar1 + 6) = 0;
        puVar2 = puVar2 + 7;
        puVar1 = puVar1 + 7;
      } while (puVar1 != param1_01 + iVar3 * 7);
      do {
        unnamed_function_205(param1_01);
        param1_01 = param1_01 + 7;
        iVar5 = iVar5 + -0x38;
      } while (iVar5 != 0);
      param1_01 = (undefined8 *)*param1;
    }
    *param1 = (int)(param1_00 + iVar3 * -7);
    param1[2] = uVar4;
    param1[1] = (iVar3 * 0x38 + 0x38) / 0x38;
    if (param1_01 != (undefined8 *)0x0) {
      unnamed_function_14769(param1_01);
    }
  }
  else {
    param1_00 = (undefined8 *)(*param1 + param1[1] * 0x38);
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1_00,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param2 + 1);
      *param1_00 = *param2;
    }
    *(undefined1 (*) [16])(param1_00 + 2) = *param3;
    *(undefined4 *)(param1_00 + 4) = *(undefined4 *)param3[1];
    iVar3 = *(int *)(param3[1] + 4);
    *(int *)((int)param1_00 + 0x24) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    *(undefined4 *)(param1_00 + 5) = *(undefined4 *)(param3[1] + 8);
    iVar3 = *(int *)(param3[1] + 0xc);
    *(int *)((int)param1_00 + 0x2c) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    *(undefined4 *)(param1_00 + 6) = *(undefined4 *)param3[2];
    iVar3 = *(int *)(param3[2] + 4);
    *(int *)((int)param1_00 + 0x34) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
  param1[1] = ((int)param1_00 + (0x38 - *param1)) / 0x38;
  return;
}



/* F4735   WASM index 4735  Address 0x804b3f83 */

void unnamed_function_4735(undefined4 param1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 uStack_48;
  undefined8 **appuStack_40 [2];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [16];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined8 *puStack_c;
  undefined8 uStack_8;
  
  uRam001e3b70 = 0;
  uStack_8 = 0;
  puStack_c = &uStack_8;
  if (iRam001e3ad4 != 0) {
    puVar4 = (undefined8 *)unnamed_function_4736(&puStack_c,uRam001e3ad0,&puStack_c);
    *(undefined8 **)(puVar4 + 1) = &uStack_8;
    puVar3 = puVar4;
    do {
      puVar6 = puVar3;
      puVar3 = *(undefined8 **)puVar6;
    } while (*(undefined8 **)puVar6 != (undefined8 *)0x0);
    uStack_8 = CONCAT44(iRam001e3ad4,puVar4);
    puStack_c = puVar6;
    while (puVar6 != &uStack_8) {
      (**(code **)((ulonglong)*(uint *)((int)puVar6 + 0x1c) * 4))((int)puVar6 + 0x14);
      puVar3 = puVar6;
      puVar4 = *(undefined8 **)((int)puVar6 + 4);
      if (*(undefined8 **)((int)puVar6 + 4) == (undefined8 *)0x0) {
        do {
          puVar6 = *(undefined8 **)(puVar3 + 1);
          bVar1 = puVar3 != *(undefined8 **)puVar6;
          puVar3 = puVar6;
        } while (bVar1);
      }
      else {
        do {
          puVar6 = puVar4;
          puVar4 = *(undefined8 **)puVar6;
        } while (*(undefined8 **)puVar6 != (undefined8 *)0x0);
      }
    }
  }
  uStack_10 = 0x14;
  uStack_14 = 0x135e7d;
  _auStack_28 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  appuStack_40[0] = (undefined8 **)CONCAT31(appuStack_40[0]._1_3_,4);
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  puVar5[5] = 0;
  *puVar5 = 0x1743b8;
  *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
  auStack_24._0_4_ = puVar5;
  auStack_28 = (undefined1  [4])(puVar5 + 3);
  uStack_48 = CONCAT44(uStack_10,uStack_14);
  unnamed_function_6993(&uStack_48,appuStack_40);
  uVar2 = auStack_24._8_4_;
  if (((int *)auStack_24._8_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_24._8_4_ + 4), *(int *)(auStack_24._8_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_24._8_4_ + 8) * 4))(auStack_24._8_4_);
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  uVar2 = auStack_24._0_4_;
  if (((int *)auStack_24._0_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_24._0_4_ + 4), *(int *)(auStack_24._0_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_24._0_4_ + 8) * 4))(auStack_24._0_4_);
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  uVar2 = auStack_38._12_4_;
  if (((int *)auStack_38._12_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_38._12_4_ + 4), *(int *)(auStack_38._12_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._12_4_ + 8) * 4))(auStack_38._12_4_);
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  appuStack_40[0] = &puStack_c;
  unnamed_function_4602(appuStack_40,(undefined4)uStack_8);
  return;
}



/* F4736   WASM index 4736  Address 0x804b4213 */

int * unnamed_function_4736(undefined4 param1,undefined4 *param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  if (param2 == (undefined4 *)0x0) {
    return (int *)0;
  }
  piVar1 = (int *)export::_Znwm(0x24);
  uVar6 = *(undefined8 *)(param2 + 5);
  *(undefined8 *)(piVar1 + 5) = uVar6;
  piVar1[4] = param2[4];
  piVar1[7] = param2[7];
  puVar5 = (uint *)param2[8];
  piVar1[8] = (int)puVar5;
  uVar4 = *puVar5;
  if (uVar4 != 0) {
    iVar2 = (**(code **)((ulonglong)uVar4 * 4))((int)uVar6);
    piVar1[5] = iVar2;
  }
  iVar2 = unnamed_function_4736(param1,(undefined4 *)*param2,param3);
  iVar3 = unnamed_function_4736(param1,(undefined4 *)param2[1],param3);
  piVar1[1] = iVar3;
  *piVar1 = iVar2;
  *(undefined1 *)(piVar1 + 3) = *(undefined1 *)(param2 + 3);
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = piVar1;
  }
  if (iVar3 != 0) {
    *(int **)(iVar3 + 8) = piVar1;
  }
  return piVar1;
}



/* F4737   WASM index 4737  Address 0x804b42b7 */

void unnamed_function_4737(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F4738   WASM index 4738  Address 0x804b42f2 */

void unnamed_function_4738(undefined4 *param1,undefined4 *param2,undefined4 *param3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint uVar10;
  char *pcVar11;
  uint *puVar12;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  puVar2 = (undefined4 *)export::_Znwm(0x68);
  *puVar2 = 0x17430c;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar5 = puVar2 + 4;
  memory_fill(0,0x58,0,puVar5);
  puVar2[1] = puVar2[1] + 1;
  param1[1] = puVar2;
  *param1 = puVar5;
  uVar6 = param3[2];
  uVar7 = *param3;
  uVar8 = param3[1];
  puVar9 = (uint *)param3[3];
  if (*puVar9 != 0) {
    uVar7 = (**(code **)((ulonglong)*puVar9 * 4))(uVar7);
  }
  iStack_2c = 0x191808;
  uStack_30 = 0x16ea;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[3] = uVar8;
  puVar3[2] = uVar7;
  puVar3[1] = puVar2;
  *puVar3 = puVar5;
  puVar3[5] = puVar9;
  puVar3[4] = uVar6;
  uVar10 = puVar9[1];
  pcVar11 = (char *)*param2;
  puStack_38 = puVar3;
  if (*pcVar11 == '\x01') {
    if (pcVar11[1] == '\0') {
      (**(code **)((ulonglong)uVar6 * 4))(&uStack_28,puVar3 + 2,pcVar11 + 2);
      uStack_50 = uStack_8;
      auStack_60 = auStack_18;
      unnamed_function_178(puVar3,auStack_70);
    }
  }
  else {
    if (*(int *)(pcVar11 + 0x14) == *(int *)(pcVar11 + 0x18)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar11 + 0x10,&puStack_38);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar11 + 0x10) + *(int *)(pcVar11 + 0x14) * 0x10);
      *puVar4 = CONCAT44(uStack_34,puVar3);
      *(undefined4 *)(puVar4 + 1) = uStack_30;
      *(int *)((int)puVar4 + 0xc) = iStack_2c;
      if (*(int *)(iStack_2c + 4) != 0) {
        uStack_30 = 0;
        iStack_2c = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar11 + 0x14) = (int)puVar4 - *(int *)(pcVar11 + 0x10) >> 4;
  }
  if (*(uint *)(iStack_2c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(puStack_38);
  }
  puVar12 = (uint *)0x1743cc;
  if (uVar10 == 0) {
    puVar12 = puVar9;
  }
  if (puVar12[1] != 0) {
    (**(code **)((ulonglong)puVar12[1] * 4))(uVar7);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x191818;
  iStack_3c = 0x191818;
  uStack_40 = 0x16eb;
  puVar3 = (undefined4 *)export::_Znwm(8);
  puVar3[1] = puVar2;
  *puVar3 = puVar5;
  pcVar11 = (char *)*param2;
  puStack_48 = puVar3;
  if (*pcVar11 == '\x01') {
    if (pcVar11[1] == '\x01') {
      if (pcVar11[0xf] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_28,*(undefined4 *)(pcVar11 + 4),*(undefined4 *)(pcVar11 + 8));
      }
      else {
        iStack_20 = *(int *)(pcVar11 + 0xc);
        uStack_28 = (undefined4)*(undefined8 *)(pcVar11 + 4);
        uStack_24 = (undefined4)((ulonglong)*(undefined8 *)(pcVar11 + 4) >> 0x20);
      }
      unnamed_function_244(puVar3,&uStack_28);
      if (iStack_20 < 0) {
        unnamed_function_14769(uStack_28);
      }
    }
  }
  else {
    if (*(int *)(pcVar11 + 0x20) == *(int *)(pcVar11 + 0x24)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar11 + 0x1c,&puStack_48);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar11 + 0x1c) + *(int *)(pcVar11 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x191818;
      *puVar4 = CONCAT44(uStack_44,puVar3);
      *(undefined4 *)(puVar4 + 1) = 0x16eb;
      iStack_3c = 0x1743cc;
      uStack_40 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar11 + 0x20) = (int)puVar4 - *(int *)(pcVar11 + 0x1c) >> 4;
    iVar1 = iStack_3c;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_48);
  }
  return;
}



/* F4739   WASM index 4739  Address 0x804b461a */

void unnamed_function_4739(undefined4 param1,int *param2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  int aiStack_60 [4];
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  aiStack_60[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_60[0] = (int)param2;
  }
  unnamed_function_7048(2,0x136cd9,aiStack_60);
  unnamed_function_4630(auStack_28);
  unnamed_function_240(0x1e39d8,auStack_28);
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
  iVar6 = iRam001e39ec;
  uVar1 = uRam001e39e8;
  auStack_88 = auRam001e39d8;
  auStack_50 = auRam001e39d8;
  uStack_40 = uRam001e39e8;
  iStack_3c = iRam001e39ec;
  if (iRam001e39ec != 0) {
    *(int *)(iRam001e39ec + 4) = *(int *)(iRam001e39ec + 4) + 1;
  }
  iVar3 = iRam001e39f4;
  uVar2 = uRam001e39f0;
  uStack_38 = uRam001e39f0;
  iStack_34 = iRam001e39f4;
  if (iRam001e39f4 != 0) {
    *(int *)(iRam001e39f4 + 4) = *(int *)(iRam001e39f4 + 4) + 1;
  }
  iVar5 = iRam001e39fc;
  uVar4 = uRam001e39f8;
  uStack_30 = uRam001e39f8;
  iStack_2c = iRam001e39fc;
  if (iRam001e39fc != 0) {
    *(int *)(iRam001e39fc + 4) = *(int *)(iRam001e39fc + 4) + 1;
  }
  uStack_68 = CONCAT44(iVar5,uVar4);
  auStack_78._4_4_ = iVar6;
  auStack_78._0_4_ = uVar1;
  auStack_78._8_4_ = uVar2;
  auStack_78._12_4_ = iVar3;
  unnamed_function_178(param1,auStack_88);
  return;
}



/* F4740   WASM index 4740  Address 0x804b4831 */

void unnamed_function_4740(int *param1,int *param2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  uint uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [8];
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar9 = *param1;
  if (99 < *param2 - 200U) {
    export::_ZNSt3__29to_stringEi(auStack_60,*param2);
    puVar6 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_60,0,0x16e0fc,0xf);
    iStack_20 = *(int *)(puVar6 + 1);
    uStack_28 = (uint)*puVar6;
    uStack_24 = (undefined4)((ulonglong)*puVar6 >> 0x20);
    *puVar6 = 0;
    *(undefined4 *)(puVar6 + 1) = 0;
    unnamed_function_4739(iVar9 + 8,&uStack_28);
    if (iStack_20 < 0) {
      unnamed_function_14769(uStack_28);
    }
    if (-1 < auStack_60[0xb]) {
      return;
    }
    unnamed_function_14769(auStack_60._0_4_);
    return;
  }
  uStack_28 = uStack_28 & 0xffffff00;
  iStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  _auStack_10 = ZEXT816(0);
  iStack_30 = 0;
  uStack_38 = 0;
  iVar7 = unnamed_function_5199(param2,&uStack_28,&uStack_38);
  if (iVar7 == 0) {
    unnamed_function_4739(iVar9 + 8,&uStack_38);
    goto code_r0x804b4bf3;
  }
  iVar7 = unnamed_function_5754(&uStack_28);
  if (iVar7 == 0) {
code_r0x804b4a18:
    unnamed_function_4630(auStack_60);
  }
  else {
    uStack_64 = 5;
    uStack_68 = 0x13586a;
    uStack_98 = 0x50013586a;
    uVar8 = unnamed_function_7014(&uStack_28,&uStack_98);
    iVar7 = unnamed_function_5754(uVar8);
    if (iVar7 == 0) goto code_r0x804b4a18;
    auStack_60._4_4_ = uStack_24;
    auStack_60._0_4_ = uStack_28;
    auStack_60._8_4_ = iStack_20;
    auStack_60._12_4_ = uStack_1c;
    uStack_50 = uStack_18;
    piStack_4c = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_48 = auStack_10._0_4_;
    piStack_44 = (int *)auStack_10._4_4_;
    if ((int *)auStack_10._4_4_ != (int *)0x0) {
      *(int *)(auStack_10._4_4_ + 4) = *(int *)(auStack_10._4_4_ + 4) + 1;
    }
    uStack_40 = uStack_8;
    piStack_3c = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
  }
  unnamed_function_240(0x1e39d8,auStack_60);
  piVar5 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  iVar7 = iRam001e39ec;
  uVar8 = uRam001e39e8;
  auStack_c0 = auRam001e39d8;
  auStack_90 = auRam001e39d8;
  uStack_80 = uRam001e39e8;
  iStack_7c = iRam001e39ec;
  if (iRam001e39ec != 0) {
    *(int *)(iRam001e39ec + 4) = *(int *)(iRam001e39ec + 4) + 1;
  }
  iVar2 = iRam001e39f4;
  uVar1 = uRam001e39f0;
  uStack_78 = uRam001e39f0;
  iStack_74 = iRam001e39f4;
  if (iRam001e39f4 != 0) {
    *(int *)(iRam001e39f4 + 4) = *(int *)(iRam001e39f4 + 4) + 1;
  }
  iVar4 = iRam001e39fc;
  uVar3 = uRam001e39f8;
  uStack_70 = uRam001e39f8;
  iStack_6c = iRam001e39fc;
  if (iRam001e39fc != 0) {
    *(int *)(iRam001e39fc + 4) = *(int *)(iRam001e39fc + 4) + 1;
  }
  uStack_a0 = CONCAT44(iVar4,uVar3);
  auStack_b0._4_4_ = iVar7;
  auStack_b0._0_4_ = uVar8;
  auStack_b0._8_4_ = uVar1;
  auStack_b0._12_4_ = iVar2;
  unnamed_function_178(iVar9,auStack_c0);
code_r0x804b4bf3:
  if (iStack_30 < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  piVar5 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar8 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar9 = *(int *)(uVar8 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar8 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F4741   WASM index 4741  Address 0x804b4d1a */

void unnamed_function_4741
               (double *param1,double *param2,undefined4 param3,uint param4,double *param5)

{
  bool bVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  int iVar6;
  double dVar7;
  double *param2_00;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  iVar6 = 0;
  if (param4 != 0) {
    if (param4 == 1) {
      *param5 = *param1;
    }
    else {
      if (param4 == 2) {
        dVar7 = param2[-1];
        if (dVar7 < *param1) {
          *param5 = dVar7;
          param5[1] = *param1;
          return;
        }
        *param5 = *param1;
        param5[1] = param2[-1];
        return;
      }
      if ((int)param4 < 9) {
        if (param1 != param2) {
          *param5 = *param1;
          pdVar5 = param5;
          while (param1 = param1 + 1, param1 != param2) {
            if (*param1 < *pdVar5) {
              pdVar5[1] = *pdVar5;
              pdVar4 = param5;
              iVar8 = iVar6;
              if (pdVar5 != param5) {
                do {
                  pdVar4 = (double *)(iVar8 + (int)param5);
                  if (pdVar4[-1] <= *param1) break;
                  *pdVar4 = pdVar4[-1];
                  iVar8 = iVar8 + -8;
                  pdVar4 = param5;
                } while (iVar8 != 0);
              }
              *pdVar4 = *param1;
            }
            else {
              pdVar5[1] = *param1;
            }
            iVar6 = iVar6 + 8;
            pdVar5 = pdVar5 + 1;
          }
        }
      }
      else {
        uVar11 = param4 >> 1;
        param2_00 = param1 + uVar11;
        unnamed_function_4646(param1,param2_00,param3,uVar11,param5,uVar11);
        unnamed_function_4646
                  (param2_00,param2,param3,param4 - uVar11,param5 + uVar11,param4 - uVar11);
        pdVar5 = param1;
        pdVar4 = param2_00;
        pdVar3 = param5;
        do {
          pdVar2 = pdVar4;
          if (pdVar2 == param2) {
            if (pdVar5 == param2_00) {
              return;
            }
            uVar11 = (int)param1 + (uVar11 * 8 - (int)pdVar5) + -8;
            if ((0x47 < uVar11) && ((uint)((int)pdVar5 - (int)pdVar3) < 0xfffffff1)) {
              uVar9 = (uVar11 >> 3) + 1;
              uVar10 = uVar9 & 0x3ffffffe;
              iVar6 = 0;
              uVar11 = uVar10;
              do {
                *(undefined1 (*) [16])(iVar6 + (int)param5) =
                     *(undefined1 (*) [16])(iVar6 + (int)pdVar5);
                iVar6 = iVar6 + 0x10;
                uVar11 = uVar11 - 2;
              } while (uVar11 != 0);
              param5 = param5 + uVar10;
              pdVar5 = pdVar5 + uVar10;
              if (uVar10 == uVar9) {
                return;
              }
            }
            do {
              *param5 = *pdVar5;
              param5 = param5 + 1;
              pdVar5 = pdVar5 + 1;
            } while (pdVar5 != param2_00);
            return;
          }
          bVar1 = *pdVar5 <= *pdVar2;
          dVar7 = *pdVar2;
          if (bVar1) {
            dVar7 = *pdVar5;
          }
          *param5 = dVar7;
          pdVar3 = pdVar3 + 1;
          param5 = param5 + 1;
          iVar6 = 8;
          if (bVar1) {
            iVar6 = 0;
          }
          pdVar4 = (double *)((int)pdVar2 + iVar6);
          iVar8 = 0;
          if (bVar1) {
            iVar8 = 8;
          }
          pdVar5 = (double *)((int)pdVar5 + iVar8);
        } while (pdVar5 != param2_00);
        if (param2 != pdVar4) {
          iVar6 = (int)pdVar2 + iVar6;
          uVar11 = (int)param2 + (-8 - iVar6);
          if ((0x57 < uVar11) && ((uint)(iVar6 - (int)pdVar3) < 0xfffffff1)) {
            uVar9 = (uVar11 >> 3) + 1;
            uVar10 = uVar9 & 0x3ffffffe;
            pdVar4 = pdVar4 + uVar10;
            iVar8 = 0;
            uVar11 = uVar10;
            do {
              *(undefined1 (*) [16])((int)param5 + iVar8) = *(undefined1 (*) [16])(iVar8 + iVar6);
              iVar8 = iVar8 + 0x10;
              uVar11 = uVar11 - 2;
            } while (uVar11 != 0);
            param5 = param5 + uVar10;
            if (uVar10 == uVar9) {
              return;
            }
          }
          do {
            *param5 = *pdVar4;
            param5 = param5 + 1;
            pdVar4 = pdVar4 + 1;
          } while (pdVar4 != param2);
        }
      }
    }
  }
  return;
}



/* F4742   WASM index 4742  Address 0x804b502e */

void unnamed_function_4742
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               undefined4 param4,int param5,int param6,undefined1 (*param7) [16],int param8)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*param2_00) [16];
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int param5_00;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 (*apauStack_8 [2]) [16];
  
  if (param6 == 0) {
    return;
  }
  while ((param8 < param6 && (param8 < param5))) {
    if (param5 == 0) {
      return;
    }
    pauVar3 = param1;
    while (dVar10 = *(double *)*pauVar3, dVar10 <= *(double *)*param2) {
      param1 = (undefined1 (*) [16])(*param1 + 8);
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 8);
      param5 = param5 + -1;
      if (param5 == 0) {
        return;
      }
    }
    if (param5 < param6) {
      iVar6 = param6 / 2;
      pauVar4 = (undefined1 (*) [16])(*param2 + iVar6 * 8);
      pauVar2 = param1;
      param2_00 = pauVar3;
      if (param2 != pauVar3) {
        uVar5 = (int)param2 - (int)param1 >> 3;
        pauVar2 = pauVar3;
        do {
          uVar8 = uVar5 >> 1;
          bVar1 = *(double *)(*pauVar2 + uVar8 * 8) <= *(double *)*pauVar4;
          if (bVar1) {
            pauVar2 = (undefined1 (*) [16])((int)(*pauVar2 + uVar8 * 8) + 8);
          }
          uVar9 = uVar5 + (uVar8 ^ 0xffffffff);
          uVar5 = uVar8;
          if (bVar1) {
            uVar5 = uVar9;
          }
          param2_00 = pauVar2;
        } while (uVar5 != 0);
      }
      param5_00 = (int)pauVar2 - (int)param1 >> 3;
    }
    else {
      if (param5 == 1) {
        *(double *)*pauVar3 = *(double *)*param2;
        *(double *)*param2 = dVar10;
        return;
      }
      param5_00 = param5 / 2;
      param2_00 = (undefined1 (*) [16])(*pauVar3 + param5_00 * 8);
      pauVar4 = param2;
      if (param2 != param3) {
        uVar5 = (int)param3 - (int)param2 >> 3;
        do {
          uVar8 = uVar5 >> 1;
          bVar1 = *(double *)*param2_00 <= *(double *)(*pauVar4 + uVar8 * 8);
          pauVar2 = (undefined1 (*) [16])((int)(*pauVar4 + uVar8 * 8) + 8);
          if (bVar1) {
            pauVar2 = pauVar4;
          }
          pauVar4 = pauVar2;
          uVar5 = uVar5 + (uVar8 ^ 0xffffffff);
          if (bVar1) {
            uVar5 = uVar8;
          }
        } while (uVar5 != 0);
      }
      iVar6 = (int)pauVar4 - (int)param2 >> 3;
    }
    unnamed_function_1682(apauStack_8,param2_00,param2,pauVar4);
    pauVar2 = apauStack_8[0];
    iVar7 = (param6 - (param5_00 + iVar6)) + param5;
    param6 = param6 - iVar6;
    param5 = param5 - param5_00;
    if (param5_00 + iVar6 < iVar7) {
      unnamed_function_4742(pauVar3,param2_00,apauStack_8[0],param4,param5_00,iVar6,param7,param8);
      param1 = pauVar2;
      param2 = pauVar4;
    }
    else {
      unnamed_function_4742(apauStack_8[0],pauVar4,param3,param4,param5,param6,param7,param8);
      param1 = pauVar3;
      param3 = pauVar2;
      param5 = param5_00;
      param6 = iVar6;
      param2 = param2_00;
    }
    if (param6 == 0) {
      return;
    }
  }
  if (param6 < param5) {
    if (param2 == param3) {
      return;
    }
    uVar5 = (int)param3 + (-8 - (int)param2);
    pauVar2 = param2;
    pauVar3 = param7;
    if ((0x27 < uVar5) && ((uint)((int)param2 - (int)param7) < 0xfffffff1)) {
      uVar8 = (uVar5 >> 3) + 1;
      uVar9 = uVar8 & 0x3ffffffe;
      pauVar3 = (undefined1 (*) [16])(*param7 + uVar9 * 8);
      pauVar4 = param7;
      uVar5 = uVar9;
      do {
        *pauVar4 = *pauVar2;
        pauVar4 = pauVar4 + 1;
        pauVar2 = pauVar2 + 1;
        uVar5 = uVar5 - 2;
      } while (uVar5 != 0);
      pauVar2 = (undefined1 (*) [16])(*param2 + uVar9 * 8);
      if (uVar9 == uVar8) goto code_r0x804b51f8;
    }
    do {
      *(undefined8 *)*pauVar3 = *(undefined8 *)*pauVar2;
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 8);
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 8);
    } while (pauVar2 != param3);
code_r0x804b51f8:
    iVar6 = 0;
    pauVar2 = param3;
    do {
      if (param1 == param2) {
        uVar5 = (int)pauVar3 + (-8 - (int)param7);
        if ((0x47 < uVar5) && (0xe < (uint)((int)pauVar3 + (iVar6 * 8 - (int)param3) + -1))) {
          uVar8 = (uVar5 >> 3) + 1;
          uVar9 = uVar8 & 0x3ffffffe;
          iVar6 = -0x10;
          uVar5 = uVar9;
          do {
            *(undefined1 (*) [16])(*pauVar2 + iVar6) = *(undefined1 (*) [16])(*pauVar3 + iVar6);
            iVar6 = iVar6 + -0x10;
            uVar5 = uVar5 - 2;
          } while (uVar5 != 0);
          pauVar3 = (undefined1 (*) [16])((int)pauVar3 + uVar9 * -8);
          pauVar2 = (undefined1 (*) [16])((int)pauVar2 + uVar9 * -8);
          if (uVar9 == uVar8) {
            return;
          }
        }
        do {
          pauVar2 = (undefined1 (*) [16])(pauVar2[-1] + 8);
          pauVar3 = (undefined1 (*) [16])(pauVar3[-1] + 8);
          *(undefined8 *)*pauVar2 = *(undefined8 *)*pauVar3;
        } while (pauVar3 != param7);
        return;
      }
      pauVar2 = (undefined1 (*) [16])(pauVar2[-1] + 8);
      dVar11 = *(double *)*(undefined1 (*) [16])(param2[-1] + 8);
      dVar12 = *(double *)*(undefined1 (*) [16])(pauVar3[-1] + 8);
      dVar10 = dVar11;
      if (dVar11 <= dVar12) {
        dVar10 = dVar12;
      }
      *(double *)*pauVar2 = dVar10;
      pauVar4 = (undefined1 (*) [16])(param2[-1] + 8);
      if (dVar11 <= dVar12) {
        pauVar3 = (undefined1 (*) [16])(pauVar3[-1] + 8);
        pauVar4 = param2;
      }
      param2 = pauVar4;
      iVar6 = iVar6 + 1;
    } while (param7 != pauVar3);
    return;
  }
  if (param1 == param2) {
    return;
  }
  uVar5 = (int)param2 + (-8 - (int)param1);
  pauVar3 = param1;
  pauVar2 = param7;
  if ((0x27 < uVar5) && ((uint)((int)param1 - (int)param7) < 0xfffffff1)) {
    uVar8 = (uVar5 >> 3) + 1;
    uVar9 = uVar8 & 0x3ffffffe;
    pauVar2 = (undefined1 (*) [16])(*param7 + uVar9 * 8);
    pauVar4 = param7;
    uVar5 = uVar9;
    do {
      *pauVar4 = *pauVar3;
      pauVar4 = pauVar4 + 1;
      pauVar3 = pauVar3 + 1;
      uVar5 = uVar5 - 2;
    } while (uVar5 != 0);
    pauVar3 = (undefined1 (*) [16])(*param1 + uVar9 * 8);
    if (uVar9 == uVar8) goto code_r0x804b5205;
  }
  do {
    *(undefined8 *)*pauVar2 = *(undefined8 *)*pauVar3;
    pauVar2 = (undefined1 (*) [16])(*pauVar2 + 8);
    pauVar3 = (undefined1 (*) [16])(*pauVar3 + 8);
  } while (pauVar3 != param2);
code_r0x804b5205:
  do {
    if (param2 == param3) {
      if ((int)pauVar2 - (int)param7 != 0) {
        memory_copy(0,0,(int)pauVar2 - (int)param7,param7,param1);
        return;
      }
      return;
    }
    bVar1 = *(double *)*param7 <= *(double *)*param2;
    dVar10 = *(double *)*param2;
    if (bVar1) {
      dVar10 = *(double *)*param7;
    }
    *(double *)*param1 = dVar10;
    param1 = (undefined1 (*) [16])(*param1 + 8);
    iVar6 = 8;
    if (bVar1) {
      iVar6 = 0;
    }
    param2 = (undefined1 (*) [16])(*param2 + iVar6);
    iVar6 = 0;
    if (bVar1) {
      iVar6 = 8;
    }
    param7 = (undefined1 (*) [16])(*param7 + iVar6);
  } while (pauVar2 != param7);
  return;
}



/* F4743   WASM index 4743  Address 0x804b5507 */

int * unnamed_function_4743(undefined4 param1,undefined4 *param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  if (param2 == (undefined4 *)0x0) {
    return (int *)0;
  }
  piVar1 = (int *)export::_Znwm(0x24);
  uVar6 = *(undefined8 *)(param2 + 5);
  *(undefined8 *)(piVar1 + 5) = uVar6;
  piVar1[4] = param2[4];
  piVar1[7] = param2[7];
  puVar5 = (uint *)param2[8];
  piVar1[8] = (int)puVar5;
  uVar4 = *puVar5;
  if (uVar4 != 0) {
    iVar2 = (**(code **)((ulonglong)uVar4 * 4))((int)uVar6);
    piVar1[5] = iVar2;
  }
  iVar2 = unnamed_function_4743(param1,(undefined4 *)*param2,param3);
  iVar3 = unnamed_function_4743(param1,(undefined4 *)param2[1],param3);
  piVar1[1] = iVar3;
  *piVar1 = iVar2;
  *(undefined1 *)(piVar1 + 3) = *(undefined1 *)(param2 + 3);
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = piVar1;
  }
  if (iVar3 != 0) {
    *(int **)(iVar3 + 8) = piVar1;
  }
  return piVar1;
}



/* F4744   WASM index 4744  Address 0x804b55ac */

void unnamed_function_4744(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3b9c;
  if ((piRam001e3b9c != (int *)0x0) &&
     (iVar2 = piRam001e3b9c[1], piRam001e3b9c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3b94;
  if ((piRam001e3b94 != (int *)0x0) &&
     (iVar2 = piRam001e3b94[1], piRam001e3b94[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3b8c;
  if ((piRam001e3b8c != (int *)0x0) &&
     (iVar2 = piRam001e3b8c[1], piRam001e3b8c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4745   WASM index 4745  Address 0x804b56b9 */

void unnamed_function_4745(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001e3ba0;
  if (iRam001e3ba0 != 0) {
    if (iRam001e3ba4 != 0) {
      iVar2 = iRam001e3ba0 + -0x38;
      iVar3 = iRam001e3ba4 * 0x38;
      do {
        unnamed_function_205(iVar3 + iVar2);
        iVar3 = iVar3 + -0x38;
      } while (iVar3 != 0);
    }
    iRam001e3ba4 = (iVar1 - iRam001e3ba0) / 0x38;
    unnamed_function_14769(iRam001e3ba0);
  }
  return;
}



/* F4746   WASM index 4746  Address 0x804b5722 */

void unnamed_function_4746(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3bac;
  unnamed_function_3558(&uStack_4,uRam001e3bb0);
  return;
}



/* F4747   WASM index 4747  Address 0x804b5755 */

void unnamed_function_4747(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3bbc;
  if ((piRam001e3bbc != (int *)0x0) &&
     (iVar2 = piRam001e3bbc[1], piRam001e3bbc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4748   WASM index 4748  Address 0x804b57b3 */

void unnamed_function_4748(undefined4 *param1)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  char *apcStack_b0 [2];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  char *pcStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  if (cRam001e46c4 == '\0') {
    puVar5 = (undefined4 *)export::_Znwm(0x68);
    *puVar5 = 0x17430c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0x58,0,puVar5 + 4);
    param1[1] = puVar5;
    *param1 = puVar5 + 4;
    uStack_28 = CONCAT31(uStack_28._1_3_,1);
    auStack_60 = ZEXT816(0);
    auStack_20 = ZEXT816(0x3ff0000000000000);
    uStack_70 = 0x3ff0000000000000;
    uStack_68 = 0;
    uStack_78 = CONCAT44(uStack_24,uStack_28);
    auStack_10 = auStack_60;
    unnamed_function_178(param1,&uStack_78);
    return;
  }
  if (cRam001e3bc0 != '\0') {
    *param1 = puRam001e3bb8;
    piVar2 = piRam001e3bbc;
    param1[1] = piRam001e3bbc;
    if (piVar2 == (int *)0x0) {
      return;
    }
    piVar2[1] = piVar2[1] + 1;
    return;
  }
  cRam001e3bc0 = 1;
  puVar6 = (undefined4 *)export::_Znwm(0x68);
  *puVar6 = 0x17430c;
  *(undefined8 *)(puVar6 + 1) = 0;
  piVar2 = piRam001e3bbc;
  puVar5 = puVar6 + 4;
  memory_fill(0,0x58,0,puVar5);
  puRam001e3bb8 = puVar5;
  if (piRam001e3bbc == (int *)0x0) {
    piRam001e3bbc = puVar6;
    param1[1] = puVar6;
    *param1 = puVar5;
  }
  else {
    iVar8 = piRam001e3bbc[1];
    piVar1 = piRam001e3bbc + 1;
    piRam001e3bbc = puVar6;
    *piVar1 = iVar8 + -1;
    if (iVar8 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    puVar6 = piRam001e3bbc;
    param1[1] = piRam001e3bbc;
    puVar5 = puRam001e3bb8;
    *param1 = puRam001e3bb8;
    if (puVar6 == (undefined4 *)0x0) goto code_r0x804b59a6;
  }
  puVar6[1] = puVar6[1] + 1;
code_r0x804b59a6:
  uStack_24 = 8;
  uStack_28 = 0x136165;
  uStack_80 = 0x800136165;
  unnamed_function_6500(&pcStack_30,&uStack_80);
  iVar8 = param1[1];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  iStack_34 = 0x191b64;
  uStack_38 = 0x1720;
  puVar6 = (undefined4 *)export::_Znwm(8);
  pcVar3 = pcStack_30;
  puVar6[1] = iVar8;
  *puVar6 = puVar5;
  puStack_40 = puVar6;
  if (*pcStack_30 == '\x01') {
    if (pcStack_30[1] == '\0') {
      unnamed_function_4750(pcStack_30 + 8,0);
      uStack_28 = CONCAT31(uStack_28._1_3_,1);
      auStack_20 = ZEXT816(0x3ff0000000000000);
      auStack_10 = ZEXT816(0);
      uStack_a0 = 0x3ff0000000000000;
      uStack_98 = 0;
      auStack_90 = ZEXT816(0);
      uStack_a8 = CONCAT44(uStack_24,uStack_28);
      unnamed_function_178(puVar6,&uStack_a8);
    }
  }
  else {
    if (*(int *)(pcStack_30 + 0x40) == *(int *)(pcStack_30 + 0x44)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x3c,&puStack_40);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_30 + 0x3c) + *(int *)(pcStack_30 + 0x40) * 0x10);
      *puVar7 = CONCAT44(uStack_3c,puVar6);
      *(undefined4 *)(puVar7 + 1) = uStack_38;
      *(int *)((int)puVar7 + 0xc) = iStack_34;
      if (*(int *)(iStack_34 + 4) != 0) {
        uStack_38 = 0;
        iStack_34 = 0x1743cc;
      }
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcVar3 + 0x40) = (int)puVar7 - *(int *)(pcVar3 + 0x3c) >> 4;
  }
  iVar8 = param1[1];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  iVar4 = 0x191b74;
  iStack_44 = 0x191b74;
  uStack_48 = 0x1721;
  puVar6 = (undefined4 *)export::_Znwm(8);
  puVar6[1] = iVar8;
  *puVar6 = puVar5;
  puStack_50 = puVar6;
  if (*pcStack_30 == '\x01') {
    if (pcStack_30[1] == '\x01') {
      apcStack_b0[0] = *(char **)(pcStack_30 + 0x30);
      if (-1 < pcStack_30[0x3b]) {
        apcStack_b0[0] = pcStack_30 + 0x30;
      }
      unnamed_function_7048(2,0x136b14,apcStack_b0);
      uStack_28 = CONCAT31(uStack_28._1_3_,1);
      auStack_20 = ZEXT816(0);
      auStack_10 = ZEXT816(0);
      auStack_d0 = ZEXT816(0);
      auStack_c0 = ZEXT816(0);
      uStack_d8 = CONCAT44(uStack_24,uStack_28);
      unnamed_function_178(puVar6,&uStack_d8);
    }
  }
  else {
    if (*(int *)(pcStack_30 + 0x4c) == *(int *)(pcStack_30 + 0x50)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x48,&puStack_50);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_30 + 0x48) + *(int *)(pcStack_30 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar7 + 0xc) = 0x191b74;
      *puVar7 = CONCAT44(uStack_4c,puVar6);
      *(undefined4 *)(puVar7 + 1) = 0x1721;
      iStack_44 = 0x1743cc;
      uStack_48 = 0;
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcStack_30 + 0x4c) = (int)puVar7 - *(int *)(pcStack_30 + 0x48) >> 4;
    iVar4 = iStack_44;
  }
  if (*(uint *)(iVar4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_50);
  }
  if (*(uint *)(iStack_34 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(puStack_40);
  }
  if ((piStack_2c != (int *)0x0) && (iVar8 = piStack_2c[1], piStack_2c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar8 = piStack_2c[2];
    if ((iVar8 == 0) || (piStack_2c[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  return;
}



/* F4749   WASM index 4749  Address 0x804b5d5d */

void unnamed_function_4749(undefined4 *param1,undefined4 param2)

{
  undefined4 param1_00;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  param1_00 = *param1;
  unnamed_function_4750(param2,0);
  uStack_28 = 1;
  uStack_20 = 0x3ff0000000000000;
  uStack_18 = 0;
  auStack_10 = ZEXT816(0);
  uStack_48 = 0x3ff0000000000000;
  uStack_40 = 0;
  auStack_38 = ZEXT816(0);
  uStack_50 = CONCAT71(uStack_27,1);
  unnamed_function_178(param1_00,&uStack_50);
  return;
}



/* F4750   WASM index 4750  Address 0x804b5df3 */

void unnamed_function_4750(undefined4 param1,int *param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined4 ******param8;
  char cVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  undefined1 (*pauVar8) [16];
  undefined4 uVar9;
  undefined4 *puVar10;
  double dVar11;
  undefined8 *puVar12;
  uint param7;
  int *param1_00;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined1 aauStack_1e8 [2] [16];
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  int *piStack_144;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 *****pppppuStack_134;
  uint uStack_130;
  char cStack_129;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [12];
  int *piStack_ec;
  undefined1 auStack_e8 [4];
  undefined1 auStack_e4 [12];
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  undefined1 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined1 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined8 *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar6 = unnamed_function_5754(param1);
  if (iVar6 != 0) {
    uStack_4 = 5;
    uStack_8 = 0x13586a;
    uStack_170 = 0x50013586a;
    pcVar7 = (char *)unnamed_function_7014(param1,&uStack_170);
    piVar13 = (int *)0x1c0b84;
    if (*pcVar7 == '\x05') {
      piVar13 = *(int **)(pcVar7 + 0x20);
    }
    iVar6 = piVar13[1];
    if (iVar6 != 0) {
      iVar14 = *piVar13;
      iVar17 = 0;
      do {
        piVar13 = (int *)(iVar17 + iVar14);
        uStack_38 = SUB168(*(undefined1 (*) [16])(piVar13 + 4),0);
        uStack_30 = SUB168(*(undefined1 (*) [16])(piVar13 + 4),8);
        iStack_28 = piVar13[8];
        iStack_24 = piVar13[9];
        iVar18 = (int)*(char *)((int)piVar13 + 0xb);
        iStack_c = piVar13[1];
        if (-1 < iVar18) {
          iStack_c = iVar18;
        }
        iStack_10 = *piVar13;
        if (-1 < iVar18) {
          iStack_10 = (int)piVar13;
        }
        if (iStack_24 != 0) {
          *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
        }
        iStack_20 = piVar13[10];
        iStack_1c = piVar13[0xb];
        uVar3 = *(undefined8 *)(piVar13 + 10);
        if (iStack_1c != 0) {
          *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
        }
        iStack_18 = piVar13[0xc];
        iStack_14 = piVar13[0xd];
        if (iStack_14 != 0) {
          *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
        }
        uStack_178 = CONCAT44(iStack_c,iStack_10);
        uStack_1a0 = uStack_38;
        auStack_198._8_4_ = iStack_28;
        auStack_198._0_8_ = uStack_30;
        auStack_198._12_4_ = iStack_24;
        auStack_188._8_4_ = iStack_18;
        auStack_188._0_8_ = uVar3;
        auStack_188._12_4_ = iStack_14;
        unnamed_function_7016(0x1e3b78,&uStack_178,&uStack_1a0);
        iVar17 = iVar17 + 0x38;
      } while (iVar6 * 0x38 != iVar17);
    }
    uStack_3c = 4;
    uStack_40 = 0x136169;
    uStack_1a8 = 0x400136169;
    pcVar7 = (char *)unnamed_function_7014(param1,&uStack_1a8);
    piVar13 = (int *)0x1c0b78;
    if (*pcVar7 == '\x04') {
      piVar13 = *(int **)(pcVar7 + 0x18);
    }
    if (piVar13[1] != 0) {
      iVar6 = *piVar13;
      iVar17 = iVar6 + piVar13[1] * 0x28;
      do {
        pauVar8 = (undefined1 (*) [16])unnamed_function_7012(iVar6,0);
        uStack_100 = CONCAT44(uStack_100._4_4_,0x142bfb);
        _auStack_f8 = *pauVar8;
        iVar14 = *(int *)(pauVar8[1] + 4);
        _auStack_e8 = *(undefined8 *)pauVar8[1];
        if (iVar14 != 0) {
          *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
        }
        auStack_e4._4_4_ = *(undefined4 *)(pauVar8[1] + 8);
        auStack_e4._8_4_ = *(undefined4 *)(pauVar8[1] + 0xc);
        if (auStack_e4._8_4_ != 0) {
          *(int *)(auStack_e4._8_4_ + 4) = *(int *)(auStack_e4._8_4_ + 4) + 1;
        }
        uStack_d8 = *(undefined4 *)pauVar8[2];
        piStack_d4 = *(int **)(pauVar8[2] + 4);
        if (piStack_d4 != (int *)0x0) {
          piStack_d4[1] = piStack_d4[1] + 1;
        }
        uVar9 = unnamed_function_7012(iVar6,1);
        dStack_c0 = unnamed_function_5753(uVar9);
        uStack_b8 = 0;
        _auStack_b0 = ZEXT816(0);
        uStack_c8 = 2;
        uStack_d0 = 0x12f853;
        dStack_c0 = dStack_c0 / 100.0;
        uVar9 = unnamed_function_7012(iVar6,2);
        dStack_90 = unnamed_function_5753(uVar9);
        _auStack_80 = ZEXT816(0);
        uStack_88 = 0;
        uStack_6c = 3;
        uStack_98 = 2;
        uStack_a0 = 0x12e198;
        dStack_90 = dStack_90 / 100.0;
        puStack_70 = &uStack_100;
        uStack_1b0 = CONCAT44(3,puStack_70);
        unnamed_function_5756(auStack_68,&uStack_1b0);
        piVar13 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar14 = piStack_74[1], piStack_74[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
          iVar14 = piVar13[2];
          if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        uVar9 = auStack_80._4_4_;
        if (((int *)auStack_80._4_4_ != (int *)0x0) &&
           (iVar14 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar14 + -1,
           iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
          iVar14 = *(int *)(uVar9 + 8);
          if ((iVar14 == 0) || (*(int *)(uVar9 + 8) = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
          }
        }
        piVar13 = uStack_88._4_4_;
        if ((uStack_88._4_4_ != (int *)0x0) &&
           (iVar14 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
          iVar14 = piVar13[2];
          if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        piVar13 = piStack_a4;
        if ((piStack_a4 != (int *)0x0) &&
           (iVar14 = piStack_a4[1], piStack_a4[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
          iVar14 = piVar13[2];
          if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        uVar9 = auStack_b0._4_4_;
        if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
           (iVar14 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar14 + -1,
           iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
          iVar14 = *(int *)(uVar9 + 8);
          if ((iVar14 == 0) || (*(int *)(uVar9 + 8) = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
          }
        }
        piVar13 = uStack_b8._4_4_;
        if ((uStack_b8._4_4_ != (int *)0x0) &&
           (iVar14 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
          iVar14 = piVar13[2];
          if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        piVar13 = piStack_d4;
        if ((piStack_d4 != (int *)0x0) &&
           (iVar14 = piStack_d4[1], piStack_d4[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
          iVar14 = piVar13[2];
          if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        uVar9 = auStack_e4._8_4_;
        if (((int *)auStack_e4._8_4_ != (int *)0x0) &&
           (iVar14 = *(int *)(auStack_e4._8_4_ + 4), *(int *)(auStack_e4._8_4_ + 4) = iVar14 + -1,
           iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e4._8_4_ + 8) * 4))(auStack_e4._8_4_);
          iVar14 = *(int *)(uVar9 + 8);
          if ((iVar14 == 0) || (*(int *)(uVar9 + 8) = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
          }
        }
        uVar9 = auStack_e4._0_4_;
        if (((int *)auStack_e4._0_4_ != (int *)0x0) &&
           (iVar14 = *(int *)(auStack_e4._0_4_ + 4), *(int *)(auStack_e4._0_4_ + 4) = iVar14 + -1,
           iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e4._0_4_ + 8) * 4))(auStack_e4._0_4_);
          iVar14 = *(int *)(uVar9 + 8);
          if ((iVar14 == 0) || (*(int *)(uVar9 + 8) = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
          }
        }
        uStack_124 = 1;
        uStack_128 = 0x12f853;
        uStack_1b8 = 0x10012f853;
        uVar9 = unnamed_function_7014(auStack_68,&uStack_1b8);
        dVar11 = unnamed_function_5753(uVar9);
        unnamed_function_5760(&uStack_120,FLOOR(dVar11 * 0.001953125));
        iVar14 = (uStack_118 & 0x7fffffff) - 1;
        bVar1 = -1 < uStack_118._3_1_;
        if (bVar1) {
          iVar14 = 10;
        }
        iVar18 = uStack_120._4_4_;
        if (bVar1) {
          iVar18 = (int)uStack_118._3_1_;
        }
        if (iVar14 == iVar18) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_120,iVar14,1,iVar14,iVar14,0,1,0x1487a9);
        }
        else {
          puVar12 = (undefined8 *)uStack_120;
          if (bVar1) {
            puVar12 = &uStack_120;
          }
          *(undefined1 *)((int)puVar12 + iVar18) = 0x5f;
          iVar18 = iVar18 + 1;
          if ((int)uStack_118 < 0) {
            uStack_120 = CONCAT44(iVar18,(undefined8 *)uStack_120);
          }
          else {
            uStack_118 = CONCAT13((char)iVar18,(undefined3)uStack_118) & 0x7fffffff;
          }
          *(undefined1 *)(iVar18 + (int)puVar12) = 0;
        }
        uStack_138 = 1;
        uStack_13c = 0x12e198;
        auStack_f8._0_4_ = uStack_118;
        uStack_100 = uStack_120;
        uStack_120 = 0;
        uStack_1c0 = 0x10012e198;
        uStack_118 = 0;
        uVar9 = unnamed_function_7014(auStack_68,&uStack_1c0);
        dVar11 = unnamed_function_5753(uVar9);
        unnamed_function_5760(&pppppuStack_134,FLOOR(dVar11 * 0.001953125));
        param7 = uStack_130;
        param8 = (undefined4 ******)pppppuStack_134;
        if (-1 < cStack_129) {
          param7 = (int)cStack_129;
          param8 = &pppppuStack_134;
        }
        iVar14 = (auStack_f8._0_4_ & 0x7fffffff) - 1;
        bVar1 = -1 < auStack_f8[3];
        if (bVar1) {
          iVar14 = 10;
        }
        iVar18 = uStack_100._4_4_;
        if (bVar1) {
          iVar18 = (int)auStack_f8[3];
        }
        if ((uint)(iVar14 - iVar18) < param7) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_100,iVar14,(param7 + iVar18) - iVar14,iVar18,iVar18,0,param7,param8);
        }
        else if (param7 != 0) {
          puVar12 = (undefined8 *)uStack_100;
          if (bVar1) {
            puVar12 = &uStack_100;
          }
          if (param7 != 0) {
            memory_copy(0,0,param7,param8,iVar18 + (int)puVar12);
          }
          iVar18 = param7 + iVar18;
          if (auStack_f8[3] < '\0') {
            uStack_100 = CONCAT44(iVar18,(undefined8 *)uStack_100);
          }
          else {
            auStack_f8._0_4_ = CONCAT13((char)iVar18,auStack_f8._0_3_) & 0x7fffffff;
          }
          *(undefined1 *)(iVar18 + (int)puVar12) = 0;
        }
        uStack_108 = auStack_f8._0_4_;
        uStack_110 = uStack_100;
        uStack_100 = 0;
        auVar2._12_4_ = 0;
        auVar2._0_12_ = stack0xffffff0c;
        _auStack_f8 = auVar2 << 0x20;
        if (cStack_129 < '\0') {
          unnamed_function_14769(pppppuStack_134);
          if (auStack_f8[3] < '\0') {
            unnamed_function_14769((undefined8 *)uStack_100);
          }
        }
        if ((int)uStack_118 < 0) {
          unnamed_function_14769((undefined8 *)uStack_120);
        }
        if (param2 == (int *)0x0) {
code_r0x804b676d:
          if (iRam001e3ba4 != 0) {
            iVar18 = iRam001e3ba4 * 0x38;
            iVar15 = (int)uStack_108._3_1_;
            iVar14 = uStack_110._4_4_;
            if (-1 < iVar15) {
              iVar14 = iVar15;
            }
            piVar13 = piRam001e3ba0;
            puVar12 = (undefined8 *)uStack_110;
            if (-1 < iVar15) {
              puVar12 = &uStack_110;
            }
            do {
              iVar16 = (int)*(char *)((int)piVar13 + 0xb);
              iVar15 = piVar13[1];
              if (-1 < iVar16) {
                iVar15 = iVar16;
              }
              if (iVar14 == iVar15) {
                piVar5 = (int *)*piVar13;
                if (-1 < iVar16) {
                  piVar5 = piVar13;
                }
                iVar15 = unnamed_function_14743(piVar5,puVar12,iVar14);
                if (iVar15 == 0) {
                  piVar13 = piVar13 + 4;
                  goto code_r0x804b69aa;
                }
              }
              piVar13 = piVar13 + 0xe;
              iVar18 = iVar18 + -0x38;
            } while (iVar18 != 0);
          }
          _auStack_e8 = ZEXT816(0);
          _auStack_f8 = ZEXT816(0);
          uStack_100 = CONCAT71(uStack_100._1_7_,4);
          puVar10 = (undefined4 *)export::_Znwm(0x18);
          puVar10[5] = 0;
          *puVar10 = 0x1743b8;
          *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
          auStack_e4._0_4_ = puVar10;
          auStack_e8 = (undefined1  [4])(puVar10 + 3);
          unnamed_function_4757(0x1e3ba0,&uStack_110,&uStack_100);
          uVar9 = auStack_e4._8_4_;
          if (((int *)auStack_e4._8_4_ != (int *)0x0) &&
             (iVar14 = *(int *)(auStack_e4._8_4_ + 4), *(int *)(auStack_e4._8_4_ + 4) = iVar14 + -1,
             iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e4._8_4_ + 8) * 4))(auStack_e4._8_4_);
            iVar14 = *(int *)(uVar9 + 8);
            if ((iVar14 == 0) || (*(int *)(uVar9 + 8) = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
            }
          }
          uVar9 = auStack_e4._0_4_;
          if (((int *)auStack_e4._0_4_ != (int *)0x0) &&
             (iVar14 = *(int *)(auStack_e4._0_4_ + 4), *(int *)(auStack_e4._0_4_ + 4) = iVar14 + -1,
             iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e4._0_4_ + 8) * 4))(auStack_e4._0_4_);
            iVar14 = *(int *)(uVar9 + 8);
            if ((iVar14 == 0) || (*(int *)(uVar9 + 8) = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
            }
          }
          piVar13 = piStack_ec;
          if ((piStack_ec != (int *)0x0) &&
             (iVar14 = piStack_ec[1], piStack_ec[1] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
            iVar14 = piVar13[2];
            if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
            }
          }
          piVar13 = piRam001e3ba0 + iRam001e3ba4 * 0xe + -10;
code_r0x804b69aa:
          auStack_168 = auStack_68;
          uStack_158 = uStack_58;
          piStack_154 = piStack_54;
          if (piStack_54 != (int *)0x0) {
            piStack_54[1] = piStack_54[1] + 1;
          }
          uStack_150 = uStack_50;
          piStack_14c = piStack_4c;
          if (piStack_4c != (int *)0x0) {
            piStack_4c[1] = piStack_4c[1] + 1;
          }
          uStack_148 = uStack_48;
          piStack_144 = piStack_44;
          if (piStack_44 != (int *)0x0) {
            piStack_44[1] = piStack_44[1] + 1;
          }
          aauStack_1e8[0] = auStack_68;
          unnamed_function_7013(piVar13,aauStack_1e8);
          cVar4 = uStack_108._3_1_;
        }
        else {
          cVar4 = uStack_108._3_1_;
          iVar18 = (int)uStack_108._3_1_;
          iVar14 = uStack_110._4_4_;
          if (-1 < iVar18) {
            iVar14 = iVar18;
          }
          iVar16 = (int)*(char *)((int)param2 + 0xb);
          iVar15 = param2[1];
          if (-1 < iVar16) {
            iVar15 = iVar16;
          }
          if (iVar14 == iVar15) {
            puVar12 = (undefined8 *)uStack_110;
            if (-1 < iVar18) {
              puVar12 = &uStack_110;
            }
            piVar13 = (int *)*param2;
            if (-1 < iVar16) {
              piVar13 = param2;
            }
            iVar14 = unnamed_function_14743(puVar12,piVar13,iVar14);
            if (iVar14 == 0) goto code_r0x804b676d;
          }
        }
        if (cVar4 < '\0') {
          unnamed_function_14769((undefined8 *)uStack_110);
        }
        piVar13 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar14 = piStack_44[1], piStack_44[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
          iVar14 = piVar13[2];
          if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        piVar13 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar14 = piStack_4c[1], piStack_4c[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
          iVar14 = piVar13[2];
          if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        piVar13 = piStack_54;
        if ((piStack_54 != (int *)0x0) &&
           (iVar14 = piStack_54[1], piStack_54[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
          iVar14 = piVar13[2];
          if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        iVar6 = iVar6 + 0x28;
      } while (iVar6 != iVar17);
    }
    if (param2 != (int *)0x0) {
      if (iRam001e3ba4 != 0) {
        iVar6 = iRam001e3ba4 * 0x38;
        iVar17 = (int)*(char *)((int)param2 + 0xb);
        piVar13 = (int *)*param2;
        if (-1 < iVar17) {
          piVar13 = param2;
        }
        piVar5 = piRam001e3ba0;
        iVar14 = param2[1];
        if (-1 < iVar17) {
          iVar14 = iVar17;
        }
        do {
          iVar18 = (int)*(char *)((int)piVar5 + 0xb);
          iVar17 = piVar5[1];
          if (-1 < iVar18) {
            iVar17 = iVar18;
          }
          if (iVar14 == iVar17) {
            param1_00 = (int *)*piVar5;
            if (-1 < iVar18) {
              param1_00 = piVar5;
            }
            iVar17 = unnamed_function_14743(param1_00,piVar13,iVar14);
            if (iVar17 == 0) {
              return;
            }
          }
          piVar5 = piVar5 + 0xe;
          iVar6 = iVar6 + -0x38;
        } while (iVar6 != 0);
      }
      _auStack_e8 = ZEXT816(0);
      _auStack_f8 = ZEXT816(0);
      uStack_100 = CONCAT71(uStack_100._1_7_,4);
      puVar10 = (undefined4 *)export::_Znwm(0x18);
      puVar10[5] = 0;
      *puVar10 = 0x1743b8;
      *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
      auStack_e4._0_4_ = puVar10;
      auStack_e8 = (undefined1  [4])(puVar10 + 3);
      unnamed_function_4757(0x1e3ba0,param2,&uStack_100);
      uVar9 = auStack_e4._8_4_;
      if (((int *)auStack_e4._8_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_e4._8_4_ + 4), *(int *)(auStack_e4._8_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e4._8_4_ + 8) * 4))(auStack_e4._8_4_);
        iVar6 = *(int *)(uVar9 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar9 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
        }
      }
      uVar9 = auStack_e4._0_4_;
      if (((int *)auStack_e4._0_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_e4._0_4_ + 4), *(int *)(auStack_e4._0_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e4._0_4_ + 8) * 4))(auStack_e4._0_4_);
        iVar6 = *(int *)(uVar9 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar9 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
        }
      }
      piVar13 = piStack_ec;
      if ((piStack_ec != (int *)0x0) &&
         (iVar6 = piStack_ec[1], piStack_ec[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
        iVar6 = piVar13[2];
        if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
    }
  }
  return;
}



/* F4751   WASM index 4751  Address 0x804b6dbd */

void unnamed_function_4751(undefined4 *param1,int *param2)

{
  undefined4 param1_00;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  param1_00 = *param1;
  aiStack_30[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_30[0] = (int)param2;
  }
  unnamed_function_7048(2,0x136b14,aiStack_30);
  uStack_28 = 1;
  auStack_20 = ZEXT816(0);
  auStack_10 = ZEXT816(0);
  auStack_50 = ZEXT816(0);
  auStack_40 = ZEXT816(0);
  uStack_58 = CONCAT71(uStack_27,1);
  unnamed_function_178(param1_00,&uStack_58);
  return;
}



/* F4752   WASM index 4752  Address 0x804b6e77 */

void unnamed_function_4752(undefined1 (*param1) [16],undefined4 param2)

{
  undefined1 (*param1_00) [16];
  int iVar1;
  undefined8 uStack_20;
  undefined4 ***pppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 ***pppuStack_8;
  int iStack_4;
  
  unnamed_function_5761(&pppuStack_14,param2);
  pppuStack_8 = pppuStack_14;
  iStack_4 = iStack_10;
  if (-1 < cStack_9) {
    pppuStack_8 = &pppuStack_14;
    iStack_4 = (int)cStack_9;
  }
  uStack_20 = CONCAT44(iStack_4,pppuStack_8);
  param1_00 = (undefined1 (*) [16])unnamed_function_7014(0x1e3b78,&uStack_20);
  if (cStack_9 < '\0') {
    unnamed_function_14769(pppuStack_14);
  }
  iVar1 = unnamed_function_5754(param1_00);
  if (iVar1 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    *param1 = *param1_00;
    *(undefined4 *)param1[1] = *(undefined4 *)param1_00[1];
    iVar1 = *(int *)(param1_00[1] + 4);
    *(int *)(param1[1] + 4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param1_00[1] + 8);
    iVar1 = *(int *)(param1_00[1] + 0xc);
    *(int *)(param1[1] + 0xc) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(undefined4 *)param1[2] = *(undefined4 *)param1_00[2];
    iVar1 = *(int *)(param1_00[2] + 4);
    *(int *)(param1[2] + 4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
  }
  return;
}



/* F4753   WASM index 4753  Address 0x804b6fb8 */

void unnamed_function_4753
               (undefined1 *param1,double param2,double param3,double param4,double param5,
               int param6)

{
  bool bVar1;
  double param2_00;
  char *pcVar2;
  double dVar3;
  undefined4 uVar5;
  undefined8 uVar4;
  undefined4 *puVar6;
  undefined8 *******pppppppuVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_78;
  undefined8 *****pppppuStack_70;
  undefined8 ******ppppppuStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  undefined8 *****pppppuStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  int iStack_34;
  undefined8 ******ppppppuStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined8 ******ppppppuStack_20;
  uint uStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined8 *****pppppuStack_8;
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[5] = 0;
  *puVar6 = 0x1743b8;
  *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar6;
  *(undefined4 **)(param1 + 0x18) = puVar6 + 3;
  if (param3 <= 0.0) {
    param3 = 0.0;
  }
  if (15.0 <= param5) {
    param5 = 15.0;
  }
  if (param3 <= param5) {
    if (15.0 <= param4) {
      param4 = 15.0;
    }
    if (param2 <= 0.0) {
      param2 = 0.0;
    }
    param2_00 = param2;
    do {
      for (; param2_00 <= param4; param2_00 = param2_00 + 1.0) {
        if ((*(char *)(*(int *)(param6 + 0xc) + 8) != '\0') ||
           (iVar9 = (**(code **)((ulonglong)*(uint *)(param6 + 8) * 4))(param6,param2_00,param3),
           iVar9 != 0)) {
          unnamed_function_5760(&uStack_40,param2_00);
          iVar9 = ((uint)uStack_38 & 0x7fffffff) - 1;
          bVar1 = -1 < uStack_38._3_1_;
          if (bVar1) {
            iVar9 = 10;
          }
          iVar10 = uStack_40._4_4_;
          if (bVar1) {
            iVar10 = (int)uStack_38._3_1_;
          }
          if (iVar9 == iVar10) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_40,iVar9,1,iVar9,iVar9,0,1,0x1487a9);
          }
          else {
            puVar8 = (undefined8 *)uStack_40;
            if (bVar1) {
              puVar8 = &uStack_40;
            }
            *(undefined1 *)((int)puVar8 + iVar10) = 0x5f;
            iVar10 = iVar10 + 1;
            if ((int)uStack_38 < 0) {
              uStack_40 = CONCAT44(iVar10,(undefined8 *)uStack_40);
            }
            else {
              uStack_38 = (undefined8 ******)
                          (CONCAT13((char)iVar10,(undefined3)uStack_38) & 0x7fffffff);
            }
            *(undefined1 *)(iVar10 + (int)puVar8) = 0;
          }
          uStack_50 = uStack_38;
          uStack_58 = uStack_40;
          uStack_40 = 0;
          uStack_38 = (undefined8 ******)0x0;
          dVar3 = param3;
          unnamed_function_5760(&ppppppuStack_68,param3);
          uVar13 = uStack_64;
          pppppppuVar7 = (undefined8 *******)ppppppuStack_68;
          if (-1 < uStack_60._3_1_) {
            uVar13 = (int)uStack_60._3_1_;
            pppppppuVar7 = &ppppppuStack_68;
          }
          iVar9 = ((uint)uStack_50 & 0x7fffffff) - 1;
          bVar1 = -1 < uStack_50._3_1_;
          if (bVar1) {
            iVar9 = 10;
          }
          iVar10 = uStack_58._4_4_;
          if (bVar1) {
            iVar10 = (int)uStack_50._3_1_;
          }
          if ((uint)(iVar9 - iVar10) < uVar13) {
            dVar3 = (double)CONCAT44((int)((ulonglong)dVar3 >> 0x20),iVar9);
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_58,iVar9,(uVar13 + iVar10) - iVar9,iVar10,iVar10,0,uVar13,
                       pppppppuVar7);
          }
          else if (uVar13 != 0) {
            puVar8 = (undefined8 *)uStack_58;
            if (bVar1) {
              puVar8 = &uStack_58;
            }
            if (uVar13 != 0) {
              memory_copy(0,0,uVar13,pppppppuVar7,iVar10 + (int)puVar8);
            }
            iVar10 = uVar13 + iVar10;
            if ((int)uStack_50 < 0) {
              uStack_58 = CONCAT44(iVar10,(undefined8 *)uStack_58);
            }
            else {
              uStack_50 = (undefined8 ******)
                          (CONCAT13((char)iVar10,(undefined3)uStack_50) & 0x7fffffff);
            }
            *(undefined1 *)(iVar10 + (int)puVar8) = 0;
          }
          uStack_80 = uStack_50;
          uStack_88 = uStack_58;
          uStack_58 = 0;
          uStack_50 = (undefined8 ******)0x0;
          if (((int)uStack_60 < 0) && (unnamed_function_14769(ppppppuStack_68), (int)uStack_50 < 0))
          {
            unnamed_function_14769((undefined8 *)uStack_58);
          }
          if ((int)uStack_38 < 0) {
            unnamed_function_14769((undefined8 *)uStack_40);
          }
          if (iRam001e3ba4 != 0) {
            iVar10 = iRam001e3ba4 * 0x38;
            iVar16 = (int)uStack_80._3_1_;
            iVar9 = uStack_88._4_4_;
            if (-1 < iVar16) {
              iVar9 = iVar16;
            }
            piVar12 = piRam001e3ba0;
            puVar8 = (undefined8 *)uStack_88;
            if (-1 < iVar16) {
              puVar8 = &uStack_88;
            }
            do {
              iVar18 = (int)*(char *)((int)piVar12 + 0xb);
              iVar16 = piVar12[1];
              if (-1 < iVar18) {
                iVar16 = iVar18;
              }
              if (iVar9 == iVar16) {
                piVar11 = (int *)*piVar12;
                if (-1 < iVar18) {
                  piVar11 = piVar12;
                }
                dVar3 = (double)CONCAT44((int)((ulonglong)dVar3 >> 0x20),puVar8);
                iVar16 = unnamed_function_14743(piVar11,puVar8,iVar9);
                if (iVar16 == 0) {
                  piVar11 = (int *)0x1c0b78;
                  if ((char)piVar12[4] == '\x04') {
                    piVar11 = (int *)piVar12[10];
                  }
                  if (piVar11[1] != 0) {
                    pauVar14 = (undefined1 (*) [16])*piVar11;
                    pauVar15 = (undefined1 (*) [16])((int)pauVar14 + piVar11[1] * 0x28);
                    do {
                      auStack_d8 = *pauVar14;
                      uStack_a0 = *(undefined4 *)pauVar14[1];
                      iStack_9c = *(int *)(pauVar14[1] + 4);
                      uVar4 = *(undefined8 *)pauVar14[1];
                      if (iStack_9c != 0) {
                        *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
                      }
                      uStack_98 = *(undefined4 *)(pauVar14[1] + 8);
                      iStack_94 = *(int *)(pauVar14[1] + 0xc);
                      if (iStack_94 != 0) {
                        *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
                      }
                      uStack_90 = *(undefined4 *)pauVar14[2];
                      iStack_8c = *(int *)(pauVar14[2] + 4);
                      uStack_b8 = *(undefined8 *)pauVar14[2];
                      if (iStack_8c != 0) {
                        *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
                      }
                      auStack_c8._8_4_ = uStack_98;
                      auStack_c8._0_8_ = uVar4;
                      auStack_c8._12_4_ = iStack_94;
                      auStack_b0 = auStack_d8;
                      unnamed_function_7013(param1,auStack_d8);
                      pauVar14 = (undefined1 (*) [16])(pauVar14[2] + 8);
                    } while (pauVar14 != pauVar15);
                  }
                  goto code_r0x804b7b60;
                }
              }
              piVar12 = piVar12 + 0xe;
              iVar10 = iVar10 + -0x38;
            } while (iVar10 != 0);
          }
          if (cRam001e46c4 == '\0') {
            if (iRam001e3ba4 != 0) {
              iVar10 = iRam001e3ba4 * 0x38;
              iVar16 = (int)uStack_80._3_1_;
              iVar9 = uStack_88._4_4_;
              if (-1 < iVar16) {
                iVar9 = iVar16;
              }
              piVar12 = piRam001e3ba0;
              puVar8 = (undefined8 *)uStack_88;
              if (-1 < iVar16) {
                puVar8 = &uStack_88;
              }
              do {
                iVar18 = (int)*(char *)((int)piVar12 + 0xb);
                iVar16 = piVar12[1];
                if (-1 < iVar18) {
                  iVar16 = iVar18;
                }
                if (iVar9 == iVar16) {
                  piVar11 = (int *)*piVar12;
                  if (-1 < iVar18) {
                    piVar11 = piVar12;
                  }
                  dVar3 = (double)CONCAT44((int)((ulonglong)dVar3 >> 0x20),puVar8);
                  iVar16 = unnamed_function_14743(piVar11,puVar8,iVar9);
                  if (iVar16 == 0) goto code_r0x804b7b60;
                }
                piVar12 = piVar12 + 0xe;
                iVar10 = iVar10 + -0x38;
              } while (iVar10 != 0);
            }
            uVar5 = (undefined4)((ulonglong)dVar3 >> 0x20);
            if (piRam001e3bb0 != (int *)0x0) {
              uVar17 = (uint)uStack_80._3_1_;
              uVar13 = uStack_88._4_4_;
              if (-1 < (int)uVar17) {
                uVar13 = uVar17;
              }
              piVar12 = piRam001e3bb0;
              puVar8 = (undefined8 *)uStack_88;
              if (-1 < (int)uVar17) {
                puVar8 = &uStack_88;
              }
              do {
                uVar17 = (uint)*(char *)((int)piVar12 + 0x1b);
                piVar11 = (int *)piVar12[4];
                if (-1 < (int)uVar17) {
                  piVar11 = piVar12 + 4;
                }
                uVar19 = piVar12[5];
                if (-1 < (int)uVar17) {
                  uVar19 = uVar17;
                }
                uVar17 = uVar19;
                if (uVar13 <= uVar19) {
                  uVar17 = uVar13;
                }
                dVar3 = (double)CONCAT44((int)((ulonglong)dVar3 >> 0x20),piVar11);
                iVar9 = unnamed_function_14743(puVar8,piVar11,uVar17);
                uVar5 = (undefined4)((ulonglong)dVar3 >> 0x20);
                if (iVar9 == 0) {
                  if (uVar13 == uVar19) goto code_r0x804b7b60;
                  if (uVar19 <= uVar13) goto code_r0x804b74b7;
                }
                else if (-1 < iVar9) {
code_r0x804b74b7:
                  piVar12 = piVar12 + 1;
                }
                piVar12 = (int *)*piVar12;
              } while (piVar12 != (int *)0x0);
            }
            uStack_10 = CONCAT44(uStack_10._4_4_,&uStack_88);
            ppppppuStack_68 = (undefined8 ******)0x1e3bac;
            unnamed_function_3552(&uStack_40,&ppppppuStack_68,&uStack_88,&uStack_10);
            *(undefined1 *)((int)(undefined8 *)uStack_40 + 0x1c) = 1;
            uVar13 = (uint)uStack_80._3_1_;
            if ((int)uVar13 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_10,(undefined8 *)uStack_88,uStack_88._4_4_);
              uVar13 = (uint)uStack_80 >> 0x18;
            }
            else {
              pppppuStack_8 = (undefined8 *****)uStack_80;
              uStack_10 = uStack_88;
            }
            bVar1 = -1 < (char)uVar13;
            uVar17 = uStack_88._4_4_;
            if (bVar1) {
              uVar17 = uVar13 & 0xff;
            }
            uVar13 = uVar17 + 9;
            if (0x7fffffee < uVar13) {
              unnamed_function_209();
              do {
                halt_trap();
              } while( true );
            }
            puVar8 = (undefined8 *)uStack_88;
            if (uVar13 < 0xb) {
              uStack_24 = CONCAT13((char)uVar13,(undefined3)uStack_24);
              pppppppuVar7 = &ppppppuStack_2c;
            }
            else {
              pppppppuVar7 = (undefined8 *******)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
              uStack_24 = (uVar13 & 0x7ffffff0) + 0x80000010;
              ppppppuStack_2c = (undefined8 ******)pppppppuVar7;
              uStack_28 = uVar13;
            }
            *(undefined1 *)(pppppppuVar7 + 2) = uRam00168350;
            *(undefined8 *)pppppppuVar7 = uRam00168348;
            if (uVar17 != 0) {
              if (bVar1) {
                puVar8 = &uStack_88;
              }
              memory_copy(0,0,uVar17,puVar8,(int)pppppppuVar7 + 9);
            }
            *(undefined1 *)((int)pppppppuVar7 + 9 + uVar17) = 0;
            ppppppuStack_20 = ppppppuStack_2c;
            uStack_1c = uStack_28;
            if (-1 < uStack_24._3_1_) {
              ppppppuStack_20 = (undefined8 ******)&ppppppuStack_2c;
              uStack_1c = (int)uStack_24._3_1_;
            }
            uStack_e0 = CONCAT44(uStack_1c,ppppppuStack_20);
            unnamed_function_5200(&pcStack_18,&uStack_e0);
            if ((int)uStack_80 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_58,(undefined8 *)uStack_88,uStack_88._4_4_);
            }
            else {
              uStack_50 = uStack_80;
              uStack_58 = uStack_88;
            }
            if ((int)pppppuStack_8 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_4c,(undefined4)uStack_10,uStack_10._4_4_);
            }
            else {
              pppppuStack_44 = pppppuStack_8;
              uStack_4c = uStack_10;
            }
            iStack_34 = 0x191b04;
            uStack_38 = (undefined8 ******)0x1722;
            puVar8 = (undefined8 *)export::_Znwm(0x18);
            if ((int)uStack_50 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puVar8,(undefined8 *)uStack_58,uStack_58._4_4_);
            }
            else {
              *(undefined8 *******)(puVar8 + 1) = uStack_50;
              *puVar8 = uStack_58;
            }
            if ((int)pppppuStack_44 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        ((undefined8 *)((int)puVar8 + 0xc),(undefined4)uStack_4c,uStack_4c._4_4_);
            }
            else {
              *(undefined8 ******)((int)puVar8 + 0x14) = pppppuStack_44;
              *(undefined8 *)((int)puVar8 + 0xc) = uStack_4c;
            }
            pcVar2 = pcStack_18;
            uStack_40 = CONCAT44(uStack_40._4_4_,puVar8);
            if (*pcStack_18 == '\x01') {
              if (pcStack_18[1] == '\0') {
                uVar4 = CONCAT44(uVar5,pcStack_18 + 4);
                (**(code **)(ZEXT48(uStack_38) * 4))(&uStack_40,uVar4);
                uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
              }
            }
            else {
              if (*(int *)(pcStack_18 + 0x24) == *(int *)(pcStack_18 + 0x28)) {
                puVar8 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x20,&uStack_40);
              }
              else {
                puVar8 = (undefined8 *)
                         (*(int *)(pcStack_18 + 0x20) + *(int *)(pcStack_18 + 0x24) * 0x10);
                *puVar8 = uStack_40;
                *(undefined8 *******)(puVar8 + 1) = uStack_38;
                *(int *)((int)puVar8 + 0xc) = iStack_34;
                if (*(int *)(iStack_34 + 4) != 0) {
                  uStack_38 = (undefined8 ******)0x0;
                  iStack_34 = 0x1743cc;
                }
                puVar8 = puVar8 + 2;
              }
              *(int *)(pcVar2 + 0x24) = (int)puVar8 - *(int *)(pcVar2 + 0x20) >> 4;
            }
            if ((int)pppppuStack_8 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_78,(undefined4)uStack_10,uStack_10._4_4_);
            }
            else {
              pppppuStack_70 = pppppuStack_8;
              uStack_78 = uStack_10;
            }
            iStack_5c = 0x191b14;
            uStack_60 = 0x1723;
            pppppppuVar7 = (undefined8 *******)export::_Znwm(0xc);
            if ((int)pppppuStack_70 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (pppppppuVar7,(undefined4)uStack_78,uStack_78._4_4_);
            }
            else {
              pppppppuVar7[2] = (undefined8 ******)pppppuStack_70;
              *(undefined8 *)pppppppuVar7 = uStack_78;
            }
            pcVar2 = pcStack_18;
            ppppppuStack_68 = (undefined8 ******)pppppppuVar7;
            if (*pcStack_18 == '\x01') {
              if (pcStack_18[1] == '\x01') {
                (**(code **)((ulonglong)uStack_60 * 4))
                          (&ppppppuStack_68,CONCAT44(uVar5,pcStack_18 + 0x14));
              }
            }
            else {
              if (*(int *)(pcStack_18 + 0x30) == *(int *)(pcStack_18 + 0x34)) {
                puVar8 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x2c,&ppppppuStack_68);
              }
              else {
                puVar8 = (undefined8 *)
                         (*(int *)(pcStack_18 + 0x2c) + *(int *)(pcStack_18 + 0x30) * 0x10);
                *puVar8 = CONCAT44(uStack_64,pppppppuVar7);
                *(uint *)(puVar8 + 1) = uStack_60;
                *(int *)((int)puVar8 + 0xc) = iStack_5c;
                if (*(int *)(iStack_5c + 4) != 0) {
                  uStack_60 = 0;
                  iStack_5c = 0x1743cc;
                }
                puVar8 = puVar8 + 2;
              }
              *(int *)(pcVar2 + 0x30) = (int)puVar8 - *(int *)(pcVar2 + 0x2c) >> 4;
            }
            if (*(uint *)(iStack_5c + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(ppppppuStack_68);
            }
            if ((int)pppppuStack_70 < 0) {
              unnamed_function_14769((undefined4)uStack_78);
            }
            if (*(uint *)(iStack_34 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))((undefined8 *)uStack_40);
            }
            if ((int)pppppuStack_44 < 0) {
              unnamed_function_14769((undefined4)uStack_4c);
            }
            if ((int)uStack_50 < 0) {
              unnamed_function_14769((undefined8 *)uStack_58);
            }
            piVar12 = piStack_14;
            if ((piStack_14 != (int *)0x0) &&
               (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
              iVar9 = piVar12[2];
              if ((iVar9 == 0) || (piVar12[2] = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
              }
            }
            if (uStack_24 < 0) {
              unnamed_function_14769(ppppppuStack_2c);
            }
            if ((int)pppppuStack_8 < 0) {
              unnamed_function_14769((undefined4)uStack_10);
            }
          }
code_r0x804b7b60:
          if ((int)uStack_80 < 0) {
            unnamed_function_14769((undefined8 *)uStack_88);
          }
        }
      }
      param3 = param3 + 1.0;
      param2_00 = param2;
    } while (param3 <= param5);
  }
  return;
}



/* F4754   WASM index 4754  Address 0x804b7bae */

void unnamed_function_4754(int *param1,int *param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 uStack_98;
  int iStack_90;
  undefined1 *puStack_8c;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined1 auStack_78 [16];
  int *piStack_68;
  int *piStack_64;
  undefined8 uStack_60;
  undefined8 *puStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [8];
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [8];
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar5 = *param1;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  _auStack_10 = ZEXT816(0);
  if (*param2 - 200U < 100) {
    uStack_80 = 0;
    uStack_88 = 0;
    iVar4 = unnamed_function_5199(param2,&uStack_28,&uStack_88);
    puVar8 = (undefined8 *)uStack_88;
    if (iVar4 == 0) {
      iVar7 = (int)uStack_80._3_1_;
      iVar4 = uStack_88._4_4_;
      if (-1 < iVar7) {
        iVar4 = iVar7;
      }
      uVar6 = iVar4 + 0xd;
      if (0x7fffffee < uVar6) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar6 < 0xb) {
        uStack_48._3_1_ = (char)uVar6;
        puVar3 = (undefined8 *)auStack_50;
      }
      else {
        puVar3 = (undefined8 *)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
        uStack_48._0_4_ = (uVar6 & 0x7ffffff0) + 0x80000010;
        auStack_50._4_4_ = uVar6;
        auStack_50._0_4_ = puVar3;
      }
      *(ulonglong *)((int)puVar3 + 5) = CONCAT53(uRam0016e216,uRam0016e213);
      *puVar3 = CONCAT35(uRam0016e213,uRam0016e20e);
      if (iVar4 != 0) {
        if (-1 < iVar7) {
          puVar8 = &uStack_88;
        }
        memory_copy(0,0,iVar4,puVar8,(int)puVar3 + 0xd);
      }
      *(undefined1 *)((int)puVar3 + 0xd + iVar4) = 0;
      iStack_90 = *(int *)(iVar5 + 0xc);
      if (-1 < *(char *)(iVar5 + 0x17)) {
        iStack_90 = iVar5 + 0xc;
      }
      puStack_8c = (undefined1 *)auStack_50._0_4_;
      if (-1 < uStack_48._3_1_) {
        puStack_8c = auStack_50;
      }
      unnamed_function_7048(2,0x136b21,&iStack_90);
      unnamed_function_4756(iVar5 + 0xc);
      if (uStack_48._3_1_ < '\0') {
        unnamed_function_14769(auStack_50._0_4_);
      }
      if (uStack_80 < 0) {
        unnamed_function_14769((undefined8 *)uStack_88);
      }
      goto code_r0x804b80c0;
    }
    if (uStack_80 < 0) {
      unnamed_function_14769((undefined8 *)uStack_88);
    }
  }
  iVar4 = unnamed_function_5754(&uStack_28);
  if (iVar4 == 0) {
    piStack_64 = (int *)export::_Znwm(0x18);
    piStack_64[5] = 0;
    *piStack_64 = 0x1743b8;
    *(undefined1 (*) [16])(piStack_64 + 1) = ZEXT816(0);
    uStack_54 = 1;
    uStack_80 = CONCAT31(uStack_80._1_3_,4);
    uStack_88 = CONCAT44(uStack_88._4_4_,0x136169);
    auStack_78 = ZEXT816(0);
    uStack_60 = 0;
    piStack_68 = piStack_64 + 3;
    puStack_58 = &uStack_88;
    uStack_98 = CONCAT44(1,puStack_58);
    unnamed_function_5756(auStack_50,&uStack_98);
  }
  else {
    auStack_50._1_7_ = uStack_27;
    auStack_50[0] = uStack_28;
    uStack_48 = uStack_20;
    uStack_40 = uStack_18;
    piStack_3c = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_38 = auStack_10._0_4_;
    piStack_34 = (int *)auStack_10._4_4_;
    if ((int *)auStack_10._4_4_ != (int *)0x0) {
      *(int *)(auStack_10._4_4_ + 4) = *(int *)(auStack_10._4_4_ + 4) + 1;
    }
    uStack_30 = uStack_8;
    piStack_2c = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
  }
  unnamed_function_4750(auStack_50,iVar5);
  piVar2 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (iVar4 == 0) {
    piVar2 = uStack_60._4_4_;
    if ((uStack_60._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_78._12_4_;
    if (((int *)auStack_78._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_78._12_4_ + 4), *(int *)(auStack_78._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._12_4_ + 8) * 4))(auStack_78._12_4_);
      iVar5 = *(int *)(uVar1 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
code_r0x804b80c0:
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar5 = *(int *)(uVar1 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F4755   WASM index 4755  Address 0x804b81d0 */

void unnamed_function_4755(undefined4 *param1,int *param2)

{
  int *param1_00;
  int iStack_10;
  int iStack_c;
  
  param1_00 = (int *)*param1;
  iStack_c = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    iStack_c = (int)param2;
  }
  iStack_10 = *param1_00;
  if (-1 < *(char *)((int)param1_00 + 0xb)) {
    iStack_10 = (int)param1_00;
  }
  unnamed_function_7048(2,0x136b21,&iStack_10);
  unnamed_function_4756(param1_00);
  return;
}



/* F4756   WASM index 4756  Address 0x804b822e */

void unnamed_function_4756(int *param1)

{
  bool bVar1;
  int *param1_00;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *param2;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  
  param1_00 = piRam001e3bb0;
  if (piRam001e3bb0 == (int *)0x0) {
    return;
  }
  uVar5 = (uint)*(char *)((int)param1 + 0xb);
  uVar4 = param1[1];
  if (-1 < (int)uVar5) {
    uVar4 = uVar5;
  }
  param2 = piRam001e3bb0;
  piVar2 = (int *)*param1;
  if (-1 < (int)uVar5) {
    piVar2 = param1;
  }
  do {
    while( true ) {
      uVar5 = (uint)*(char *)((int)param2 + 0x1b);
      piVar6 = (int *)param2[4];
      if (-1 < (int)uVar5) {
        piVar6 = param2 + 4;
      }
      uVar8 = param2[5];
      if (-1 < (int)uVar5) {
        uVar8 = uVar5;
      }
      uVar5 = uVar8;
      if (uVar4 <= uVar8) {
        uVar5 = uVar4;
      }
      iVar3 = unnamed_function_14743(piVar2,piVar6,uVar5);
      if (iVar3 == 0) break;
      if (iVar3 < 0) goto code_r0x804b82bc;
code_r0x804b8359:
      param2 = (int *)param2[1];
      if (param2 == (int *)0x0) {
        return;
      }
    }
    if (uVar4 == uVar8) {
      if (param2 == (int *)0x1e3bb0) {
        return;
      }
      piVar2 = param2;
      piVar6 = (int *)param2[1];
      if ((int *)param2[1] == (int *)0x0) {
        do {
          piVar7 = (int *)piVar2[2];
          bVar1 = piVar2 != (int *)*piVar7;
          piVar2 = piVar7;
        } while (bVar1);
      }
      else {
        do {
          piVar7 = piVar6;
          piVar6 = (int *)*piVar7;
        } while ((int *)*piVar7 != (int *)0x0);
      }
      if (param2 != piRam001e3bac) {
        piVar7 = piRam001e3bac;
      }
      piRam001e3bac = piVar7;
      iRam001e3bb4 = iRam001e3bb4 + -1;
      unnamed_function_867(param1_00,param2);
      if (*(char *)((int)param2 + 0x1b) < '\0') {
        unnamed_function_14769(param2[4]);
      }
      unnamed_function_14769(param2);
      return;
    }
    if (uVar8 <= uVar4) goto code_r0x804b8359;
code_r0x804b82bc:
    param2 = (int *)*param2;
    if (param2 == (int *)0x0) {
      return;
    }
  } while( true );
}



/* F4757   WASM index 4757  Address 0x804b8366 */

void unnamed_function_4757(int *param1,undefined8 *param2,undefined1 (*param3) [16])

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 *param1_00;
  undefined8 *param1_01;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  uint uVar8;
  
  if (param1[1] == param1[2]) {
    iVar3 = param1[1];
    uVar4 = iVar3 + 1;
    if (0x4924924 < uVar4) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar8 = param1[2] << 1;
    if (uVar8 <= uVar4) {
      uVar8 = uVar4;
    }
    uVar4 = 0x4924924;
    if ((uint)param1[2] < 0x2492492) {
      uVar4 = uVar8;
    }
    if (uVar4 == 0) {
      iVar5 = 0;
    }
    else {
      if (0x4924924 < uVar4) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iVar5 = export::_Znwm(uVar4 * 0x38);
    }
    param1_00 = (undefined8 *)(iVar5 + iVar3 * 0x38);
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1_00,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
      iVar3 = param1[1];
    }
    else {
      *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param2 + 1);
      *param1_00 = *param2;
    }
    auVar7 = param3[1];
    param3[1] = ZEXT816(0);
    *(undefined1 (*) [16])(param1_00 + 2) = *param3;
    *(undefined1 (*) [16])(param1_00 + 4) = auVar7;
    uVar6 = *(undefined8 *)param3[2];
    *(undefined8 *)param3[2] = 0;
    param1_00[6] = uVar6;
    param1_01 = (undefined8 *)*param1;
    if (iVar3 != 0) {
      iVar5 = iVar3 * 0x38;
      puVar1 = param1_01;
      puVar2 = param1_00 + iVar3 * -7;
      do {
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
        *puVar2 = *puVar1;
        *puVar1 = 0;
        *(undefined4 *)(puVar1 + 1) = 0;
        *(undefined1 (*) [16])(puVar2 + 2) = *(undefined1 (*) [16])(puVar1 + 2);
        *(undefined1 (*) [16])(puVar2 + 4) = *(undefined1 (*) [16])(puVar1 + 4);
        *(undefined1 (*) [16])(puVar1 + 4) = ZEXT816(0);
        *(undefined4 *)((int)puVar2 + 0x34) = *(undefined4 *)((int)puVar1 + 0x34);
        *(undefined4 *)(puVar2 + 6) = *(undefined4 *)(puVar1 + 6);
        *(undefined4 *)((int)puVar1 + 0x34) = 0;
        *(undefined4 *)(puVar1 + 6) = 0;
        puVar2 = puVar2 + 7;
        puVar1 = puVar1 + 7;
      } while (puVar1 != param1_01 + iVar3 * 7);
      do {
        unnamed_function_205(param1_01);
        param1_01 = param1_01 + 7;
        iVar5 = iVar5 + -0x38;
      } while (iVar5 != 0);
      param1_01 = (undefined8 *)*param1;
    }
    *param1 = (int)(param1_00 + iVar3 * -7);
    param1[2] = uVar4;
    param1[1] = (iVar3 * 0x38 + 0x38) / 0x38;
    if (param1_01 != (undefined8 *)0x0) {
      unnamed_function_14769(param1_01);
    }
  }
  else {
    param1_00 = (undefined8 *)(*param1 + param1[1] * 0x38);
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1_00,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param2 + 1);
      *param1_00 = *param2;
    }
    *(undefined1 (*) [16])(param1_00 + 2) = *param3;
    *(undefined1 (*) [16])(param1_00 + 4) = param3[1];
    param3[1] = ZEXT816(0);
    *(undefined4 *)((int)param1_00 + 0x34) = *(undefined4 *)(param3[2] + 4);
    *(undefined4 *)(param1_00 + 6) = *(undefined4 *)param3[2];
    *(undefined4 *)(param3[2] + 4) = 0;
    *(undefined4 *)param3[2] = 0;
  }
  param1[1] = ((int)param1_00 + (0x38 - *param1)) / 0x38;
  return;
}



/* F4758_data_map_npcs_loadMapNpcs   WASM index 4758  Address 0x804b8638 */

void unnamed_function_4758(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  unnamed_function_4748(&uStack_8);
  uStack_10 = uStack_8;
  unnamed_function_5366(param1,&uStack_10);
  return;
}



/* F4759_data_map_npcs_npcInfo   WASM index 4759  Address 0x804b8664 */

void unnamed_function_4759(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4752(param1,param2_00);
  return;
}



/* F4760_data_map_npcs_mapNpcsIn   WASM index 4760  Address 0x804b8674 */

void unnamed_function_4760(undefined4 param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  double param2_00;
  double param3_00;
  double param4;
  double param5;
  int *piVar7;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  uint *puStack_4;
  
  puVar3 = (uint *)0x1743cc;
  uVar4 = 0x1724;
  pcVar5 = (char *)unnamed_function_7012(param3,4);
  if (*pcVar5 == '\x03') {
    pcVar5 = (char *)unnamed_function_7012(param3,4);
    piVar7 = (int *)0x1c0b90;
    if (*pcVar5 == '\x03') {
      piVar7 = *(int **)(pcVar5 + 0x10);
    }
    if ((*(char *)((int)piVar7 + 0xb) < '\0') &&
       (puVar3 = (uint *)0x1743cc, uVar4 = 0x1724, piVar7[1] == 0xd)) {
      puVar3 = (uint *)0x191b44;
      bVar1 = *(longlong *)*piVar7 != 0x6c41676e6f447369;
      bVar2 = *(longlong *)(*piVar7 + 5) != 0x6465776f6c6c4167;
      if (bVar1 || bVar2) {
        puVar3 = (uint *)0x1743cc;
      }
      uVar4 = 0x1725;
      if (bVar1 || bVar2) {
        uVar4 = 0x1724;
      }
    }
  }
  uVar6 = unnamed_function_7012(param3,0);
  param2_00 = unnamed_function_5753(uVar6);
  uVar6 = unnamed_function_7012(param3,1);
  param3_00 = unnamed_function_5753(uVar6);
  uVar6 = unnamed_function_7012(param3,2);
  param4 = unnamed_function_5753(uVar6);
  uVar6 = unnamed_function_7012(param3,3);
  param5 = unnamed_function_5753(uVar6);
  uStack_8 = uVar4;
  puStack_4 = puVar3;
  if (*puVar3 != 0) {
    auStack_10[0] = (**(code **)((ulonglong)*puVar3 * 4))(auStack_10);
  }
  unnamed_function_4753(param1,param2_00,param3_00,param4,param5,auStack_10);
  if (puStack_4[1] != 0) {
    (**(code **)((ulonglong)puStack_4[1] * 4))(auStack_10[0]);
  }
  if (puVar3[1] != 0) {
    (**(code **)((ulonglong)puVar3[1] * 4))(auStack_10);
  }
  return;
}



/* F4761   WASM index 4761  Address 0x804b87a8 */

undefined4 unnamed_function_4761(undefined4 param1,double param2,double param3)

{
  unnamed_function_234();
  do {
    halt_trap();
  } while( true );
}



/* F4762   WASM index 4762  Address 0x804b87af */

undefined4 unnamed_function_4762(undefined4 param1,double param2,double param3)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_5247(param2,param3);
  return uVar1;
}



/* F4763   WASM index 4763  Address 0x804b87ba */

void unnamed_function_4763(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3bec;
  if ((piRam001e3bec != (int *)0x0) &&
     (iVar2 = piRam001e3bec[1], piRam001e3bec[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3be4;
  if ((piRam001e3be4 != (int *)0x0) &&
     (iVar2 = piRam001e3be4[1], piRam001e3be4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3bdc;
  if ((piRam001e3bdc != (int *)0x0) &&
     (iVar2 = piRam001e3bdc[1], piRam001e3bdc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4764   WASM index 4764  Address 0x804b88c7 */

void unnamed_function_4764(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3bf4;
  if ((piRam001e3bf4 != (int *)0x0) &&
     (iVar2 = piRam001e3bf4[1], piRam001e3bf4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4765   WASM index 4765  Address 0x804b8924 */

void unnamed_function_4765(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3bf8;
  unnamed_function_4535(&uStack_4,uRam001e3bfc);
  return;
}



/* F4766   WASM index 4766  Address 0x804b8957 */

void unnamed_function_4766(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3c04;
  unnamed_function_4767(&uStack_4,uRam001e3c08);
  return;
}



/* F4767   WASM index 4767  Address 0x804b898a */

void unnamed_function_4767(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_4767(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F4768   WASM index 4768  Address 0x804b89b0 */

void unnamed_function_4768(undefined4 *param1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  int *piVar13;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  char *apcStack_a0 [4];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  char *pcStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar9 = unnamed_function_5754(0x1e3bc8);
  iVar8 = iRam001e3bdc;
  uVar2 = uRam001e3bd8;
  if (iVar9 == 0) {
    if (cRam001e3c10 == '\0') {
      cRam001e3c10 = '\x01';
      piVar10 = (int *)export::_Znwm(0x68);
      *piVar10 = 0x17430c;
      piVar10[1] = 0;
      piVar6 = piRam001e3bf4;
      piVar10[2] = 0;
      piVar13 = piVar10 + 4;
      memory_fill(0,0x58,0,piVar13);
      piRam001e3bf0 = piVar13;
      piRam001e3bf4 = piVar10;
      piVar10[1] = piVar10[1] + 1;
      if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar8 = piVar6[2];
        if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uStack_24 = 0xc;
      if (cRam001e46c4 == '\0') {
        uStack_24 = 0xd;
      }
      uStack_28 = 0x1337c0;
      if (cRam001e46c4 == '\0') {
        uStack_28 = 0x142646;
      }
      uStack_68 = CONCAT44(uStack_24,uStack_28);
      unnamed_function_6500(&pcStack_40,&uStack_68);
      piVar10[1] = piVar10[1] + 1;
      iStack_44 = 0x191c04;
      uStack_48 = 0x1735;
      puVar11 = (undefined4 *)export::_Znwm(8);
      pcVar7 = pcStack_40;
      puVar11[1] = piVar10;
      *puVar11 = piVar13;
      puStack_50 = puVar11;
      if (*pcStack_40 == '\x01') {
        if (pcStack_40[1] == '\0') {
          unnamed_function_241(0x1e3bc8,pcStack_40 + 8);
          auStack_90 = *(undefined1 (*) [16])(pcVar7 + 8);
          uStack_28 = auStack_90._0_4_;
          uStack_24 = auStack_90._4_4_;
          uStack_20 = auStack_90._8_8_;
          uStack_18 = *(undefined4 *)(pcVar7 + 0x18);
          iStack_14 = *(int *)(pcVar7 + 0x1c);
          uVar1 = *(undefined8 *)(pcVar7 + 0x18);
          if (iStack_14 != 0) {
            *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
          }
          uStack_10 = *(undefined4 *)(pcVar7 + 0x20);
          iStack_c = *(int *)(pcVar7 + 0x24);
          if (iStack_c != 0) {
            *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
          }
          uStack_8 = *(undefined4 *)(pcVar7 + 0x28);
          iStack_4 = *(int *)(pcVar7 + 0x2c);
          uStack_70 = *(undefined8 *)(pcVar7 + 0x28);
          if (iStack_4 != 0) {
            *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
          }
          auStack_80._8_4_ = uStack_10;
          auStack_80._0_8_ = uVar1;
          auStack_80._12_4_ = iStack_c;
          unnamed_function_178(puVar11,auStack_90);
        }
      }
      else {
        if (*(int *)(pcStack_40 + 0x40) == *(int *)(pcStack_40 + 0x44)) {
          puVar12 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x3c,&puStack_50);
        }
        else {
          puVar12 = (undefined8 *)(*(int *)(pcStack_40 + 0x3c) + *(int *)(pcStack_40 + 0x40) * 0x10)
          ;
          *puVar12 = CONCAT44(uStack_4c,puVar11);
          *(undefined4 *)(puVar12 + 1) = uStack_48;
          *(int *)((int)puVar12 + 0xc) = iStack_44;
          if (*(int *)(iStack_44 + 4) != 0) {
            uStack_48 = 0;
            iStack_44 = 0x1743cc;
          }
          puVar12 = puVar12 + 2;
        }
        *(int *)(pcVar7 + 0x40) = (int)puVar12 - *(int *)(pcVar7 + 0x3c) >> 4;
      }
      piVar10[1] = piVar10[1] + 1;
      iVar8 = 0x191c14;
      iStack_54 = 0x191c14;
      uStack_58 = 0x1736;
      puVar11 = (undefined4 *)export::_Znwm(8);
      puVar11[1] = piVar10;
      *puVar11 = piVar13;
      puStack_60 = puVar11;
      if (*pcStack_40 == '\x01') {
        if (pcStack_40[1] == '\x01') {
          apcStack_a0[0] = *(char **)(pcStack_40 + 0x30);
          if (-1 < pcStack_40[0x3b]) {
            apcStack_a0[0] = pcStack_40 + 0x30;
          }
          unnamed_function_7048(2,0x136a0f,apcStack_a0);
          cRam001e3c10 = '\0';
          uStack_28 = 0;
          uStack_24 = 0;
          uStack_20 = 0;
          uStack_18 = 0;
          iStack_14 = 0;
          uStack_10 = 0;
          iStack_c = 0;
          uStack_8 = 0;
          iStack_4 = 0;
          uStack_c8 = 0;
          auStack_c0 = ZEXT816(0);
          auStack_b0 = ZEXT816(0);
          unnamed_function_178(puVar11,&uStack_c8);
        }
      }
      else {
        if (*(int *)(pcStack_40 + 0x4c) == *(int *)(pcStack_40 + 0x50)) {
          puVar12 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x48,&puStack_60);
        }
        else {
          puVar12 = (undefined8 *)(*(int *)(pcStack_40 + 0x48) + *(int *)(pcStack_40 + 0x4c) * 0x10)
          ;
          *(undefined4 *)((int)puVar12 + 0xc) = 0x191c14;
          *puVar12 = CONCAT44(uStack_5c,puVar11);
          *(undefined4 *)(puVar12 + 1) = 0x1736;
          iStack_54 = 0x1743cc;
          uStack_58 = 0;
          puVar12 = puVar12 + 2;
        }
        *(int *)(pcStack_40 + 0x4c) = (int)puVar12 - *(int *)(pcStack_40 + 0x48) >> 4;
        iVar8 = iStack_54;
      }
      if (*(uint *)(iVar8 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(puStack_60);
      }
      if (*(uint *)(iStack_44 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(puStack_50);
      }
      if ((piStack_3c != (int *)0x0) &&
         (iVar8 = piStack_3c[1], piStack_3c[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar8 = piStack_3c[2];
        if ((iVar8 == 0) || (piStack_3c[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
        }
      }
      iVar8 = piVar10[1];
      piVar10[1] = iVar8 + -1;
      if (iVar8 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar8 = piVar10[2];
        if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
    }
    *param1 = piRam001e3bf0;
    piVar6 = piRam001e3bf4;
    param1[1] = piRam001e3bf4;
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
  }
  else {
    auStack_38 = auRam001e3bc8;
    if (iRam001e3bdc != 0) {
      *(int *)(iRam001e3bdc + 4) = *(int *)(iRam001e3bdc + 4) + 1;
    }
    iVar9 = iRam001e3be4;
    uVar3 = uRam001e3be0;
    if (iRam001e3be4 != 0) {
      *(int *)(iRam001e3be4 + 4) = *(int *)(iRam001e3be4 + 4) + 1;
    }
    iVar5 = iRam001e3bec;
    uVar4 = uRam001e3be8;
    if (iRam001e3bec != 0) {
      *(int *)(iRam001e3bec + 4) = *(int *)(iRam001e3bec + 4) + 1;
    }
    puVar11 = (undefined4 *)export::_Znwm(0x68);
    *puVar11 = 0x17430c;
    *(undefined8 *)(puVar11 + 1) = 0;
    memory_fill(0,0x58,0,puVar11 + 4);
    param1[1] = puVar11;
    *param1 = puVar11 + 4;
    iStack_14 = iVar8;
    uStack_18 = uVar2;
    iStack_4 = iVar5;
    uStack_8 = uVar4;
    iStack_c = iVar9;
    uStack_10 = uVar3;
    uStack_28 = auStack_38._0_4_;
    uStack_24 = auStack_38._4_4_;
    uStack_20 = auStack_38._8_8_;
    uStack_f0 = auStack_38._0_8_;
    uStack_e8 = auStack_38._8_8_;
    uStack_e0 = CONCAT44(iVar8,uVar2);
    auStack_d8._4_4_ = iVar9;
    auStack_d8._0_4_ = uVar3;
    auStack_d8._8_4_ = uVar4;
    auStack_d8._12_4_ = iVar5;
    unnamed_function_178(param1,&uStack_f0);
  }
  return;
}



/* F4769   WASM index 4769  Address 0x804b902b */

void unnamed_function_4769(undefined4 *param1,undefined1 (*param2) [16])

{
  undefined8 uVar1;
  undefined4 param1_00;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  param1_00 = *param1;
  unnamed_function_241(0x1e3bc8,param2);
  auStack_50 = *param2;
  uStack_18 = *(undefined4 *)param2[1];
  iStack_14 = *(int *)(param2[1] + 4);
  uVar1 = *(undefined8 *)param2[1];
  if (iStack_14 != 0) {
    *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
  }
  uStack_10 = *(undefined4 *)(param2[1] + 8);
  iStack_c = *(int *)(param2[1] + 0xc);
  if (iStack_c != 0) {
    *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
  }
  uStack_8 = *(undefined4 *)param2[2];
  iStack_4 = *(int *)(param2[2] + 4);
  uStack_30 = *(undefined8 *)param2[2];
  if (iStack_4 != 0) {
    *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
  }
  auStack_40._8_4_ = uStack_10;
  auStack_40._0_8_ = uVar1;
  auStack_40._12_4_ = iStack_c;
  auStack_28 = auStack_50;
  unnamed_function_178(param1_00,auStack_50);
  return;
}



/* F4770   WASM index 4770  Address 0x804b90fd */

void unnamed_function_4770(undefined4 *param1,int *param2)

{
  undefined4 param1_00;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  param1_00 = *param1;
  aiStack_30[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_30[0] = (int)param2;
  }
  unnamed_function_7048(2,0x136a0f,aiStack_30);
  uRam001e3c10 = 0;
  uStack_28 = 0;
  auStack_20 = ZEXT816(0);
  auStack_10 = ZEXT816(0);
  uStack_58 = 0;
  auStack_50 = ZEXT816(0);
  auStack_40 = ZEXT816(0);
  unnamed_function_178(param1_00,&uStack_58);
  return;
}



/* F4771   WASM index 4771  Address 0x804b91be */

void unnamed_function_4771(undefined1 (*param1) [16])

{
  int iVar1;
  undefined4 param1_00;
  undefined1 (*pauVar2) [16];
  undefined4 *puVar3;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(0x1e3bc8);
  if (iVar1 != 0) {
    uStack_4 = 5;
    uStack_8 = 0x134f22;
    uStack_18 = 0x500134f22;
    param1_00 = unnamed_function_7014(0x1e3bc8,&uStack_18);
    iVar1 = unnamed_function_5754(param1_00);
    if (iVar1 != 0) {
      uStack_c = 5;
      uStack_10 = 0x134f22;
      uStack_20 = 0x500134f22;
      pauVar2 = (undefined1 (*) [16])unnamed_function_7014(0x1e3bc8,&uStack_20);
      *param1 = *pauVar2;
      *(undefined4 *)param1[1] = *(undefined4 *)pauVar2[1];
      iVar1 = *(int *)(pauVar2[1] + 4);
      *(int *)(param1[1] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar2[1] + 8);
      iVar1 = *(int *)(pauVar2[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)pauVar2[2];
      iVar1 = *(int *)(pauVar2[2] + 4);
      *(int *)(param1[2] + 4) = iVar1;
      if (iVar1 == 0) {
        return;
      }
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      return;
    }
  }
  *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
  (*param1)[0] = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined4 **)(param1[1] + 0xc) = puVar3;
  *(undefined4 **)(param1[1] + 8) = puVar3 + 3;
  return;
}



/* F4772   WASM index 4772  Address 0x804b9334 */

void unnamed_function_4772(int *param1,int param2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int *apiStack_2c [2];
  char cStack_21;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 *puStack_14;
  int iStack_10;
  char *pcStack_c;
  int *piStack_8;
  int iStack_4;
  
  for (piVar4 = (int *)iRam001e3bfc; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
    while (piVar4[4] <= param2) {
      if (param2 == piVar4[4]) {
        if (piVar4 != (int *)0x1e3bfc) {
          *param1 = piVar4[5];
          iVar5 = piVar4[6];
          param1[1] = iVar5;
          if (iVar5 == 0) {
            return;
          }
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          return;
        }
        goto code_r0x804b93be;
      }
      piVar4 = (int *)piVar4[1];
      if (piVar4 == (int *)0x0) goto code_r0x804b93be;
    }
  }
code_r0x804b93be:
  iStack_4 = param2;
  puVar1 = (undefined4 *)export::_Znwm(0x68);
  *puVar1 = 0x17430c;
  *(undefined8 *)(puVar1 + 1) = 0;
  puVar3 = puVar1 + 4;
  memory_fill(0,0x58,0,puVar3);
  param1[1] = (int)puVar1;
  *param1 = (int)puVar3;
  apiStack_2c[0] = &iStack_4;
  unnamed_function_4541(&uStack_20,0x1e3bf8,apiStack_2c);
  puVar1[1] = puVar1[1] + 1;
  *(undefined4 **)((int)(undefined8 *)uStack_20 + 0x14) = puVar3;
  piVar4 = *(int **)((int)(undefined8 *)uStack_20 + 0x18);
  *(undefined4 **)((int)(undefined8 *)uStack_20 + 0x18) = puVar1;
  if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  unnamed_function_5760(apiStack_2c,(double)iStack_4);
  puVar2 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (apiStack_2c,0,0x167db1,0xd);
  iVar5 = *(int *)(puVar2 + 1);
  uVar6 = *puVar2;
  *(undefined4 *)(puVar2 + 1) = 0;
  *puVar2 = 0;
  uStack_20._4_4_ = (int)((ulonglong)uVar6 >> 0x20);
  uStack_18._3_1_ = (char)((uint)iVar5 >> 0x18);
  iVar7 = (int)uStack_18._3_1_;
  iStack_10 = uStack_20._4_4_;
  if (-1 < iVar7) {
    iStack_10 = iVar7;
  }
  uStack_20._0_4_ = (undefined8 *)uVar6;
  puStack_14 = (undefined8 *)uStack_20;
  if (-1 < iVar7) {
    puStack_14 = &uStack_20;
  }
  uStack_48 = CONCAT44(iStack_10,puStack_14);
  uStack_20 = uVar6;
  uStack_18 = iVar5;
  unnamed_function_5200(&pcStack_c,&uStack_48);
  iVar5 = iStack_4;
  puVar1[1] = puVar1[1] + 1;
  iVar7 = 0x191c24;
  iStack_34 = 0x191c24;
  uStack_38 = 0x1737;
  puStack_40 = (undefined4 *)export::_Znwm(0xc);
  puStack_40[2] = iVar5;
  puStack_40[1] = puVar1;
  *puStack_40 = puVar3;
  if (*pcStack_c == '\x01') {
    if (pcStack_c[1] == '\0') {
      unnamed_function_4773(&puStack_40,pcStack_c + 4);
    }
  }
  else {
    if (*(int *)(pcStack_c + 0x24) == *(int *)(pcStack_c + 0x28)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcStack_c + 0x20,&puStack_40);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcStack_c + 0x20) + *(int *)(pcStack_c + 0x24) * 0x10);
      *(undefined4 *)((int)puVar2 + 0xc) = 0x191c24;
      *puVar2 = CONCAT44(uStack_3c,puStack_40);
      *(undefined4 *)(puVar2 + 1) = 0x1737;
      iStack_34 = 0x1743cc;
      uStack_38 = 0;
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcStack_c + 0x24) = (int)puVar2 - *(int *)(pcStack_c + 0x20) >> 4;
    iVar7 = iStack_34;
  }
  if (*(uint *)(iVar7 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar7 + 4) * 4))(puStack_40);
  }
  if ((piStack_8 != (int *)0x0) && (iVar5 = piStack_8[1], piStack_8[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
    iVar5 = piStack_8[2];
    if ((iVar5 == 0) || (piStack_8[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8 + 0x10) * 4))(piStack_8);
    }
  }
  if (uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  if (cStack_21 < '\0') {
    unnamed_function_14769(apiStack_2c[0]);
  }
  return;
}



/* F4773   WASM index 4773  Address 0x804b96a4 */

void unnamed_function_4773(int *param1,int *param2)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  undefined4 uVar7;
  undefined4 param2_00;
  int iVar8;
  undefined8 *param2_01;
  int iVar9;
  undefined1 (*pauVar10) [16];
  int *piVar11;
  int param1_00;
  undefined1 auVar12 [16];
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char cStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  int *piStack_2c;
  char acStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  iVar9 = *param1;
  acStack_28[0] = '\0';
  auStack_20 = ZEXT816(0);
  _auStack_10 = ZEXT816(0);
  if (*param2 - 200U < 100) {
    auStack_90._8_4_ = 0;
    auVar12._8_8_ = 0;
    auVar12._0_8_ = auStack_90._8_8_;
    auStack_90 = auVar12 << 0x40;
    iVar5 = unnamed_function_5199(param2,acStack_28,auStack_90);
    if (iVar5 == 0) {
      unnamed_function_2764(0x1e3bf8,iVar9 + 8);
      cStack_50 = '\x01';
      uStack_48 = 0;
      uStack_40 = 0;
      piStack_3c = (int *)0x0;
      _auStack_38 = ZEXT816(0);
      auStack_b0 = ZEXT816(0);
      auStack_a0 = ZEXT816(0);
      uStack_b8 = CONCAT71(uStack_4f,1);
      unnamed_function_178(iVar9,&uStack_b8);
      if (auStack_90[0xb] < '\0') {
        unnamed_function_14769(auStack_90._0_4_);
      }
      goto code_r0x804b9c95;
    }
    if (auStack_90[0xb] < '\0') {
      unnamed_function_14769(auStack_90._0_4_);
    }
  }
  iVar5 = unnamed_function_5754(0x1e3bc8);
  if ((iVar5 != 0) && (acStack_28[0] == '\x04')) {
    uStack_54 = 5;
    uStack_58 = 0x134f22;
    uStack_c0 = 0x500134f22;
    pauVar6 = (undefined1 (*) [16])unnamed_function_7014(0x1e3bc8,&uStack_c0);
    auVar12 = *pauVar6;
    cStack_50 = auVar12[0];
    uStack_4f = auVar12._1_7_;
    uStack_48 = auVar12._8_8_;
    uStack_40 = *(undefined4 *)pauVar6[1];
    piStack_3c = *(int **)(pauVar6[1] + 4);
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    iVar5 = *(int *)(pauVar6[1] + 0xc);
    auStack_38 = *(undefined1 (*) [8])(pauVar6[1] + 8);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    uStack_30 = *(undefined4 *)pauVar6[2];
    piStack_2c = *(int **)(pauVar6[2] + 4);
    if (piStack_2c != (int *)0x0) {
      *(int *)((int)piStack_2c + 4) = *(int *)((int)piStack_2c + 4) + 1;
    }
    piVar11 = (int *)0x1c0b78;
    if (acStack_28[0] == '\x04') {
      piVar11 = (int *)auStack_10._0_4_;
    }
    if (piVar11[1] != 0) {
      pauVar6 = (undefined1 (*) [16])*piVar11;
      pauVar10 = (undefined1 (*) [16])((int)pauVar6 + piVar11[1] * 0x28);
      do {
        piVar11 = (int *)0x1c0b78;
        if (cStack_50 == '\x04') {
          piVar11 = (int *)auStack_38._0_4_;
        }
        if (piVar11[1] != 0) {
          iVar5 = piVar11[1] * 0x28;
          param1_00 = *piVar11;
          uStack_5c = 2;
          uStack_60 = 0x146670;
          do {
            uStack_c8 = CONCAT44(uStack_5c,uStack_60);
            uVar7 = unnamed_function_7014(param1_00,&uStack_c8);
            uStack_64 = 2;
            uStack_68 = 0x146670;
            uStack_d0 = 0x200146670;
            param2_00 = unnamed_function_7014(pauVar6,&uStack_d0);
            iVar8 = unnamed_function_5759(uVar7,param2_00);
            if (iVar8 != 0) goto code_r0x804b9a4f;
            param1_00 = param1_00 + 0x28;
            iVar5 = iVar5 + -0x28;
          } while (iVar5 != 0);
        }
        auStack_f8 = *pauVar6;
        uStack_80 = *(undefined4 *)pauVar6[1];
        iStack_7c = *(int *)(pauVar6[1] + 4);
        uVar1 = *(undefined8 *)pauVar6[1];
        if (iStack_7c != 0) {
          *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
        }
        uStack_78 = *(undefined4 *)(pauVar6[1] + 8);
        iStack_74 = *(int *)(pauVar6[1] + 0xc);
        if (iStack_74 != 0) {
          *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
        }
        uStack_70 = *(undefined4 *)pauVar6[2];
        iStack_6c = *(int *)(pauVar6[2] + 4);
        uStack_d8 = *(undefined8 *)pauVar6[2];
        if (iStack_6c != 0) {
          *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
        }
        auStack_e8._8_4_ = uStack_78;
        auStack_e8._0_8_ = uVar1;
        auStack_e8._12_4_ = iStack_74;
        auStack_90 = auStack_f8;
        unnamed_function_7013(&cStack_50,auStack_f8);
code_r0x804b9a4f:
        pauVar6 = (undefined1 (*) [16])(pauVar6[2] + 8);
      } while (pauVar6 != pauVar10);
    }
    piVar11 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar5 = piVar11[2];
      if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    uVar7 = auStack_38._4_4_;
    if (((int *)auStack_38._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
      iVar5 = *(int *)(uVar7 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar11 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar5 = piVar11[2];
      if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
  }
  iVar5 = *(int *)(iVar9 + 8);
  puVar2 = puRam001e3c08;
  if (puRam001e3c08 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x1e3c08;
    puVar4 = (undefined4 *)0x1e3c08;
  }
  else {
    do {
      while (puVar3 = puVar2, iVar5 < (int)puVar3[4]) {
        puVar2 = (undefined4 *)*puVar3;
        puVar4 = puVar3;
        if ((undefined4 *)*puVar3 == (undefined4 *)0x0) goto code_r0x804b9bbd;
      }
      if (puVar3[4] == iVar5) goto code_r0x804b9c19;
      puVar2 = (undefined4 *)puVar3[1];
    } while ((undefined4 *)puVar3[1] != (undefined4 *)0x0);
    puVar4 = puVar3 + 1;
  }
code_r0x804b9bbd:
  param2_01 = (undefined8 *)export::_Znwm(0x14);
  *param2_01 = 0;
  *puVar4 = param2_01;
  *(int *)(param2_01 + 2) = iVar5;
  *(undefined4 **)(param2_01 + 1) = puVar3;
  piVar11 = (int *)*piRam001e3c04;
  if ((int *)*piRam001e3c04 == (int *)0x0) {
    piVar11 = piRam001e3c04;
  }
  piRam001e3c04 = piVar11;
  unnamed_function_395(puRam001e3c08,param2_01);
  iRam001e3c0c = iRam001e3c0c + 1;
code_r0x804b9c19:
  cStack_50 = '\x01';
  uStack_40 = 0;
  piStack_3c = (int *)0x0;
  uStack_48 = 0x3ff0000000000000;
  _auStack_38 = ZEXT816(0);
  uStack_118 = 0x3ff0000000000000;
  uStack_110 = 0;
  auStack_108 = ZEXT816(0);
  uStack_120 = CONCAT71(uStack_4f,1);
  unnamed_function_178(iVar9,&uStack_120);
code_r0x804b9c95:
  piVar11 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar9 = piVar11[2];
    if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar7 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar9 = *(int *)(uVar7 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar7 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  uVar7 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar9 = *(int *)(uVar7 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar7 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  return;
}



/* F4774   WASM index 4774  Address 0x804b9da0 */

void unnamed_function_4774(undefined1 (*param1) [16],int param2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 (*param1_00) [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 ******ppppppuStack_24;
  int iStack_20;
  char cStack_19;
  undefined4 ******ppppppuStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(0x1e3bc8);
  if (iVar1 != 0) {
    uStack_4 = 6;
    uStack_8 = 0x1357a3;
    uStack_30 = 0x6001357a3;
    uVar2 = unnamed_function_7014(0x1e3bc8,&uStack_30);
    iVar1 = unnamed_function_5754(uVar2);
    if (iVar1 != 0) {
      uStack_c = 6;
      uStack_10 = 0x1357a3;
      uStack_38 = 0x6001357a3;
      uVar2 = unnamed_function_7014(0x1e3bc8,&uStack_38);
      unnamed_function_5760(&ppppppuStack_24,(double)param2);
      ppppppuStack_18 = ppppppuStack_24;
      iStack_14 = iStack_20;
      if (-1 < cStack_19) {
        ppppppuStack_18 = &ppppppuStack_24;
        iStack_14 = (int)cStack_19;
      }
      uStack_40 = CONCAT44(iStack_14,ppppppuStack_18);
      param1_00 = (undefined1 (*) [16])unnamed_function_7014(uVar2,&uStack_40);
      if (cStack_19 < '\0') {
        unnamed_function_14769(ppppppuStack_24);
      }
      iVar1 = unnamed_function_5754(param1_00);
      if (iVar1 == 0) {
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
        return;
      }
      *param1 = *param1_00;
      *(undefined4 *)param1[1] = *(undefined4 *)param1_00[1];
      iVar1 = *(int *)(param1_00[1] + 4);
      *(int *)(param1[1] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param1_00[1] + 8);
      iVar1 = *(int *)(param1_00[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)param1_00[2];
      iVar1 = *(int *)(param1_00[2] + 4);
      *(int *)(param1[2] + 4) = iVar1;
      if (iVar1 == 0) {
        return;
      }
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F4775   WASM index 4775  Address 0x804b9f79 */

double unnamed_function_4775(ulonglong *param1)

{
  bool bVar1;
  bool bVar2;
  double dVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  ulonglong uVar10;
  double dVar11;
  uint uVar12;
  uint uVar13;
  double dVar14;
  int iVar15;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_44;
  int iStack_3c;
  double dStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  ushort uStack_16;
  ushort *puStack_14;
  ushort **ppuStack_10;
  ushort *puStack_c;
  undefined8 *puStack_8;
  
  puVar4 = (ushort *)0x0;
  iVar15 = 0;
  dVar11 = 0.0;
  iVar5 = unnamed_function_5754(0x1e3bc8);
  if (iVar5 != 0) {
    uStack_1c = 4;
    uStack_20 = 0x131a8f;
    uStack_50 = 0x400131a8f;
    uVar6 = unnamed_function_7014(0x1e3bc8,&uStack_50);
    iVar5 = unnamed_function_5754(uVar6);
    if (iVar5 != 0) {
      uStack_24 = 4;
      uStack_28 = 0x131a8f;
      uStack_58 = 0x400131a8f;
      uVar6 = unnamed_function_7014(0x1e3bc8,&uStack_58);
      uStack_2c = 8;
      uStack_30 = 0x135d91;
      uStack_60 = 0x800135d91;
      uVar6 = unnamed_function_7014(uVar6,&uStack_60);
      dStack_38 = 0.0;
      iVar5 = unnamed_function_4776(uVar6,0x20,&dStack_38);
      if (0.0 <= dStack_38 && dStack_38 <= 0.0) {
        dStack_38 = 0.0;
      }
      if (iVar5 == 0) {
        dStack_38 = 0.0;
      }
      iStack_3c = 0;
      uStack_44 = 0;
      uVar10 = *param1;
      if (uVar10 >> 0x20 != 0) {
        uVar7 = (uint)(uVar10 >> 0x20);
        uVar12 = 0;
        do {
          pbVar8 = (byte *)(uVar12 + (int)uVar10);
          uVar9 = (uint)*pbVar8;
          if ((char)*pbVar8 < '\0') {
            bVar2 = false;
            bVar1 = (uVar9 & 0xe0) != 0xc0;
            if (!bVar1) {
              iVar5 = 2;
              uVar13 = 0x1f;
code_r0x804ba1a1:
              uVar12 = uVar12 + iVar5;
              if (uVar7 < uVar12) goto code_r0x804ba1b3;
              uVar13 = (uVar9 & uVar13) << 6;
              uVar9 = uVar13 | pbVar8[1] & 0x3f;
              if (bVar1) {
                uVar13 = uVar9 << 6;
                uVar9 = uVar13 | pbVar8[2] & 0x3f;
                if (!bVar2) {
                  uVar13 = uVar9 << 6;
                  uVar9 = uVar13 | pbVar8[3] & 0x3f;
                }
              }
              if (uVar13 < 0x10000) goto code_r0x804ba378;
              uStack_16 = (short)(uVar13 >> 10) + 0xd7c0;
              puStack_14 = puVar4 + iVar15;
              puStack_8 = &uStack_44;
              puStack_c = &uStack_16;
              ppuStack_10 = &puStack_14;
              if (iVar15 == iStack_3c) {
                unnamed_function_669(&ppuStack_10);
              }
              else {
                *puStack_14 = uStack_16;
                puStack_14 = puStack_14 + 1;
              }
              iVar15 = (int)puStack_14 - (int)(ushort *)uStack_44 >> 1;
              uStack_44 = CONCAT44(iVar15,(ushort *)uStack_44);
              uStack_16 = (ushort)uVar9 & 0x3ff | 0xdc00;
              puStack_8 = &uStack_44;
              puStack_c = &uStack_16;
              ppuStack_10 = &puStack_14;
              if (iVar15 == iStack_3c) {
                unnamed_function_669(&ppuStack_10);
                puVar4 = puStack_14;
              }
              else {
                *puStack_14 = uStack_16;
                puVar4 = puStack_14 + 1;
              }
              iVar15 = (int)puVar4 - (int)(ushort *)uStack_44;
              goto code_r0x804ba3e1;
            }
            if ((uVar9 & 0xf0) == 0xe0) {
              iVar5 = 3;
              bVar2 = true;
              uVar13 = 0xf;
              goto code_r0x804ba1a1;
            }
            if ((uVar9 & 0xf8) == 0xf0) {
              iVar5 = 4;
              uVar13 = 7;
              bVar2 = false;
              goto code_r0x804ba1a1;
            }
            uStack_16 = 0xfffd;
            puStack_14 = puVar4 + iVar15;
            puStack_8 = &uStack_44;
            puStack_c = &uStack_16;
            ppuStack_10 = &puStack_14;
            if (iStack_3c == iVar15) {
              unnamed_function_669(&ppuStack_10);
              puVar4 = puStack_14;
            }
            else {
              *puStack_14 = 0xfffd;
              puVar4 = puStack_14 + 1;
            }
            iVar15 = (int)puVar4 - (int)(ushort *)uStack_44 >> 1;
            uStack_44 = CONCAT44(iVar15,(ushort *)uStack_44);
            uVar12 = uVar12 + 1;
            puVar4 = (ushort *)uStack_44;
          }
          else {
            if (uVar7 <= uVar12) {
code_r0x804ba1b3:
              uStack_16 = 0xfffd;
              puStack_14 = puVar4 + iVar15;
              puStack_8 = &uStack_44;
              puStack_c = &uStack_16;
              ppuStack_10 = &puStack_14;
              if (iStack_3c == iVar15) {
                unnamed_function_669(&ppuStack_10);
                puVar4 = puStack_14;
              }
              else {
                *puStack_14 = 0xfffd;
                puVar4 = puStack_14 + 1;
              }
              iVar15 = (int)puVar4 - (int)(ushort *)uStack_44 >> 1;
              uStack_44 = CONCAT44(iVar15,(ushort *)uStack_44);
              puVar4 = (ushort *)uStack_44;
              break;
            }
            uVar12 = uVar12 + 1;
code_r0x804ba378:
            uStack_16 = (ushort)uVar9;
            puStack_14 = puVar4 + iVar15;
            puStack_8 = &uStack_44;
            puStack_c = &uStack_16;
            ppuStack_10 = &puStack_14;
            if (iVar15 == iStack_3c) {
              unnamed_function_669(&ppuStack_10);
              puVar4 = puStack_14;
            }
            else {
              *puStack_14 = uStack_16;
              puVar4 = puStack_14 + 1;
            }
            iVar15 = (int)puVar4 - (int)(ushort *)uStack_44;
code_r0x804ba3e1:
            iVar15 = iVar15 >> 1;
            uStack_44 = CONCAT44(iVar15,(ushort *)uStack_44);
            puVar4 = (ushort *)uStack_44;
          }
        } while (uVar12 < uVar7);
        dVar3 = dStack_38;
        if (iVar15 != 0) {
          iVar15 = iVar15 << 1;
          do {
            iVar5 = unnamed_function_4776(uVar6,(uint)*puVar4,&ppuStack_10);
            dVar14 = (double)CONCAT44(puStack_c,ppuStack_10);
            if (iVar5 == 0) {
              dVar14 = dVar3;
            }
            dVar11 = dVar11 + dVar14;
            puVar4 = puVar4 + 1;
            iVar15 = iVar15 + -2;
          } while (iVar15 != 0);
          puVar4 = (ushort *)uStack_44;
        }
        if (puVar4 != (ushort *)0x0) {
          uStack_44 = uStack_44 & 0xffffffff;
          unnamed_function_14769(puVar4);
        }
      }
    }
  }
  return dVar11;
}



/* F4776   WASM index 4776  Address 0x804ba463 */

int unnamed_function_4776(char *param1,uint param2,double *param3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  double dVar5;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 **ppuStack_24;
  int iStack_20;
  undefined4 **ppuStack_1c;
  int iStack_18;
  undefined4 **ppuStack_14;
  int iStack_10;
  undefined4 **ppuStack_c;
  int iStack_8;
  char cStack_1;
  
  iVar2 = 0;
  if (*param1 == '\x04') {
    uVar1 = unnamed_function_7011(param1);
    if (param2 < uVar1) {
      pcVar3 = (char *)unnamed_function_7012(param1,param2);
      if (*pcVar3 == '\0') {
        dVar5 = 0.0;
      }
      else {
        uVar4 = unnamed_function_7012(param1,param2);
        dVar5 = unnamed_function_5753(uVar4);
      }
      *param3 = dVar5;
      iVar2 = 1;
    }
  }
  else {
    unnamed_function_5760(&ppuStack_c,(double)param2);
    ppuStack_14 = ppuStack_c;
    iStack_10 = iStack_8;
    if (-1 < cStack_1) {
      ppuStack_14 = &ppuStack_c;
      iStack_10 = (int)cStack_1;
    }
    uStack_30 = CONCAT44(iStack_10,ppuStack_14);
    iVar2 = unnamed_function_7015(param1,&uStack_30);
    if (iVar2 != 0) {
      ppuStack_1c = ppuStack_c;
      iStack_18 = iStack_8;
      if (-1 < cStack_1) {
        ppuStack_1c = &ppuStack_c;
        iStack_18 = (int)cStack_1;
      }
      uStack_38 = CONCAT44(iStack_18,ppuStack_1c);
      pcVar3 = (char *)unnamed_function_7014(param1,&uStack_38);
      if (*pcVar3 == '\0') {
        dVar5 = 0.0;
      }
      else {
        ppuStack_24 = ppuStack_c;
        iStack_20 = iStack_8;
        if (-1 < cStack_1) {
          ppuStack_24 = &ppuStack_c;
          iStack_20 = (int)cStack_1;
        }
        uStack_40 = CONCAT44(iStack_20,ppuStack_24);
        uVar4 = unnamed_function_7014(param1,&uStack_40);
        dVar5 = unnamed_function_5753(uVar4);
      }
      *param3 = dVar5;
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(ppuStack_c);
    }
  }
  return iVar2;
}



/* F4777_data_menuchat_data_loadMenuChatXdt   WASM index 4777  Address 0x804ba5b4 */

void unnamed_function_4777(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined8 uStack_28;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  int *piStack_c;
  undefined8 uStack_8;
  
  unnamed_function_4768(auStack_10);
  iStack_14 = 0x191b84;
  uStack_18 = 0x1738;
  unnamed_function_2900(&uStack_8,auStack_10,auStack_20);
  uStack_28 = uStack_8;
  unnamed_function_5366(param1,&uStack_28);
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(auStack_20[0]);
  }
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piStack_c[2];
    if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  return;
}



/* F4778_data_menuchat_data_menuChatLoaded   WASM index 4778  Address 0x804ba672 */

void unnamed_function_4778(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  
  uVar1 = unnamed_function_5754(0x1e3bc8);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F4779_data_menuchat_data_menuChatItems   WASM index 4779  Address 0x804ba6ad */

void unnamed_function_4779(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_4771(param1);
  return;
}



/* F4780_data_menuchat_data_menuBranchLoaded   WASM index 4780  Address 0x804ba6b6 */

void unnamed_function_4780(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 param1_00;
  int iVar2;
  longlong lVar3;
  double param1_01;
  int *piVar4;
  
  uVar1 = 0x3ff0000000000000;
  param1_00 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(param1_00);
  if (iVar2 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar3 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar3;
  }
  iVar2 = unnamed_function_5280(param1_01);
  piVar4 = piRam001e3c08;
  if (cRam001e46c4 == '\0') {
    for (; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      if (piVar4[4] <= iVar2) {
        if (iVar2 == piVar4[4]) goto code_r0x804ba735;
        piVar4 = piVar4 + 1;
      }
    }
    uVar1 = 0;
  }
code_r0x804ba735:
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F4781_data_menuchat_data_loadMenuBranch   WASM index 4781  Address 0x804ba764 */

void unnamed_function_4781(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_00);
  unnamed_function_4772(&uStack_8,uVar1);
  uStack_10 = uStack_8;
  unnamed_function_5366(param1,&uStack_10);
  return;
}



/* F4782_data_menuchat_data_emoteRow   WASM index 4782  Address 0x804ba7b2 */

void unnamed_function_4782(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_00);
  unnamed_function_4774(param1,uVar1);
  return;
}



/* F4783_data_menuchat_data_calcTextWidth   WASM index 4783  Address 0x804ba7dd */

void unnamed_function_4783(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  double dVar1;
  undefined8 uStack_20;
  undefined4 **ppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 **ppuStack_8;
  int iStack_4;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5761(&ppuStack_14,param2_00);
  ppuStack_8 = ppuStack_14;
  iStack_4 = iStack_10;
  if (-1 < cStack_9) {
    ppuStack_8 = &ppuStack_14;
    iStack_4 = (int)cStack_9;
  }
  uStack_20 = CONCAT44(iStack_4,ppuStack_8);
  dVar1 = unnamed_function_4775(&uStack_20);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar1;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if (cStack_9 < '\0') {
    unnamed_function_14769(ppuStack_14);
  }
  return;
}



/* F4784   WASM index 4784  Address 0x804ba885 */

void unnamed_function_4784(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3c3c;
  if ((piRam001e3c3c != (int *)0x0) &&
     (iVar2 = piRam001e3c3c[1], piRam001e3c3c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3c34;
  if ((piRam001e3c34 != (int *)0x0) &&
     (iVar2 = piRam001e3c34[1], piRam001e3c34[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3c2c;
  if ((piRam001e3c2c != (int *)0x0) &&
     (iVar2 = piRam001e3c2c[1], piRam001e3c2c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4785   WASM index 4785  Address 0x804ba992 */

void unnamed_function_4785(undefined4 param1)

{
  if (iRam001e3c4c != 0) {
    uRam001e3c50 = 0;
    unnamed_function_14769(iRam001e3c4c);
  }
  if (iRam001e3c40 != 0) {
    unnamed_function_211(0x1e3c40,iRam001e3c40);
    unnamed_function_14769(iRam001e3c40);
  }
  return;
}



/* F4786   WASM index 4786  Address 0x804ba9e5 */

void unnamed_function_4786(undefined4 param1)

{
  if (iRam001e3c64 != 0) {
    uRam001e3c68 = 0;
    unnamed_function_14769(iRam001e3c64);
  }
  if (iRam001e3c58 != 0) {
    unnamed_function_211(0x1e3c58,iRam001e3c58);
    unnamed_function_14769(iRam001e3c58);
  }
  return;
}



/* F4787   WASM index 4787  Address 0x804baa38 */

void unnamed_function_4787(undefined4 param1)

{
  if (iRam001e3c7c != 0) {
    uRam001e3c80 = 0;
    unnamed_function_14769(iRam001e3c7c);
  }
  if (iRam001e3c70 != 0) {
    unnamed_function_211(0x1e3c70,iRam001e3c70);
    unnamed_function_14769(iRam001e3c70);
  }
  return;
}



/* F4788   WASM index 4788  Address 0x804baa8b */

void unnamed_function_4788(undefined4 param1)

{
  if (iRam001e3c94 != 0) {
    uRam001e3c98 = 0;
    unnamed_function_14769(iRam001e3c94);
  }
  if (iRam001e3c88 != 0) {
    unnamed_function_211(0x1e3c88,iRam001e3c88);
    unnamed_function_14769(iRam001e3c88);
  }
  return;
}



/* F4789   WASM index 4789  Address 0x804baade */

void unnamed_function_4789(undefined4 param1)

{
  if (iRam001e3cac != 0) {
    uRam001e3cb0 = 0;
    unnamed_function_14769(iRam001e3cac);
  }
  if (iRam001e3ca0 != 0) {
    unnamed_function_211(0x1e3ca0,iRam001e3ca0);
    unnamed_function_14769(iRam001e3ca0);
  }
  return;
}



/* F4790   WASM index 4790  Address 0x804bab31 */

void unnamed_function_4790(undefined4 param1)

{
  if (iRam001e3cc4 != 0) {
    uRam001e3cc8 = 0;
    unnamed_function_14769(iRam001e3cc4);
  }
  if (iRam001e3cb8 != 0) {
    unnamed_function_211(0x1e3cb8,iRam001e3cb8);
    unnamed_function_14769(iRam001e3cb8);
  }
  return;
}



/* F4791   WASM index 4791  Address 0x804bab84 */

void unnamed_function_4791(undefined4 param1)

{
  if (iRam001e3cdc != 0) {
    uRam001e3ce0 = 0;
    unnamed_function_14769(iRam001e3cdc);
  }
  if (iRam001e3cd0 != 0) {
    unnamed_function_211(0x1e3cd0,iRam001e3cd0);
    unnamed_function_14769(iRam001e3cd0);
  }
  return;
}



/* F4792   WASM index 4792  Address 0x804babd7 */

void unnamed_function_4792(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3ce8;
  unnamed_function_4793(&uStack_4,uRam001e3cec);
  return;
}



/* F4793   WASM index 4793  Address 0x804bac0b */

void unnamed_function_4793(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_4793(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    piVar2 = (int *)param2[0xf];
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = (int *)param2[0xd];
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = (int *)param2[0xb];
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



/* F4794   WASM index 4794  Address 0x804bad33 */

void unnamed_function_4794(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3cf4;
  unnamed_function_4793(&uStack_4,uRam001e3cf8);
  return;
}



/* F4795   WASM index 4795  Address 0x804bad66 */

void unnamed_function_4795(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3d00;
  unnamed_function_4793(&uStack_4,uRam001e3d04);
  return;
}



/* F4796   WASM index 4796  Address 0x804bad99 */

void unnamed_function_4796(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3d0c;
  unnamed_function_4797(&uStack_4,uRam001e3d10);
  return;
}



/* F4797   WASM index 4797  Address 0x804badcc */

void unnamed_function_4797(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_4797(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F4798   WASM index 4798  Address 0x804badf1 */

void unnamed_function_4798(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3d1c;
  if ((piRam001e3d1c != (int *)0x0) &&
     (iVar2 = piRam001e3d1c[1], piRam001e3d1c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4799   WASM index 4799  Address 0x804bae4e */

void unnamed_function_4799(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3d20;
  unnamed_function_4767(&uStack_4,uRam001e3d24);
  return;
}


