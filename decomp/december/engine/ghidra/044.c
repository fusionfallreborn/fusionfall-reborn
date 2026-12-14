
/* F4400_data_avatar_recipe_hairPalette   WASM index 4400  Address 0x80484a1c */

void unnamed_function_4400(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  double param3_00;
  
  param1_00 = unnamed_function_7012(param3,0);
  param3_00 = unnamed_function_5753(param1_00);
  unnamed_function_4353(param1,0x190c60,param3_00);
  return;
}



/* F4401_data_avatar_recipe_skinRgb   WASM index 4401  Address 0x80484a33 */

void unnamed_function_4401(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  double param2_00;
  
  param1_00 = unnamed_function_7012(param3,0);
  param2_00 = unnamed_function_5753(param1_00);
  unnamed_function_4355(param1,param2_00);
  return;
}



/* F4402_data_avatar_recipe_packedRgb   WASM index 4402  Address 0x80484a45 */

void unnamed_function_4402(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 param1_00;
  longlong lVar3;
  double dVar4;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    dVar4 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(dVar4);
  param1_00 = unnamed_function_7012(param3,1);
  dVar4 = unnamed_function_5753(param1_00);
  unnamed_function_4357(param1,uVar1,dVar4);
  return;
}



/* F4403_data_avatar_recipe_dyeFrom   WASM index 4403  Address 0x80484a79 */

void unnamed_function_4403(undefined4 param1,undefined4 param2,undefined4 param3)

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
  unnamed_function_4363(param1,uVar1);
  return;
}



/* F4404_data_avatar_recipe_dyeableTexture   WASM index 4404  Address 0x80484aa4 */

void unnamed_function_4404(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined4 *******param8;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  double dVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 *puStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 *puStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 ******ppppppuStack_44;
  uint uStack_40;
  char cStack_39;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar2 = unnamed_function_7012(param3,0);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar7 = unnamed_function_5753(uVar2);
  }
  else {
    lVar8 = unnamed_function_5751(uVar2);
    dVar7 = (double)lVar8;
  }
  iVar3 = unnamed_function_5280(dVar7);
  uVar2 = unnamed_function_7012(param3,1);
  iVar4 = unnamed_function_5749(uVar2);
  if (iVar4 == 0) {
    dVar7 = unnamed_function_5753(uVar2);
  }
  else {
    lVar8 = unnamed_function_5751(uVar2);
    dVar7 = (double)lVar8;
  }
  iVar4 = unnamed_function_5280(dVar7);
  iVar5 = unnamed_function_5754(0x1e33e8);
  if (iVar5 != 0) {
    uStack_4 = 7;
    uStack_8 = 0x1448c5;
    uStack_70 = 0x7001448c5;
    uVar2 = unnamed_function_7014(0x1e33e8,&uStack_70);
    iVar5 = unnamed_function_5754(uVar2);
    if (iVar5 != 0) {
      unnamed_function_5760(&uStack_38,(double)iVar3);
      iVar3 = (uStack_30 & 0x7fffffff) - 1;
      bVar1 = -1 < uStack_30._3_1_;
      if (bVar1) {
        iVar3 = 10;
      }
      iVar5 = uStack_38._4_4_;
      if (bVar1) {
        iVar5 = (int)uStack_30._3_1_;
      }
      if (iVar3 == iVar5) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_38,iVar3,1,iVar3,iVar3,0,1,0x165db0);
      }
      else {
        puVar9 = (undefined8 *)uStack_38;
        if (bVar1) {
          puVar9 = &uStack_38;
        }
        *(undefined1 *)((int)puVar9 + iVar5) = 0x3a;
        iVar5 = iVar5 + 1;
        if ((int)uStack_30 < 0) {
          uStack_38 = CONCAT44(iVar5,(undefined8 *)uStack_38);
        }
        else {
          uStack_30 = CONCAT13((char)iVar5,(undefined3)uStack_30) & 0x7fffffff;
        }
        *(undefined1 *)(iVar5 + (int)puVar9) = 0;
      }
      uStack_20 = uStack_30;
      uStack_28 = uStack_38;
      uStack_38 = 0;
      uStack_30 = 0;
      unnamed_function_5760(&ppppppuStack_44,(double)iVar4);
      param8 = (undefined4 *******)ppppppuStack_44;
      if (-1 < cStack_39) {
        uStack_40 = (int)cStack_39;
        param8 = &ppppppuStack_44;
      }
      iVar3 = (uStack_20 & 0x7fffffff) - 1;
      iVar4 = (int)uStack_20._3_1_;
      if (-1 < iVar4) {
        iVar3 = 10;
      }
      iVar5 = uStack_28._4_4_;
      if (-1 < iVar4) {
        iVar5 = iVar4;
      }
      if ((uint)(iVar3 - iVar5) < uStack_40) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_28,iVar3,(uStack_40 + iVar5) - iVar3,iVar5,iVar5,0,uStack_40,param8);
      }
      else if (uStack_40 != 0) {
        puVar9 = (undefined8 *)uStack_28;
        if (-1 < iVar4) {
          puVar9 = &uStack_28;
        }
        if (uStack_40 != 0) {
          memory_copy(0,0,uStack_40,param8,iVar5 + (int)puVar9);
        }
        iVar5 = uStack_40 + iVar5;
        if ((int)uStack_20 < 0) {
          uStack_28 = CONCAT44(iVar5,(undefined8 *)uStack_28);
        }
        else {
          uStack_20 = CONCAT13((char)iVar5,(undefined3)uStack_20) & 0x7fffffff;
        }
        *(undefined1 *)(iVar5 + (int)puVar9) = 0;
      }
      uStack_10 = uStack_20;
      uStack_18 = uStack_28;
      uStack_28 = 0;
      uStack_20 = 0;
      if ((cStack_39 < '\0') && (unnamed_function_14769(ppppppuStack_44), (int)uStack_20 < 0)) {
        unnamed_function_14769((undefined8 *)uStack_28);
      }
      if ((int)uStack_30 < 0) {
        unnamed_function_14769((undefined8 *)uStack_38);
      }
      uStack_48 = 7;
      uStack_4c = 0x1448c5;
      uStack_78 = 0x7001448c5;
      uVar2 = unnamed_function_7014(0x1e33e8,&uStack_78);
      iVar3 = (int)uStack_10._3_1_;
      iStack_50 = uStack_18._4_4_;
      if (-1 < iVar3) {
        iStack_50 = iVar3;
      }
      puStack_54 = (undefined8 *)uStack_18;
      if (-1 < iVar3) {
        puStack_54 = &uStack_18;
      }
      uStack_80 = CONCAT44(iStack_50,puStack_54);
      iVar3 = unnamed_function_7015(uVar2,&uStack_80);
      if (iVar3 == 0) {
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
      }
      else {
        uStack_58 = 7;
        uStack_5c = 0x1448c5;
        uStack_88 = 0x7001448c5;
        uVar2 = unnamed_function_7014(0x1e33e8,&uStack_88);
        iVar3 = (int)uStack_10._3_1_;
        iStack_60 = uStack_18._4_4_;
        if (-1 < iVar3) {
          iStack_60 = iVar3;
        }
        puStack_64 = (undefined8 *)uStack_18;
        if (-1 < iVar3) {
          puStack_64 = &uStack_18;
        }
        uStack_90 = CONCAT44(iStack_60,puStack_64);
        pauVar6 = (undefined1 (*) [16])unnamed_function_7014(uVar2,&uStack_90);
        *param1 = *pauVar6;
        *(undefined4 *)param1[1] = *(undefined4 *)pauVar6[1];
        iVar3 = *(int *)(pauVar6[1] + 4);
        *(int *)(param1[1] + 4) = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar6[1] + 8);
        iVar3 = *(int *)(pauVar6[1] + 0xc);
        *(int *)(param1[1] + 0xc) = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        *(undefined4 *)param1[2] = *(undefined4 *)pauVar6[2];
        iVar3 = *(int *)(pauVar6[2] + 4);
        *(int *)(param1[2] + 4) = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
      }
      if (-1 < (int)uStack_10) {
        return;
      }
      unnamed_function_14769((undefined8 *)uStack_18);
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F4405_data_avatar_recipe_isDyeableItem   WASM index 4405  Address 0x80484f43 */

void unnamed_function_4405(undefined1 *param1,undefined4 param2,undefined4 param3)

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
  uVar4 = unnamed_function_4369(uVar1,uVar3);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar4;
  return;
}



/* F4406   WASM index 4406  Address 0x80484fbe */

void unnamed_function_4406(int *param1,uint *param2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *param1_00;
  int *param2_00;
  int *piVar4;
  
  param1_00 = (int *)param1[1];
  if (param1_00 != (int *)0x0) {
    param2_00 = param1_00;
    do {
      while (*param2 < (uint)param2_00[4]) {
        param2_00 = (int *)*param2_00;
        if (param2_00 == (int *)0x0) {
          return;
        }
      }
      if (*param2 == param2_00[4]) {
        if (param2_00 == param1 + 1) {
          return;
        }
        piVar3 = param2_00;
        piVar2 = (int *)param2_00[1];
        if ((int *)param2_00[1] == (int *)0x0) {
          do {
            piVar4 = (int *)piVar3[2];
            bVar1 = piVar3 != (int *)*piVar4;
            piVar3 = piVar4;
          } while (bVar1);
        }
        else {
          do {
            piVar4 = piVar2;
            piVar2 = (int *)*piVar4;
          } while ((int *)*piVar4 != (int *)0x0);
        }
        if (param2_00 == (int *)*param1) {
          *param1 = (int)piVar4;
        }
        param1[2] = param1[2] + -1;
        unnamed_function_867(param1_00,param2_00);
        if (*(uint *)(param2_00[8] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(param2_00[8] + 4) * 4))(param2_00[5]);
        }
        unnamed_function_14769(param2_00);
        return;
      }
      param2_00 = (int *)param2_00[1];
    } while (param2_00 != (int *)0x0);
  }
  return;
}



/* F4407   WASM index 4407  Address 0x8048508e */

void unnamed_function_4407
               (undefined1 (*param1) [16],undefined1 (*param2) [16],uint param3,
               undefined1 (*param4) [16])

{
  double dVar1;
  undefined1 auVar2 [16];
  double dVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  int iVar12;
  int iVar13;
  undefined1 (*pauVar14) [16];
  uint param3_00;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  iVar13 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *(undefined8 *)param4[1] = *(undefined8 *)param1[1];
      *param4 = *param1;
    }
    else {
      if (param3 == 2) {
        pauVar10 = (undefined1 (*) [16])(param2[-2] + 8);
        auVar15 = *param1;
        dVar1 = SUB168(*pauVar10,0);
        auVar16[8] = auVar15[0];
        auVar16._0_8_ = dVar1;
        auVar16[9] = auVar15[1];
        auVar16[10] = auVar15[2];
        auVar16[0xb] = auVar15[3];
        auVar16[0xc] = auVar15[4];
        auVar16[0xd] = auVar15[5];
        auVar16[0xe] = auVar15[6];
        auVar16[0xf] = auVar15[7];
        dVar3 = SUB168(*pauVar10,8);
        auVar2[8] = auVar15[8];
        auVar2._0_8_ = dVar3;
        auVar2[9] = auVar15[9];
        auVar2[10] = auVar15[10];
        auVar2[0xb] = auVar15[0xb];
        auVar2[0xc] = auVar15[0xc];
        auVar2[0xd] = auVar15[0xd];
        auVar2[0xe] = auVar15[0xe];
        auVar2[0xf] = auVar15[0xf];
        if (*(double *)(param2[-1] + 8) * 0.114 + dVar1 * 0.299 + dVar3 * 0.587 <
            *(double *)param1[1] * 0.114 + auVar16._8_8_ * 0.299 + auVar2._8_8_ * 0.587) {
          *(undefined8 *)param4[1] = *(undefined8 *)(param2[-1] + 8);
          *param4 = *pauVar10;
          *(undefined8 *)(param4[1] + 8) = *(undefined8 *)*param1;
          param4[2] = *(undefined1 (*) [16])(*param1 + 8);
          return;
        }
        *(undefined8 *)param4[1] = *(undefined8 *)param1[1];
        *param4 = *param1;
        *(undefined8 *)(param4[1] + 8) = *(undefined8 *)*pauVar10;
        param4[2] = param2[-1];
        return;
      }
      if ((int)param3 < 9) {
        if (param1 != param2) {
          *(undefined8 *)param4[1] = *(undefined8 *)param1[1];
          *param4 = *param1;
          pauVar10 = param4;
          while( true ) {
            pauVar14 = (undefined1 (*) [16])(param1[1] + 8);
            if (pauVar14 == param2) break;
            pauVar11 = (undefined1 (*) [16])(pauVar10[1] + 8);
            auVar16 = *pauVar10;
            auVar15[8] = auVar16[0];
            auVar15._0_8_ = *(double *)(param1[1] + 8);
            auVar15[9] = auVar16[1];
            auVar15[10] = auVar16[2];
            auVar15[0xb] = auVar16[3];
            auVar15[0xc] = auVar16[4];
            auVar15[0xd] = auVar16[5];
            auVar15[0xe] = auVar16[6];
            auVar15[0xf] = auVar16[7];
            dVar1 = SUB168(param1[2],0);
            auVar6[8] = auVar16[8];
            auVar6._0_8_ = dVar1;
            auVar6[9] = auVar16[9];
            auVar6[10] = auVar16[10];
            auVar6[0xb] = auVar16[0xb];
            auVar6[0xc] = auVar16[0xc];
            auVar6[0xd] = auVar16[0xd];
            auVar6[0xe] = auVar16[0xe];
            auVar6[0xf] = auVar16[0xf];
            pauVar9 = pauVar11;
            if (SUB168(param1[2],8) * 0.114 + *(double *)(param1[1] + 8) * 0.299 + dVar1 * 0.587 <
                *(double *)pauVar10[1] * 0.114 + auVar15._8_8_ * 0.299 + auVar6._8_8_ * 0.587) {
              *(undefined8 *)(pauVar10[2] + 8) = *(undefined8 *)pauVar10[1];
              *pauVar11 = *pauVar10;
              pauVar9 = param4;
              iVar12 = iVar13;
              if (pauVar10 != param4) {
                do {
                  pauVar9 = (undefined1 (*) [16])(*param4 + iVar12);
                  auVar16 = *(undefined1 (*) [16])(pauVar9[-2] + 8);
                  auVar7[8] = auVar16[0];
                  auVar7._0_8_ = *(double *)*pauVar14;
                  auVar7[9] = auVar16[1];
                  auVar7[10] = auVar16[2];
                  auVar7[0xb] = auVar16[3];
                  auVar7[0xc] = auVar16[4];
                  auVar7[0xd] = auVar16[5];
                  auVar7[0xe] = auVar16[6];
                  auVar7[0xf] = auVar16[7];
                  dVar1 = SUB168(param1[2],0);
                  auVar8[8] = auVar16[8];
                  auVar8._0_8_ = dVar1;
                  auVar8[9] = auVar16[9];
                  auVar8[10] = auVar16[10];
                  auVar8[0xb] = auVar16[0xb];
                  auVar8[0xc] = auVar16[0xc];
                  auVar8[0xd] = auVar16[0xd];
                  auVar8[0xe] = auVar16[0xe];
                  auVar8[0xf] = auVar16[0xf];
                  if (*(double *)(pauVar9[-1] + 8) * 0.114 +
                      auVar7._8_8_ * 0.299 + auVar8._8_8_ * 0.587 <=
                      SUB168(param1[2],8) * 0.114 + *(double *)*pauVar14 * 0.299 + dVar1 * 0.587)
                  break;
                  *(undefined8 *)pauVar9[1] = *(undefined8 *)(pauVar9[-1] + 8);
                  *pauVar9 = *(undefined1 (*) [16])(pauVar9[-2] + 8);
                  iVar12 = iVar12 + -0x18;
                  pauVar9 = param4;
                } while (iVar12 != 0);
              }
            }
            *(undefined8 *)pauVar9[1] = *(undefined8 *)((param1 + 1)[1] + 8);
            *pauVar9 = *pauVar14;
            iVar13 = iVar13 + 0x18;
            param1 = pauVar14;
            pauVar10 = pauVar11;
          }
        }
      }
      else {
        param3_00 = param3 >> 1;
        pauVar14 = (undefined1 (*) [16])((int)param1 + param3_00 * 0x18);
        unnamed_function_4356(param1,pauVar14,param3_00,param4,param3_00);
        unnamed_function_4356
                  (pauVar14,param2,param3 - param3_00,(int)param4 + param3_00 * 0x18,
                   param3 - param3_00);
        pauVar10 = pauVar14;
        do {
          if (param2 == pauVar10) {
            if (param1 == pauVar14) {
              return;
            }
            iVar13 = 0;
            do {
              *(undefined8 *)((undefined1 (*) [16])(*param4 + iVar13))[1] =
                   *(undefined8 *)((undefined1 (*) [16])(*param1 + iVar13))[1];
              *(undefined1 (*) [16])(*param4 + iVar13) = *(undefined1 (*) [16])(*param1 + iVar13);
              iVar12 = iVar13 + 8;
              iVar13 = iVar13 + 0x18;
            } while ((undefined1 (*) [16])(param1[1] + iVar12) != pauVar14);
            return;
          }
          auVar16 = *param1;
          dVar1 = SUB168(*pauVar10,0);
          auVar4[8] = auVar16[0];
          auVar4._0_8_ = dVar1;
          auVar4[9] = auVar16[1];
          auVar4[10] = auVar16[2];
          auVar4[0xb] = auVar16[3];
          auVar4[0xc] = auVar16[4];
          auVar4[0xd] = auVar16[5];
          auVar4[0xe] = auVar16[6];
          auVar4[0xf] = auVar16[7];
          dVar3 = SUB168(*pauVar10,8);
          auVar5[8] = auVar16[8];
          auVar5._0_8_ = dVar3;
          auVar5[9] = auVar16[9];
          auVar5[10] = auVar16[10];
          auVar5[0xb] = auVar16[0xb];
          auVar5[0xc] = auVar16[0xc];
          auVar5[0xd] = auVar16[0xd];
          auVar5[0xe] = auVar16[0xe];
          auVar5[0xf] = auVar16[0xf];
          if (*(double *)pauVar10[1] * 0.114 + dVar1 * 0.299 + dVar3 * 0.587 <
              *(double *)param1[1] * 0.114 + auVar4._8_8_ * 0.299 + auVar5._8_8_ * 0.587) {
            *(undefined8 *)param4[1] = *(undefined8 *)pauVar10[1];
            *param4 = *pauVar10;
            pauVar10 = (undefined1 (*) [16])(pauVar10[1] + 8);
          }
          else {
            *(undefined8 *)param4[1] = *(undefined8 *)param1[1];
            *param4 = *param1;
            param1 = (undefined1 (*) [16])(param1[1] + 8);
          }
          param4 = (undefined1 (*) [16])(param4[1] + 8);
        } while (param1 != pauVar14);
        if (param2 != pauVar10) {
          iVar13 = 0;
          do {
            *(undefined8 *)((undefined1 (*) [16])(*param4 + iVar13))[1] =
                 *(undefined8 *)((undefined1 (*) [16])(*pauVar10 + iVar13))[1];
            *(undefined1 (*) [16])(*param4 + iVar13) = *(undefined1 (*) [16])(*pauVar10 + iVar13);
            iVar12 = iVar13 + 8;
            iVar13 = iVar13 + 0x18;
          } while ((undefined1 (*) [16])(pauVar10[1] + iVar12) != param2);
        }
      }
    }
  }
  return;
}



/* F4408   WASM index 4408  Address 0x80485590 */

void unnamed_function_4408
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               int param4,int param5,undefined1 (*param6) [16],int param7)

{
  bool bVar1;
  undefined1 auVar2 [16];
  double dVar3;
  undefined1 auVar4 [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined8 *puVar7;
  undefined1 (*pauVar8) [16];
  int iVar9;
  int iVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  uint uVar13;
  double *pdVar14;
  int param5_00;
  undefined1 (*pauVar15) [16];
  undefined8 *puVar16;
  undefined8 *puVar17;
  int iVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  uint uVar22;
  int param4_00;
  uint uVar23;
  int iVar24;
  double dVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  
  if (param5 != 0) {
    while ((param7 < param5 && (param7 < param4))) {
      if (param4 == 0) {
        return;
      }
      iVar18 = 0;
      iVar10 = -param4;
      while( true ) {
        pauVar8 = (undefined1 (*) [16])(*param1 + iVar18);
        dVar25 = *(double *)*pauVar8;
        if (*(double *)param2[1] * 0.114 +
            *(double *)*param2 * 0.299 + *(double *)(*param2 + 8) * 0.587 <
            *(double *)pauVar8[1] * 0.114 + dVar25 * 0.299 + *(double *)(*pauVar8 + 8) * 0.587)
        break;
        iVar18 = iVar18 + 0x18;
        iVar10 = iVar10 + 1;
        if (iVar10 == 0) {
          return;
        }
      }
      if (-iVar10 < param5) {
        param5_00 = param5 / 2;
        pauVar11 = (undefined1 (*) [16])((int)param2 + param5_00 * 0x18);
        pauVar12 = pauVar8;
        if (param2 != pauVar8) {
          uVar13 = ((int)param2 + (-iVar18 - (int)param1)) / 0x18;
          do {
            uVar23 = uVar13 >> 1;
            pdVar14 = (double *)((int)pauVar12 + uVar23 * 0x18);
            bVar1 = pdVar14[2] * 0.114 + *pdVar14 * 0.299 + pdVar14[1] * 0.587 <=
                    *(double *)pauVar11[1] * 0.114 +
                    *(double *)*pauVar11 * 0.299 + *(double *)(*pauVar11 + 8) * 0.587;
            if (bVar1) {
              pauVar12 = (undefined1 (*) [16])(pdVar14 + 3);
            }
            uVar22 = uVar13 + (uVar23 ^ 0xffffffff);
            uVar13 = uVar23;
            if (bVar1) {
              uVar13 = uVar22;
            }
          } while (uVar13 != 0);
        }
        param4_00 = ((int)pauVar12 - (int)(*param1 + iVar18)) / 0x18;
      }
      else {
        if (iVar10 == -1) {
          pdVar14 = (double *)(*param1 + iVar18);
          *pdVar14 = *(double *)*param2;
          *(double *)*param2 = dVar25;
          dVar25 = pdVar14[1];
          pdVar14[1] = *(double *)(*param2 + 8);
          *(double *)(*param2 + 8) = dVar25;
          dVar25 = pdVar14[2];
          pdVar14[2] = *(double *)param2[1];
          *(double *)param2[1] = dVar25;
          return;
        }
        param4_00 = -iVar10 / 2;
        pauVar12 = (undefined1 (*) [16])((int)param1 + iVar18 + param4_00 * 0x18);
        pauVar11 = param2;
        if (param2 != param3) {
          uVar13 = ((int)param3 - (int)param2) / 0x18;
          do {
            uVar23 = uVar13 >> 1;
            pdVar14 = (double *)((int)pauVar11 + uVar23 * 0x18);
            bVar1 = *(double *)pauVar12[1] * 0.114 +
                    *(double *)*pauVar12 * 0.299 + *(double *)(*pauVar12 + 8) * 0.587 <=
                    pdVar14[2] * 0.114 + *pdVar14 * 0.299 + pdVar14[1] * 0.587;
            pauVar15 = (undefined1 (*) [16])(pdVar14 + 3);
            if (bVar1) {
              pauVar15 = pauVar11;
            }
            pauVar11 = pauVar15;
            uVar13 = uVar13 + (uVar23 ^ 0xffffffff);
            if (bVar1) {
              uVar13 = uVar23;
            }
          } while (uVar13 != 0);
        }
        param5_00 = ((int)pauVar11 - (int)param2) / 0x18;
      }
      param1 = pauVar11;
      if ((param2 != pauVar12) && (param1 = pauVar12, param2 != pauVar11)) {
        if (param2 == (undefined1 (*) [16])(pauVar12[1] + 8)) {
          auVar26 = *pauVar12;
          iVar18 = (int)pauVar11 - (int)param2;
          if (iVar18 != 0) {
            memory_copy(0,0,iVar18,(undefined1 (*) [16])(pauVar12[1] + 8),pauVar12);
          }
          param1 = (undefined1 (*) [16])(iVar18 + (int)pauVar12);
          *(undefined8 *)param1[1] = *(undefined8 *)pauVar12[1];
          *param1 = auVar26;
        }
        else if (pauVar11 == (undefined1 (*) [16])(param2[1] + 8)) {
          auVar26 = *(undefined1 (*) [16])(pauVar11[-2] + 8);
          iVar18 = (int)(pauVar11[-2] + 8) - (int)pauVar12;
          param1 = (undefined1 (*) [16])((int)pauVar11 + (iVar18 / -0x18) * 0x18);
          if (iVar18 != 0) {
            memory_copy(0,0,iVar18,pauVar12,param1);
          }
          *(undefined8 *)pauVar12[1] = *(undefined8 *)(pauVar11[-1] + 8);
          *pauVar12 = auVar26;
        }
        else {
          iVar18 = ((int)pauVar11 - (int)param2) / 0x18;
          iVar24 = ((int)param2 - (int)pauVar12) / 0x18;
          pauVar15 = pauVar12;
          iVar9 = iVar18;
          if (iVar24 <= iVar18) {
            iVar9 = iVar24;
          }
          while (0 < iVar9) {
            if (iVar18 < iVar24) {
              uVar13 = iVar18 * 0x18 - 0x18;
              iVar9 = iVar24;
              do {
                iVar24 = iVar9 - iVar18;
                if (iVar18 != 0) {
                  puVar16 = (undefined8 *)((int)pauVar15 + iVar9 * 0x18);
                  puVar17 = (undefined8 *)((int)pauVar15 + iVar24 * 0x18);
                  puVar7 = puVar16;
                  if ((uVar13 / 0x18 & 1) == 0) {
                    uVar19 = *puVar17;
                    *puVar17 = *puVar16;
                    uVar20 = puVar17[1];
                    puVar17[1] = puVar16[1];
                    uVar21 = puVar17[2];
                    puVar17[2] = puVar16[2];
                    *puVar16 = uVar19;
                    puVar16[1] = uVar20;
                    puVar16[2] = uVar21;
                    puVar17 = puVar17 + 3;
                    puVar7 = puVar16 + 3;
                  }
                  if (0x17 < uVar13) {
                    do {
                      uVar19 = *puVar17;
                      *puVar17 = *puVar7;
                      *puVar7 = uVar19;
                      uVar19 = puVar17[1];
                      puVar17[1] = puVar7[1];
                      puVar7[1] = uVar19;
                      uVar19 = puVar17[2];
                      puVar17[2] = puVar7[2];
                      puVar7[2] = uVar19;
                      uVar19 = puVar17[3];
                      puVar17[3] = puVar7[3];
                      puVar7[3] = uVar19;
                      uVar19 = puVar17[4];
                      puVar17[4] = puVar7[4];
                      puVar7[4] = uVar19;
                      uVar19 = puVar17[5];
                      puVar17[5] = puVar7[5];
                      puVar7[5] = uVar19;
                      puVar7 = puVar7 + 6;
                      puVar17 = puVar17 + 6;
                    } while (puVar17 != puVar16);
                  }
                }
                iVar9 = iVar24;
              } while (iVar18 < iVar24);
            }
            else {
              uVar13 = iVar24 * 0x18 - 0x18;
              pauVar5 = pauVar15;
              do {
                pauVar15 = (undefined1 (*) [16])((int)pauVar5 + iVar24 * 0x18);
                if (iVar24 != 0) {
                  pauVar6 = pauVar15;
                  if ((uVar13 / 0x18 & 1) == 0) {
                    uVar19 = *(undefined8 *)*pauVar5;
                    *(undefined8 *)*pauVar5 = *(undefined8 *)*pauVar15;
                    *(undefined8 *)*pauVar15 = uVar19;
                    uVar19 = *(undefined8 *)(*pauVar5 + 8);
                    *(undefined8 *)(*pauVar5 + 8) = *(undefined8 *)(*pauVar15 + 8);
                    *(undefined8 *)(*pauVar15 + 8) = uVar19;
                    uVar19 = *(undefined8 *)pauVar5[1];
                    *(undefined8 *)pauVar5[1] = *(undefined8 *)pauVar15[1];
                    *(undefined8 *)pauVar15[1] = uVar19;
                    pauVar5 = (undefined1 (*) [16])(pauVar5[1] + 8);
                    pauVar6 = (undefined1 (*) [16])(pauVar15[1] + 8);
                  }
                  if (0x17 < uVar13) {
                    do {
                      uVar19 = *(undefined8 *)*pauVar5;
                      *(undefined8 *)*pauVar5 = *(undefined8 *)*pauVar6;
                      *(undefined8 *)*pauVar6 = uVar19;
                      uVar19 = *(undefined8 *)(*pauVar5 + 8);
                      *(undefined8 *)(*pauVar5 + 8) = *(undefined8 *)(*pauVar6 + 8);
                      *(undefined8 *)(*pauVar6 + 8) = uVar19;
                      uVar19 = *(undefined8 *)pauVar5[1];
                      *(undefined8 *)pauVar5[1] = *(undefined8 *)pauVar6[1];
                      *(undefined8 *)pauVar6[1] = uVar19;
                      uVar19 = *(undefined8 *)(pauVar5[1] + 8);
                      *(undefined8 *)(pauVar5[1] + 8) = *(undefined8 *)(pauVar6[1] + 8);
                      *(undefined8 *)(pauVar6[1] + 8) = uVar19;
                      uVar19 = *(undefined8 *)pauVar5[2];
                      *(undefined8 *)pauVar5[2] = *(undefined8 *)pauVar6[2];
                      *(undefined8 *)pauVar6[2] = uVar19;
                      uVar19 = *(undefined8 *)(pauVar5[2] + 8);
                      *(undefined8 *)(pauVar5[2] + 8) = *(undefined8 *)(pauVar6[2] + 8);
                      *(undefined8 *)(pauVar6[2] + 8) = uVar19;
                      pauVar6 = pauVar6 + 3;
                      pauVar5 = pauVar5 + 3;
                    } while (pauVar5 != pauVar15);
                  }
                }
                iVar18 = iVar18 - iVar24;
                pauVar5 = pauVar15;
                iVar9 = iVar18;
              } while (iVar24 <= iVar18);
            }
          }
          param1 = (undefined1 (*) [16])((int)pauVar12 + ((int)pauVar11 - (int)param2));
        }
      }
      iVar18 = param5 - param5_00;
      param4 = -(iVar10 + param4_00);
      if (param4_00 + param5_00 < (param5 - (param4_00 + param5_00)) - iVar10) {
        unnamed_function_4408(pauVar8,pauVar12,param1,param4_00,param5_00,param6,param7);
      }
      else {
        unnamed_function_4408(param1,pauVar11,param3,param4,iVar18,param6,param7);
        pauVar11 = pauVar12;
        param3 = param1;
        param4 = param4_00;
        iVar18 = param5_00;
        param1 = pauVar8;
      }
      param2 = pauVar11;
      param5 = iVar18;
      if (iVar18 == 0) {
        return;
      }
    }
    if (param5 < param4) {
      if (param2 == param3) {
        return;
      }
      iVar10 = 0;
      do {
        iVar18 = iVar10;
        *(undefined8 *)((undefined1 (*) [16])(*param6 + iVar18))[1] =
             *(undefined8 *)((undefined1 (*) [16])(*param2 + iVar18))[1];
        *(undefined1 (*) [16])(*param6 + iVar18) = *(undefined1 (*) [16])(*param2 + iVar18);
        iVar10 = iVar18 + 0x18;
      } while ((undefined1 (*) [16])(param2[1] + iVar18 + 8) != param3);
      pauVar8 = (undefined1 (*) [16])(param6[1] + iVar18 + 8);
      do {
        pauVar11 = (undefined1 (*) [16])(param3[-2] + 8);
        if (param1 == param2) {
          iVar10 = 0;
          do {
            pauVar12 = (undefined1 (*) [16])(pauVar8[-2] + iVar10 + 8);
            *(undefined8 *)((undefined1 (*) [16])(*pauVar11 + iVar10))[1] =
                 *(undefined8 *)pauVar12[1];
            *(undefined1 (*) [16])(*pauVar11 + iVar10) = *pauVar12;
            iVar10 = iVar10 + -0x18;
          } while (pauVar12 != param6);
          return;
        }
        pauVar15 = (undefined1 (*) [16])(param2[-2] + 8);
        pauVar5 = (undefined1 (*) [16])(pauVar8[-2] + 8);
        auVar27 = *pauVar15;
        dVar25 = SUB168(*pauVar5,0);
        auVar26[8] = auVar27[0];
        auVar26._0_8_ = dVar25;
        auVar26[9] = auVar27[1];
        auVar26[10] = auVar27[2];
        auVar26[0xb] = auVar27[3];
        auVar26[0xc] = auVar27[4];
        auVar26[0xd] = auVar27[5];
        auVar26[0xe] = auVar27[6];
        auVar26[0xf] = auVar27[7];
        dVar3 = SUB168(*pauVar5,8);
        auVar2[8] = auVar27[8];
        auVar2._0_8_ = dVar3;
        auVar2[9] = auVar27[9];
        auVar2[10] = auVar27[10];
        auVar2[0xb] = auVar27[0xb];
        auVar2[0xc] = auVar27[0xc];
        auVar2[0xd] = auVar27[0xd];
        auVar2[0xe] = auVar27[0xe];
        auVar2[0xf] = auVar27[0xf];
        bVar1 = *(double *)(param2[-1] + 8) * 0.114 + auVar26._8_8_ * 0.299 + auVar2._8_8_ * 0.587
                <= *(double *)(pauVar8[-1] + 8) * 0.114 + dVar25 * 0.299 + dVar3 * 0.587;
        pauVar12 = pauVar15;
        if (bVar1) {
          pauVar12 = pauVar5;
        }
        *(undefined8 *)(param3[-1] + 8) = *(undefined8 *)pauVar12[1];
        *pauVar11 = *pauVar12;
        if (bVar1) {
          pauVar8 = pauVar5;
          pauVar15 = param2;
        }
        param2 = pauVar15;
        param3 = pauVar11;
      } while (param6 != pauVar8);
      return;
    }
    if (param1 == param2) {
      return;
    }
    iVar10 = 0;
    do {
      iVar18 = iVar10;
      *(undefined8 *)((undefined1 (*) [16])(*param6 + iVar18))[1] =
           *(undefined8 *)((undefined1 (*) [16])(*param1 + iVar18))[1];
      *(undefined1 (*) [16])(*param6 + iVar18) = *(undefined1 (*) [16])(*param1 + iVar18);
      iVar10 = iVar18 + 0x18;
    } while ((undefined1 (*) [16])(param1[1] + iVar18 + 8) != param2);
    pauVar8 = param6;
    do {
      if (param2 == param3) {
        iVar10 = (int)param6 + ((iVar18 + 0x18) - (int)pauVar8);
        if (iVar10 == 0) {
          return;
        }
        memory_copy(0,0,iVar10,pauVar8,param1);
        return;
      }
      auVar26 = *pauVar8;
      dVar25 = SUB168(*param2,0);
      auVar27[8] = auVar26[0];
      auVar27._0_8_ = dVar25;
      auVar27[9] = auVar26[1];
      auVar27[10] = auVar26[2];
      auVar27[0xb] = auVar26[3];
      auVar27[0xc] = auVar26[4];
      auVar27[0xd] = auVar26[5];
      auVar27[0xe] = auVar26[6];
      auVar27[0xf] = auVar26[7];
      dVar3 = SUB168(*param2,8);
      auVar4[8] = auVar26[8];
      auVar4._0_8_ = dVar3;
      auVar4[9] = auVar26[9];
      auVar4[10] = auVar26[10];
      auVar4[0xb] = auVar26[0xb];
      auVar4[0xc] = auVar26[0xc];
      auVar4[0xd] = auVar26[0xd];
      auVar4[0xe] = auVar26[0xe];
      auVar4[0xf] = auVar26[0xf];
      if (*(double *)param2[1] * 0.114 + dVar25 * 0.299 + dVar3 * 0.587 <
          *(double *)pauVar8[1] * 0.114 + auVar27._8_8_ * 0.299 + auVar4._8_8_ * 0.587) {
        *(undefined8 *)param1[1] = *(undefined8 *)param2[1];
        *param1 = *param2;
        param2 = (undefined1 (*) [16])(param2[1] + 8);
      }
      else {
        *(undefined8 *)param1[1] = *(undefined8 *)pauVar8[1];
        *param1 = *pauVar8;
        pauVar8 = (undefined1 (*) [16])(pauVar8[1] + 8);
      }
      param1 = (undefined1 (*) [16])(param1[1] + 8);
    } while ((undefined1 (*) [16])(param6[1] + iVar18 + 8) != pauVar8);
  }
  return;
}



/* F4409   WASM index 4409  Address 0x80485fb4 */

int unnamed_function_4409(int param1)

{
  int iVar1;
  longlong lVar2;
  double param1_00;
  int param1_01;
  
  if (param1 != 0) {
    param1_01 = param1 + 0x748;
    iVar1 = unnamed_function_5749(param1_01);
    if (iVar1 == 0) {
      param1_00 = unnamed_function_5753(param1_01);
    }
    else {
      lVar2 = unnamed_function_5751(param1_01);
      param1_00 = (double)lVar2;
    }
    iVar1 = unnamed_function_5280(param1_00);
    if (iVar1 < 1) {
      iVar1 = 0;
    }
    return iVar1;
  }
  return 0;
}



/* F4410   WASM index 4410  Address 0x80485feb */

int unnamed_function_4410(int param1)

{
  int iVar1;
  longlong lVar2;
  double param1_00;
  int param1_01;
  
  if (param1 != 0) {
    param1_01 = param1 + 0x778;
    iVar1 = unnamed_function_5749(param1_01);
    if (iVar1 == 0) {
      param1_00 = unnamed_function_5753(param1_01);
    }
    else {
      lVar2 = unnamed_function_5751(param1_01);
      param1_00 = (double)lVar2;
    }
    iVar1 = unnamed_function_5280(param1_00);
    if (iVar1 < 1) {
      iVar1 = 0;
    }
    return iVar1;
  }
  return 0;
}



/* F4411_data_avatar_stats_maxHP   WASM index 4411  Address 0x80486023 */

void unnamed_function_4411(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *param1_00;
  undefined4 param1_01;
  int iVar1;
  uint uVar2;
  longlong lVar3;
  double dVar4;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar4 = 0.0;
  param1_00 = (char *)unnamed_function_7012(param3,0);
  if (*param1_00 == '\x05') {
    uStack_4 = 5;
    uStack_8 = 0x1390ea;
    uStack_10 = 0x5001390ea;
    param1_01 = unnamed_function_7014(param1_00,&uStack_10);
    iVar1 = unnamed_function_5749(param1_01);
    if (iVar1 == 0) {
      dVar4 = unnamed_function_5753(param1_01);
    }
    else {
      lVar3 = unnamed_function_5751(param1_01);
      dVar4 = (double)lVar3;
    }
    uVar2 = unnamed_function_5280(dVar4);
    if ((int)uVar2 < 1) {
      uVar2 = 0;
    }
    dVar4 = (double)uVar2;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar4;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F4412_data_avatar_stats_maxFusionMatter   WASM index 4412  Address 0x804860c2 */

void unnamed_function_4412(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *param1_00;
  undefined4 param1_01;
  int iVar1;
  uint uVar2;
  longlong lVar3;
  double dVar4;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar4 = 0.0;
  param1_00 = (char *)unnamed_function_7012(param3,0);
  if (*param1_00 == '\x05') {
    uStack_4 = 5;
    uStack_8 = 0x13b80c;
    uStack_10 = 0x50013b80c;
    param1_01 = unnamed_function_7014(param1_00,&uStack_10);
    iVar1 = unnamed_function_5749(param1_01);
    if (iVar1 == 0) {
      dVar4 = unnamed_function_5753(param1_01);
    }
    else {
      lVar3 = unnamed_function_5751(param1_01);
      dVar4 = (double)lVar3;
    }
    uVar2 = unnamed_function_5280(dVar4);
    if ((int)uVar2 < 1) {
      uVar2 = 0;
    }
    dVar4 = (double)uVar2;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar4;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F4413   WASM index 4413  Address 0x80486160 */

void unnamed_function_4413(undefined4 param1)

{
  unnamed_function_4414(0x1e3590);
  return;
}



/* F4414   WASM index 4414  Address 0x8048616c */

void unnamed_function_4414(int param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iStack_4;
  
  iVar2 = *(int *)(param1 + 0x68);
  if (iVar2 != 0) {
    iVar4 = iVar2;
    if (*(int *)(param1 + 0x6c) != 0) {
      iVar4 = *(int *)(param1 + 0x6c) * 0x58 + iVar2;
      do {
        iVar4 = iVar4 + -0x58;
        iVar1 = unnamed_function_4415(iVar4);
      } while (iVar2 != iVar1);
      iVar4 = *(int *)(param1 + 0x68);
    }
    *(int *)(param1 + 0x6c) = (iVar2 - iVar4) / 0x58;
    unnamed_function_14769(iVar4);
  }
  iStack_4 = param1 + 0x5c;
  unnamed_function_4416(&iStack_4,*(undefined4 *)(param1 + 0x60));
  iVar2 = *(int *)(param1 + 0x50);
  if (iVar2 != 0) {
    iVar4 = iVar2;
    if (*(int *)(param1 + 0x54) != 0) {
      iVar4 = *(int *)(param1 + 0x54) * 0x38;
      do {
        unnamed_function_4417(iVar4 + iVar2 + -0x38);
        iVar4 = iVar4 + -0x38;
      } while (iVar4 != 0);
      iVar4 = *(int *)(param1 + 0x50);
    }
    *(int *)(param1 + 0x54) = (iVar2 - iVar4) / 0x38;
    unnamed_function_14769(iVar4);
  }
  piVar3 = *(int **)(param1 + 0x4c);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param1 + 0x44);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param1 + 0x3c);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param1 + 0x24);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param1 + 0x1c);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param1 + 0x14);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F4415   WASM index 4415  Address 0x8048644f */

int unnamed_function_4415(int param1)

{
  int *piVar1;
  int iVar2;
  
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



/* F4416   WASM index 4416  Address 0x80486655 */

void unnamed_function_4416(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_4416(param1,(undefined4 *)*param2);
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



/* F4417   WASM index 4417  Address 0x8048677e */

void unnamed_function_4417(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param1 + 0x28) != 0) {
    *(undefined4 *)(param1 + 0x2c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x28));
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
  return;
}



/* F4418   WASM index 4418  Address 0x8048689e */

void unnamed_function_4418(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e360c;
  if ((piRam001e360c != (int *)0x0) &&
     (iVar2 = piRam001e360c[1], piRam001e360c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4419   WASM index 4419  Address 0x804868fc */

void unnamed_function_4419(undefined4 *param1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 auStack_40 [2];
  undefined4 uStack_38;
  int iStack_34;
  undefined1 auStack_30 [4];
  int *piStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  if (cRam001e3610 == '\0') {
    if (cRam001e3611 == '\0') {
      cRam001e3611 = '\x01';
      unnamed_function_6475(auStack_30,0x65);
      iStack_34 = 0x191160;
      uStack_38 = 0x15fe;
      unnamed_function_2900(&uStack_28,auStack_30,auStack_40);
      piVar1 = piRam001e360c;
      uRam001e3608 = (undefined4)uStack_28;
      piRam001e360c = uStack_28._4_4_;
      uStack_28 = 0;
      if (piVar1 != (int *)0x0) {
        iVar3 = piVar1[1];
        piVar1[1] = iVar3 + -1;
        if (iVar3 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = uStack_28._4_4_;
        if ((uStack_28._4_4_ != (int *)0x0) &&
           (iVar3 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
      }
      if (*(uint *)(iStack_34 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(auStack_40[0]);
      }
      if ((piStack_2c != (int *)0x0) &&
         (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar3 = piStack_2c[2];
        if ((iVar3 == 0) || (piStack_2c[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
        }
      }
      *param1 = uRam001e3608;
      piVar1 = piRam001e360c;
      param1[1] = piRam001e360c;
      if (piVar1 != (int *)0x0) {
        piVar1[1] = piVar1[1] + 1;
      }
    }
    else {
      *param1 = uRam001e3608;
      piVar1 = piRam001e360c;
      param1[1] = piRam001e360c;
      if (piVar1 != (int *)0x0) {
        piVar1[1] = piVar1[1] + 1;
      }
    }
  }
  else {
    puVar2 = (undefined4 *)export::_Znwm(0x68);
    *puVar2 = 0x17430c;
    *(undefined8 *)(puVar2 + 1) = 0;
    memory_fill(0,0x58,0,puVar2 + 4);
    param1[1] = puVar2;
    *param1 = puVar2 + 4;
    uStack_28 = CONCAT71(uStack_28._1_7_,1);
    auStack_50 = ZEXT816(0);
    uStack_18 = 0;
    uStack_20 = 0x3ff0000000000000;
    uStack_60 = 0x3ff0000000000000;
    uStack_58 = 0;
    uStack_68 = uStack_28;
    auStack_10 = auStack_50;
    unnamed_function_178(param1,&uStack_68);
  }
  return;
}



/* F4420   WASM index 4420  Address 0x80486ba0 */

/* WARNING: Removing unreachable block (ram,0x80487c58) */
/* WARNING: Removing unreachable block (ram,0x80487c68) */
/* WARNING: Removing unreachable block (ram,0x80487c7a) */
/* WARNING: Removing unreachable block (ram,0x80487c77) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_4420(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined8 ************ppppppppppppuVar3;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined8 ***********pppppppppppuVar6;
  undefined4 in_register_20000004;
  undefined8 uVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined1 (*pauVar12) [16];
  undefined1 (*param2_00) [16];
  int iVar13;
  int iVar14;
  undefined1 (*pauVar15) [16];
  undefined8 **********ppppppppppuVar16;
  undefined8 ***********pppppppppppuVar17;
  undefined1 (*pauVar18) [16];
  double dVar19;
  longlong lVar20;
  int iVar21;
  undefined1 (*pauVar22) [16];
  uint uVar23;
  uint uVar24;
  int *piVar25;
  undefined8 ***********pppppppppppuVar26;
  undefined8 *********pppppppppuVar27;
  undefined1 (*pauVar28) [16];
  uint uVar29;
  uint uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined1 auVar33 [16];
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined1 (**ppauStack_118) [16];
  undefined1 (**ppauStack_114) [16];
  int *piStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [8];
  undefined4 *puStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  int iStack_cc;
  undefined1 (*pauStack_c8) [16];
  undefined1 (*pauStack_c0) [16];
  undefined1 (*pauStack_bc) [16];
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  char acStack_68 [8];
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined1 (*pauStack_40) [16];
  uint uStack_3c;
  uint uStack_38;
  undefined8 ************ppppppppppppuStack_34;
  undefined8 ***********pppppppppppuStack_30;
  int iStack_2c;
  undefined1 (*pauStack_28) [16];
  uint uStack_24;
  uint uStack_20;
  undefined1 (*pauStack_14) [16];
  undefined1 (*pauStack_10) [16];
  undefined1 (***pppauStack_c) [16];
  undefined1 (**ppauStack_8) [16];
  
  uRam001e3611 = 0;
  iVar8 = unnamed_function_5754(param3);
  if (iVar8 != 0) {
    uStack_144 = 10;
    uStack_148 = 0x135c53;
    uStack_158 = 0xa00135c53;
    pcVar9 = (char *)unnamed_function_7014(param3,&uStack_158);
    if (*pcVar9 == '\x04') {
      uStack_14c = 5;
      uStack_150 = 0x134f22;
      uStack_160 = 0x500134f22;
      pcVar9 = (char *)unnamed_function_7014(param3,&uStack_160);
      if (*pcVar9 == '\x04') {
        auStack_90[0] = 0;
        auStack_88 = ZEXT816(0);
        auStack_78 = ZEXT816(0);
        acStack_68[0] = '\0';
        uStack_60 = 0;
        auStack_58 = ZEXT816(0);
        uStack_48 = 0;
        pauStack_40 = (undefined1 (*) [16])0x0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_20 = 0;
        pppppppppppuStack_30 = (undefined8 ***********)0x0;
        iStack_2c = 0;
        pauStack_28 = (undefined1 (*) [16])0x0;
        uStack_24 = 0;
        uStack_98 = 0x135c53;
        uStack_94 = 10;
        uStack_168 = 0xa00135c53;
        ppppppppppppuStack_34 = &pppppppppppuStack_30;
        uVar10 = unnamed_function_7014(param3,&uStack_168);
        iVar8 = unnamed_function_5754(uVar10);
        if (iVar8 == 0) {
          uStack_f8 = 0;
          piStack_f4 = (int *)0x0;
          piStack_110 = (int *)0x0;
          uStack_10c = 0;
          _auStack_108 = ZEXT816(0) << 0x40;
          ppauStack_118 = (undefined1 (**) [16])CONCAT31(ppauStack_118._1_3_,4);
          puVar11 = (undefined4 *)export::_Znwm(0x18);
          puVar11[5] = 0;
          *puVar11 = 0x1743b8;
          *(undefined1 (*) [16])(puVar11 + 1) = ZEXT816(0);
          puStack_100 = puVar11 + 3;
          piStack_fc = puVar11;
        }
        else {
          uStack_9c = 10;
          uStack_a0 = 0x135c53;
          uStack_170 = 0xa00135c53;
          pauVar12 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_170);
          auVar33 = *pauVar12;
          ppauStack_118 = auVar33._0_4_;
          ppauStack_114 = auVar33._4_4_;
          piStack_110 = auVar33._8_4_;
          uStack_10c = auVar33._12_4_;
          iVar8 = *(int *)(pauVar12[1] + 4);
          auStack_108 = *(undefined1 (*) [8])pauVar12[1];
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
          puStack_100 = (undefined4 *)*(undefined4 *)(pauVar12[1] + 8);
          piStack_fc = *(int **)(pauVar12[1] + 0xc);
          if (piStack_fc != (int *)0x0) {
            *(int *)((int)piStack_fc + 4) = *(int *)((int)piStack_fc + 4) + 1;
          }
          uStack_f8 = *(undefined4 *)pauVar12[2];
          piStack_f4 = *(int **)(pauVar12[2] + 4);
          if (piStack_f4 != (int *)0x0) {
            piStack_f4[1] = piStack_f4[1] + 1;
          }
        }
        unnamed_function_241(auStack_90,&ppauStack_118);
        piVar25 = piStack_f4;
        if ((piStack_f4 != (int *)0x0) &&
           (iVar8 = piStack_f4[1], piStack_f4[1] = iVar8 + -1, iVar8 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_f4);
          (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar8 = piVar25[2];
          if ((iVar8 == 0) || (piVar25[2] = iVar8 + -1, iVar8 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar25);
            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar25 = piStack_fc;
        if ((piStack_fc != (int *)0x0) &&
           (iVar8 = piStack_fc[1], piStack_fc[1] = iVar8 + -1, iVar8 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_fc);
          (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar8 = piVar25[2];
          if ((iVar8 == 0) || (piVar25[2] = iVar8 + -1, iVar8 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar25);
            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uVar10 = auStack_108._4_4_;
        if (((int *)auStack_108._4_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,auStack_108._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar8 = *(int *)(uVar10 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar10 + 8) = iVar8 + -1, iVar8 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,uVar10);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uStack_a4 = 5;
        uStack_a8 = 0x134f22;
        uStack_178 = 0x500134f22;
        uVar10 = unnamed_function_7014(param3,&uStack_178);
        iVar8 = unnamed_function_5754(uVar10);
        if (iVar8 == 0) {
          uStack_f8 = 0;
          piStack_f4 = (int *)0x0;
          piStack_110 = (int *)0x0;
          uStack_10c = 0;
          _auStack_108 = ZEXT816(0) << 0x40;
          ppauStack_118 = (undefined1 (**) [16])CONCAT31(ppauStack_118._1_3_,4);
          puVar11 = (undefined4 *)export::_Znwm(0x18);
          puVar11[5] = 0;
          *puVar11 = 0x1743b8;
          *(undefined1 (*) [16])(puVar11 + 1) = ZEXT816(0);
          puStack_100 = puVar11 + 3;
          piStack_fc = puVar11;
        }
        else {
          uStack_ac = 5;
          uStack_b0 = 0x134f22;
          uStack_180 = 0x500134f22;
          pauVar12 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_180);
          auVar33 = *pauVar12;
          ppauStack_118 = auVar33._0_4_;
          ppauStack_114 = auVar33._4_4_;
          piStack_110 = auVar33._8_4_;
          uStack_10c = auVar33._12_4_;
          iVar8 = *(int *)(pauVar12[1] + 4);
          auStack_108 = *(undefined1 (*) [8])pauVar12[1];
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
          puStack_100 = (undefined4 *)*(undefined4 *)(pauVar12[1] + 8);
          piStack_fc = *(int **)(pauVar12[1] + 0xc);
          if (piStack_fc != (int *)0x0) {
            *(int *)((int)piStack_fc + 4) = *(int *)((int)piStack_fc + 4) + 1;
          }
          uStack_f8 = *(undefined4 *)pauVar12[2];
          piStack_f4 = *(int **)(pauVar12[2] + 4);
          if (piStack_f4 != (int *)0x0) {
            piStack_f4[1] = piStack_f4[1] + 1;
          }
        }
        unnamed_function_241(acStack_68,&ppauStack_118);
        piVar25 = piStack_f4;
        if ((piStack_f4 != (int *)0x0) &&
           (iVar8 = piStack_f4[1], piStack_f4[1] = iVar8 + -1, iVar8 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_f4);
          (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar8 = piVar25[2];
          if ((iVar8 == 0) || (piVar25[2] = iVar8 + -1, iVar8 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar25);
            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        piVar25 = piStack_fc;
        if ((piStack_fc != (int *)0x0) &&
           (iVar8 = piStack_fc[1], piStack_fc[1] = iVar8 + -1, iVar8 == 0)) {
          uVar7 = CONCAT44(in_register_20000004,piStack_fc);
          (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar7);
          in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          iVar8 = piVar25[2];
          if ((iVar8 == 0) || (piVar25[2] = iVar8 + -1, iVar8 == 0)) {
            uVar7 = CONCAT44(in_register_20000004,piVar25);
            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar7);
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
        }
        uVar10 = auStack_108._4_4_;
        if (((int *)auStack_108._4_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))
                    (CONCAT44(in_register_20000004,auStack_108._4_4_));
          iVar8 = *(int *)(uVar10 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar10 + 8) = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
          }
        }
        uStack_b8 = 0;
        piVar25 = (int *)0x1c0b78;
        if (acStack_68[0] == '\x04') {
          piVar25 = (int *)auStack_58._8_4_;
        }
        pauStack_bc = (undefined1 (*) [16])&uStack_b8;
        if (piVar25[1] != 0) {
          iVar8 = *piVar25;
          iVar21 = iVar8 + piVar25[1] * 0x28;
          do {
            pauVar12 = (undefined1 (*) [16])unnamed_function_7012(iVar8,0);
            pauVar18 = (undefined1 (*) [16])unnamed_function_7012(iVar8,1);
            param2_00 = (undefined1 (*) [16])unnamed_function_7012(iVar8,2);
            iVar13 = unnamed_function_5749(pauVar12);
            if (iVar13 == 0) {
              dVar19 = unnamed_function_5753(pauVar12);
            }
            else {
              lVar20 = unnamed_function_5751(pauVar12);
              dVar19 = (double)lVar20;
            }
            iVar13 = unnamed_function_5280(dVar19);
            iVar14 = unnamed_function_5749(pauVar18);
            if (iVar14 == 0) {
              dVar19 = unnamed_function_5753(pauVar18);
            }
            else {
              lVar20 = unnamed_function_5751(pauVar18);
              dVar19 = (double)lVar20;
            }
            iVar14 = unnamed_function_5280(dVar19);
            uVar10 = (undefined4)((ulonglong)dVar19 >> 0x20);
            pauVar28 = (undefined1 (*) [16])(iVar14 + iVar13 * 1000000);
            pauVar4 = (undefined1 (*) [16])&uStack_b8;
            pauVar5 = (undefined1 (*) [16])&uStack_b8;
            pauVar15 = (undefined1 (*) [16])uStack_b8;
            pauStack_c0 = pauVar28;
            if ((undefined1 (*) [16])uStack_b8 != (undefined1 (*) [16])0x0) {
              do {
                if ((int)*(undefined1 (**) [16])pauVar15[1] <= (int)pauVar28) {
                  if (*(undefined1 (**) [16])pauVar15[1] == pauVar28) goto code_r0x80487845;
                  pauVar15 = (undefined1 (*) [16])((int)*pauVar15 + 4);
                }
                pauVar15 = *(undefined1 (**) [16])*pauVar15;
                pauVar22 = (undefined1 (*) [16])uStack_b8;
              } while (pauVar15 != (undefined1 (*) [16])0x0);
              do {
                while (pauVar15 = pauVar22, pauVar5 = pauVar15,
                      (int)pauVar28 < (int)*(undefined1 (**) [16])pauVar15[1]) {
                  pauVar4 = pauVar15;
                  pauVar22 = *(undefined1 (**) [16])*pauVar15;
                  if (*(undefined1 (**) [16])*pauVar15 == (undefined1 (*) [16])0x0)
                  goto code_r0x804872ef;
                }
                if (*(undefined1 (**) [16])pauVar15[1] == pauVar28) goto code_r0x80487348;
                pauVar22 = *(undefined1 (**) [16])((int)*pauVar15 + 4);
              } while (pauVar22 != (undefined1 (*) [16])0x0);
              pauVar4 = (undefined1 (*) [16])((int)*pauVar15 + 4);
            }
code_r0x804872ef:
            pauVar15 = (undefined1 (*) [16])export::_Znwm(0x18);
            *(undefined8 *)*pauVar15 = 0;
            *(undefined1 (**) [16])*pauVar4 = pauVar15;
            *(undefined1 *)((int)pauVar15[1] + 4) = 0;
            *(undefined1 (**) [16])pauVar15[1] = pauVar28;
            *(undefined1 (**) [16])((int)*pauVar15 + 8) = pauVar5;
            pauVar4 = *(undefined1 (**) [16])*pauStack_bc;
            if (*(undefined1 (**) [16])*pauStack_bc == (undefined1 (*) [16])0x0) {
              pauVar4 = pauStack_bc;
            }
            pauStack_bc = pauVar4;
            unnamed_function_395((undefined1 (*) [16])uStack_b8,pauVar15);
            uStack_b8 = CONCAT44(uStack_b8._4_4_ + 1,(undefined1 (*) [16])uStack_b8);
code_r0x80487348:
            uVar30 = uStack_24;
            *(undefined1 *)((int)pauVar15[1] + 4) = 1;
            auVar33 = *pauVar12;
            ppauStack_118 = auVar33._0_4_;
            ppauStack_114 = auVar33._4_4_;
            piStack_110 = auVar33._8_4_;
            uStack_10c = auVar33._12_4_;
            iVar13 = *(int *)(pauVar12[1] + 4);
            auStack_108 = *(undefined1 (*) [8])pauVar12[1];
            uVar7 = *(undefined8 *)pauVar12[1];
            if (iVar13 != 0) {
              *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
            }
            puStack_100 = *(undefined4 **)(pauVar12[1] + 8);
            piStack_fc = *(int **)(pauVar12[1] + 0xc);
            if (piStack_fc != (int *)0x0) {
              *(int *)((int)piStack_fc + 4) = *(int *)((int)piStack_fc + 4) + 1;
            }
            uStack_f8 = *(undefined4 *)pauVar12[2];
            piStack_f4 = *(int **)(pauVar12[2] + 4);
            if (piStack_f4 != (int *)0x0) {
              *(int *)((int)piStack_f4 + 4) = *(int *)((int)piStack_f4 + 4) + 1;
            }
            auStack_f0 = *pauVar18;
            iVar13 = *(int *)(pauVar18[1] + 4);
            auStack_e0._0_8_ = *(undefined8 *)pauVar18[1];
            if (iVar13 != 0) {
              *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
            }
            auStack_e0._8_4_ = *(undefined4 *)(pauVar18[1] + 8);
            auStack_e0._12_4_ = *(undefined4 *)(pauVar18[1] + 0xc);
            if (auStack_e0._12_4_ != 0) {
              *(int *)(auStack_e0._12_4_ + 4) = *(int *)(auStack_e0._12_4_ + 4) + 1;
            }
            uStack_d0 = *(undefined4 *)pauVar18[2];
            iStack_cc = *(int *)(pauVar18[2] + 4);
            if (iStack_cc != 0) {
              *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
            }
            pauStack_c8 = pauStack_c0;
            pauStack_14 = (undefined1 (*) [16])((int)pauStack_28 + uStack_24 * 0x58);
            pppauStack_c = &ppauStack_118;
            pauStack_10 = (undefined1 (*) [16])&pauStack_14;
            ppauStack_8 = &pauStack_28;
            if (uStack_24 == uStack_20) {
              uVar23 = uStack_24 + 1;
              if (0x2e8ba2e < uVar23) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar29 = uStack_20 << 1;
              if (uStack_20 << 1 <= uVar23) {
                uVar29 = uVar23;
              }
              uVar24 = 0x2e8ba2e;
              if (uStack_20 < 0x1745d17) {
                uVar24 = uVar29;
              }
              if (0x2e8ba2e < uVar24) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              pauVar12 = (undefined1 (*) [16])export::_Znwm(uVar24 * 0x58);
              iVar13 = uVar30 * 0x58;
              pauVar18 = (undefined1 (*) [16])((int)pauVar12 + iVar13);
              auVar2._4_4_ = ppauStack_114;
              auVar2._0_4_ = ppauStack_118;
              auVar2._8_4_ = piStack_110;
              auVar2._12_4_ = uStack_10c;
              *pauVar18 = auVar2;
              pauVar18[1] = _auStack_108;
              _auStack_108 = ZEXT816(0);
              *(int **)(pauVar18[2] + 4) = piStack_f4;
              *(undefined4 *)pauVar18[2] = uStack_f8;
              piStack_f4 = (int *)0x0;
              uStack_f8 = 0;
              *(undefined1 (*) [16])(pauVar18[2] + 8) = auStack_f0;
              *(undefined1 (*) [16])(pauVar18[3] + 8) = auStack_e0;
              auStack_e0 = ZEXT816(0);
              *(int *)(pauVar18[4] + 0xc) = iStack_cc;
              *(undefined4 *)(pauVar18[4] + 8) = uStack_d0;
              iStack_cc = 0;
              uStack_d0 = 0;
              *(undefined1 (**) [16])pauVar18[5] = pauStack_c8;
              if (uVar30 != 0) {
                pauVar15 = (undefined1 (*) [16])((int)pauStack_28 + iVar13);
                pauVar4 = pauStack_28;
                pauVar5 = pauVar12;
                do {
                  *pauVar5 = *pauVar4;
                  pauVar5[1] = pauVar4[1];
                  pauVar4[1] = ZEXT816(0);
                  *(undefined4 *)(pauVar5[2] + 4) = *(undefined4 *)(pauVar4[2] + 4);
                  *(undefined4 *)pauVar5[2] = *(undefined4 *)pauVar4[2];
                  *(undefined4 *)(pauVar4[2] + 4) = 0;
                  *(undefined4 *)pauVar4[2] = 0;
                  *(undefined1 (*) [16])(pauVar5[2] + 8) = *(undefined1 (*) [16])(pauVar4[2] + 8);
                  *(undefined1 (*) [16])(pauVar5[3] + 8) = *(undefined1 (*) [16])(pauVar4[3] + 8);
                  *(undefined1 (*) [16])(pauVar4[3] + 8) = ZEXT816(0);
                  *(undefined4 *)(pauVar5[4] + 0xc) = *(undefined4 *)(pauVar4[4] + 0xc);
                  *(undefined4 *)(pauVar5[4] + 8) = *(undefined4 *)(pauVar4[4] + 8);
                  *(undefined4 *)(pauVar4[4] + 0xc) = 0;
                  *(undefined4 *)(pauVar4[4] + 8) = 0;
                  *(undefined4 *)pauVar5[5] = *(undefined4 *)pauVar4[5];
                  pauVar5 = (undefined1 (*) [16])(pauVar5[5] + 8);
                  pauVar4 = (undefined1 (*) [16])(pauVar4[5] + 8);
                  pauVar28 = pauStack_28;
                } while (pauVar4 != pauVar15);
                do {
                  iVar13 = unnamed_function_4415(pauVar28);
                  pauVar28 = (undefined1 (*) [16])(pauVar28[5] + 8);
                } while ((undefined1 (*) [16])(iVar13 + 0x58) != pauVar15);
              }
              pauVar4 = pauStack_28;
              bVar1 = pauStack_28 != (undefined1 (*) [16])0x0;
              pauStack_28 = pauVar12;
              uStack_20 = uVar24;
              if (bVar1) {
                uStack_24 = uVar23;
                unnamed_function_14769(pauVar4);
              }
              *(undefined1 (**) [16])*pauStack_10 = (undefined1 (*) [16])(pauVar18[5] + 8);
            }
            else {
              *pauStack_14 = auVar33;
              auVar33._8_4_ = puStack_100;
              auVar33._0_8_ = uVar7;
              auVar33._12_4_ = piStack_fc;
              pauStack_14[1] = auVar33;
              _auStack_108 = ZEXT812(0);
              piStack_fc = (int *)0x0;
              *(int **)(pauStack_14[2] + 4) = piStack_f4;
              *(undefined4 *)pauStack_14[2] = uStack_f8;
              piStack_f4 = (int *)0x0;
              uStack_f8 = 0;
              *(undefined1 (*) [16])(pauStack_14[2] + 8) = auStack_f0;
              *(undefined1 (*) [16])(pauStack_14[3] + 8) = auStack_e0;
              auStack_e0 = ZEXT816(0);
              *(int *)(pauStack_14[4] + 0xc) = iStack_cc;
              *(undefined4 *)(pauStack_14[4] + 8) = uStack_d0;
              iStack_cc = 0;
              uStack_d0 = 0;
              *(undefined1 (**) [16])pauStack_14[5] = pauStack_c0;
              pauStack_14 = (undefined1 (*) [16])(pauStack_14[5] + 8);
            }
            uStack_24 = ((int)pauStack_14 - (int)pauStack_28) / 0x58;
            dVar19 = (double)CONCAT44(uVar10,&ppauStack_118);
            unnamed_function_4415(&ppauStack_118);
code_r0x80487845:
            uVar10 = (undefined4)((ulonglong)dVar19 >> 0x20);
            if (uStack_3c == 0) {
              uVar30 = 0;
            }
            else {
              iVar13 = uStack_3c * 0x38;
              pauVar12 = pauStack_40;
              do {
                dVar19 = (double)CONCAT44((int)((ulonglong)dVar19 >> 0x20),pauVar12);
                iVar14 = unnamed_function_5759(pauVar12,param2_00);
                uVar10 = (undefined4)((ulonglong)dVar19 >> 0x20);
                if (iVar14 != 0) {
                  piVar25 = (int *)(pauVar12[2] + 8);
                  goto code_r0x80487d0e;
                }
                pauVar12 = (undefined1 (*) [16])(pauVar12[3] + 8);
                iVar13 = iVar13 + -0x38;
                uVar30 = uStack_3c;
              } while (iVar13 != 0);
            }
            uVar23 = uStack_3c;
            piStack_110 = (int *)0x0;
            ppauStack_118 = (undefined1 (**) [16])0x0;
            ppauStack_114 = (undefined1 (**) [16])0x0;
            if (uStack_38 == uVar30) {
              uVar30 = uStack_3c + 1;
              if (0x4924924 < uVar30) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar29 = uStack_38 << 1;
              if (uStack_38 << 1 <= uVar30) {
                uVar29 = uVar30;
              }
              uVar30 = 0x4924924;
              if (uStack_38 < 0x2492492) {
                uVar30 = uVar29;
              }
              if (0x4924924 < uVar30) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              iVar13 = export::_Znwm(uVar30 * 0x38);
              pauVar12 = (undefined1 (*) [16])(iVar13 + uVar23 * 0x38);
              *pauVar12 = *param2_00;
              *(undefined4 *)pauVar12[1] = *(undefined4 *)param2_00[1];
              iVar13 = *(int *)(param2_00[1] + 4);
              *(int *)(pauVar12[1] + 4) = iVar13;
              if (iVar13 != 0) {
                *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
              }
              *(undefined4 *)(pauVar12[1] + 8) = *(undefined4 *)(param2_00[1] + 8);
              iVar13 = *(int *)(param2_00[1] + 0xc);
              *(int *)(pauVar12[1] + 0xc) = iVar13;
              if (iVar13 != 0) {
                *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
              }
              *(undefined4 *)pauVar12[2] = *(undefined4 *)param2_00[2];
              iVar13 = *(int *)(param2_00[2] + 4);
              *(int *)(pauVar12[2] + 4) = iVar13;
              if (iVar13 != 0) {
                *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
              }
              *(undefined1 (***) [16])(pauVar12[2] + 8) = ppauStack_118;
              uVar7 = CONCAT44(piStack_110,ppauStack_114);
              ppauStack_118 = (undefined1 (**) [16])0x0;
              ppauStack_114 = (undefined1 (**) [16])0x0;
              piStack_110 = (int *)0x0;
              *(undefined8 *)(pauVar12[2] + 0xc) = uVar7;
              pauVar18 = (undefined1 (*) [16])((int)pauVar12 + uStack_3c * -0x38);
              if (uStack_3c != 0) {
                iVar13 = uStack_3c * 0x38;
                pauVar4 = pauStack_40;
                pauVar5 = pauVar18;
                do {
                  *pauVar5 = *pauVar4;
                  pauVar5[1] = pauVar4[1];
                  uVar31 = *(undefined4 *)(pauVar4[2] + 0xc);
                  *(undefined4 *)(pauVar4[2] + 0xc) = 0;
                  pauVar4[1] = ZEXT816(0);
                  *(undefined4 *)(pauVar5[2] + 0xc) = uVar31;
                  *(undefined4 *)(pauVar5[2] + 4) = *(undefined4 *)(pauVar4[2] + 4);
                  *(undefined4 *)pauVar5[2] = *(undefined4 *)pauVar4[2];
                  uVar31 = *(undefined4 *)(pauVar4[2] + 8);
                  *(undefined4 *)(pauVar4[2] + 8) = 0;
                  uVar32 = *(undefined4 *)pauVar4[3];
                  *(undefined4 *)pauVar4[3] = 0;
                  *(undefined4 *)(pauVar4[2] + 4) = 0;
                  *(undefined4 *)pauVar4[2] = 0;
                  *(undefined4 *)(pauVar5[2] + 8) = uVar31;
                  *(undefined4 *)pauVar5[3] = uVar32;
                  pauVar5 = (undefined1 (*) [16])(pauVar5[3] + 8);
                  pauVar4 = (undefined1 (*) [16])(pauVar4[3] + 8);
                  pauVar15 = pauStack_40;
                } while (pauVar4 != (undefined1 (*) [16])((int)pauStack_40 + iVar13));
                do {
                  unnamed_function_4417(pauVar15);
                  pauVar15 = (undefined1 (*) [16])(pauVar15[3] + 8);
                  iVar13 = iVar13 + -0x38;
                } while (iVar13 != 0);
              }
              pauVar4 = pauStack_40;
              uStack_3c = ((int)pauVar12 + (0x38 - (int)pauVar18)) / 0x38;
              bVar1 = pauStack_40 != (undefined1 (*) [16])0x0;
              pauStack_40 = pauVar18;
              uStack_38 = uVar30;
              if (bVar1) {
                unnamed_function_14769(pauVar4);
              }
            }
            else {
              pauVar12 = (undefined1 (*) [16])((int)pauStack_40 + uVar30 * 0x38);
              *pauVar12 = *param2_00;
              *(undefined4 *)pauVar12[1] = *(undefined4 *)param2_00[1];
              iVar13 = *(int *)(param2_00[1] + 4);
              *(int *)(pauVar12[1] + 4) = iVar13;
              if (iVar13 != 0) {
                *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
              }
              *(undefined4 *)(pauVar12[1] + 8) = *(undefined4 *)(param2_00[1] + 8);
              iVar13 = *(int *)(param2_00[1] + 0xc);
              *(int *)(pauVar12[1] + 0xc) = iVar13;
              if (iVar13 != 0) {
                *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
              }
              *(undefined4 *)pauVar12[2] = *(undefined4 *)param2_00[2];
              iVar13 = *(int *)(param2_00[2] + 4);
              *(int *)(pauVar12[2] + 4) = iVar13;
              if (iVar13 != 0) {
                *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
              }
              *(undefined4 *)(pauVar12[2] + 0xc) = 0;
              ppauStack_118 = (undefined1 (**) [16])0x0;
              *(undefined4 *)(pauVar12[2] + 8) = 0;
              piStack_110 = (int *)0x0;
              *(undefined4 *)pauVar12[3] = 0;
            }
            uStack_3c = ((int)pauVar12 + (0x38 - (int)pauStack_40)) / 0x38;
            if (ppauStack_118 != (undefined1 (**) [16])0x0) {
              ppauStack_114 = (undefined1 (**) [16])0x0;
              unnamed_function_14769(ppauStack_118);
            }
            piVar25 = (int *)((int)pauStack_40 + uStack_3c * 0x38 + -0x10);
code_r0x80487d0e:
            iVar13 = piVar25[1];
            if (iVar13 != 0) {
              iVar14 = iVar13 << 2;
              puVar11 = (undefined4 *)*piVar25;
              do {
                pppppppppppuVar26 = pppppppppppuStack_30;
                if ((undefined1 (*) [16])*puVar11 == pauStack_c0) goto joined_r0x80487dd8;
                puVar11 = puVar11 + 1;
                iVar14 = iVar14 + -4;
              } while (iVar14 != 0);
            }
            pauStack_10 = (undefined1 (*) [16])((undefined4 *)*piVar25 + iVar13);
            ppauStack_114 = &pauStack_c0;
            ppauStack_118 = &pauStack_10;
            piStack_110 = piVar25;
            if (piVar25[2] == iVar13) {
              unnamed_function_350(&ppauStack_118);
              pauVar12 = pauStack_10;
            }
            else {
              *(undefined1 (**) [16])*pauStack_10 = pauStack_c0;
              pauVar12 = (undefined1 (*) [16])((int)*pauStack_10 + 4);
            }
            piVar25[1] = (int)pauVar12 - *piVar25 >> 2;
            pppppppppppuVar26 = pppppppppppuStack_30;
joined_r0x80487dd8:
            for (; pppppppppppuVar17 = pppppppppppuStack_30, pauVar12 = pauStack_c0,
                pppppppppppuVar26 != (undefined8 ***********)0x0;
                pppppppppppuVar26 = (undefined8 ***********)*pppppppppppuVar26) {
              while ((int)((undefined8 ************)pppppppppppuVar26)[4] <= (int)pauStack_c0) {
                if ((undefined1 (*) [16])((undefined8 ************)pppppppppppuVar26)[4] ==
                    pauStack_c0) {
                  if (pppppppppppuVar26 == (undefined8 ***********)&pppppppppppuStack_30)
                  goto code_r0x80487e14;
                  goto code_r0x80487f65;
                }
                pppppppppppuVar26 = ((undefined8 ************)pppppppppppuVar26)[1];
                if (pppppppppppuVar26 == (undefined8 ***********)0x0) goto code_r0x80487e14;
              }
            }
code_r0x80487e14:
            ppppppppppuVar16 = (undefined8 **********)export::_Znwm(0x18);
            ppppppppppuVar16[5] = (undefined8 *********)0x0;
            *ppppppppppuVar16 = (undefined8 *********)0x1743b8;
            *(undefined1 (*) [16])(ppppppppppuVar16 + 1) = ZEXT816(0);
            pppppppppppuVar26 = (undefined8 ***********)&pppppppppppuStack_30;
            while (pppppppppppuVar6 = pppppppppppuVar26,
                  pppppppppppuVar17 != (undefined8 ***********)0x0) {
              while (pppppppppppuVar26 = pppppppppppuVar17,
                    (int)pppppppppppuVar26[4] <= (int)pauVar12) {
                if (pauVar12 == (undefined1 (*) [16])pppppppppppuVar26[4]) {
                  pppppppppuVar27 = ppppppppppuVar16[1];
                  ppppppppppuVar16[1] = (undefined8 *********)((int)pppppppppuVar27 + -1);
                  if (pppppppppuVar27 == (undefined8 *********)0x0) {
                    (**(code **)(ZEXT48((*ppppppppppuVar16)[2]) * 4))
                              (CONCAT44(uVar10,ppppppppppuVar16));
                    pppppppppuVar27 = ppppppppppuVar16[2];
                    if ((pppppppppuVar27 == (undefined8 *********)0x0) ||
                       (ppppppppppuVar16[2] = (undefined8 *********)((int)pppppppppuVar27 + -1),
                       pppppppppuVar27 == (undefined8 *********)0x0)) {
                      (**(code **)(ZEXT48((*ppppppppppuVar16)[4]) * 4))(ppppppppppuVar16);
                    }
                  }
                  goto code_r0x80487f65;
                }
                pppppppppppuVar17 = (undefined8 ***********)pppppppppppuVar26[1];
                if ((undefined8 ***********)pppppppppppuVar26[1] == (undefined8 ***********)0x0) {
                  pppppppppppuVar6 = pppppppppppuVar26 + 1;
                  goto code_r0x80487e88;
                }
              }
              pppppppppppuVar17 = (undefined8 ***********)*pppppppppppuVar26;
            }
code_r0x80487e88:
            pppppppppppuVar17 = (undefined8 ***********)export::_Znwm(0x40);
            *(undefined1 *)(pppppppppppuVar17 + 6) = 4;
            *(undefined1 (*) [16])(pppppppppppuVar17 + 8) = ZEXT816(0);
            pppppppppppuVar17[0] = (undefined8 **********)0x0;
            pppppppppppuVar17[1] = (undefined8 **********)0x0;
            pppppppppppuVar17[0xe] = (undefined8 **********)0x0;
            pppppppppppuVar17[0xf] = (undefined8 **********)0x0;
            *pppppppppppuVar6 = (undefined8 **********)pppppppppppuVar17;
            pppppppppppuVar17[4] = (undefined8 **********)pauVar12;
            pppppppppppuVar17[0xd] = ppppppppppuVar16;
            pppppppppppuVar17[0xc] = ppppppppppuVar16 + 3;
            pppppppppppuVar17[2] = (undefined8 **********)pppppppppppuVar26;
            ppppppppppppuVar3 = (undefined8 ************)*ppppppppppppuStack_34;
            if (*ppppppppppppuStack_34 == (undefined8 ***********)0x0) {
              ppppppppppppuVar3 = ppppppppppppuStack_34;
            }
            ppppppppppppuStack_34 = ppppppppppppuVar3;
            unnamed_function_395(pppppppppppuStack_30,pppppppppppuVar17);
            iStack_2c = iStack_2c + 1;
            pppppppppppuVar26 = pppppppppppuVar17;
code_r0x80487f65:
            ppppppppppuVar16 = (undefined8 **********)0x1c0b78;
            if (*(char *)(pppppppppppuVar26 + 6) == '\x04') {
              ppppppppppuVar16 = pppppppppppuVar26[0xc];
            }
            if (ppppppppppuVar16[1] != (undefined8 *********)0x0) {
              iVar13 = (int)ppppppppppuVar16[1] * 0x28;
              pppppppppuVar27 = *ppppppppppuVar16;
              do {
                iVar14 = unnamed_function_5759(pppppppppuVar27,param2_00);
                if (iVar14 != 0) goto code_r0x8048806c;
                pppppppppuVar27 = pppppppppuVar27 + 10;
                iVar13 = iVar13 + -0x28;
              } while (iVar13 != 0);
            }
            auStack_1a8 = *param2_00;
            uStack_130 = *(undefined4 *)param2_00[1];
            iStack_12c = *(int *)(param2_00[1] + 4);
            uVar7 = *(undefined8 *)param2_00[1];
            if (iStack_12c != 0) {
              *(int *)(iStack_12c + 4) = *(int *)(iStack_12c + 4) + 1;
            }
            uStack_128 = *(undefined4 *)(param2_00[1] + 8);
            iStack_124 = *(int *)(param2_00[1] + 0xc);
            if (iStack_124 != 0) {
              *(int *)(iStack_124 + 4) = *(int *)(iStack_124 + 4) + 1;
            }
            uStack_120 = *(undefined4 *)param2_00[2];
            iStack_11c = *(int *)(param2_00[2] + 4);
            uStack_188 = *(undefined8 *)param2_00[2];
            if (iStack_11c != 0) {
              *(int *)(iStack_11c + 4) = *(int *)(iStack_11c + 4) + 1;
            }
            auStack_198._8_4_ = uStack_128;
            auStack_198._0_8_ = uVar7;
            auStack_198._12_4_ = iStack_124;
            auStack_140 = auStack_1a8;
            unnamed_function_7013(pppppppppppuVar26 + 6,auStack_1a8);
code_r0x8048806c:
            iVar8 = iVar8 + 0x28;
          } while (iVar8 != iVar21);
        }
        unnamed_function_240(0x1e3590,auStack_90);
        unnamed_function_240(0x1e35b8,acStack_68);
        pauVar12 = pauRam001e35e0;
        if (pauRam001e35e0 != (undefined1 (*) [16])0x0) {
          if ((int)uRam001e35e4 != 0) {
            iVar8 = (int)uRam001e35e4 * 0x38;
            do {
              unnamed_function_4417(pauVar12[-4] + iVar8 + 8);
              iVar8 = iVar8 + -0x38;
            } while (iVar8 != 0);
          }
          uRam001e35e4 = CONCAT44(uRam001e35e4._4_4_,((int)pauVar12 - (int)pauRam001e35e0) / 0x38);
          unnamed_function_14769(pauRam001e35e0);
        }
        pauRam001e35e0 = pauStack_40;
        uRam001e35e4 = CONCAT44(uStack_38,uStack_3c);
        uStack_38 = 0;
        pauStack_40 = (undefined1 (*) [16])0x0;
        uStack_3c = 0;
        ppauStack_118 = (undefined1 (**) [16])&pppppppuRam001e35ec;
        unnamed_function_4416(&ppauStack_118,pppppppuRam001e35f0);
        pppppppuRam001e35ec = ppppppppppppuStack_34;
        pppppppuRam001e35f0 = pppppppppppuStack_30;
        iRam001e35f4 = iStack_2c;
        if (iStack_2c == 0) {
          pppppppuRam001e35ec = (undefined8 ************)&pppppppuRam001e35f0;
        }
        else {
          pppppppppppuStack_30[2] = (undefined8 **********)&pppppppuRam001e35f0;
          pppppppppppuStack_30 = (undefined8 ***********)0x0;
          iStack_2c = 0;
          ppppppppppppuStack_34 = &pppppppppppuStack_30;
        }
        pauVar12 = pauRam001e35f8;
        if (pauRam001e35f8 != (undefined1 (*) [16])0x0) {
          if ((int)uRam001e35fc != 0) {
            iVar8 = (int)uRam001e35fc * 0x58 + (int)pauRam001e35f8;
            do {
              iVar8 = iVar8 + -0x58;
              pauVar18 = (undefined1 (*) [16])unnamed_function_4415(iVar8);
            } while (pauVar12 != pauVar18);
          }
          uRam001e35fc = CONCAT44(uRam001e35fc._4_4_,((int)pauVar12 - (int)pauRam001e35f8) / 0x58);
          unnamed_function_14769(pauRam001e35f8);
        }
        pauRam001e35f8 = pauStack_28;
        uRam001e35fc = CONCAT44(uStack_20,uStack_24);
        cRam001e3610 = '\x01';
        uStack_20 = 0;
        pauStack_28 = (undefined1 (*) [16])0x0;
        uStack_24 = 0;
        ppauStack_118 = &pauStack_bc;
        unnamed_function_4435(&ppauStack_118,(undefined1 (*) [16])uStack_b8);
        unnamed_function_4414(auStack_90);
      }
    }
  }
  bVar1 = cRam001e3610 != '\0';
  if (bVar1) {
    *(undefined8 *)param1[1] = 0;
    *(undefined8 *)(*param1 + 8) = 0x3ff0000000000000;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
  }
  else {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  (*param1)[0] = bVar1;
  return;
}



/* F4421   WASM index 4421  Address 0x804882fd */

void unnamed_function_4421(undefined1 (*param1) [16],undefined4 param2)

{
  int iVar1;
  undefined4 param1_00;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 (*param1_01) [16];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001e3610 == '\0') {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    piVar3 = (int *)0x1c0b78;
    if (cRam001e3590 == '\x04') {
      piVar3 = piRam001e35a8;
    }
    iVar4 = piVar3[1];
    if (iVar4 != 0) {
      iVar5 = *piVar3;
      uStack_4 = 5;
      uStack_8 = 0x1385be;
      iVar1 = 0;
      do {
        uStack_10 = CONCAT44(uStack_4,uStack_8);
        param1_01 = (undefined1 (*) [16])(iVar1 + iVar5);
        param1_00 = unnamed_function_7014(param1_01,&uStack_10);
        iVar2 = unnamed_function_5759(param1_00,param2);
        if (iVar2 != 0) {
          *param1 = *param1_01;
          *(undefined4 *)param1[1] = *(undefined4 *)param1_01[1];
          iVar4 = *(int *)(param1_01[1] + 4);
          *(int *)(param1[1] + 4) = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          }
          *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param1_01[1] + 8);
          iVar4 = *(int *)(param1_01[1] + 0xc);
          *(int *)(param1[1] + 0xc) = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          }
          *(undefined4 *)param1[2] = *(undefined4 *)param1_01[2];
          iVar4 = *(int *)(param1_01[2] + 4);
          *(int *)(param1[2] + 4) = iVar4;
          if (iVar4 == 0) {
            return;
          }
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          return;
        }
        iVar1 = iVar1 + 0x28;
      } while (iVar4 * 0x28 != iVar1);
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  return;
}



/* F4422   WASM index 4422  Address 0x8048849c */

undefined4 unnamed_function_4422(int param1,int param2)

{
  int iVar1;
  int *piVar2;
  
  if ((cRam001e3610 != '\0') && (piRam001e35f0 != (int *)0x0)) {
    iVar1 = param1 * 1000000 + param2;
    piVar2 = piRam001e35f0;
    do {
      if (piVar2[4] <= iVar1) {
        if (iVar1 == piVar2[4]) {
          return 1;
        }
        piVar2 = piVar2 + 1;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return 0;
}



/* F4423   WASM index 4423  Address 0x804884f5 */

void unnamed_function_4423(undefined1 (*param1) [16],int param2,int param3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  if ((cRam001e3610 != '\0') && (piRam001e35f0 != (int *)0x0)) {
    iVar2 = param2 * 1000000 + param3;
    piVar3 = piRam001e35f0;
    do {
      while (iVar2 < piVar3[4]) {
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) goto code_r0x804885e4;
      }
      if (iVar2 == piVar3[4]) {
        if (piVar3 != (int *)0x1e35f0) {
          *param1 = *(undefined1 (*) [16])(piVar3 + 6);
          *(int *)param1[1] = piVar3[10];
          iVar2 = piVar3[0xb];
          *(int *)(param1[1] + 4) = iVar2;
          if (iVar2 != 0) {
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
          }
          *(int *)(param1[1] + 8) = piVar3[0xc];
          iVar2 = piVar3[0xd];
          *(int *)(param1[1] + 0xc) = iVar2;
          if (iVar2 != 0) {
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
          }
          *(int *)param1[2] = piVar3[0xe];
          iVar2 = piVar3[0xf];
          *(int *)(param1[2] + 4) = iVar2;
          if (iVar2 != 0) {
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
          }
          return;
        }
        break;
      }
      piVar3 = (int *)piVar3[1];
    } while (piVar3 != (int *)0x0);
  }
code_r0x804885e4:
  *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
  (*param1)[0] = 4;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1[1] + 0xc) = puVar1;
  *(undefined4 **)(param1[1] + 8) = puVar1 + 3;
  return;
}



/* F4424   WASM index 4424  Address 0x8048865d */

void unnamed_function_4424(undefined4 param1,undefined4 param2,int *param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  double dVar11;
  int iVar12;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 auStack_68 [2];
  undefined1 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  iVar12 = 0;
  uVar10 = 0;
  dVar11 = 0.0;
  if (cRam001e3610 == '\0') {
    uStack_4 = 2;
    uStack_60 = 2;
    auStack_68[0] = 0x146a20;
    auStack_58 = ZEXT816(0);
    _auStack_48 = ZEXT816(0);
    uStack_30 = 2;
    uStack_38 = 0x13c3f0;
    auStack_28 = ZEXT816(0);
    _auStack_18 = ZEXT816(0);
    puStack_8 = auStack_68;
    uStack_78 = CONCAT44(2,puStack_8);
    unnamed_function_5756(param1,&uStack_78);
    piVar7 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar12 = piStack_c[1], piStack_c[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar12 = piVar7[2];
      if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    uVar1 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
      iVar12 = *(int *)(uVar1 + 8);
      if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_28._12_4_;
    if (((int *)auStack_28._12_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(auStack_28._12_4_);
      iVar12 = *(int *)(uVar1 + 8);
      if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar7 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar12 = piStack_3c[1], piStack_3c[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar12 = piVar7[2];
      if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    uVar1 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar12 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar12 + -1,
       iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
      iVar12 = *(int *)(uVar1 + 8);
      if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_58._12_4_;
    if ((int *)auStack_58._12_4_ == (int *)0x0) {
      return;
    }
    iVar12 = *(int *)(auStack_58._12_4_ + 4);
    *(int *)(auStack_58._12_4_ + 4) = iVar12 + -1;
    if (iVar12 != 0) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(auStack_58._12_4_);
    iVar12 = *(int *)(uVar1 + 8);
    if ((iVar12 != 0) && (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 != 0)) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    return;
  }
  if (iRam001e35e4 != 0) {
    iVar4 = iRam001e35e4 * 0x38;
    iVar6 = iRam001e35e0;
    while (iVar3 = unnamed_function_5759(iVar6,param2), iVar3 == 0) {
      iVar6 = iVar6 + 0x38;
      iVar4 = iVar4 + -0x38;
      if (iVar4 == 0) goto code_r0x80488966;
    }
    iVar4 = *(int *)(iVar6 + 0x2c);
    if (iVar4 == 0) {
      auStack_58._0_8_ = 0.0;
      goto code_r0x80488aa3;
    }
    piVar5 = *(int **)(iVar6 + 0x28);
    iVar3 = param3[1];
    iVar6 = iVar3 << 2;
    piVar7 = (int *)*param3;
    uVar8 = iVar4 + 0x3fffffffU & 0x3fffffff;
    if (uVar8 == 0) goto code_r0x80488a66;
    do {
      if (iVar3 != 0) {
        piVar2 = piVar7;
        iVar9 = iVar6;
        do {
          if (*piVar5 == *piVar2) {
            iVar12 = iVar12 + 1;
            break;
          }
          piVar2 = piVar2 + 1;
          iVar9 = iVar9 + -4;
        } while (iVar9 != 0);
      }
      if (iVar3 != 0) {
        piVar2 = piVar7;
        iVar9 = iVar6;
        do {
          if (piVar5[1] == *piVar2) {
            iVar12 = iVar12 + 1;
            break;
          }
          piVar2 = piVar2 + 1;
          iVar9 = iVar9 + -4;
        } while (iVar9 != 0);
      }
      piVar5 = piVar5 + 2;
      uVar10 = uVar10 + 2;
    } while (uVar10 != (uVar8 + 1 & 0x7ffffffe));
    if ((iVar4 + 0x3fffffffU & 1) == 0) {
code_r0x80488a66:
      if (iVar3 != 0) {
        do {
          if (*piVar5 == *piVar7) {
            iVar12 = iVar12 + 1;
            break;
          }
          piVar7 = piVar7 + 1;
          iVar6 = iVar6 + -4;
        } while (iVar6 != 0);
      }
    }
    dVar11 = (double)iVar4;
    auStack_58._0_8_ = (undefined8)iVar12;
    goto code_r0x80488aa3;
  }
  auStack_58._0_8_ = 0.0;
code_r0x80488aa3:
  uStack_6c = 2;
  auStack_58._8_8_ = 0;
  uStack_60 = 2;
  auStack_68[0] = 0x146a20;
  _auStack_48 = ZEXT816(0);
  auStack_28._8_8_ = 0;
  auStack_28._0_8_ = dVar11;
  uStack_30 = 2;
  uStack_38 = 0x13c3f0;
  _auStack_18 = ZEXT816(0);
  puStack_70 = auStack_68;
  uStack_80 = CONCAT44(2,puStack_70);
  unnamed_function_5756(param1,&uStack_80);
  piVar7 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar12 = piStack_c[1], piStack_c[1] = iVar12 + -1, iVar12 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar12 = piVar7[2];
    if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar1 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar12 = *(int *)(uVar1 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_28._12_4_;
  if (((int *)auStack_28._12_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(auStack_28._12_4_);
    iVar12 = *(int *)(uVar1 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar7 = piStack_3c;
  if ((piStack_3c != (int *)0x0) &&
     (iVar12 = piStack_3c[1], piStack_3c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar12 = piVar7[2];
    if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar1 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar12 = *(int *)(uVar1 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_58._12_4_;
  if (((int *)auStack_58._12_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(auStack_58._12_4_);
    iVar12 = *(int *)(uVar1 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
code_r0x80488966:
  auStack_58._0_8_ = 0.0;
  goto code_r0x80488aa3;
}



/* F4425_data_collection_data_loadCollectionData   WASM index 4425  Address 0x80488d3b */

void unnamed_function_4425(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  unnamed_function_4419(&uStack_8);
  uStack_10 = uStack_8;
  unnamed_function_5366(param1,&uStack_10);
  return;
}



/* F4426_data_collection_data_collectionDataReady   WASM index 4426  Address 0x80488d67 */

void unnamed_function_4426(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)bRam001e3610;
  return;
}



/* F4427_data_collection_data_itemKey   WASM index 4427  Address 0x80488d9f */

void unnamed_function_4427(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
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
  iVar2 = unnamed_function_5280(dVar4);
  uVar1 = unnamed_function_7012(param3,1);
  iVar3 = unnamed_function_5749(uVar1);
  if (iVar3 == 0) {
    dVar4 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar4 = (double)lVar5;
  }
  iVar3 = unnamed_function_5280(dVar4);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)(iVar3 + iVar2 * 1000000);
  return;
}



/* F4428_data_collection_data_collectionCategories   WASM index 4428  Address 0x80488e23 */

void unnamed_function_4428(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (cRam001e3610 == '\0') {
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 4;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x1743b8;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[1] + 0xc) = puVar2;
    *(undefined4 **)(param1[1] + 8) = puVar2 + 3;
  }
  else {
    *param1 = auRam001e3590;
    *(undefined4 *)param1[1] = uRam001e35a0;
    iVar1 = iRam001e35a4;
    *(int *)(param1[1] + 4) = iRam001e35a4;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = uRam001e35a8;
    iVar1 = iRam001e35ac;
    *(int *)(param1[1] + 0xc) = iRam001e35ac;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(undefined4 *)param1[2] = uRam001e35b0;
    iVar1 = iRam001e35b4;
    *(int *)(param1[2] + 4) = iRam001e35b4;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      return;
    }
  }
  return;
}



/* F4429_data_collection_data_collectionCategory   WASM index 4429  Address 0x80488f44 */

void unnamed_function_4429(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4421(param1,param2_00);
  return;
}



/* F4430_data_collection_data_collectionItems   WASM index 4430  Address 0x80488f54 */

void unnamed_function_4430(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  undefined4 *puVar1;
  int iVar2;
  undefined4 param1_01;
  int iVar3;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  int *piVar6;
  int iVar7;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined4 auStack_90 [2];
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
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  param1_00 = unnamed_function_7012(param3,0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar1;
  *(undefined4 **)(param1 + 0x18) = puVar1 + 3;
  if (cRam001e3610 != '\0') {
    iVar2 = unnamed_function_5754(param1_00);
    if (iVar2 == 0) {
      if (iRam001e35fc != 0) {
        pauVar5 = (undefined1 (*) [16])((int)pauRam001e35f8 + iRam001e35fc * 0x58);
        uStack_2c = 2;
        puStack_30 = auStack_90;
        pauVar4 = pauRam001e35f8;
        do {
          auStack_90[0] = 0x142bfb;
          auStack_88 = *pauVar4;
          piStack_74 = *(int **)(pauVar4[1] + 4);
          uStack_78 = *(undefined4 *)pauVar4[1];
          if (piStack_74 != (int *)0x0) {
            piStack_74[1] = piStack_74[1] + 1;
          }
          uStack_70 = *(undefined4 *)(pauVar4[1] + 8);
          piStack_6c = *(int **)(pauVar4[1] + 0xc);
          if (piStack_6c != (int *)0x0) {
            piStack_6c[1] = piStack_6c[1] + 1;
          }
          uStack_68 = *(undefined4 *)pauVar4[2];
          piStack_64 = *(int **)(pauVar4[2] + 4);
          if (piStack_64 != (int *)0x0) {
            piStack_64[1] = piStack_64[1] + 1;
          }
          uStack_60 = 0x146670;
          auStack_58 = *(undefined1 (*) [16])(pauVar4[2] + 8);
          piStack_44 = *(int **)(pauVar4[3] + 0xc);
          uStack_48 = *(undefined4 *)(pauVar4[3] + 8);
          if (piStack_44 != (int *)0x0) {
            piStack_44[1] = piStack_44[1] + 1;
          }
          uStack_40 = *(undefined4 *)pauVar4[4];
          piStack_3c = *(int **)(pauVar4[4] + 4);
          if (piStack_3c != (int *)0x0) {
            piStack_3c[1] = piStack_3c[1] + 1;
          }
          uStack_38 = *(undefined4 *)(pauVar4[4] + 8);
          piStack_34 = *(int **)(pauVar4[4] + 0xc);
          if (piStack_34 != (int *)0x0) {
            piStack_34[1] = piStack_34[1] + 1;
          }
          uStack_c8 = CONCAT44(uStack_2c,puStack_30);
          unnamed_function_5756(auStack_28,&uStack_c8);
          uStack_d0 = uStack_8;
          auStack_e0 = auStack_18;
          auStack_f0 = auStack_28;
          unnamed_function_7013(param1,auStack_f0);
          piVar6 = piStack_34;
          if ((piStack_34 != (int *)0x0) &&
             (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
            iVar2 = piVar6[2];
            if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar6 = piStack_3c;
          if ((piStack_3c != (int *)0x0) &&
             (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
            iVar2 = piVar6[2];
            if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar6 = piStack_44;
          if ((piStack_44 != (int *)0x0) &&
             (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
            iVar2 = piVar6[2];
            if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar6 = piStack_64;
          if ((piStack_64 != (int *)0x0) &&
             (iVar2 = piStack_64[1], piStack_64[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
            iVar2 = piVar6[2];
            if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar6 = piStack_6c;
          if ((piStack_6c != (int *)0x0) &&
             (iVar2 = piStack_6c[1], piStack_6c[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
            iVar2 = piVar6[2];
            if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar6 = piStack_74;
          if ((piStack_74 != (int *)0x0) &&
             (iVar2 = piStack_74[1], piStack_74[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
            iVar2 = piVar6[2];
            if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          pauVar4 = (undefined1 (*) [16])(pauVar4[5] + 8);
        } while (pauVar4 != pauVar5);
      }
    }
    else {
      piVar6 = (int *)0x1c0b78;
      if (cRam001e35b8 == '\x04') {
        piVar6 = piRam001e35d0;
      }
      if (piVar6[1] != 0) {
        iVar7 = piVar6[1] * 0x28;
        iVar2 = *piVar6;
        do {
          param1_01 = unnamed_function_7012(iVar2,2);
          iVar3 = unnamed_function_5759(param1_01,param1_00);
          if (iVar3 != 0) {
            pauVar4 = (undefined1 (*) [16])unnamed_function_7012(iVar2,0);
            auStack_90[0] = 0x142bfb;
            auStack_88 = *pauVar4;
            uStack_78 = *(undefined4 *)pauVar4[1];
            piStack_74 = *(int **)(pauVar4[1] + 4);
            if (piStack_74 != (int *)0x0) {
              piStack_74[1] = piStack_74[1] + 1;
            }
            uStack_70 = *(undefined4 *)(pauVar4[1] + 8);
            piStack_6c = *(int **)(pauVar4[1] + 0xc);
            if (piStack_6c != (int *)0x0) {
              piStack_6c[1] = piStack_6c[1] + 1;
            }
            uStack_68 = *(undefined4 *)pauVar4[2];
            piStack_64 = *(int **)(pauVar4[2] + 4);
            if (piStack_64 != (int *)0x0) {
              piStack_64[1] = piStack_64[1] + 1;
            }
            pauVar4 = (undefined1 (*) [16])unnamed_function_7012(iVar2,1);
            uStack_60 = 0x146670;
            auStack_58 = *pauVar4;
            piStack_44 = *(int **)(pauVar4[1] + 4);
            uStack_48 = *(undefined4 *)pauVar4[1];
            if (piStack_44 != (int *)0x0) {
              piStack_44[1] = piStack_44[1] + 1;
            }
            uStack_40 = *(undefined4 *)(pauVar4[1] + 8);
            piStack_3c = *(int **)(pauVar4[1] + 0xc);
            if (piStack_3c != (int *)0x0) {
              piStack_3c[1] = piStack_3c[1] + 1;
            }
            uStack_38 = *(undefined4 *)pauVar4[2];
            piStack_34 = *(int **)(pauVar4[2] + 4);
            if (piStack_34 != (int *)0x0) {
              piStack_34[1] = piStack_34[1] + 1;
            }
            uStack_bc = 2;
            puStack_c0 = auStack_90;
            uStack_f8 = CONCAT44(2,puStack_c0);
            unnamed_function_5756(auStack_b8,&uStack_f8);
            uStack_100 = uStack_98;
            auStack_110 = auStack_a8;
            auStack_120 = auStack_b8;
            unnamed_function_7013(param1,auStack_120);
            piVar6 = piStack_34;
            if ((piStack_34 != (int *)0x0) &&
               (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
              iVar3 = piVar6[2];
              if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            piVar6 = piStack_3c;
            if ((piStack_3c != (int *)0x0) &&
               (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
              iVar3 = piVar6[2];
              if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            piVar6 = piStack_44;
            if ((piStack_44 != (int *)0x0) &&
               (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
              iVar3 = piVar6[2];
              if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            piVar6 = piStack_64;
            if ((piStack_64 != (int *)0x0) &&
               (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
              iVar3 = piVar6[2];
              if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            piVar6 = piStack_6c;
            if ((piStack_6c != (int *)0x0) &&
               (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
              iVar3 = piVar6[2];
              if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            piVar6 = piStack_74;
            if ((piStack_74 != (int *)0x0) &&
               (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
              iVar3 = piVar6[2];
              if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
          }
          iVar2 = iVar2 + 0x28;
          iVar7 = iVar7 + -0x28;
        } while (iVar7 != 0);
      }
    }
  }
  return;
}



/* F4431_data_collection_data_isCollectable   WASM index 4431  Address 0x804897f0 */

void unnamed_function_4431(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  longlong lVar6;
  int *piVar7;
  
  uVar1 = 0;
  uVar2 = unnamed_function_7012(param3,0);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar5 = unnamed_function_5753(uVar2);
  }
  else {
    lVar6 = unnamed_function_5751(uVar2);
    dVar5 = (double)lVar6;
  }
  iVar3 = unnamed_function_5280(dVar5);
  uVar2 = unnamed_function_7012(param3,1);
  iVar4 = unnamed_function_5749(uVar2);
  if (iVar4 == 0) {
    dVar5 = unnamed_function_5753(uVar2);
  }
  else {
    lVar6 = unnamed_function_5751(uVar2);
    dVar5 = (double)lVar6;
  }
  iVar4 = unnamed_function_5280(dVar5);
  if ((cRam001e3610 != '\0') && (piRam001e35f0 != (int *)0x0)) {
    iVar4 = iVar4 + iVar3 * 1000000;
    piVar7 = piRam001e35f0;
    do {
      if (piVar7[4] <= iVar4) {
        if (iVar4 == piVar7[4]) {
          uVar1 = 0x3ff0000000000000;
          break;
        }
        piVar7 = piVar7 + 1;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F4432_data_collection_data_groupsOfItem   WASM index 4432  Address 0x804898c7 */

void unnamed_function_4432(undefined4 param1,undefined4 param2,undefined4 param3)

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
  unnamed_function_4423(param1,uVar1,uVar3);
  return;
}



/* F4433_data_collection_data_totalCollectable   WASM index 4433  Address 0x80489913 */

void unnamed_function_4433(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  double dVar1;
  
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  dVar1 = (double)iRam001e35fc;
  if (cRam001e3610 == '\0') {
    dVar1 = 0.0;
  }
  *(double *)(param1 + 8) = dVar1;
  return;
}



/* F4434_data_collection_data_groupProgress   WASM index 4434  Address 0x8048995d */

void unnamed_function_4434(undefined4 param1,undefined4 param2,undefined4 param3)

{
  uint param1_00;
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 param2_00;
  int iVar4;
  ulonglong uStack_18;
  undefined4 uStack_10;
  int iStack_8;
  int *piStack_4;
  
  pcVar2 = (char *)unnamed_function_7012(param3,1);
  iVar4 = iRam001e442c;
  if (*pcVar2 == '\0') {
    iStack_8 = iRam001e442c;
    piStack_4 = piRam001e4430;
    if (piRam001e4430 != (int *)0x0) {
      piRam001e4430[1] = piRam001e4430[1] + 1;
    }
    if (((iVar4 == 0) || (iVar4 = *(int *)(iVar4 + 0x1c), iVar4 == 0)) ||
       (*(char *)(iVar4 + 0xbec) != '\x01')) {
      uVar3 = unnamed_function_7012(param3,0);
      uStack_10 = 0;
      uStack_18 = 0;
      unnamed_function_4424(param1,uVar3,&uStack_18);
    }
    else {
      uVar3 = unnamed_function_7012(param3,0);
      unnamed_function_4424(param1,uVar3,*(int *)(iStack_8 + 0x1c) + 0xbe0);
    }
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  else {
    uVar3 = unnamed_function_7012(param3,0);
    param2_00 = unnamed_function_7012(param3,1);
    unnamed_function_5763(&uStack_18,param2_00);
    unnamed_function_4424(param1,uVar3,&uStack_18);
    param1_00 = (uint)uStack_18;
    if ((uint)uStack_18 != 0) {
      uStack_18 = (ulonglong)(uint)uStack_18;
      unnamed_function_14769(param1_00);
    }
  }
  return;
}



/* F4435   WASM index 4435  Address 0x80489aab */

void unnamed_function_4435(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_4435(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F4436   WASM index 4436  Address 0x80489ad1 */

void unnamed_function_4436(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e363c;
  if ((piRam001e363c != (int *)0x0) &&
     (iVar2 = piRam001e363c[1], piRam001e363c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3634;
  if ((piRam001e3634 != (int *)0x0) &&
     (iVar2 = piRam001e3634[1], piRam001e3634[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e362c;
  if ((piRam001e362c != (int *)0x0) &&
     (iVar2 = piRam001e362c[1], piRam001e362c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4437   WASM index 4437  Address 0x80489bdf */

void unnamed_function_4437(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3664;
  if ((piRam001e3664 != (int *)0x0) &&
     (iVar2 = piRam001e3664[1], piRam001e3664[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e365c;
  if ((piRam001e365c != (int *)0x0) &&
     (iVar2 = piRam001e365c[1], piRam001e365c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3654;
  if ((piRam001e3654 != (int *)0x0) &&
     (iVar2 = piRam001e3654[1], piRam001e3654[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4438   WASM index 4438  Address 0x80489ced */

void unnamed_function_4438(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e368c;
  if ((piRam001e368c != (int *)0x0) &&
     (iVar2 = piRam001e368c[1], piRam001e368c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3684;
  if ((piRam001e3684 != (int *)0x0) &&
     (iVar2 = piRam001e3684[1], piRam001e3684[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e367c;
  if ((piRam001e367c != (int *)0x0) &&
     (iVar2 = piRam001e367c[1], piRam001e367c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4439   WASM index 4439  Address 0x80489dfb */

void unnamed_function_4439(undefined4 *param1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined4 *param1_00;
  undefined4 *puVar8;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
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
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar5 = unnamed_function_5754(0x1e3640);
  iStack_14 = iRam001e3654;
  uStack_18 = uRam001e3650;
  if (iVar5 == 0) {
    puVar6 = (undefined4 *)export::_Znwm(0x68);
    *puVar6 = 0x17430c;
    *(undefined8 *)(puVar6 + 1) = 0;
    puVar8 = puVar6 + 4;
    memory_fill(0,0x58,0,puVar8);
    param1[1] = puVar6;
    *param1 = puVar8;
    unnamed_function_4329(&pcStack_40);
    puVar6[1] = puVar6[1] + 1;
    iStack_44 = 0x1911d0;
    uStack_48 = 0x160b;
    puStack_50 = (undefined4 *)export::_Znwm(8);
    pcVar4 = pcStack_40;
    puStack_50[1] = puVar6;
    *puStack_50 = puVar8;
    if (*pcStack_40 == '\x01') {
      if (pcStack_40[1] == '\0') {
        unnamed_function_4440(&puStack_50,pcStack_40 + 8);
      }
    }
    else {
      if (*(int *)(pcStack_40 + 0x40) == *(int *)(pcStack_40 + 0x44)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x3c,&puStack_50);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_40 + 0x3c) + *(int *)(pcStack_40 + 0x40) * 0x10);
        *puVar7 = CONCAT44(uStack_4c,puStack_50);
        *(undefined4 *)(puVar7 + 1) = uStack_48;
        *(int *)((int)puVar7 + 0xc) = iStack_44;
        if (*(int *)(iStack_44 + 4) != 0) {
          uStack_48 = 0;
          iStack_44 = 0x1743cc;
        }
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcVar4 + 0x40) = (int)puVar7 - *(int *)(pcVar4 + 0x3c) >> 4;
    }
    puVar6[1] = puVar6[1] + 1;
    iVar5 = 0x1911e0;
    iStack_54 = 0x1911e0;
    uStack_58 = 0x160c;
    param1_00 = (undefined4 *)export::_Znwm(8);
    param1_00[1] = puVar6;
    *param1_00 = puVar8;
    puStack_60 = param1_00;
    if (*pcStack_40 == '\x01') {
      if (pcStack_40[1] == '\x01') {
        if (pcStack_40[0x3b] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_28,*(undefined4 *)(pcStack_40 + 0x30),
                     *(undefined4 *)(pcStack_40 + 0x34));
        }
        else {
          uStack_20 = CONCAT44(uStack_20._4_4_,*(undefined4 *)(pcStack_40 + 0x38));
          uStack_28 = *(undefined8 *)(pcStack_40 + 0x30);
        }
        unnamed_function_244(param1_00,&uStack_28);
        if (uStack_20._3_1_ < '\0') {
          unnamed_function_14769((undefined4)uStack_28);
        }
      }
    }
    else {
      if (*(int *)(pcStack_40 + 0x4c) == *(int *)(pcStack_40 + 0x50)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x48,&puStack_60);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_40 + 0x48) + *(int *)(pcStack_40 + 0x4c) * 0x10);
        *(undefined4 *)((int)puVar7 + 0xc) = 0x1911e0;
        *puVar7 = CONCAT44(uStack_5c,param1_00);
        *(undefined4 *)(puVar7 + 1) = 0x160c;
        iStack_54 = 0x1743cc;
        uStack_58 = 0;
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcStack_40 + 0x4c) = (int)puVar7 - *(int *)(pcStack_40 + 0x48) >> 4;
      iVar5 = iStack_54;
    }
    if (*(uint *)(iVar5 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_60);
    }
    if (*(uint *)(iStack_44 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(puStack_50);
    }
    if ((piStack_3c != (int *)0x0) &&
       (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar5 = piStack_3c[2];
      if ((iVar5 == 0) || (piStack_3c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
      }
    }
  }
  else {
    auStack_38 = auRam001e3640;
    if (iRam001e3654 != 0) {
      *(int *)(iRam001e3654 + 4) = *(int *)(iRam001e3654 + 4) + 1;
    }
    iVar5 = iRam001e365c;
    uVar1 = uRam001e3658;
    if (iRam001e365c != 0) {
      *(int *)(iRam001e365c + 4) = *(int *)(iRam001e365c + 4) + 1;
    }
    iVar3 = iRam001e3664;
    uVar2 = uRam001e3660;
    if (iRam001e3664 != 0) {
      *(int *)(iRam001e3664 + 4) = *(int *)(iRam001e3664 + 4) + 1;
    }
    puVar6 = (undefined4 *)export::_Znwm(0x68);
    *puVar6 = 0x17430c;
    *(undefined8 *)(puVar6 + 1) = 0;
    memory_fill(0,0x58,0,puVar6 + 4);
    param1[1] = puVar6;
    *param1 = puVar6 + 4;
    iStack_4 = iVar3;
    uStack_8 = uVar2;
    iStack_c = iVar5;
    uStack_10 = uVar1;
    uStack_28 = auStack_38._0_8_;
    uStack_20 = auStack_38._8_8_;
    uStack_88 = auStack_38._0_8_;
    uStack_80 = auStack_38._8_8_;
    uStack_78 = CONCAT44(iStack_14,uStack_18);
    auStack_70._4_4_ = iVar5;
    auStack_70._0_4_ = uVar1;
    auStack_70._8_4_ = uVar2;
    auStack_70._12_4_ = iVar3;
    unnamed_function_178(param1,&uStack_88);
  }
  return;
}



/* F4440   WASM index 4440  Address 0x8048a219 */

void unnamed_function_4440(undefined4 *param1,undefined4 param2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auVar4 [4];
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 (*pauVar8) [16];
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  undefined1 auVar12 [16];
  undefined1 auStack_280 [16];
  undefined1 auStack_270 [16];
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
  int aiStack_204 [5];
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  int *piStack_1dc;
  undefined1 auStack_1d8 [4];
  undefined1 auStack_1d4 [4];
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  int iStack_1c4;
  undefined4 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined4 uStack_190;
  undefined1 auStack_188 [16];
  undefined4 uStack_178;
  int iStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined4 uStack_160;
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [12];
  undefined4 uStack_38;
  undefined4 uStack_34;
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
  
  uVar9 = *param1;
  iVar5 = unnamed_function_5754(param2);
  if (iVar5 != 0) {
    uStack_2c = 6;
    uStack_30 = 0x13ccd9;
    uStack_218 = 0x60013ccd9;
    uVar6 = unnamed_function_7014(param2,&uStack_218);
    iVar5 = unnamed_function_5754(uVar6);
    if (iVar5 != 0) {
      uStack_34 = 6;
      uStack_38 = 0x13ccd9;
      uStack_220 = 0x60013ccd9;
      pauVar8 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_220);
      auVar12 = *pauVar8;
      uStack_28 = auVar12[0];
      uStack_27 = auVar12._1_7_;
      uStack_20 = auVar12._8_8_;
      uStack_18 = *(undefined4 *)pauVar8[1];
      piStack_14 = *(int **)(pauVar8[1] + 4);
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      iVar5 = *(int *)(pauVar8[1] + 0xc);
      uStack_10 = *(undefined8 *)(pauVar8[1] + 8);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      piStack_8 = *(int **)pauVar8[2];
      piStack_4 = *(int **)(pauVar8[2] + 4);
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      goto code_r0x8048a388;
    }
  }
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
code_r0x8048a388:
  uStack_64 = 6;
  uStack_68 = 0x13818d;
  uStack_228 = 0x60013818d;
  uVar6 = unnamed_function_7014(&uStack_28,&uStack_228);
  iVar5 = unnamed_function_5754(uVar6);
  if (iVar5 == 0) {
    _auStack_48 = ZEXT816(0);
    uStack_58 = 0;
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    uStack_60 = 4;
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    puVar7[5] = 0;
    *puVar7 = 0x1743b8;
    *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
    auStack_44._0_4_ = puVar7;
    auStack_48 = (undefined1  [4])(puVar7 + 3);
  }
  else {
    uStack_6c = 6;
    uStack_70 = 0x13818d;
    uStack_230 = 0x60013818d;
    pauVar8 = (undefined1 (*) [16])unnamed_function_7014(&uStack_28,&uStack_230);
    auVar12 = *pauVar8;
    uStack_60 = auVar12[0];
    uStack_5f = auVar12._1_7_;
    uStack_58 = auVar12._8_8_;
    uStack_50 = *(undefined4 *)pauVar8[1];
    piStack_4c = *(int **)(pauVar8[1] + 4);
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    iVar5 = *(int *)(pauVar8[1] + 0xc);
    _auStack_48 = *(undefined8 *)(pauVar8[1] + 8);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    auStack_44._4_4_ = *(undefined4 *)pauVar8[2];
    auStack_44._8_4_ = *(undefined4 *)(pauVar8[2] + 4);
    if (auStack_44._8_4_ != 0) {
      *(int *)(auStack_44._8_4_ + 4) = *(int *)(auStack_44._8_4_ + 4) + 1;
    }
  }
  iVar5 = unnamed_function_7011(&uStack_60);
  if (iVar5 != 0) {
    pauVar8 = (undefined1 (*) [16])unnamed_function_7012(&uStack_60,0);
    uStack_1f0 = 0x1444bb;
    auVar12 = *pauVar8;
    uStack_1e8 = auVar12._0_8_;
    uStack_1e0 = auVar12._8_4_;
    piStack_1dc = auVar12._12_4_;
    iVar5 = *(int *)(pauVar8[1] + 4);
    _auStack_1d8 = *(undefined8 *)pauVar8[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    uStack_1d0._0_4_ = *(undefined4 *)(pauVar8[1] + 8);
    uStack_1d0._4_4_ = *(int **)(pauVar8[1] + 0xc);
    if (uStack_1d0._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_1d0._4_4_ + 4) = *(int *)((int)uStack_1d0._4_4_ + 4) + 1;
    }
    uStack_1c8 = *(undefined4 *)pauVar8[2];
    iStack_1c4 = *(int *)(pauVar8[2] + 4);
    if (iStack_1c4 != 0) {
      *(int *)(iStack_1c4 + 4) = *(int *)(iStack_1c4 + 4) + 1;
    }
    pauVar8 = (undefined1 (*) [16])unnamed_function_7012(&uStack_60,1);
    uStack_1c0 = 0x144daf;
    auStack_1b8 = *pauVar8;
    iStack_1a4 = *(int *)(pauVar8[1] + 4);
    uStack_1a8 = *(undefined4 *)pauVar8[1];
    if (iStack_1a4 != 0) {
      *(int *)(iStack_1a4 + 4) = *(int *)(iStack_1a4 + 4) + 1;
    }
    uStack_1a0 = *(undefined4 *)(pauVar8[1] + 8);
    iStack_19c = *(int *)(pauVar8[1] + 0xc);
    if (iStack_19c != 0) {
      *(int *)(iStack_19c + 4) = *(int *)(iStack_19c + 4) + 1;
    }
    uStack_198 = *(undefined4 *)pauVar8[2];
    iStack_194 = *(int *)(pauVar8[2] + 4);
    if (iStack_194 != 0) {
      *(int *)(iStack_194 + 4) = *(int *)(iStack_194 + 4) + 1;
    }
    pauVar8 = (undefined1 (*) [16])unnamed_function_7012(&uStack_60,2);
    uStack_190 = 0x1380aa;
    auStack_188 = *pauVar8;
    iStack_174 = *(int *)(pauVar8[1] + 4);
    uStack_178 = *(undefined4 *)pauVar8[1];
    if (iStack_174 != 0) {
      *(int *)(iStack_174 + 4) = *(int *)(iStack_174 + 4) + 1;
    }
    uStack_170 = *(undefined4 *)(pauVar8[1] + 8);
    iStack_16c = *(int *)(pauVar8[1] + 0xc);
    if (iStack_16c != 0) {
      *(int *)(iStack_16c + 4) = *(int *)(iStack_16c + 4) + 1;
    }
    uStack_168 = *(undefined4 *)pauVar8[2];
    iStack_164 = *(int *)(pauVar8[2] + 4);
    if (iStack_164 != 0) {
      *(int *)(iStack_164 + 4) = *(int *)(iStack_164 + 4) + 1;
    }
    pauVar8 = (undefined1 (*) [16])unnamed_function_7012(&uStack_60,3);
    uStack_160 = 0x14362a;
    auStack_158 = *pauVar8;
    iStack_144 = *(int *)(pauVar8[1] + 4);
    uStack_148 = *(undefined4 *)pauVar8[1];
    if (iStack_144 != 0) {
      *(int *)(iStack_144 + 4) = *(int *)(iStack_144 + 4) + 1;
    }
    uStack_140 = *(undefined4 *)(pauVar8[1] + 8);
    iStack_13c = *(int *)(pauVar8[1] + 0xc);
    if (iStack_13c != 0) {
      *(int *)(iStack_13c + 4) = *(int *)(iStack_13c + 4) + 1;
    }
    uStack_138 = *(undefined4 *)pauVar8[2];
    iStack_134 = *(int *)(pauVar8[2] + 4);
    if (iStack_134 != 0) {
      *(int *)(iStack_134 + 4) = *(int *)(iStack_134 + 4) + 1;
    }
    pauVar8 = (undefined1 (*) [16])unnamed_function_7012(&uStack_60,4);
    uStack_130 = 0x145170;
    auStack_128 = *pauVar8;
    iStack_114 = *(int *)(pauVar8[1] + 4);
    uStack_118 = *(undefined4 *)pauVar8[1];
    if (iStack_114 != 0) {
      *(int *)(iStack_114 + 4) = *(int *)(iStack_114 + 4) + 1;
    }
    uStack_110 = *(undefined4 *)(pauVar8[1] + 8);
    iStack_10c = *(int *)(pauVar8[1] + 0xc);
    if (iStack_10c != 0) {
      *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
    }
    uStack_108 = *(undefined4 *)pauVar8[2];
    iStack_104 = *(int *)(pauVar8[2] + 4);
    if (iStack_104 != 0) {
      *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
    }
    pauVar8 = (undefined1 (*) [16])unnamed_function_7012(&uStack_60,5);
    uStack_100 = 0x14447f;
    auStack_f8 = *pauVar8;
    iStack_e4 = *(int *)(pauVar8[1] + 4);
    uStack_e8 = *(undefined4 *)pauVar8[1];
    if (iStack_e4 != 0) {
      *(int *)(iStack_e4 + 4) = *(int *)(iStack_e4 + 4) + 1;
    }
    uStack_e0 = *(undefined4 *)(pauVar8[1] + 8);
    iStack_dc = *(int *)(pauVar8[1] + 0xc);
    if (iStack_dc != 0) {
      *(int *)(iStack_dc + 4) = *(int *)(iStack_dc + 4) + 1;
    }
    uStack_d8 = *(undefined4 *)pauVar8[2];
    iStack_d4 = *(int *)(pauVar8[2] + 4);
    if (iStack_d4 != 0) {
      *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
    }
    pauVar8 = (undefined1 (*) [16])unnamed_function_7012(&uStack_60,6);
    uStack_d0 = 0x145746;
    auStack_c8 = *pauVar8;
    iStack_b4 = *(int *)(pauVar8[1] + 4);
    uStack_b8 = *(undefined4 *)pauVar8[1];
    if (iStack_b4 != 0) {
      *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
    }
    uStack_b0 = *(undefined4 *)(pauVar8[1] + 8);
    iStack_ac = *(int *)(pauVar8[1] + 0xc);
    if (iStack_ac != 0) {
      *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
    }
    uStack_a8 = *(undefined4 *)pauVar8[2];
    iStack_a4 = *(int *)(pauVar8[2] + 4);
    if (iStack_a4 != 0) {
      *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
    }
    uStack_9c = 7;
    puStack_a0 = &uStack_1f0;
    uStack_238 = CONCAT44(7,puStack_a0);
    unnamed_function_5756(auStack_98,&uStack_238);
    unnamed_function_240(0x1e3618,auStack_98);
    if ((piStack_74 != (int *)0x0) &&
       (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar5 = piStack_74[2];
      if ((iVar5 == 0) || (piStack_74[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
      }
    }
    if ((piStack_7c != (int *)0x0) &&
       (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar5 = piStack_7c[2];
      if ((iVar5 == 0) || (piStack_7c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
      }
    }
    if ((piStack_84 != (int *)0x0) &&
       (iVar5 = piStack_84[1], piStack_84[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar5 = piStack_84[2];
      if ((iVar5 == 0) || (piStack_84[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(piStack_84);
      }
    }
    iVar5 = 0x150;
    do {
      piVar10 = *(int **)((int)aiStack_204 + iVar5 + 0x10);
      if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = *(int **)((int)aiStack_204 + iVar5 + 8);
      if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = *(int **)((int)aiStack_204 + iVar5);
      if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar11 = piVar10[2];
        if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      iVar5 = iVar5 + -0x30;
    } while (iVar5 != 0);
  }
  aiStack_204[4] = 7;
  aiStack_204[3] = 0x134d2f;
  uStack_240 = 0x700134d2f;
  uVar6 = unnamed_function_7014(&uStack_28,&uStack_240);
  iVar5 = unnamed_function_5754(uVar6);
  if (iVar5 == 0) {
    auVar12._8_8_ = 0;
    auVar12._0_8_ = uStack_1d0;
    _auStack_1d8 = auVar12 << 0x40;
    uStack_1e8 = 0;
    uStack_1e0 = 0;
    piStack_1dc = (int *)0x0;
    uStack_1f0 = CONCAT31(uStack_1f0._1_3_,5);
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    puVar7[5] = 0;
    *puVar7 = 0x174360;
    *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
    uStack_1d0._0_4_ = puVar7 + 3;
    uStack_1d0._4_4_ = puVar7;
  }
  else {
    aiStack_204[2] = 7;
    aiStack_204[1] = 0x134d2f;
    uStack_248 = 0x700134d2f;
    pauVar8 = (undefined1 (*) [16])unnamed_function_7014(&uStack_28,&uStack_248);
    auVar12 = *pauVar8;
    uStack_1f0 = auVar12._0_4_;
    uStack_1ec = auVar12._4_4_;
    uStack_1e8 = auVar12._8_8_;
    uStack_1e0 = *(undefined4 *)pauVar8[1];
    piStack_1dc = *(int **)(pauVar8[1] + 4);
    if (piStack_1dc != (int *)0x0) {
      piStack_1dc[1] = piStack_1dc[1] + 1;
    }
    iVar5 = *(int *)(pauVar8[1] + 0xc);
    _auStack_1d8 = *(undefined8 *)(pauVar8[1] + 8);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    uStack_1d0._0_4_ = *(undefined4 *)pauVar8[2];
    uStack_1d0._4_4_ = *(int **)(pauVar8[2] + 4);
    if (uStack_1d0._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_1d0._4_4_ + 4) = *(int *)((int)uStack_1d0._4_4_ + 4) + 1;
    }
  }
  unnamed_function_241(0x1e3640,&uStack_1f0);
  piVar10 = uStack_1d0._4_4_;
  if ((uStack_1d0._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_1d0._4_4_[1], uStack_1d0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1d0._4_4_ + 8) * 4))(uStack_1d0._4_4_);
    iVar5 = piVar10[2];
    if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  auVar4 = auStack_1d4;
  if ((auStack_1d4 != (undefined1  [4])0x0) &&
     (iVar5 = *(int *)((int)auStack_1d4 + 4), *(int *)((int)auStack_1d4 + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d4 + 8) * 4))(auStack_1d4);
    iVar5 = *(int *)((int)auVar4 + 8);
    if ((iVar5 == 0) || (*(int *)((int)auVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auVar4 + 0x10) * 4))(auVar4);
    }
  }
  piVar10 = piStack_1dc;
  if ((piStack_1dc != (int *)0x0) &&
     (iVar5 = piStack_1dc[1], piStack_1dc[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(piStack_1dc);
    iVar5 = piVar10[2];
    if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  aiStack_204[0] = 6;
  uStack_208 = 0x135f35;
  uStack_250 = 0x600135f35;
  uVar6 = unnamed_function_7014(&uStack_28,&uStack_250);
  iVar5 = unnamed_function_5754(uVar6);
  if (iVar5 == 0) {
    _auStack_1d8 = ZEXT816(0);
    uStack_1e8 = 0;
    uStack_1e0 = 0;
    piStack_1dc = (int *)0x0;
    uStack_1f0 = CONCAT31(uStack_1f0._1_3_,4);
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    puVar7[5] = 0;
    *puVar7 = 0x1743b8;
    *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
    auStack_1d4 = (undefined1  [4])puVar7;
    auStack_1d8 = (undefined1  [4])(puVar7 + 3);
  }
  else {
    uStack_20c = 6;
    uStack_210 = 0x135f35;
    uStack_258 = 0x600135f35;
    pauVar8 = (undefined1 (*) [16])unnamed_function_7014(&uStack_28,&uStack_258);
    auVar12 = *pauVar8;
    uStack_1f0 = auVar12._0_4_;
    uStack_1ec = auVar12._4_4_;
    uStack_1e8 = auVar12._8_8_;
    uStack_1e0 = *(undefined4 *)pauVar8[1];
    piStack_1dc = *(int **)(pauVar8[1] + 4);
    if (piStack_1dc != (int *)0x0) {
      piStack_1dc[1] = piStack_1dc[1] + 1;
    }
    iVar5 = *(int *)(pauVar8[1] + 0xc);
    _auStack_1d8 = *(undefined8 *)(pauVar8[1] + 8);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    uStack_1d0._0_4_ = *(undefined4 *)pauVar8[2];
    uStack_1d0._4_4_ = *(int **)(pauVar8[2] + 4);
    if (uStack_1d0._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_1d0._4_4_ + 4) = *(int *)((int)uStack_1d0._4_4_ + 4) + 1;
    }
  }
  unnamed_function_241(0x1e3668,&uStack_1f0);
  piVar10 = uStack_1d0._4_4_;
  if ((uStack_1d0._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_1d0._4_4_[1], uStack_1d0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1d0._4_4_ + 8) * 4))(uStack_1d0._4_4_);
    iVar5 = piVar10[2];
    if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  auVar4 = auStack_1d4;
  if ((auStack_1d4 != (undefined1  [4])0x0) &&
     (iVar5 = *(int *)((int)auStack_1d4 + 4), *(int *)((int)auStack_1d4 + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d4 + 8) * 4))(auStack_1d4);
    iVar5 = *(int *)((int)auVar4 + 8);
    if ((iVar5 == 0) || (*(int *)((int)auVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auVar4 + 0x10) * 4))(auVar4);
    }
  }
  piVar10 = piStack_1dc;
  if ((piStack_1dc != (int *)0x0) &&
     (iVar5 = piStack_1dc[1], piStack_1dc[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(piStack_1dc);
    iVar5 = piVar10[2];
    if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  iVar5 = iRam001e3654;
  uVar6 = uRam001e3650;
  auStack_280 = auRam001e3640;
  auStack_98 = auRam001e3640;
  uStack_88 = uRam001e3650;
  piStack_84 = (int *)iRam001e3654;
  if (iRam001e3654 != 0) {
    *(int *)(iRam001e3654 + 4) = *(int *)(iRam001e3654 + 4) + 1;
  }
  iVar11 = iRam001e365c;
  uVar1 = uRam001e3658;
  uStack_80 = uRam001e3658;
  piStack_7c = (int *)iRam001e365c;
  if (iRam001e365c != 0) {
    *(int *)(iRam001e365c + 4) = *(int *)(iRam001e365c + 4) + 1;
  }
  iVar3 = iRam001e3664;
  uVar2 = uRam001e3660;
  uStack_78 = uRam001e3660;
  piStack_74 = (int *)iRam001e3664;
  if (iRam001e3664 != 0) {
    *(int *)(iRam001e3664 + 4) = *(int *)(iRam001e3664 + 4) + 1;
  }
  uStack_260 = CONCAT44(iVar3,uVar2);
  auStack_270._4_4_ = iVar5;
  auStack_270._0_4_ = uVar6;
  auStack_270._8_4_ = uVar1;
  auStack_270._12_4_ = iVar11;
  unnamed_function_178(uVar9,auStack_280);
  uVar9 = auStack_44._8_4_;
  if (((int *)auStack_44._8_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_44._8_4_ + 4), *(int *)(auStack_44._8_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._8_4_ + 8) * 4))(auStack_44._8_4_);
    iVar5 = *(int *)(uVar9 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar9 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  uVar9 = auStack_44._0_4_;
  if (((int *)auStack_44._0_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_44._0_4_ + 4), *(int *)(auStack_44._0_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._0_4_ + 8) * 4))(auStack_44._0_4_);
    iVar5 = *(int *)(uVar9 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar9 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  piVar10 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar5 = piVar10[2];
    if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piVar10[2];
    if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar5 = piVar10[2];
    if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piVar10[2];
    if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  return;
}



/* F4441   WASM index 4441  Address 0x8048b37e */

void unnamed_function_4441(undefined1 (*param1) [16])

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int aiStack_16c [3];
  undefined8 uStack_160;
  undefined4 auStack_158 [2];
  undefined1 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined1 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined1 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(0x1e3618);
  if (iVar1 == 0) {
    uStack_140 = 0;
    uStack_148 = 0x4056800000000000;
    uStack_150 = 2;
    auStack_158[0] = 0x1444bb;
    auStack_138 = ZEXT816(0);
    uStack_110 = 0;
    uStack_118 = 0x4069000000000000;
    uStack_120 = 2;
    uStack_128 = 0x144daf;
    auStack_108 = ZEXT816(0);
    uStack_e0 = 0;
    uStack_e8 = 0x3ff0000000000000;
    uStack_f0 = 2;
    uStack_f8 = 0x1380aa;
    auStack_d8 = ZEXT816(0);
    uStack_b8 = 0x4024000000000000;
    uStack_c0 = 2;
    uStack_c8 = 0x14362a;
    auStack_b0 = ZEXT816(0);
    uStack_a0 = 0;
    uStack_4 = 7;
    uStack_88 = 0x3ff0000000000000;
    uStack_90 = 2;
    uStack_98 = 0x145170;
    uStack_70 = 0;
    auStack_80 = ZEXT816(0);
    uStack_68 = 0x14447f;
    uStack_58 = 0x402e000000000000;
    uStack_60 = 2;
    uStack_40 = 0;
    auStack_50 = ZEXT816(0);
    uStack_38 = 0x145746;
    uStack_28 = 0x40a3880000000000;
    uStack_30 = 2;
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    puStack_8 = auStack_158;
    uStack_160 = CONCAT44(7,puStack_8);
    unnamed_function_5756(param1,&uStack_160);
    iVar1 = 0x150;
    do {
      piVar2 = *(int **)((int)auStack_158 + iVar1 + -4);
      if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = *(int **)((int)aiStack_16c + iVar1 + 8);
      if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = *(int **)((int)aiStack_16c + iVar1);
      if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      iVar1 = iVar1 + -0x30;
    } while (iVar1 != 0);
  }
  else {
    *param1 = auRam001e3618;
    *(undefined4 *)param1[1] = uRam001e3628;
    iVar1 = iRam001e362c;
    *(int *)(param1[1] + 4) = iRam001e362c;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = uRam001e3630;
    iVar1 = iRam001e3634;
    *(int *)(param1[1] + 0xc) = iRam001e3634;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(undefined4 *)param1[2] = uRam001e3638;
    iVar1 = iRam001e363c;
    *(int *)(param1[2] + 4) = iRam001e363c;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
  }
  return;
}



/* F4442   WASM index 4442  Address 0x8048b759 */

void unnamed_function_4442(undefined1 (*param1) [16],double param2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 (*pauVar3) [16];
  undefined4 uVar4;
  double dVar5;
  longlong lVar6;
  int *piVar7;
  int iVar8;
  int iStack_264;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined4 ***pppuStack_250;
  int iStack_24c;
  undefined1 auStack_248 [16];
  undefined4 uStack_238;
  int iStack_234;
  undefined4 uStack_230;
  int iStack_22c;
  undefined4 uStack_228;
  int iStack_224;
  undefined4 uStack_220;
  undefined1 auStack_218 [16];
  undefined4 uStack_208;
  int iStack_204;
  undefined4 uStack_200;
  int iStack_1fc;
  undefined4 uStack_1f8;
  int iStack_1f4;
  undefined4 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined4 uStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined4 uStack_1c8;
  int iStack_1c4;
  undefined4 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined4 uStack_190;
  undefined1 auStack_188 [16];
  undefined4 uStack_178;
  int iStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined4 uStack_160;
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined1 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined1 uStack_68;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined1 uStack_38;
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 ***pppuStack_10;
  undefined4 uStack_c;
  undefined4 ***pppuStack_8;
  int iStack_4;
  
  iVar1 = unnamed_function_5754(0x1e3640);
  if (iVar1 == 0 || param2 <= 0.0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    unnamed_function_5760(&pppuStack_250,param2);
    pppuStack_8 = pppuStack_250;
    iStack_4 = iStack_24c;
    if (-1 < auStack_248[3]) {
      pppuStack_8 = &pppuStack_250;
      iStack_4 = (int)auStack_248[3];
    }
    uStack_258 = CONCAT44(iStack_4,pppuStack_8);
    uVar2 = unnamed_function_7014(0x1e3640,&uStack_258);
    if (auStack_248[3] < '\0') {
      unnamed_function_14769(pppuStack_250);
    }
    iVar1 = unnamed_function_5754(uVar2);
    if (iVar1 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      pauVar3 = (undefined1 (*) [16])unnamed_function_7012(uVar2,0);
      pppuStack_250 = (undefined4 ***)0x1444bb;
      auStack_248 = *pauVar3;
      uStack_238 = *(undefined4 *)pauVar3[1];
      iStack_234 = *(int *)(pauVar3[1] + 4);
      if (iStack_234 != 0) {
        *(int *)(iStack_234 + 4) = *(int *)(iStack_234 + 4) + 1;
      }
      uStack_230 = *(undefined4 *)(pauVar3[1] + 8);
      iStack_22c = *(int *)(pauVar3[1] + 0xc);
      if (iStack_22c != 0) {
        *(int *)(iStack_22c + 4) = *(int *)(iStack_22c + 4) + 1;
      }
      uStack_228 = *(undefined4 *)pauVar3[2];
      iStack_224 = *(int *)(pauVar3[2] + 4);
      if (iStack_224 != 0) {
        *(int *)(iStack_224 + 4) = *(int *)(iStack_224 + 4) + 1;
      }
      pauVar3 = (undefined1 (*) [16])unnamed_function_7012(uVar2,1);
      uStack_220 = 0x144daf;
      auStack_218 = *pauVar3;
      iStack_204 = *(int *)(pauVar3[1] + 4);
      uStack_208 = *(undefined4 *)pauVar3[1];
      if (iStack_204 != 0) {
        *(int *)(iStack_204 + 4) = *(int *)(iStack_204 + 4) + 1;
      }
      uStack_200 = *(undefined4 *)(pauVar3[1] + 8);
      iStack_1fc = *(int *)(pauVar3[1] + 0xc);
      if (iStack_1fc != 0) {
        *(int *)(iStack_1fc + 4) = *(int *)(iStack_1fc + 4) + 1;
      }
      uStack_1f8 = *(undefined4 *)pauVar3[2];
      iStack_1f4 = *(int *)(pauVar3[2] + 4);
      if (iStack_1f4 != 0) {
        *(int *)(iStack_1f4 + 4) = *(int *)(iStack_1f4 + 4) + 1;
      }
      pauVar3 = (undefined1 (*) [16])unnamed_function_7012(uVar2,2);
      uStack_1f0 = 0x1380aa;
      auStack_1e8 = *pauVar3;
      iStack_1d4 = *(int *)(pauVar3[1] + 4);
      uStack_1d8 = *(undefined4 *)pauVar3[1];
      if (iStack_1d4 != 0) {
        *(int *)(iStack_1d4 + 4) = *(int *)(iStack_1d4 + 4) + 1;
      }
      uStack_1d0 = *(undefined4 *)(pauVar3[1] + 8);
      iStack_1cc = *(int *)(pauVar3[1] + 0xc);
      if (iStack_1cc != 0) {
        *(int *)(iStack_1cc + 4) = *(int *)(iStack_1cc + 4) + 1;
      }
      uStack_1c8 = *(undefined4 *)pauVar3[2];
      iStack_1c4 = *(int *)(pauVar3[2] + 4);
      if (iStack_1c4 != 0) {
        *(int *)(iStack_1c4 + 4) = *(int *)(iStack_1c4 + 4) + 1;
      }
      pauVar3 = (undefined1 (*) [16])unnamed_function_7012(uVar2,3);
      uStack_1c0 = 0x14362a;
      auStack_1b8 = *pauVar3;
      iStack_1a4 = *(int *)(pauVar3[1] + 4);
      uStack_1a8 = *(undefined4 *)pauVar3[1];
      if (iStack_1a4 != 0) {
        *(int *)(iStack_1a4 + 4) = *(int *)(iStack_1a4 + 4) + 1;
      }
      uStack_1a0 = *(undefined4 *)(pauVar3[1] + 8);
      iStack_19c = *(int *)(pauVar3[1] + 0xc);
      if (iStack_19c != 0) {
        *(int *)(iStack_19c + 4) = *(int *)(iStack_19c + 4) + 1;
      }
      uStack_198 = *(undefined4 *)pauVar3[2];
      iStack_194 = *(int *)(pauVar3[2] + 4);
      if (iStack_194 != 0) {
        *(int *)(iStack_194 + 4) = *(int *)(iStack_194 + 4) + 1;
      }
      pauVar3 = (undefined1 (*) [16])unnamed_function_7012(uVar2,4);
      uStack_190 = 0x145170;
      auStack_188 = *pauVar3;
      iStack_174 = *(int *)(pauVar3[1] + 4);
      uStack_178 = *(undefined4 *)pauVar3[1];
      if (iStack_174 != 0) {
        *(int *)(iStack_174 + 4) = *(int *)(iStack_174 + 4) + 1;
      }
      uStack_170 = *(undefined4 *)(pauVar3[1] + 8);
      iStack_16c = *(int *)(pauVar3[1] + 0xc);
      if (iStack_16c != 0) {
        *(int *)(iStack_16c + 4) = *(int *)(iStack_16c + 4) + 1;
      }
      uStack_168 = *(undefined4 *)pauVar3[2];
      iStack_164 = *(int *)(pauVar3[2] + 4);
      if (iStack_164 != 0) {
        *(int *)(iStack_164 + 4) = *(int *)(iStack_164 + 4) + 1;
      }
      pauVar3 = (undefined1 (*) [16])unnamed_function_7012(uVar2,5);
      uStack_160 = 0x166a6e;
      auStack_158 = *pauVar3;
      iStack_144 = *(int *)(pauVar3[1] + 4);
      uStack_148 = *(undefined4 *)pauVar3[1];
      if (iStack_144 != 0) {
        *(int *)(iStack_144 + 4) = *(int *)(iStack_144 + 4) + 1;
      }
      uStack_140 = *(undefined4 *)(pauVar3[1] + 8);
      iStack_13c = *(int *)(pauVar3[1] + 0xc);
      if (iStack_13c != 0) {
        *(int *)(iStack_13c + 4) = *(int *)(iStack_13c + 4) + 1;
      }
      uStack_138 = *(undefined4 *)pauVar3[2];
      iStack_134 = *(int *)(pauVar3[2] + 4);
      if (iStack_134 != 0) {
        *(int *)(iStack_134 + 4) = *(int *)(iStack_134 + 4) + 1;
      }
      pauVar3 = (undefined1 (*) [16])unnamed_function_7012(uVar2,6);
      uStack_130 = 0x1665cd;
      auStack_128 = *pauVar3;
      iStack_114 = *(int *)(pauVar3[1] + 4);
      uStack_118 = *(undefined4 *)pauVar3[1];
      if (iStack_114 != 0) {
        *(int *)(iStack_114 + 4) = *(int *)(iStack_114 + 4) + 1;
      }
      uStack_110 = *(undefined4 *)(pauVar3[1] + 8);
      iStack_10c = *(int *)(pauVar3[1] + 0xc);
      if (iStack_10c != 0) {
        *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
      }
      uStack_108 = *(undefined4 *)pauVar3[2];
      iStack_104 = *(int *)(pauVar3[2] + 4);
      if (iStack_104 != 0) {
        *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
      }
      pauVar3 = (undefined1 (*) [16])unnamed_function_7012(uVar2,7);
      uStack_100 = 0x166b95;
      auStack_f8 = *pauVar3;
      iStack_e4 = *(int *)(pauVar3[1] + 4);
      uStack_e8 = *(undefined4 *)pauVar3[1];
      if (iStack_e4 != 0) {
        *(int *)(iStack_e4 + 4) = *(int *)(iStack_e4 + 4) + 1;
      }
      uStack_e0 = *(undefined4 *)(pauVar3[1] + 8);
      iStack_dc = *(int *)(pauVar3[1] + 0xc);
      if (iStack_dc != 0) {
        *(int *)(iStack_dc + 4) = *(int *)(iStack_dc + 4) + 1;
      }
      uStack_d8 = *(undefined4 *)pauVar3[2];
      iStack_d4 = *(int *)(pauVar3[2] + 4);
      if (iStack_d4 != 0) {
        *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
      }
      pauVar3 = (undefined1 (*) [16])unnamed_function_7012(uVar2,8);
      uStack_d0 = 0x1667a5;
      auStack_c8 = *pauVar3;
      iStack_b4 = *(int *)(pauVar3[1] + 4);
      uStack_b8 = *(undefined4 *)pauVar3[1];
      if (iStack_b4 != 0) {
        *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
      }
      uStack_b0 = *(undefined4 *)(pauVar3[1] + 8);
      iStack_ac = *(int *)(pauVar3[1] + 0xc);
      if (iStack_ac != 0) {
        *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
      }
      uStack_a8 = *(undefined4 *)pauVar3[2];
      iStack_a4 = *(int *)(pauVar3[2] + 4);
      if (iStack_a4 != 0) {
        *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
      }
      uVar4 = unnamed_function_7012(uVar2,9);
      iVar1 = unnamed_function_5749(uVar4);
      if (iVar1 == 0) {
        dVar5 = unnamed_function_5753(uVar4);
      }
      else {
        lVar6 = unnamed_function_5751(uVar4);
        dVar5 = (double)lVar6;
      }
      iVar1 = unnamed_function_5280(dVar5);
      uStack_88 = 0;
      uStack_98 = 2;
      uStack_a0 = 0x148549;
      auStack_80 = ZEXT816(0);
      dStack_90 = (double)iVar1;
      uVar4 = unnamed_function_7012(uVar2,10);
      iVar1 = unnamed_function_5749(uVar4);
      if (iVar1 == 0) {
        dVar5 = unnamed_function_5753(uVar4);
      }
      else {
        lVar6 = unnamed_function_5751(uVar4);
        dVar5 = (double)lVar6;
      }
      iVar1 = unnamed_function_5280(dVar5);
      uStack_58 = 0;
      uStack_68 = 2;
      uStack_70 = 0x143695;
      auStack_50 = ZEXT816(0);
      dStack_60 = (double)iVar1;
      uVar2 = unnamed_function_7012(uVar2,0xb);
      iVar1 = unnamed_function_5749(uVar2);
      if (iVar1 == 0) {
        dVar5 = unnamed_function_5753(uVar2);
      }
      else {
        lVar6 = unnamed_function_5751(uVar2);
        dVar5 = (double)lVar6;
      }
      iVar1 = unnamed_function_5280(dVar5);
      uStack_c = 0xc;
      uStack_28 = 0;
      uStack_38 = 2;
      uStack_40 = 0x1436ec;
      auStack_20 = ZEXT816(0);
      dStack_30 = (double)iVar1;
      pppuStack_10 = &pppuStack_250;
      uStack_260 = CONCAT44(0xc,pppuStack_10);
      unnamed_function_5756(param1,&uStack_260);
      iVar1 = 0x240;
      do {
        piVar7 = *(int **)((int)&uStack_258 + iVar1 + 4);
        if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = *(int **)((int)&uStack_260 + iVar1 + 4);
        if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = *(int **)((int)&iStack_264 + iVar1);
        if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        iVar1 = iVar1 + -0x30;
      } while (iVar1 != 0);
    }
  }
  return;
}



/* F4443   WASM index 4443  Address 0x8048c061 */

void unnamed_function_4443(undefined1 (*param1) [16],double param2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
  int *piVar4;
  int iVar5;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  int aiStack_1bc [7];
  undefined1 auStack_1a0 [16];
  undefined4 uStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  int iStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [20];
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  unnamed_function_4441(auStack_28);
  unnamed_function_4442(auStack_50,param2);
  iVar2 = unnamed_function_5754(auStack_50);
  if (iVar2 == 0) {
    *param1 = auStack_28;
    param1[1] = _auStack_18;
    *(undefined8 *)param1[2] = uStack_8;
    _auStack_18 = ZEXT816(0);
    uStack_8 = 0;
  }
  else {
    aiStack_1bc[4] = 8;
    aiStack_1bc[3] = 0x1444bb;
    uStack_1e8 = 0x8001444bb;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_50,&uStack_1e8);
    aiStack_1bc[5] = 0x1444bb;
    auStack_1a0 = *pauVar3;
    uStack_190 = *(undefined4 *)pauVar3[1];
    iStack_18c = *(int *)(pauVar3[1] + 4);
    if (iStack_18c != 0) {
      *(int *)(iStack_18c + 4) = *(int *)(iStack_18c + 4) + 1;
    }
    uStack_188 = *(undefined4 *)(pauVar3[1] + 8);
    iStack_184 = *(int *)(pauVar3[1] + 0xc);
    if (iStack_184 != 0) {
      *(int *)(iStack_184 + 4) = *(int *)(iStack_184 + 4) + 1;
    }
    uStack_180 = *(undefined4 *)pauVar3[2];
    iStack_17c = *(int *)(pauVar3[2] + 4);
    if (iStack_17c != 0) {
      *(int *)(iStack_17c + 4) = *(int *)(iStack_17c + 4) + 1;
    }
    aiStack_1bc[2] = 8;
    aiStack_1bc[1] = 0x144daf;
    uStack_1f0 = 0x800144daf;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_50,&uStack_1f0);
    uStack_178 = 0x144daf;
    auStack_170 = *pauVar3;
    iStack_15c = *(int *)(pauVar3[1] + 4);
    uStack_160 = *(undefined4 *)pauVar3[1];
    if (iStack_15c != 0) {
      *(int *)(iStack_15c + 4) = *(int *)(iStack_15c + 4) + 1;
    }
    uStack_158 = *(undefined4 *)(pauVar3[1] + 8);
    iStack_154 = *(int *)(pauVar3[1] + 0xc);
    if (iStack_154 != 0) {
      *(int *)(iStack_154 + 4) = *(int *)(iStack_154 + 4) + 1;
    }
    uStack_150 = *(undefined4 *)pauVar3[2];
    iStack_14c = *(int *)(pauVar3[2] + 4);
    if (iStack_14c != 0) {
      *(int *)(iStack_14c + 4) = *(int *)(iStack_14c + 4) + 1;
    }
    aiStack_1bc[0] = 0xc;
    uStack_1c0 = 0x1380aa;
    uStack_1f8 = 0xc001380aa;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_50,&uStack_1f8);
    uStack_148 = 0x1380aa;
    auStack_140 = *pauVar3;
    iStack_12c = *(int *)(pauVar3[1] + 4);
    uStack_130 = *(undefined4 *)pauVar3[1];
    if (iStack_12c != 0) {
      *(int *)(iStack_12c + 4) = *(int *)(iStack_12c + 4) + 1;
    }
    uStack_128 = *(undefined4 *)(pauVar3[1] + 8);
    iStack_124 = *(int *)(pauVar3[1] + 0xc);
    if (iStack_124 != 0) {
      *(int *)(iStack_124 + 4) = *(int *)(iStack_124 + 4) + 1;
    }
    uStack_120 = *(undefined4 *)pauVar3[2];
    iStack_11c = *(int *)(pauVar3[2] + 4);
    if (iStack_11c != 0) {
      *(int *)(iStack_11c + 4) = *(int *)(iStack_11c + 4) + 1;
    }
    uStack_1c4 = 9;
    uStack_1c8 = 0x14362a;
    uStack_200 = 0x90014362a;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_50,&uStack_200);
    uStack_118 = 0x14362a;
    auStack_110 = *pauVar3;
    iStack_fc = *(int *)(pauVar3[1] + 4);
    uStack_100 = *(undefined4 *)pauVar3[1];
    if (iStack_fc != 0) {
      *(int *)(iStack_fc + 4) = *(int *)(iStack_fc + 4) + 1;
    }
    uStack_f8 = *(undefined4 *)(pauVar3[1] + 8);
    iStack_f4 = *(int *)(pauVar3[1] + 0xc);
    if (iStack_f4 != 0) {
      *(int *)(iStack_f4 + 4) = *(int *)(iStack_f4 + 4) + 1;
    }
    uStack_f0 = *(undefined4 *)pauVar3[2];
    iStack_ec = *(int *)(pauVar3[2] + 4);
    if (iStack_ec != 0) {
      *(int *)(iStack_ec + 4) = *(int *)(iStack_ec + 4) + 1;
    }
    uStack_1cc = 10;
    uStack_1d0 = 0x145170;
    uStack_208 = 0xa00145170;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_50,&uStack_208);
    uStack_e8 = 0x145170;
    auStack_e0 = *pauVar3;
    iStack_cc = *(int *)(pauVar3[1] + 4);
    uStack_d0 = *(undefined4 *)pauVar3[1];
    if (iStack_cc != 0) {
      *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
    }
    uStack_c8 = *(undefined4 *)(pauVar3[1] + 8);
    iStack_c4 = *(int *)(pauVar3[1] + 0xc);
    if (iStack_c4 != 0) {
      *(int *)(iStack_c4 + 4) = *(int *)(iStack_c4 + 4) + 1;
    }
    uStack_c0 = *(undefined4 *)pauVar3[2];
    iStack_bc = *(int *)(pauVar3[2] + 4);
    if (iStack_bc != 0) {
      *(int *)(iStack_bc + 4) = *(int *)(iStack_bc + 4) + 1;
    }
    uStack_1d4 = 9;
    uStack_1d8 = 0x14447f;
    uStack_210 = 0x90014447f;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_210);
    uStack_b8 = 0x14447f;
    auStack_b0 = *pauVar3;
    iStack_9c = *(int *)(pauVar3[1] + 4);
    uStack_a0 = *(undefined4 *)pauVar3[1];
    if (iStack_9c != 0) {
      *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
    }
    uStack_98 = *(undefined4 *)(pauVar3[1] + 8);
    iStack_94 = *(int *)(pauVar3[1] + 0xc);
    if (iStack_94 != 0) {
      *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
    }
    uStack_90 = *(undefined4 *)pauVar3[2];
    iStack_8c = *(int *)(pauVar3[2] + 4);
    if (iStack_8c != 0) {
      *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
    }
    uStack_1dc = 0xc;
    uStack_1e0 = 0x145746;
    uStack_218 = 0xc00145746;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_218);
    uStack_88 = 0x145746;
    auStack_80 = *pauVar3;
    iStack_6c = *(int *)(pauVar3[1] + 4);
    uStack_70 = *(undefined4 *)pauVar3[1];
    if (iStack_6c != 0) {
      *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
    }
    uStack_68 = *(undefined4 *)(pauVar3[1] + 8);
    iStack_64 = *(int *)(pauVar3[1] + 0xc);
    if (iStack_64 != 0) {
      *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
    }
    uStack_60 = *(undefined4 *)pauVar3[2];
    iStack_5c = *(int *)(pauVar3[2] + 4);
    if (iStack_5c != 0) {
      *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
    }
    uStack_54 = 7;
    piStack_58 = aiStack_1bc + 5;
    uStack_220 = CONCAT44(7,piStack_58);
    unnamed_function_5756(param1,&uStack_220);
    iVar2 = 0x150;
    do {
      piVar4 = *(int **)((int)aiStack_1bc + iVar2 + 0x10);
      if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = *(int **)((int)aiStack_1bc + iVar2 + 8);
      if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = *(int **)((int)aiStack_1bc + iVar2);
      if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      iVar2 = iVar2 + -0x30;
    } while (iVar2 != 0);
  }
  if ((piStack_2c != (int *)0x0) && (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar2 = piStack_2c[2];
    if ((iVar2 == 0) || (piStack_2c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  if ((piStack_34 != (int *)0x0) && (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar2 = piStack_34[2];
    if ((iVar2 == 0) || (piStack_34[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  if ((piStack_3c != (int *)0x0) && (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar2 = piStack_3c[2];
    if ((iVar2 == 0) || (piStack_3c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  piVar4 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar1 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar2 = *(int *)(uVar1 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F4444   WASM index 4444  Address 0x8048c975 */

void unnamed_function_4444(undefined1 (*param1) [16],double param2,double param3)

{
  bool bVar1;
  undefined4 ******ppppppuVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 (*pauVar6) [16];
  short *psVar7;
  double dVar8;
  short *psVar9;
  undefined4 ******param1_00;
  undefined4 param2_00;
  undefined4 uVar10;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 *****pppppuStack_6c;
  int iStack_68;
  char cStack_61;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_4442(auStack_28,param2);
  iVar4 = unnamed_function_5754(auStack_28);
  if ((iVar4 == 0) || (iVar4 = unnamed_function_5754(0x1e3668), iVar4 == 0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    goto code_r0x8048cf19;
  }
  if (0.0 < param3) {
    uStack_2c = 6;
    uStack_30 = 0x1667a5;
    uStack_80 = 0x6001667a5;
    uVar5 = unnamed_function_7014(auStack_28,&uStack_80);
    uVar5 = unnamed_function_4445(uVar5);
    iVar4 = unnamed_function_5754(uVar5);
    if (iVar4 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      uVar10 = unnamed_function_7012(uVar5,0);
      iVar4 = unnamed_function_4446(uVar10);
      if (iVar4 == 0) {
        pauVar6 = (undefined1 (*) [16])unnamed_function_7012(uVar5,0);
        *param1 = *pauVar6;
        *(undefined4 *)param1[1] = *(undefined4 *)pauVar6[1];
        iVar4 = *(int *)(pauVar6[1] + 4);
        *(int *)(param1[1] + 4) = iVar4;
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar6[1] + 8);
        iVar4 = *(int *)(pauVar6[1] + 0xc);
        *(int *)(param1[1] + 0xc) = iVar4;
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        *(undefined4 *)param1[2] = *(undefined4 *)pauVar6[2];
        iVar4 = *(int *)(pauVar6[2] + 4);
        *(int *)(param1[2] + 4) = iVar4;
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
      }
      else {
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
      }
    }
    goto code_r0x8048cf19;
  }
  uStack_34 = 6;
  uStack_38 = 0x166b95;
  uStack_78 = 0x600166b95;
  uVar5 = unnamed_function_7014(auStack_28,&uStack_78);
  uVar5 = unnamed_function_4445(uVar5);
  iVar4 = unnamed_function_5754(uVar5);
  if (iVar4 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    goto code_r0x8048cf19;
  }
  uVar10 = 1;
  dVar8 = unnamed_function_1141();
  if (85.0 <= FLOOR(dVar8 * 100.0)) {
    uVar10 = 2;
  }
  param2_00 = 0;
  if (70.0 <= FLOOR(dVar8 * 100.0)) {
    param2_00 = uVar10;
  }
  pauVar6 = (undefined1 (*) [16])unnamed_function_7012(uVar5,param2_00);
  auStack_60 = *pauVar6;
  uStack_50 = *(undefined4 *)pauVar6[1];
  piStack_4c = *(int **)(pauVar6[1] + 4);
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_48 = *(undefined4 *)(pauVar6[1] + 8);
  piStack_44 = *(int **)(pauVar6[1] + 0xc);
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_40 = *(undefined4 *)pauVar6[2];
  piStack_3c = *(int **)(pauVar6[2] + 4);
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  iVar4 = unnamed_function_5754(auStack_60);
  if ((iVar4 == 0) ||
     ((auStack_60[0] == '\x03' && (iVar4 = unnamed_function_677(uStack_50,0x13b969), iVar4 != 0))))
  {
code_r0x8048cd3f:
    uVar5 = unnamed_function_7012(uVar5,0);
    unnamed_function_241(auStack_60,uVar5);
  }
  else {
    unnamed_function_5761(&pppppuStack_6c,auStack_60);
    iVar4 = (int)cStack_61;
    ppppppuVar2 = (undefined4 ******)pppppuStack_6c;
    if (-1 < iVar4) {
      iStack_68 = iVar4;
      ppppppuVar2 = &pppppuStack_6c;
    }
    psVar9 = (short *)((int)ppppppuVar2 + iStack_68);
    param1_00 = ppppppuVar2;
    while( true ) {
      bVar1 = true;
      if ((iStack_68 < 3) ||
         (psVar7 = (short *)unnamed_function_14742(param1_00,0x2e,iStack_68 + -2), bVar1 = true,
         psVar7 == (short *)0x0)) goto code_r0x8048cd1e;
      if (*psVar7 == 0x2e2e && (char)psVar7[1] == '.') break;
      param1_00 = (undefined4 ******)((int)psVar7 + 1);
      iStack_68 = (int)psVar9 - (int)param1_00;
    }
    bVar1 = psVar7 == psVar9;
    psVar9 = psVar7;
code_r0x8048cd1e:
    if (iVar4 < 0) {
      unnamed_function_14769(pppppuStack_6c);
    }
    if (!(bool)(bVar1 | (int)psVar9 - (int)ppppppuVar2 == -1)) goto code_r0x8048cd3f;
  }
  iVar4 = unnamed_function_4446(auStack_60);
  piVar3 = piStack_3c;
  if (iVar4 == 0) {
    *param1 = auStack_60;
    *(undefined4 *)param1[1] = uStack_50;
    *(int **)(param1[1] + 4) = piStack_4c;
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    *(undefined4 *)(param1[1] + 8) = uStack_48;
    *(int **)(param1[1] + 0xc) = piStack_44;
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    *(undefined4 *)param1[2] = uStack_40;
    *(int **)(param1[2] + 4) = piStack_3c;
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
      goto code_r0x8048ce1c;
    }
  }
  else {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
code_r0x8048ce1c:
    if ((piStack_3c != (int *)0x0) &&
       (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  piVar3 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
code_r0x8048cf19:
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
  return;
}



/* F4445   WASM index 4445  Address 0x8048d021 */

undefined4 unnamed_function_4445(undefined4 param1)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  undefined8 uStack_20;
  undefined4 **ppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 **ppuStack_8;
  int iStack_4;
  
  if (cRam001e36c0 == '\0') {
    unnamed_function_14685(0x160d);
    cRam001e36c0 = '\x01';
  }
  if (cRam001e3668 == '\x04') {
    uVar1 = 0x1e3698;
    dVar2 = unnamed_function_5753(param1);
    if (0.0 <= dVar2) {
      if (0.0 <= dVar2) {
        dVar3 = FLOOR(dVar2);
      }
      else {
        dVar3 = CEIL(dVar2);
      }
      if (dVar3 == dVar2) {
        uVar1 = unnamed_function_7012(0x1e3668,(int)dVar2);
      }
    }
  }
  else {
    unnamed_function_5761(&ppuStack_14,param1);
    ppuStack_8 = ppuStack_14;
    iStack_4 = iStack_10;
    if (-1 < cStack_9) {
      ppuStack_8 = &ppuStack_14;
      iStack_4 = (int)cStack_9;
    }
    uStack_20 = CONCAT44(iStack_4,ppuStack_8);
    uVar1 = unnamed_function_7014(0x1e3668,&uStack_20);
    if (cStack_9 < '\0') {
      unnamed_function_14769(ppuStack_14);
    }
  }
  return uVar1;
}



/* F4446   WASM index 4446  Address 0x8048d0fd */

/* WARNING: Type propagation algorithm not settling */

uint unnamed_function_4446(undefined4 param1)

{
  undefined4 *******pppppppuVar1;
  undefined4 *******param1_00;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 *******param1_01;
  undefined4 *******pppppppuStack_c;
  int iStack_8;
  char cStack_1;
  
  uVar6 = 0;
  iVar2 = unnamed_function_5754(param1);
  if (iVar2 == 0) {
    return 1;
  }
  unnamed_function_5761(&pppppppuStack_c,param1);
  iVar2 = (int)cStack_1;
  pppppppuVar1 = pppppppuStack_c;
  if (-1 < iVar2) {
    iStack_8 = iVar2;
    pppppppuVar1 = &pppppppuStack_c;
  }
  piVar4 = (int *)((int)pppppppuVar1 + iStack_8);
  iVar5 = iStack_8;
  param1_01 = pppppppuVar1;
  param1_00 = pppppppuVar1;
  if (3 < iStack_8) {
    while (piVar3 = (int *)unnamed_function_14742(param1_01,0x6e,iVar5 + -3), piVar3 != (int *)0x0)
    {
      if (*piVar3 == 0x6c6c756e) {
        if ((piVar3 != piVar4) && ((int)piVar3 - (int)pppppppuVar1 != -1)) {
          uVar6 = 1;
          goto code_r0x8048d20f;
        }
        break;
      }
      param1_01 = (undefined4 *******)((int)piVar3 + 1);
      iVar5 = (int)piVar4 - (int)param1_01;
      if (iVar5 < 4) break;
    }
  }
  do {
    if ((iStack_8 < 3) ||
       (piVar3 = (int *)unnamed_function_14742(param1_00,0x2e,iStack_8 + -2), piVar3 == (int *)0x0))
    goto code_r0x8048d203;
    if ((short)*piVar3 == 0x2e2e && *(char *)((int)piVar3 + 2) == '.') {
      uVar6 = (uint)(piVar3 != piVar4);
      piVar4 = piVar3;
code_r0x8048d203:
      uVar6 = uVar6 & (int)piVar4 - (int)pppppppuVar1 != -1;
code_r0x8048d20f:
      if (-1 < iVar2) {
        return uVar6;
      }
      unnamed_function_14769(pppppppuStack_c);
      return uVar6;
    }
    iStack_8 = (int)piVar4 - ((int)piVar3 + 1);
    param1_00 = (undefined4 *******)((int)piVar3 + 1);
  } while( true );
}



/* F4447   WASM index 4447  Address 0x8048d230 */

void unnamed_function_4447(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e36bc;
  if ((piRam001e36bc != (int *)0x0) &&
     (iVar2 = piRam001e36bc[1], piRam001e36bc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e36b4;
  if ((piRam001e36b4 != (int *)0x0) &&
     (iVar2 = piRam001e36b4[1], piRam001e36b4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e36ac;
  if ((piRam001e36ac != (int *)0x0) &&
     (iVar2 = piRam001e36ac[1], piRam001e36ac[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4448_data_combat_data_loadCombatData   WASM index 4448  Address 0x8048d33e */

void unnamed_function_4448(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined8 uStack_28;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  int *piStack_c;
  undefined8 uStack_8;
  
  unnamed_function_4439(auStack_10);
  iStack_14 = 0x191170;
  uStack_18 = 0x160e;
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



/* F4449_data_combat_data_avatarAttrib   WASM index 4449  Address 0x8048d3fc */

void unnamed_function_4449(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_4441(param1);
  return;
}



/* F4450_data_combat_data_weaponRow   WASM index 4450  Address 0x8048d404 */

void unnamed_function_4450(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  double param2_00;
  
  param1_00 = unnamed_function_7012(param3,0);
  param2_00 = unnamed_function_5753(param1_00);
  unnamed_function_4442(param1,param2_00);
  return;
}



/* F4451_data_combat_data_attrib   WASM index 4451  Address 0x8048d416 */

void unnamed_function_4451(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  double param2_00;
  
  param1_00 = unnamed_function_7012(param3,0);
  param2_00 = unnamed_function_5753(param1_00);
  unnamed_function_4443(param1,param2_00);
  return;
}



/* F4452_data_combat_data_attackSound   WASM index 4452  Address 0x8048d428 */

void unnamed_function_4452(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  double param2_00;
  double param3_00;
  
  uVar1 = unnamed_function_7012(param3,0);
  param2_00 = unnamed_function_5753(uVar1);
  uVar1 = unnamed_function_7012(param3,1);
  param3_00 = unnamed_function_5753(uVar1);
  unnamed_function_4444(param1,param2_00,param3_00);
  return;
}



/* F4453   WASM index 4453  Address 0x8048d445 */

void unnamed_function_4453(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e36ec;
  if ((piRam001e36ec != (int *)0x0) &&
     (iVar2 = piRam001e36ec[1], piRam001e36ec[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e36e4;
  if ((piRam001e36e4 != (int *)0x0) &&
     (iVar2 = piRam001e36e4[1], piRam001e36e4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e36dc;
  if ((piRam001e36dc != (int *)0x0) &&
     (iVar2 = piRam001e36dc[1], piRam001e36dc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4454   WASM index 4454  Address 0x8048d552 */

void unnamed_function_4454(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e36f4;
  if ((piRam001e36f4 != (int *)0x0) &&
     (iVar2 = piRam001e36f4[1], piRam001e36f4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4455   WASM index 4455  Address 0x8048d5b0 */

void unnamed_function_4455(undefined4 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  int iStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined8 *puStack_48;
  int iStack_44;
  char *pcStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar6 = unnamed_function_5754(0x1e36c8);
  cVar3 = cRam001e46c4;
  iStack_14 = iRam001e36dc;
  uStack_18 = uRam001e36d8;
  if (iVar6 == 0) {
    if (cRam001e36f8 == '\0') {
      iVar6 = export::_Znwm(0x10);
      uStack_20 = CONCAT44(uStack_20._4_4_,0x80000010);
      iVar10 = 0xc;
      if (cVar3 == '\0') {
        iVar10 = 0xd;
      }
      uStack_28 = CONCAT44(iVar10,iVar6);
      if (iVar10 != 0) {
        uVar11 = 0x1337fd;
        if (cVar3 == '\0') {
          uVar11 = 0x14267a;
        }
        memory_copy(0,0,iVar10,uVar11,iVar6);
      }
      *(undefined1 *)(iVar6 + iVar10) = 0;
      piVar8 = (int *)export::_Znwm(0x68);
      *piVar8 = 0x17430c;
      piVar8[1] = 0;
      piVar8[2] = 0;
      piRam001e36f0 = piVar8 + 4;
      memory_fill(0,0x58,0,piRam001e36f0);
      param1[1] = piVar8;
      *param1 = piRam001e36f0;
      piVar2 = piRam001e36f4;
      piRam001e36f4 = piVar8;
      piVar8[1] = piVar8[1] + 1;
      if ((piVar2 != (int *)0x0) && (iVar6 = piVar2[1], piVar2[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      cRam001e36f8 = '\x01';
      iVar6 = (int)uStack_20._3_1_;
      iStack_44 = uStack_28._4_4_;
      if (-1 < iVar6) {
        iStack_44 = iVar6;
      }
      puStack_48 = (undefined8 *)uStack_28;
      if (-1 < iVar6) {
        puStack_48 = &uStack_28;
      }
      uStack_78 = CONCAT44(iStack_44,puStack_48);
      unnamed_function_5200(&pcStack_40,&uStack_78);
      uStack_6c._0_4_ = *param1;
      uStack_6c._4_4_ = (int *)param1[1];
      if (uStack_6c._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_6c._4_4_ + 4) = *(int *)((int)uStack_6c._4_4_ + 4) + 1;
      }
      if (uStack_20._3_1_ < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_64,(undefined8 *)uStack_28,uStack_28._4_4_);
      }
      else {
        iStack_5c = (undefined4)uStack_20;
        uStack_64 = uStack_28;
      }
      iVar6 = (int)uStack_6c._4_4_;
      uVar11 = (undefined4)uStack_6c;
      iVar5 = 0x1912a0;
      iStack_4c = 0x1912a0;
      uStack_50 = 0x161b;
      puStack_58 = (undefined4 *)export::_Znwm(0x14);
      iVar10 = iStack_5c;
      uVar4 = uStack_64;
      uStack_64 = 0;
      *(undefined8 *)(puStack_58 + 2) = uVar4;
      iStack_5c = 0;
      puStack_58[4] = iVar10;
      puStack_58[1] = iVar6;
      *puStack_58 = uVar11;
      uStack_6c = 0;
      if (*pcStack_40 == '\x01') {
        if (pcStack_40[1] == '\0') {
          unnamed_function_4456(&puStack_58,pcStack_40 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_40 + 0x24) == *(int *)(pcStack_40 + 0x28)) {
          puVar9 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x20,&puStack_58);
        }
        else {
          puVar9 = (undefined8 *)(*(int *)(pcStack_40 + 0x20) + *(int *)(pcStack_40 + 0x24) * 0x10);
          *(undefined4 *)((int)puVar9 + 0xc) = 0x1912a0;
          *puVar9 = CONCAT44(uStack_54,puStack_58);
          *(undefined4 *)(puVar9 + 1) = 0x161b;
          iStack_4c = 0x1743cc;
          uStack_50 = 0;
          puVar9 = puVar9 + 2;
        }
        *(int *)(pcStack_40 + 0x24) = (int)puVar9 - *(int *)(pcStack_40 + 0x20) >> 4;
        iVar5 = iStack_4c;
      }
      if (*(uint *)(iVar5 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_58);
      }
      if (iStack_5c < 0) {
        unnamed_function_14769((undefined4)uStack_64);
      }
      piVar2 = uStack_6c._4_4_;
      if ((uStack_6c._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_6c._4_4_[1], uStack_6c._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_6c._4_4_ + 8) * 4))(uStack_6c._4_4_);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      if ((piStack_3c != (int *)0x0) &&
         (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar6 = piStack_3c[2];
        if ((iVar6 == 0) || (piStack_3c[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
        }
      }
      if (uStack_20._3_1_ < '\0') {
        unnamed_function_14769((undefined8 *)uStack_28);
      }
    }
    else {
      *param1 = piRam001e36f0;
      piVar2 = piRam001e36f4;
      param1[1] = piRam001e36f4;
      if (piVar2 != (int *)0x0) {
        piVar2[1] = piVar2[1] + 1;
      }
    }
  }
  else {
    auStack_38 = auRam001e36c8;
    if (iRam001e36dc != 0) {
      *(int *)(iRam001e36dc + 4) = *(int *)(iRam001e36dc + 4) + 1;
    }
    iVar6 = iRam001e36e4;
    uVar11 = uRam001e36e0;
    if (iRam001e36e4 != 0) {
      *(int *)(iRam001e36e4 + 4) = *(int *)(iRam001e36e4 + 4) + 1;
    }
    iVar10 = iRam001e36ec;
    uVar1 = uRam001e36e8;
    if (iRam001e36ec != 0) {
      *(int *)(iRam001e36ec + 4) = *(int *)(iRam001e36ec + 4) + 1;
    }
    puVar7 = (undefined4 *)export::_Znwm(0x68);
    *puVar7 = 0x17430c;
    *(undefined8 *)(puVar7 + 1) = 0;
    memory_fill(0,0x58,0,puVar7 + 4);
    param1[1] = puVar7;
    *param1 = puVar7 + 4;
    iStack_4 = iVar10;
    uStack_8 = uVar1;
    iStack_c = iVar6;
    uStack_10 = uVar11;
    uStack_28 = auStack_38._0_8_;
    uStack_20 = auStack_38._8_8_;
    uStack_a0 = auStack_38._0_8_;
    uStack_98 = auStack_38._8_8_;
    uStack_90 = CONCAT44(iStack_14,uStack_18);
    auStack_88._4_4_ = iVar6;
    auStack_88._0_4_ = uVar11;
    auStack_88._8_4_ = uVar1;
    auStack_88._12_4_ = iVar10;
    unnamed_function_178(param1,&uStack_a0);
  }
  return;
}



/* F4456   WASM index 4456  Address 0x8048db00 */

void unnamed_function_4456(int *param1,int *param2)

{
  bool bVar1;
  undefined4 ****param8;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint param3;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined1 auStack_70 [8];
  undefined8 uStack_68;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 ***pppuStack_44;
  uint uStack_40;
  char cStack_39;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined8 uStack_10;
  uint uStack_8;
  
  iVar7 = *param1;
  uStack_8 = 0;
  uStack_10 = 0;
  auStack_38[0] = 0;
  auStack_30 = ZEXT816(0);
  _auStack_20 = ZEXT816(0);
  iVar8 = *param2;
  if (iVar8 - 200U < 100) {
    unnamed_function_5199(param2,auStack_38,&uStack_10);
    uVar9 = uStack_8 >> 0x18;
    param3 = uStack_10._4_4_;
  }
  else {
    iVar13 = (int)*(char *)(iVar7 + 0x13);
    iVar14 = *(int *)(iVar7 + 0xc);
    if (-1 < iVar13) {
      iVar14 = iVar13;
    }
    uVar9 = iVar14 + 6;
    if (0x7fffffee < uVar9) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    iVar10 = *(int *)(iVar7 + 8);
    if (uVar9 < 0xb) {
      uStack_68._3_1_ = (char)uVar9;
      puVar6 = auStack_70;
    }
    else {
      puVar6 = (undefined1 *)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
      uStack_68._0_4_ = (uVar9 & 0x7ffffff0) + 0x80000010;
      auStack_70._4_4_ = uVar9;
      auStack_70._0_4_ = puVar6;
    }
    if (iVar14 != 0) {
      if (-1 < iVar13) {
        iVar10 = iVar7 + 8;
      }
      memory_copy(0,0,iVar14,iVar10,puVar6);
    }
    puVar11 = (undefined4 *)(puVar6 + iVar14);
    *(undefined1 *)((int)puVar11 + 6) = 0;
    *(undefined2 *)(puVar11 + 1) = uRam0016e109;
    *puVar11 = uRam0016e105;
    export::_ZNSt3__29to_stringEi(&pppuStack_44,iVar8);
    param8 = (undefined4 ****)pppuStack_44;
    if (-1 < cStack_39) {
      uStack_40 = (int)cStack_39;
      param8 = &pppuStack_44;
    }
    iVar8 = ((uint)uStack_68 & 0x7fffffff) - 1;
    iVar14 = (int)uStack_68._3_1_;
    if (-1 < iVar14) {
      iVar8 = 10;
    }
    iVar13 = auStack_70._4_4_;
    if (-1 < iVar14) {
      iVar13 = iVar14;
    }
    if ((uint)(iVar8 - iVar13) < uStack_40) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (auStack_70,iVar8,(uStack_40 + iVar13) - iVar8,iVar13,iVar13,0,uStack_40,param8);
    }
    else if (uStack_40 != 0) {
      puVar6 = (undefined1 *)auStack_70._0_4_;
      if (-1 < iVar14) {
        puVar6 = auStack_70;
      }
      if (uStack_40 != 0) {
        memory_copy(0,0,uStack_40,param8,puVar6 + iVar13);
      }
      iVar13 = uStack_40 + iVar13;
      if (uStack_68._3_1_ < '\0') {
        auStack_70._4_4_ = iVar13;
      }
      else {
        uStack_68._3_1_ = (byte)iVar13 & 0x7f;
      }
      puVar6[iVar13] = 0;
    }
    param3 = auStack_70._4_4_;
    uStack_10 = auStack_70;
    uStack_8 = (uint)uStack_68;
    uVar9 = (uint)uStack_68 >> 0x18;
    _auStack_70 = ZEXT812(0);
    if (cStack_39 < '\0') {
      unnamed_function_14769(pppuStack_44);
      if (uStack_68._3_1_ < '\0') {
        unnamed_function_14769(auStack_70._0_4_);
      }
    }
  }
  bVar1 = -1 < (char)uVar9;
  uVar12 = param3;
  if (bVar1) {
    uVar12 = uVar9;
  }
  if (uVar12 == 0) {
    unnamed_function_241(0x1e36c8,auStack_38);
    iVar8 = iRam001e36dc;
    uVar2 = uRam001e36d8;
    auStack_98 = auRam001e36c8;
    _auStack_70 = auRam001e36c8;
    uStack_60 = uRam001e36d8;
    iStack_5c = iRam001e36dc;
    if (iRam001e36dc != 0) {
      *(int *)(iRam001e36dc + 4) = *(int *)(iRam001e36dc + 4) + 1;
    }
    iVar14 = iRam001e36e4;
    uVar3 = uRam001e36e0;
    uStack_58 = uRam001e36e0;
    iStack_54 = iRam001e36e4;
    if (iRam001e36e4 != 0) {
      *(int *)(iRam001e36e4 + 4) = *(int *)(iRam001e36e4 + 4) + 1;
    }
    iVar13 = iRam001e36ec;
    uVar4 = uRam001e36e8;
    uStack_50 = uRam001e36e8;
    iStack_4c = iRam001e36ec;
    if (iRam001e36ec != 0) {
      *(int *)(iRam001e36ec + 4) = *(int *)(iRam001e36ec + 4) + 1;
    }
    uStack_78 = CONCAT44(iVar13,uVar4);
    auStack_88._4_4_ = iVar8;
    auStack_88._0_4_ = uVar2;
    auStack_88._8_4_ = uVar3;
    auStack_88._12_4_ = iVar14;
    unnamed_function_178(iVar7,auStack_98);
  }
  else {
    uRam001e36f8 = 0;
    if (bVar1) {
      uStack_68._0_4_ = uStack_8;
      auStack_70 = (undefined1  [8])uStack_10;
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (auStack_70,(undefined4)uStack_10,param3);
    }
    unnamed_function_244(iVar7,auStack_70);
    if (uStack_68._3_1_ < '\0') {
      unnamed_function_14769(auStack_70._0_4_);
    }
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar2 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  uVar2 = auStack_30._12_4_;
  if (((int *)auStack_30._12_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F4457   WASM index 4457  Address 0x8048e011 */

undefined4 unnamed_function_4457(undefined8 *param1,undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  double param1_00;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar3 = 0;
  iVar1 = unnamed_function_5754(0x1e36c8);
  if (iVar1 != 0) {
    uStack_4 = 8;
    uStack_8 = 0x139e90;
    uStack_18 = 0x800139e90;
    uVar2 = unnamed_function_7014(0x1e36c8,&uStack_18);
    uVar2 = unnamed_function_7012(uVar2,1);
    iVar1 = unnamed_function_5754(uVar2);
    if (iVar1 != 0) {
      uStack_20 = *param1;
      uStack_10 = uStack_20;
      iVar1 = unnamed_function_4458(&uStack_20,param2);
      if (-1 < iVar1) {
        uVar3 = unnamed_function_7012(uVar2,iVar1);
        iVar1 = unnamed_function_5749(uVar3);
        if (iVar1 == 0) {
          param1_00 = unnamed_function_5753(uVar3);
        }
        else {
          lVar4 = unnamed_function_5751(uVar3);
          param1_00 = (double)lVar4;
        }
        uVar3 = unnamed_function_5280(param1_00);
      }
    }
  }
  return uVar3;
}



/* F4458   WASM index 4458  Address 0x8048e0b3 */

undefined4 unnamed_function_4458(ulonglong *param1,char *param2)

{
  bool bVar1;
  bool bVar2;
  int *param1_00;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  
  bVar1 = *param2 != '\x02';
  bVar2 = *(double *)(param2 + 8) != 2.0;
  uVar6 = *param1;
  param1_00 = (int *)uVar6;
  uVar3 = 0xffffffff;
  iVar4 = (int)(uVar6 >> 0x20);
  if (iVar4 == 4) {
    iVar4 = unnamed_function_14743(param1_00,0x137723,4);
    if (iVar4 == 0) {
      uVar3 = 8;
      if (bVar1 || bVar2) {
        uVar3 = 3;
      }
      return uVar3;
    }
    if (uVar6 >> 0x20 == 4) {
      uVar5 = 9;
      if (bVar1 || bVar2) {
        uVar5 = 4;
      }
      iVar4 = unnamed_function_14743(param1_00,0x145b43,4);
      uVar3 = 0xffffffff;
      if (iVar4 == 0) {
        uVar3 = uVar5;
      }
    }
  }
  else {
    uVar3 = 0xffffffff;
    if (iVar4 == 5) {
      if (*param1_00 == 0x72696873 && (char)param1_00[1] == 't') {
        uVar3 = 5;
        if (bVar1 || bVar2) {
          uVar3 = 0;
        }
        return uVar3;
      }
      if (*param1_00 == 0x746e6170 && (char)param1_00[1] == 's') {
        uVar3 = 6;
        if (bVar1 || bVar2) {
          uVar3 = 1;
        }
        return uVar3;
      }
      uVar3 = 7;
      if (bVar1 || bVar2) {
        uVar3 = 2;
      }
      uVar5 = 0xffffffff;
      if (*param1_00 == 0x656f6873 && (char)param1_00[1] == 's') {
        uVar5 = uVar3;
      }
      return uVar5;
    }
  }
  return uVar3;
}



/* F4459   WASM index 4459  Address 0x8048e1a4 */

undefined4 unnamed_function_4459(int param1,undefined8 *param2,undefined4 param3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  double param1_00;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar3 = 0;
  iVar1 = unnamed_function_5754(0x1e36c8);
  if ((-1 < param1) && (iVar1 != 0)) {
    uStack_4 = 8;
    uStack_8 = 0x139e90;
    uStack_18 = 0x800139e90;
    uVar2 = unnamed_function_7014(0x1e36c8,&uStack_18);
    uVar2 = unnamed_function_7012(uVar2,param1);
    iVar1 = unnamed_function_5754(uVar2);
    if (iVar1 != 0) {
      uStack_20 = *param2;
      uStack_10 = uStack_20;
      iVar1 = unnamed_function_4458(&uStack_20,param3);
      if (-1 < iVar1) {
        uVar3 = unnamed_function_7012(uVar2,iVar1);
        iVar1 = unnamed_function_5749(uVar3);
        if (iVar1 == 0) {
          param1_00 = unnamed_function_5753(uVar3);
        }
        else {
          lVar4 = unnamed_function_5751(uVar3);
          param1_00 = (double)lVar4;
        }
        uVar3 = unnamed_function_5280(param1_00);
      }
    }
  }
  return uVar3;
}



/* F4460   WASM index 4460  Address 0x8048e251 */

void unnamed_function_4460(undefined1 *param1)

{
  bool bVar1;
  undefined4 *****param8;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint param2;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  uint uVar11;
  int *piVar12;
  int param2_00;
  uint uVar13;
  int *param2_01;
  uint uVar14;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [12];
  int *piStack_d4;
  undefined1 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined8 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined4 ****ppppuStack_74;
  uint uStack_70;
  char cStack_69;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int aiStack_40 [13];
  undefined8 *puStack_c;
  undefined8 uStack_8;
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  puVar5[5] = 0;
  *puVar5 = 0x1743b8;
  *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar5;
  *(undefined4 **)(param1 + 0x18) = puVar5 + 3;
  iVar6 = unnamed_function_5754(0x1e36c8);
  if (iVar6 != 0) {
    aiStack_40[3] = 8;
    aiStack_40[2] = 0x139e90;
    uStack_8 = 0;
    puStack_c = &uStack_8;
    uStack_100 = 0x800139e90;
    aiStack_40[8] = 0x1358ab;
    aiStack_40[7] = 2;
    aiStack_40[6] = 0x134440;
    aiStack_40[5] = 1;
    aiStack_40[4] = 0x130fc8;
    aiStack_40[9] = 3;
    uVar7 = unnamed_function_7014(0x1e36c8,&uStack_100);
    iVar6 = unnamed_function_7011(uVar7);
    if (2 < iVar6) {
      iVar6 = 2;
      do {
        iVar3 = 0;
        do {
          aiStack_40[0] = 1;
          aiStack_40[1] = 2;
          uVar7 = *(undefined4 *)((int)aiStack_40 + iVar3 + 0x10);
          iVar4 = 0;
          do {
            iVar8 = *(int *)((int)aiStack_40 + iVar4);
            uStack_48 = uVar7;
            uStack_44 = unnamed_function_14745(uVar7);
            uStack_e8 = 0;
            _auStack_e0 = ZEXT816(0);
            uStack_f0 = (double)iVar8;
            uStack_f8 = CONCAT71(uStack_f8._1_7_,2);
            uStack_108 = CONCAT44(uStack_44,uStack_48);
            param2 = unnamed_function_4459(iVar6,&uStack_108,&uStack_f8);
            param2_00 = *(int *)((int)aiStack_40 + iVar3 + 0x14);
            export::_ZNSt3__29to_stringEi(&uStack_68,param2_00);
            iVar8 = (uStack_60 & 0x7fffffff) - 1;
            bVar1 = -1 < uStack_60._3_1_;
            if (bVar1) {
              iVar8 = 10;
            }
            iVar9 = uStack_68._4_4_;
            if (bVar1) {
              iVar9 = (int)uStack_60._3_1_;
            }
            if (iVar8 == iVar9) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&uStack_68,iVar8,1,iVar8,iVar8,0,1,0x165db0);
            }
            else {
              puVar10 = (undefined8 *)uStack_68;
              if (bVar1) {
                puVar10 = &uStack_68;
              }
              *(undefined1 *)((int)puVar10 + iVar9) = 0x3a;
              iVar9 = iVar9 + 1;
              if ((int)uStack_60 < 0) {
                uStack_68 = CONCAT44(iVar9,(undefined8 *)uStack_68);
              }
              else {
                uStack_60 = CONCAT13((char)iVar9,(undefined3)uStack_60) & 0x7fffffff;
              }
              *(undefined1 *)(iVar9 + (int)puVar10) = 0;
            }
            uStack_f0 = (double)CONCAT44(uStack_f0._4_4_,uStack_60);
            uStack_f8 = uStack_68;
            uStack_68 = 0;
            uStack_60 = 0;
            export::_ZNSt3__29to_stringEi(&ppppuStack_74,param2);
            uVar11 = uStack_70;
            param8 = (undefined4 *****)ppppuStack_74;
            if (-1 < cStack_69) {
              uVar11 = (int)cStack_69;
              param8 = &ppppuStack_74;
            }
            iVar8 = ((uint)uStack_f0 & 0x7fffffff) - 1;
            bVar1 = -1 < uStack_f0._3_1_;
            if (bVar1) {
              iVar8 = 10;
            }
            iVar9 = uStack_f8._4_4_;
            if (bVar1) {
              iVar9 = (int)uStack_f0._3_1_;
            }
            if ((uint)(iVar8 - iVar9) < uVar11) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&uStack_f8,iVar8,(uVar11 + iVar9) - iVar8,iVar9,iVar9,0,uVar11,param8);
            }
            else if (uVar11 != 0) {
              puVar10 = (undefined8 *)uStack_f8;
              if (bVar1) {
                puVar10 = &uStack_f8;
              }
              if (uVar11 != 0) {
                memory_copy(0,0,uVar11,param8,iVar9 + (int)puVar10);
              }
              iVar9 = uVar11 + iVar9;
              if (uStack_f0._3_1_ < '\0') {
                uStack_f8 = CONCAT44(iVar9,(undefined8 *)uStack_f8);
              }
              else {
                uStack_f0 = (double)(CONCAT44(uStack_f0._4_4_,
                                              CONCAT13((char)iVar9,(undefined3)uStack_f0)) &
                                    0xffffffff7fffffff);
              }
              *(undefined1 *)(iVar9 + (int)puVar10) = 0;
            }
            uStack_50 = (uint)uStack_f0;
            uStack_58 = uStack_f8;
            uStack_f8 = 0;
            uStack_f0 = (double)((ulonglong)uStack_f0 & 0xffffffff00000000);
            if (cStack_69 < '\0') {
              unnamed_function_14769(ppppuStack_74);
              if (uStack_f0._3_1_ < '\0') {
                unnamed_function_14769((undefined8 *)uStack_f8);
              }
            }
            if ((int)uStack_60 < 0) {
              unnamed_function_14769((undefined8 *)uStack_68);
            }
            if (0 < (int)param2) {
              if ((int *)uStack_8 != (int *)0x0) {
                uVar13 = (uint)uStack_50._3_1_;
                uVar11 = uStack_58._4_4_;
                if (-1 < (int)uVar13) {
                  uVar11 = uVar13;
                }
                piVar12 = (int *)uStack_8;
                puVar10 = (undefined8 *)uStack_58;
                if (-1 < (int)uVar13) {
                  puVar10 = &uStack_58;
                }
                do {
                  uVar13 = (uint)*(char *)((int)piVar12 + 0x1b);
                  param2_01 = (int *)piVar12[4];
                  if (-1 < (int)uVar13) {
                    param2_01 = piVar12 + 4;
                  }
                  uVar14 = piVar12[5];
                  if (-1 < (int)uVar13) {
                    uVar14 = uVar13;
                  }
                  uVar13 = uVar14;
                  if (uVar11 <= uVar14) {
                    uVar13 = uVar11;
                  }
                  iVar8 = unnamed_function_14743(puVar10,param2_01,uVar13);
                  if (iVar8 == 0) {
                    if (uVar11 == uVar14) goto code_r0x8048e9af;
                    if (uVar14 <= uVar11) goto code_r0x8048e6c2;
                  }
                  else if (-1 < iVar8) {
code_r0x8048e6c2:
                    piVar12 = piVar12 + 1;
                  }
                  piVar12 = (int *)*piVar12;
                } while (piVar12 != (int *)0x0);
              }
              uStack_68 = CONCAT44(uStack_68._4_4_,&puStack_c);
              unnamed_function_575(&uStack_f8,&uStack_68,&uStack_58,&uStack_58);
              _auStack_b8 = ZEXT816(0);
              uStack_c0 = 0;
              uStack_e8 = 0;
              _auStack_e0 = ZEXT816(0);
              uStack_a4 = 2;
              uStack_f0 = (double)param2_00;
              uStack_f8 = CONCAT71(uStack_f8._1_7_,2);
              dStack_c8 = (double)param2;
              uStack_d0 = 2;
              uStack_110 = CONCAT44(2,&uStack_f8);
              puStack_a8 = &uStack_f8;
              unnamed_function_5755(auStack_a0,&uStack_110);
              uStack_118 = uStack_80;
              auStack_128 = auStack_90;
              auStack_138 = auStack_a0;
              unnamed_function_7013(param1,auStack_138);
              piVar12 = piStack_ac;
              if ((piStack_ac != (int *)0x0) &&
                 (iVar8 = piStack_ac[1], piStack_ac[1] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
                iVar8 = piVar12[2];
                if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
                }
              }
              uVar2 = auStack_b8._4_4_;
              if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
                 (iVar8 = *(int *)(auStack_b8._4_4_ + 4),
                 *(int *)(auStack_b8._4_4_ + 4) = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))
                          (auStack_b8._4_4_);
                iVar8 = *(int *)(uVar2 + 8);
                if ((iVar8 == 0) || (*(int *)(uVar2 + 8) = iVar8 + -1, iVar8 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
                }
              }
              piVar12 = uStack_c0._4_4_;
              if ((uStack_c0._4_4_ != (int *)0x0) &&
                 (iVar8 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uStack_c0._4_4_);
                iVar8 = piVar12[2];
                if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
                }
              }
              piVar12 = piStack_d4;
              if ((piStack_d4 != (int *)0x0) &&
                 (iVar8 = piStack_d4[1], piStack_d4[1] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
                iVar8 = piVar12[2];
                if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
                }
              }
              uVar2 = auStack_e0._4_4_;
              if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
                 (iVar8 = *(int *)(auStack_e0._4_4_ + 4),
                 *(int *)(auStack_e0._4_4_ + 4) = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))
                          (auStack_e0._4_4_);
                iVar8 = *(int *)(uVar2 + 8);
                if ((iVar8 == 0) || (*(int *)(uVar2 + 8) = iVar8 + -1, iVar8 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
                }
              }
              piVar12 = uStack_e8._4_4_;
              if ((uStack_e8._4_4_ != (int *)0x0) &&
                 (iVar8 = uStack_e8._4_4_[1], uStack_e8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 8) * 4))(uStack_e8._4_4_);
                iVar8 = piVar12[2];
                if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
                }
              }
            }
code_r0x8048e9af:
            if (uStack_50 < 0) {
              unnamed_function_14769((undefined8 *)uStack_58);
            }
            iVar4 = iVar4 + 4;
          } while (iVar4 != 8);
          iVar3 = iVar3 + 8;
        } while (iVar3 != 0x18);
        aiStack_40[3] = 8;
        aiStack_40[2] = 0x139e90;
        uStack_140 = 0x800139e90;
        uVar7 = unnamed_function_7014(0x1e36c8,&uStack_140);
        iVar3 = unnamed_function_7011(uVar7);
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar3);
    }
    uStack_f8 = CONCAT44(uStack_f8._4_4_,&puStack_c);
    unnamed_function_525(&uStack_f8,(int *)uStack_8);
  }
  return;
}



/* F4461   WASM index 4461  Address 0x8048ea46 */

void unnamed_function_4461(undefined1 (*param1) [16],undefined4 param2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 (*pauVar4) [16];
  undefined4 *puVar5;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 ***pppuStack_44;
  int iStack_40;
  char cStack_39;
  undefined4 ***pppuStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar2 = unnamed_function_5754(0x1e36c8);
  if (iVar2 == 0) {
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    uStack_2c = 9;
    uStack_30 = 0x135a32;
    uStack_50 = 0x900135a32;
    uVar3 = unnamed_function_7014(0x1e36c8,&uStack_50);
    unnamed_function_5761(&pppuStack_44,param2);
    pppuStack_38 = pppuStack_44;
    iStack_34 = iStack_40;
    if (-1 < cStack_39) {
      pppuStack_38 = &pppuStack_44;
      iStack_34 = (int)cStack_39;
    }
    uStack_58 = CONCAT44(iStack_34,pppuStack_38);
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(uVar3,&uStack_58);
    auStack_28 = *pauVar4;
    iVar2 = *(int *)(pauVar4[1] + 4);
    auStack_18 = *(undefined1 (*) [8])pauVar4[1];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(pauVar4[1] + 8);
    piStack_c = *(int **)(pauVar4[1] + 0xc);
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    uStack_8 = *(undefined4 *)pauVar4[2];
    piStack_4 = *(int **)(pauVar4[2] + 4);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    if (cStack_39 < '\0') {
      unnamed_function_14769(pppuStack_44);
    }
  }
  iVar2 = unnamed_function_5754(auStack_28);
  if (iVar2 == 0) {
    *(undefined8 *)(*param1 + 8) = 0;
    (*param1)[0] = 3;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar5 + 0x17) = 0;
    *puVar5 = 0x174328;
    *(undefined8 *)(puVar5 + 1) = 0;
    *(undefined1 *)(puVar5 + 3) = 0;
    *(undefined4 **)(param1[1] + 4) = puVar5;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined4 **)param1[1] = puVar5 + 3;
  }
  else {
    *param1 = auStack_28;
    *(undefined4 *)param1[1] = auStack_18._0_4_;
    *(undefined4 *)(param1[1] + 4) = auStack_18._4_4_;
    if (auStack_18._4_4_ != 0) {
      *(int *)(auStack_18._4_4_ + 4) = *(int *)(auStack_18._4_4_ + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = uStack_10;
    *(int **)(param1[1] + 0xc) = piStack_c;
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    *(undefined4 *)param1[2] = uStack_8;
    *(int **)(param1[2] + 4) = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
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
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar3 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar2 = *(int *)(uVar3 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  return;
}



/* F4462   WASM index 4462  Address 0x8048eda1 */

void unnamed_function_4462(undefined1 (*param1) [16],undefined4 param2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 (*pauVar4) [16];
  undefined4 *puVar5;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 ***pppuStack_44;
  int iStack_40;
  char cStack_39;
  undefined4 ***pppuStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar2 = unnamed_function_5754(0x1e36c8);
  if (iVar2 == 0) {
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    uStack_2c = 9;
    uStack_30 = 0x135acf;
    uStack_50 = 0x900135acf;
    uVar3 = unnamed_function_7014(0x1e36c8,&uStack_50);
    unnamed_function_5761(&pppuStack_44,param2);
    pppuStack_38 = pppuStack_44;
    iStack_34 = iStack_40;
    if (-1 < cStack_39) {
      pppuStack_38 = &pppuStack_44;
      iStack_34 = (int)cStack_39;
    }
    uStack_58 = CONCAT44(iStack_34,pppuStack_38);
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(uVar3,&uStack_58);
    auStack_28 = *pauVar4;
    iVar2 = *(int *)(pauVar4[1] + 4);
    auStack_18 = *(undefined1 (*) [8])pauVar4[1];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(pauVar4[1] + 8);
    piStack_c = *(int **)(pauVar4[1] + 0xc);
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    uStack_8 = *(undefined4 *)pauVar4[2];
    piStack_4 = *(int **)(pauVar4[2] + 4);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    if (cStack_39 < '\0') {
      unnamed_function_14769(pppuStack_44);
    }
  }
  iVar2 = unnamed_function_5754(auStack_28);
  if (iVar2 == 0) {
    *(undefined8 *)(*param1 + 8) = 0;
    (*param1)[0] = 3;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar5 + 0x17) = 0;
    *puVar5 = 0x174328;
    *(undefined8 *)(puVar5 + 1) = 0;
    *(undefined1 *)(puVar5 + 3) = 0;
    *(undefined4 **)(param1[1] + 4) = puVar5;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined4 **)param1[1] = puVar5 + 3;
  }
  else {
    *param1 = auStack_28;
    *(undefined4 *)param1[1] = auStack_18._0_4_;
    *(undefined4 *)(param1[1] + 4) = auStack_18._4_4_;
    if (auStack_18._4_4_ != 0) {
      *(int *)(auStack_18._4_4_ + 4) = *(int *)(auStack_18._4_4_ + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = uStack_10;
    *(int **)(param1[1] + 0xc) = piStack_c;
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    *(undefined4 *)param1[2] = uStack_8;
    *(int **)(param1[2] + 4) = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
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
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar3 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar2 = *(int *)(uVar3 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  return;
}



/* F4463   WASM index 4463  Address 0x8048f0fc */

void unnamed_function_4463(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 (*param1_00) [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 ***pppuStack_24;
  int iStack_20;
  undefined4 ***pppuStack_1c;
  int iStack_18;
  char cStack_11;
  undefined4 ***pppuStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(0x1e36c8);
  if (iVar1 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_4 = 5;
    uStack_8 = 0x134e40;
    uStack_30 = 0x500134e40;
    uVar2 = unnamed_function_7014(0x1e36c8,&uStack_30);
    unnamed_function_5761(&pppuStack_1c,param2);
    pppuStack_10 = pppuStack_1c;
    iStack_c = iStack_18;
    if (-1 < cStack_11) {
      pppuStack_10 = &pppuStack_1c;
      iStack_c = (int)cStack_11;
    }
    uStack_38 = CONCAT44(iStack_c,pppuStack_10);
    uVar2 = unnamed_function_7014(uVar2,&uStack_38);
    if (cStack_11 < '\0') {
      unnamed_function_14769(pppuStack_1c);
    }
    iVar1 = unnamed_function_5754(uVar2);
    if (iVar1 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      unnamed_function_5761(&pppuStack_1c,param3);
      pppuStack_24 = pppuStack_1c;
      iStack_20 = iStack_18;
      if (-1 < cStack_11) {
        pppuStack_24 = &pppuStack_1c;
        iStack_20 = (int)cStack_11;
      }
      uStack_40 = CONCAT44(iStack_20,pppuStack_24);
      param1_00 = (undefined1 (*) [16])unnamed_function_7014(uVar2,&uStack_40);
      if (cStack_11 < '\0') {
        unnamed_function_14769(pppuStack_1c);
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
    }
  }
  return;
}



/* F4464   WASM index 4464  Address 0x8048f34a */

void unnamed_function_4464(undefined1 (*param1) [16],char *param2)

{
  int iVar1;
  char *param1_00;
  undefined1 (*param1_01) [16];
  undefined4 *puVar2;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 ***pppuStack_1c;
  int iStack_18;
  char cStack_11;
  undefined4 ***pppuStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(0x1e36c8);
  if (iVar1 == 0) {
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 4;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x1743b8;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[1] + 0xc) = puVar2;
    *(undefined4 **)(param1[1] + 8) = puVar2 + 3;
  }
  else {
    uStack_4 = 5;
    uStack_8 = 0x135a1d;
    uStack_28 = 0x500135a1d;
    param1_00 = (char *)unnamed_function_7014(0x1e36c8,&uStack_28);
    if ((*param2 == '\x02') && (*param1_00 == '\x04')) {
      param1_01 = (undefined1 (*) [16])unnamed_function_7012(param1_00,(int)*(double *)(param2 + 8))
      ;
    }
    else {
      unnamed_function_5761(&pppuStack_1c,param2);
      pppuStack_10 = pppuStack_1c;
      iStack_c = iStack_18;
      if (-1 < cStack_11) {
        pppuStack_10 = &pppuStack_1c;
        iStack_c = (int)cStack_11;
      }
      uStack_30 = CONCAT44(iStack_c,pppuStack_10);
      param1_01 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_30);
      if (cStack_11 < '\0') {
        unnamed_function_14769(pppuStack_1c);
      }
    }
    iVar1 = unnamed_function_5754(param1_01);
    if (iVar1 == 0) {
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
      (*param1)[0] = 4;
      puVar2 = (undefined4 *)export::_Znwm(0x18);
      puVar2[5] = 0;
      *puVar2 = 0x1743b8;
      *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
      *(undefined4 **)(param1[1] + 0xc) = puVar2;
      *(undefined4 **)(param1[1] + 8) = puVar2 + 3;
    }
    else {
      *param1 = *param1_01;
      *(undefined4 *)param1[1] = *(undefined4 *)param1_01[1];
      iVar1 = *(int *)(param1_01[1] + 4);
      *(int *)(param1[1] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param1_01[1] + 8);
      iVar1 = *(int *)(param1_01[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)param1_01[2];
      iVar1 = *(int *)(param1_01[2] + 4);
      *(int *)(param1[2] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
    }
  }
  return;
}



/* F4465_data_creation_data_loadCreationData   WASM index 4465  Address 0x8048f59e */

void unnamed_function_4465(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined8 uStack_28;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  int *piStack_c;
  undefined8 uStack_8;
  
  unnamed_function_4455(auStack_10);
  iStack_14 = 0x1911f0;
  uStack_18 = 0x161c;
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



/* F4466_data_creation_data_creationData   WASM index 4466  Address 0x8048f65d */

void unnamed_function_4466(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  
  *param1 = auRam001e36c8;
  *(undefined4 *)param1[1] = uRam001e36d8;
  iVar1 = iRam001e36dc;
  *(int *)(param1[1] + 4) = iRam001e36dc;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = uRam001e36e0;
  iVar1 = iRam001e36e4;
  *(int *)(param1[1] + 0xc) = iRam001e36e4;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)param1[2] = uRam001e36e8;
  iVar1 = iRam001e36ec;
  *(int *)(param1[2] + 4) = iRam001e36ec;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}



/* F4467_data_creation_data_maxOf   WASM index 4467  Address 0x8048f6fa */

void unnamed_function_4467(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param2_00;
  int *piVar2;
  int iVar3;
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
  pcVar1 = (char *)unnamed_function_7012(param3,0);
  piVar2 = (int *)0x1c0b90;
  if (*pcVar1 == '\x03') {
    piVar2 = *(int **)(pcVar1 + 0x10);
  }
  iVar3 = (int)*(char *)((int)piVar2 + 0xb);
  iStack_4 = piVar2[1];
  if (-1 < iVar3) {
    iStack_4 = iVar3;
  }
  iStack_8 = *piVar2;
  if (-1 < iVar3) {
    iStack_8 = (int)piVar2;
  }
  param2_00 = unnamed_function_7012(param3,1);
  uStack_10 = CONCAT44(iStack_4,iStack_8);
  iVar3 = unnamed_function_4457(&uStack_10,param2_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)iVar3;
  return;
}



/* F4468_data_creation_data_rowValue   WASM index 4468  Address 0x8048f79c */

void unnamed_function_4468(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 param3_00;
  longlong lVar4;
  double param1_00;
  int *piVar5;
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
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
  pcVar3 = (char *)unnamed_function_7012(param3,1);
  piVar5 = (int *)0x1c0b90;
  if (*pcVar3 == '\x03') {
    piVar5 = *(int **)(pcVar3 + 0x10);
  }
  iVar2 = (int)*(char *)((int)piVar5 + 0xb);
  iStack_4 = piVar5[1];
  if (-1 < iVar2) {
    iStack_4 = iVar2;
  }
  iStack_8 = *piVar5;
  if (-1 < iVar2) {
    iStack_8 = (int)piVar5;
  }
  param3_00 = unnamed_function_7012(param3,2);
  uStack_10 = CONCAT44(iStack_4,iStack_8);
  iVar2 = unnamed_function_4459(uVar1,&uStack_10,param3_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)iVar2;
  return;
}



/* F4469_data_creation_data_rowCount   WASM index 4469  Address 0x8048f85f */

void unnamed_function_4469(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 param1_00;
  double dVar2;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar2 = 0.0;
  iVar1 = unnamed_function_5754(0x1e36c8);
  if (iVar1 != 0) {
    uStack_4 = 8;
    uStack_8 = 0x139e90;
    uStack_10 = 0x800139e90;
    param1_00 = unnamed_function_7014(0x1e36c8,&uStack_10);
    iVar1 = unnamed_function_7011(param1_00);
    dVar2 = (double)iVar1;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar2;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F4470_data_creation_data_creationItems   WASM index 4470  Address 0x8048f8d7 */

void unnamed_function_4470(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_4460(param1);
  return;
}



/* F4471_data_creation_data_hairName   WASM index 4471  Address 0x8048f8df */

void unnamed_function_4471(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4461(param1,param2_00);
  return;
}



/* F4472_data_creation_data_faceName   WASM index 4472  Address 0x8048f8ee */

void unnamed_function_4472(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4462(param1,param2_00);
  return;
}



/* F4473_data_creation_data_itemIcon   WASM index 4473  Address 0x8048f8fd */

void unnamed_function_4473(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 param3_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  param3_00 = unnamed_function_7012(param3,1);
  unnamed_function_4463(param1,param2_00,param3_00);
  return;
}



/* F4474_data_creation_data_nameColumn   WASM index 4474  Address 0x8048f913 */

void unnamed_function_4474(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4464(param1,param2_00);
  return;
}



/* F4475   WASM index 4475  Address 0x8048f922 */

void unnamed_function_4475(undefined4 param1)

{
  unnamed_function_154(0x1e36fc);
  return;
}



/* F4476   WASM index 4476  Address 0x8048f92d */

void unnamed_function_4476(undefined4 param1)

{
  unnamed_function_154(0x1e3710);
  return;
}



/* F4477   WASM index 4477  Address 0x8048f939 */

void unnamed_function_4477(undefined4 *param1,int *param2)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 uStack_70;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  int iStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined8 uStack_3c;
  undefined8 uStack_34;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  int iStack_14;
  int iStack_10;
  char *pcStack_c;
  int *piStack_8;
  undefined4 uStack_4;
  
  iVar4 = unnamed_function_169(0x1e36fc,param2);
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)export::_Znwm(0x68);
    *puVar5 = 0x17430c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0x58,0,puVar5 + 4);
    param1[1] = puVar5;
    *param1 = puVar5 + 4;
    uStack_4 = 0x1e36fc;
    unnamed_function_1614(&pcStack_c,&uStack_4,param2,param2,param1);
    iVar4 = (int)*(char *)((int)param2 + 0xb);
    iStack_10 = param2[1];
    if (-1 < iVar4) {
      iStack_10 = iVar4;
    }
    iStack_14 = *param2;
    if (-1 < iVar4) {
      iStack_14 = (int)param2;
    }
    uStack_70 = CONCAT44(iStack_10,iStack_14);
    unnamed_function_6487(&pcStack_c,&uStack_70);
    uStack_3c._0_4_ = *param1;
    uStack_3c._4_4_ = (int *)param1[1];
    if (uStack_3c._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_3c._4_4_ + 4) = *(int *)((int)uStack_3c._4_4_ + 4) + 1;
    }
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_34,*param2,param2[1]);
    }
    else {
      iStack_2c = param2[2];
      uStack_34 = *(undefined8 *)param2;
    }
    uVar1 = (undefined4)uStack_3c;
    iStack_1c = 0x1912e0;
    uStack_20 = 0x162c;
    puStack_28 = (undefined4 *)export::_Znwm(0x14);
    *puStack_28 = uVar1;
    puStack_28[1] = uStack_3c._4_4_;
    uStack_3c = 0;
    if (iStack_2c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_28 + 2,(undefined4)uStack_34,uStack_34._4_4_);
    }
    else {
      puStack_28[4] = iStack_2c;
      *(undefined8 *)(puStack_28 + 2) = uStack_34;
    }
    pcVar3 = pcStack_c;
    if (*pcStack_c == '\x01') {
      if (pcStack_c[1] == '\0') {
        (**(code **)((ulonglong)uStack_20 * 4))(&puStack_28,pcStack_c + 4);
      }
    }
    else {
      if (*(int *)(pcStack_c + 0x24) == *(int *)(pcStack_c + 0x28)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_c + 0x20,&puStack_28);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_c + 0x20) + *(int *)(pcStack_c + 0x24) * 0x10);
        *puVar6 = CONCAT44(uStack_24,puStack_28);
        *(uint *)(puVar6 + 1) = uStack_20;
        *(int *)((int)puVar6 + 0xc) = iStack_1c;
        if (*(int *)(iStack_1c + 4) != 0) {
          uStack_20 = 0;
          iStack_1c = 0x1743cc;
        }
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcVar3 + 0x24) = (int)puVar6 - *(int *)(pcVar3 + 0x20) >> 4;
    }
    uStack_64._0_4_ = *param1;
    uStack_64._4_4_ = (int *)param1[1];
    if (uStack_64._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_64._4_4_ + 4) = *(int *)((int)uStack_64._4_4_ + 4) + 1;
    }
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_5c,*param2,param2[1]);
    }
    else {
      iStack_54 = param2[2];
      uStack_5c = *(undefined8 *)param2;
    }
    uVar1 = (undefined4)uStack_64;
    iStack_44 = 0x1912f0;
    uStack_48 = 0x162d;
    puStack_50 = (undefined4 *)export::_Znwm(0x14);
    *puStack_50 = uVar1;
    puStack_50[1] = uStack_64._4_4_;
    uStack_64 = 0;
    if (iStack_54 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_50 + 2,(undefined4)uStack_5c,uStack_5c._4_4_);
    }
    else {
      puStack_50[4] = iStack_54;
      *(undefined8 *)(puStack_50 + 2) = uStack_5c;
    }
    if (*pcStack_c == '\x01') {
      if (pcStack_c[1] == '\x01') {
        (**(code **)((ulonglong)uStack_48 * 4))(&puStack_50,pcStack_c + 0x14);
      }
    }
    else {
      if (*(int *)(pcStack_c + 0x30) == *(int *)(pcStack_c + 0x34)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_c + 0x2c,&puStack_50);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_c + 0x2c) + *(int *)(pcStack_c + 0x30) * 0x10);
        *puVar6 = CONCAT44(uStack_4c,puStack_50);
        *(uint *)(puVar6 + 1) = uStack_48;
        *(int *)((int)puVar6 + 0xc) = iStack_44;
        if (*(int *)(iStack_44 + 4) != 0) {
          uStack_48 = 0;
          iStack_44 = 0x1743cc;
        }
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcStack_c + 0x30) = (int)puVar6 - *(int *)(pcStack_c + 0x2c) >> 4;
    }
    if (*(uint *)(iStack_44 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(puStack_50);
    }
    if (iStack_54 < 0) {
      unnamed_function_14769((undefined4)uStack_5c);
    }
    piVar2 = uStack_64._4_4_;
    if ((uStack_64._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_64._4_4_[1], uStack_64._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_64._4_4_ + 8) * 4))(uStack_64._4_4_);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (*(uint *)(iStack_1c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
    }
    if (iStack_2c < 0) {
      unnamed_function_14769((undefined4)uStack_34);
    }
    piVar2 = uStack_3c._4_4_;
    if ((uStack_3c._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_3c._4_4_[1], uStack_3c._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_3c._4_4_ + 8) * 4))(uStack_3c._4_4_);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if ((piStack_8 != (int *)0x0) && (iVar4 = piStack_8[1], piStack_8[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
      iVar4 = piStack_8[2];
      if ((iVar4 == 0) || (piStack_8[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8 + 0x10) * 4))(piStack_8);
      }
    }
  }
  else {
    *param1 = *(undefined4 *)(iVar4 + 0x14);
    iVar4 = *(int *)(iVar4 + 0x18);
    param1[1] = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
  }
  return;
}



/* F4478   WASM index 4478  Address 0x8048fe80 */

void unnamed_function_4478(undefined1 (*param1) [16],undefined4 param2,undefined1 (*param3) [16])

{
  char *pcVar1;
  int iVar2;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((*param3)[0] == '\x05') {
    uStack_4 = 4;
    uStack_8 = 0x13d5b4;
    uStack_10 = 0x40013d5b4;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
    if (*pcVar1 == '\x05') {
      *param1 = *param3;
      *(undefined4 *)param1[1] = *(undefined4 *)param3[1];
      iVar2 = *(int *)(param3[1] + 4);
      *(int *)(param1[1] + 4) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param3[1] + 8);
      iVar2 = *(int *)(param3[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)param3[2];
      iVar2 = *(int *)(param3[2] + 4);
      *(int *)(param1[2] + 4) = iVar2;
      if (iVar2 == 0) {
        return;
      }
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F4479   WASM index 4479  Address 0x8048ff8d */

void unnamed_function_4479(undefined4 *param1,int *param2)

{
  undefined8 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined8 *puVar7;
  char *pcVar8;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  int iStack_24;
  undefined8 uStack_20;
  undefined8 *puStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  puVar4 = (undefined8 *)*param1;
  if ((*param2 - 200U < 100) && (puVar5 = (undefined4 *)param2[1], puVar5 != (undefined4 *)0x0)) {
    iVar3 = unnamed_function_1601(*puVar5,puVar5[1]);
    if (iVar3 == 0) {
      puVar7 = (undefined8 *)param2[1];
      if (puVar7 == (undefined8 *)0x0) {
        uStack_34 = 0;
      }
      else {
        pcVar8 = *(char **)puVar7;
        uStack_34 = *puVar7;
        if ((((2 < *(uint *)((int)puVar7 + 4)) && (*pcVar8 == -0x11)) && (pcVar8[1] == -0x45)) &&
           (pcVar8[2] == -0x41)) {
          uStack_34 = CONCAT44(*(uint *)((int)puVar7 + 4) - 3,pcVar8 + 3);
        }
      }
      uStack_40 = uStack_34;
      unnamed_function_4488(puVar4,puVar4 + 1,&uStack_40);
    }
    else {
      piVar6 = (int *)param2[2];
      uVar1 = *(undefined8 *)(param2 + 1);
      if (piVar6 != (int *)0x0) {
        piVar6[1] = piVar6[1] + 1;
      }
      unnamed_function_1605(&pcStack_8);
      iVar3 = *(int *)((int)puVar4 + 4);
      uStack_34 = *puVar4;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      if (*(char *)((int)puVar4 + 0x13) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_2c,*(undefined4 *)(puVar4 + 1),*(undefined4 *)((int)puVar4 + 0xc));
      }
      else {
        iStack_24 = *(int *)(puVar4 + 2);
        uStack_2c = puVar4[1];
      }
      if (piVar6 != (int *)0x0) {
        piVar6[1] = piVar6[1] + 1;
      }
      iStack_c = 0x1912d0;
      uStack_10 = 0x162e;
      uStack_20 = uVar1;
      puStack_18 = (undefined8 *)export::_Znwm(0x1c);
      *puStack_18 = uStack_34;
      uStack_34 = 0;
      if (iStack_24 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puStack_18 + 1,(undefined4)uStack_2c,uStack_2c._4_4_);
      }
      else {
        *(int *)(puStack_18 + 2) = iStack_24;
        puStack_18[1] = uStack_2c;
      }
      *(undefined8 *)((int)puStack_18 + 0x14) = uStack_20;
      uStack_20 = 0;
      if (*pcStack_8 == '\x01') {
        if (pcStack_8[1] == '\0') {
          (**(code **)((ulonglong)uStack_10 * 4))(&puStack_18,pcStack_8 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
          puVar4 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_18);
        }
        else {
          puVar4 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
          *puVar4 = CONCAT44(uStack_14,puStack_18);
          *(uint *)(puVar4 + 1) = uStack_10;
          *(int *)((int)puVar4 + 0xc) = iStack_c;
          if (*(int *)(iStack_c + 4) != 0) {
            uStack_10 = 0;
            iStack_c = 0x1743cc;
          }
          puVar4 = puVar4 + 2;
        }
        *(int *)(pcStack_8 + 0x1c) = (int)puVar4 - *(int *)(pcStack_8 + 0x18) >> 4;
      }
      if (*(uint *)(iStack_c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(puStack_18);
      }
      piVar2 = uStack_20._4_4_;
      if ((uStack_20._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      if (iStack_24 < 0) {
        unnamed_function_14769((undefined4)uStack_2c);
      }
      piVar2 = uStack_34._4_4_;
      if ((uStack_34._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_34._4_4_[1], uStack_34._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_34._4_4_ + 8) * 4))(uStack_34._4_4_);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar3 = piStack_4[2];
        if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if ((piVar6 != (int *)0x0) && (iVar3 = piVar6[1], piVar6[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar3 = piVar6[2];
        if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
    }
  }
  else {
    uStack_48 = 0;
    uStack_34 = 0;
    unnamed_function_4488(puVar4,puVar4 + 1,&uStack_48);
  }
  return;
}



/* F4480   WASM index 4480  Address 0x804903d1 */

void unnamed_function_4480(int *param1,undefined4 param2)

{
  int param2_00;
  int param1_00;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  param1_00 = *param1;
  param2_00 = unnamed_function_169(0x1e36fc,param1_00 + 8);
  if (param2_00 != 0) {
    unnamed_function_175(0x1e36fc,param2_00);
  }
  uStack_8 = 0;
  auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  unnamed_function_178(param1_00,&uStack_50);
  return;
}



/* F4481   WASM index 4481  Address 0x80490480 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_4481(undefined4 *param1,byte *param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 uVar3;
  char *pcVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  byte *pbVar9;
  undefined8 *******pppppppuVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_7c;
  undefined8 uStack_74;
  int iStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  int iStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined8 *puStack_2c;
  int iStack_28;
  char *pcStack_24;
  int *piStack_20;
  undefined8 *******pppppppuStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar12 = (uint)(char)param2[0xb];
  uVar8 = *(uint *)(param2 + 4);
  if (-1 < (int)uVar12) {
    uVar8 = uVar12;
  }
  if (uVar8 == 0) {
    puVar7 = (undefined4 *)export::_Znwm(0x3c);
    *puVar7 = 0x17470c;
    *(undefined8 *)(puVar7 + 1) = 0;
    *(undefined1 (*) [16])(puVar7 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar7 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar7 + 0xb) = ZEXT816(0);
    param1[1] = puVar7;
    *param1 = puVar7 + 3;
    uStack_10 = 0;
    uStack_98 = 0;
    unnamed_function_258(param1,&uStack_98);
  }
  else {
    pbVar9 = *(byte **)param2;
    if (-1 < (int)uVar12) {
      pbVar9 = param2;
    }
    uVar12 = uVar8 & 7;
    uVar5 = 0xcbf29ce484222325;
    if (7 < uVar8) {
      uVar8 = uVar8 & 0xfffffff8;
      do {
        lVar13 = ((ulonglong)pbVar9[5] ^
                 ((ulonglong)pbVar9[4] ^
                 ((ulonglong)pbVar9[3] ^
                 ((ulonglong)pbVar9[2] ^
                 ((ulonglong)pbVar9[1] ^ (uVar5 ^ *pbVar9) * 0x100000001b3) * 0x100000001b3) *
                 0x100000001b3) * 0x100000001b3) * 0x100000001b3) * 0x100000001b3;
        uVar5 = ((ulonglong)pbVar9[7] ^
                CONCAT44((int)((ulonglong)lVar13 >> 0x20),(uint)pbVar9[6] ^ (uint)lVar13) *
                0x100000001b3) * 0x100000001b3;
        pbVar9 = pbVar9 + 8;
        uVar8 = uVar8 - 8;
        if (uVar8 == 0) goto joined_r0x80490607;
      } while( true );
    }
    do {
      uVar5 = (uVar5 ^ *pbVar9) * 0x100000001b3;
      pbVar9 = pbVar9 + 1;
      uVar12 = uVar12 - 1;
joined_r0x80490607:
    } while (uVar12 != 0);
    pppppppuStack_1c = (undefined8 *******)export::_Znwm(0x20);
    pppppppuStack_1c[0] = (undefined8 ******)0x30303030;
    pppppppuStack_1c[1] = (undefined8 ******)0x30303030;
    pppppppuStack_1c[2] = (undefined8 ******)0x30303030;
    pppppppuStack_1c[3] = (undefined8 ******)0x30303030;
    *(undefined1 *)(pppppppuStack_1c + 4) = 0;
    uStack_18 = 0x10;
    iStack_14 = -0x7fffffe0;
    iVar11 = 0xe;
    do {
      pppppppuVar10 = pppppppuStack_1c;
      if (-1 < iStack_14) {
        pppppppuVar10 = (undefined8 *******)&pppppppuStack_1c;
      }
      *(undefined1 *)((int)pppppppuVar10 + iVar11 + 1) =
           *(undefined1 *)(((uint)uVar5 & 0xf) + 0x140bb1);
      pppppppuVar10 = pppppppuStack_1c;
      if (-1 < iStack_14) {
        pppppppuVar10 = (undefined8 *******)&pppppppuStack_1c;
      }
      *(undefined1 *)((int)pppppppuVar10 + iVar11) =
           *(undefined1 *)(((uint)uVar5 >> 4 & 0xf) + 0x140bb1);
      uVar5 = uVar5 >> 8;
      iVar11 = iVar11 + -2;
    } while (iVar11 != -2);
    puVar6 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&pppppppuStack_1c,0,0x1676ae,3);
    uStack_8 = *(int *)(puVar6 + 1);
    uStack_10 = *puVar6;
    *puVar6 = 0;
    *(undefined4 *)(puVar6 + 1) = 0;
    if (iStack_14 < 0) {
      unnamed_function_14769(pppppppuStack_1c);
    }
    iVar11 = unnamed_function_169(0x1e3710,&uStack_10);
    if (iVar11 == 0) {
      puVar7 = (undefined4 *)export::_Znwm(0x3c);
      *puVar7 = 0x17470c;
      *(undefined8 *)(puVar7 + 1) = 0;
      *(undefined1 (*) [16])(puVar7 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar7 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar7 + 0xb) = ZEXT816(0);
      param1[1] = puVar7;
      *param1 = puVar7 + 3;
      pcStack_24 = (char *)0x1e3710;
      unnamed_function_1614(&pppppppuStack_1c,&pcStack_24,&uStack_10,&uStack_10,param1);
      iVar11 = (int)uStack_8._3_1_;
      iStack_28 = uStack_10._4_4_;
      if (-1 < iVar11) {
        iStack_28 = iVar11;
      }
      puStack_2c = (undefined8 *)uStack_10;
      if (-1 < iVar11) {
        puStack_2c = &uStack_10;
      }
      uStack_88 = CONCAT44(iStack_28,puStack_2c);
      unnamed_function_6487(&pcStack_24,&uStack_88);
      uStack_54._0_4_ = *param1;
      uStack_54._4_4_ = (int *)param1[1];
      if (uStack_54._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_54._4_4_ + 4) = *(int *)((int)uStack_54._4_4_ + 4) + 1;
      }
      if (uStack_8 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_4c,(undefined8 *)uStack_10,uStack_10._4_4_);
      }
      else {
        iStack_44 = uStack_8;
        uStack_4c = uStack_10;
      }
      uVar1 = (undefined4)uStack_54;
      iStack_34 = 0x191340;
      uStack_38 = 0x162f;
      puStack_40 = (undefined4 *)export::_Znwm(0x14);
      pcVar4 = pcStack_24;
      iVar11 = iStack_44;
      uVar3 = uStack_4c;
      uStack_4c = 0;
      *(undefined8 *)(puStack_40 + 2) = uVar3;
      iStack_44 = 0;
      puStack_40[4] = iVar11;
      *puStack_40 = uVar1;
      puStack_40[1] = uStack_54._4_4_;
      uStack_54 = 0;
      if (*pcStack_24 == '\x01') {
        if (pcStack_24[1] == '\0') {
          unnamed_function_4482(&puStack_40,pcStack_24 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_24 + 0x24) == *(int *)(pcStack_24 + 0x28)) {
          puVar6 = (undefined8 *)unnamed_function_180(pcStack_24 + 0x20,&puStack_40);
        }
        else {
          puVar6 = (undefined8 *)(*(int *)(pcStack_24 + 0x20) + *(int *)(pcStack_24 + 0x24) * 0x10);
          *puVar6 = CONCAT44(uStack_3c,puStack_40);
          *(undefined4 *)(puVar6 + 1) = uStack_38;
          *(int *)((int)puVar6 + 0xc) = iStack_34;
          if (*(int *)(iStack_34 + 4) != 0) {
            uStack_38 = 0;
            iStack_34 = 0x1743cc;
          }
          puVar6 = puVar6 + 2;
        }
        *(int *)(pcVar4 + 0x24) = (int)puVar6 - *(int *)(pcVar4 + 0x20) >> 4;
      }
      uStack_7c._0_4_ = *param1;
      uStack_7c._4_4_ = (int *)param1[1];
      if (uStack_7c._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_7c._4_4_ + 4) = *(int *)((int)uStack_7c._4_4_ + 4) + 1;
      }
      if (uStack_8 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_74,(undefined8 *)uStack_10,uStack_10._4_4_);
      }
      else {
        iStack_6c = uStack_8;
        uStack_74 = uStack_10;
      }
      uVar1 = (undefined4)uStack_7c;
      iStack_5c = 0x191350;
      uStack_60 = 0x1630;
      puVar7 = (undefined4 *)export::_Znwm(0x14);
      pcVar4 = pcStack_24;
      iVar11 = iStack_6c;
      uVar3 = uStack_74;
      uStack_74 = 0;
      *(undefined8 *)(puVar7 + 2) = uVar3;
      iStack_6c = 0;
      puVar7[4] = iVar11;
      *puVar7 = uVar1;
      puVar7[1] = uStack_7c._4_4_;
      uStack_7c = 0;
      puStack_68 = puVar7;
      if (*pcStack_24 == '\x01') {
        if (pcStack_24[1] == '\x01') {
          iVar11 = unnamed_function_169(0x1e3710,puVar7 + 2);
          if (iVar11 != 0) {
            unnamed_function_175(0x1e3710,iVar11);
          }
          uStack_90 = 0;
          pppppppuStack_1c = (undefined8 *******)0x0;
          uStack_18 = 0;
          unnamed_function_258(puVar7,&uStack_90);
        }
      }
      else {
        if (*(int *)(pcStack_24 + 0x30) == *(int *)(pcStack_24 + 0x34)) {
          puVar6 = (undefined8 *)unnamed_function_180(pcStack_24 + 0x2c,&puStack_68);
        }
        else {
          puVar6 = (undefined8 *)(*(int *)(pcStack_24 + 0x2c) + *(int *)(pcStack_24 + 0x30) * 0x10);
          *puVar6 = CONCAT44(uStack_64,puVar7);
          *(undefined4 *)(puVar6 + 1) = uStack_60;
          *(int *)((int)puVar6 + 0xc) = iStack_5c;
          if (*(int *)(iStack_5c + 4) != 0) {
            uStack_60 = 0;
            iStack_5c = 0x1743cc;
          }
          puVar6 = puVar6 + 2;
        }
        *(int *)(pcVar4 + 0x30) = (int)puVar6 - *(int *)(pcVar4 + 0x2c) >> 4;
      }
      if (*(uint *)(iStack_5c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(puStack_68);
      }
      if (iStack_6c < 0) {
        unnamed_function_14769((undefined4)uStack_74);
      }
      piVar2 = uStack_7c._4_4_;
      if ((uStack_7c._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_7c._4_4_[1], uStack_7c._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_7c._4_4_ + 8) * 4))(uStack_7c._4_4_);
        iVar11 = piVar2[2];
        if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      if (*(uint *)(iStack_34 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(puStack_40);
      }
      if (iStack_44 < 0) {
        unnamed_function_14769((undefined4)uStack_4c);
      }
      piVar2 = uStack_54._4_4_;
      if ((uStack_54._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_54._4_4_[1], uStack_54._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_54._4_4_ + 8) * 4))(uStack_54._4_4_);
        iVar11 = piVar2[2];
        if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      if ((piStack_20 != (int *)0x0) &&
         (iVar11 = piStack_20[1], piStack_20[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
        iVar11 = piStack_20[2];
        if ((iVar11 == 0) || (piStack_20[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_20 + 0x10) * 4))(piStack_20);
        }
      }
    }
    else {
      *param1 = *(undefined4 *)(iVar11 + 0x14);
      iVar11 = *(int *)(iVar11 + 0x18);
      param1[1] = iVar11;
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
    }
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
  }
  return;
}



/* F4482   WASM index 4482  Address 0x80490ce2 */

void unnamed_function_4482(undefined4 *param1,int *param2)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  int iStack_24;
  undefined8 uStack_20;
  undefined8 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  puVar5 = (undefined8 *)*param1;
  if ((((*param2 - 300U < 0xffffff9c) || ((*(byte *)(param2 + 3) & 1) != 0)) ||
      (puVar6 = (undefined4 *)param2[1], puVar6 == (undefined4 *)0x0)) || (puVar6[1] == 0)) {
    iVar4 = unnamed_function_169(0x1e3710,puVar5 + 1);
    if (iVar4 != 0) {
      unnamed_function_175(0x1e3710,iVar4);
    }
    uStack_48 = 0;
    uStack_34 = 0;
    unnamed_function_258(puVar5,&uStack_48);
  }
  else {
    iVar4 = unnamed_function_1601(*puVar6,puVar6[1]);
    iVar8 = param2[1];
    if (iVar4 == 0) {
      iVar4 = param2[2];
      uStack_34 = CONCAT44(iVar4,iVar8);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      uStack_40 = uStack_34;
      unnamed_function_258(puVar5,&uStack_40);
    }
    else {
      piVar7 = (int *)param2[2];
      if (piVar7 != (int *)0x0) {
        piVar7[1] = piVar7[1] + 1;
      }
      unnamed_function_1605(&pcStack_8);
      iVar4 = *(int *)((int)puVar5 + 4);
      uStack_34 = *puVar5;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      if (*(char *)((int)puVar5 + 0x13) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_2c,*(undefined4 *)(puVar5 + 1),*(undefined4 *)((int)puVar5 + 0xc));
      }
      else {
        iStack_24 = *(int *)(puVar5 + 2);
        uStack_2c = puVar5[1];
      }
      if (piVar7 != (int *)0x0) {
        piVar7[1] = piVar7[1] + 1;
      }
      iVar3 = 0x191330;
      iStack_c = 0x191330;
      uStack_10 = 0x1631;
      puStack_18 = (undefined8 *)export::_Znwm(0x1c);
      iVar4 = iStack_24;
      uVar2 = uStack_2c;
      iStack_24 = 0;
      *puStack_18 = uStack_34;
      uStack_2c = 0;
      puStack_18[1] = uVar2;
      *(int *)(puStack_18 + 2) = iVar4;
      *(int **)(puStack_18 + 3) = piVar7;
      *(int *)((int)puStack_18 + 0x14) = iVar8;
      uStack_20 = 0;
      uStack_34 = 0;
      if (*pcStack_8 == '\x01') {
        if (pcStack_8[1] == '\0') {
          unnamed_function_4492(&puStack_18,pcStack_8 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
          puVar5 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_18);
        }
        else {
          puVar5 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
          *(undefined4 *)((int)puVar5 + 0xc) = 0x191330;
          *puVar5 = CONCAT44(uStack_14,puStack_18);
          *(undefined4 *)(puVar5 + 1) = 0x1631;
          iStack_c = 0x1743cc;
          uStack_10 = 0;
          puVar5 = puVar5 + 2;
        }
        *(int *)(pcStack_8 + 0x1c) = (int)puVar5 - *(int *)(pcStack_8 + 0x18) >> 4;
        iVar3 = iStack_c;
      }
      if (*(uint *)(iVar3 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_18);
      }
      piVar1 = uStack_20._4_4_;
      if ((uStack_20._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (iStack_24 < 0) {
        unnamed_function_14769((undefined4)uStack_2c);
      }
      piVar1 = uStack_34._4_4_;
      if ((uStack_34._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_34._4_4_[1], uStack_34._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_34._4_4_ + 8) * 4))(uStack_34._4_4_);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar4 = piStack_4[2];
        if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar4 = piVar7[2];
        if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
    }
  }
  return;
}



/* F4483   WASM index 4483  Address 0x804910eb */

void unnamed_function_4483(int *param1,undefined4 param2)

{
  int param2_00;
  int param1_00;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  param1_00 = *param1;
  param2_00 = unnamed_function_169(0x1e3710,param1_00 + 8);
  if (param2_00 != 0) {
    unnamed_function_175(0x1e3710,param2_00);
  }
  uStack_10 = 0;
  uStack_8 = 0;
  unnamed_function_258(param1_00,&uStack_10);
  return;
}



/* F4484   WASM index 4484  Address 0x80491138 */

void unnamed_function_4484
               (undefined4 *param1,undefined4 param2,undefined4 *param3,undefined4 param4)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  undefined4 *puVar14;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint *puStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  unnamed_function_4481(&pcStack_8,param2);
  uVar6 = param3[2];
  uVar7 = *param3;
  uVar8 = param3[1];
  puVar9 = (uint *)param3[3];
  if (*puVar9 != 0) {
    uVar7 = (**(code **)((ulonglong)*puVar9 * 4))(uVar7);
  }
  puStack_c = (uint *)0x1913a0;
  uStack_10 = 0x1632;
  puStack_18 = (undefined4 *)export::_Znwm(0x14);
  puStack_18[1] = uVar8;
  *puStack_18 = uVar7;
  puStack_18[3] = puVar9;
  puStack_18[2] = uVar6;
  puStack_18[4] = param4;
  uVar10 = puVar9[1];
  puVar3 = (undefined4 *)export::_Znwm(0x3c);
  puVar13 = puStack_c;
  uVar6 = uStack_10;
  *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar3 + 1) = 1;
  *puVar3 = 0x175fb0;
  param1[1] = puVar3;
  puVar14 = puVar3 + 3;
  *param1 = puVar14;
  puVar5 = puStack_18;
  if (*puStack_c != 0) {
    puVar5 = (undefined4 *)(**(code **)((ulonglong)*puStack_c * 4))(puStack_18);
  }
  iVar2 = 0x191380;
  iStack_34 = 0x191380;
  uStack_38 = 0x1633;
  puStack_40 = (undefined4 *)export::_Znwm(0x18);
  pcVar1 = pcStack_8;
  puStack_40[3] = uStack_14;
  puStack_40[2] = puVar5;
  puStack_40[1] = puVar3;
  *puStack_40 = puVar14;
  puStack_40[5] = puVar13;
  puStack_40[4] = uVar6;
  uVar11 = puVar13[1];
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      unnamed_function_4487(puStack_40,pcStack_8 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_40);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
      *puVar4 = CONCAT44(uStack_3c,puStack_40);
      *(undefined4 *)(puVar4 + 1) = uStack_38;
      *(int *)((int)puVar4 + 0xc) = iStack_34;
      if (*(int *)(iStack_34 + 4) != 0) {
        uStack_38 = 0;
        iStack_34 = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar1 + 0x1c) = (int)puVar4 - *(int *)(pcVar1 + 0x18) >> 4;
    iVar2 = iStack_34;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_40);
  }
  puVar12 = (uint *)0x1743cc;
  if (uVar11 == 0) {
    puVar12 = puVar13;
  }
  if (puVar12[1] != 0) {
    (**(code **)((ulonglong)puVar12[1] * 4))(puVar5);
  }
  puVar3[1] = puVar3[1] + 1;
  iVar2 = 0x191390;
  iStack_44 = 0x191390;
  uStack_48 = 0x1634;
  puVar5 = (undefined4 *)export::_Znwm(8);
  puVar5[1] = puVar3;
  *puVar5 = puVar14;
  puStack_50 = puVar5;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\x01') {
      if (pcStack_8[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_30,*(undefined4 *)(pcStack_8 + 0xc),*(undefined4 *)(pcStack_8 + 0x10));
      }
      else {
        iStack_28 = *(int *)(pcStack_8 + 0x14);
        uStack_30 = *(undefined8 *)(pcStack_8 + 0xc);
      }
      unnamed_function_275(puVar5,&uStack_30);
      if (iStack_28 < 0) {
        unnamed_function_14769((undefined4)uStack_30);
      }
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x24,&puStack_50);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x191390;
      *puVar4 = CONCAT44(uStack_4c,puVar5);
      *(undefined4 *)(puVar4 + 1) = 0x1634;
      iStack_44 = 0x1743cc;
      uStack_48 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcStack_8 + 0x28) = (int)puVar4 - *(int *)(pcStack_8 + 0x24) >> 4;
    iVar2 = iStack_44;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_50);
  }
  if (puStack_c[1] != 0) {
    (**(code **)((ulonglong)puStack_c[1] * 4))(puStack_18);
  }
  puVar13 = (uint *)0x1743cc;
  if (uVar10 == 0) {
    puVar13 = puVar9;
  }
  if (puVar13[1] != 0) {
    (**(code **)((ulonglong)puVar13[1] * 4))(uVar7);
  }
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F4485   WASM index 4485  Address 0x8049157e */

void unnamed_function_4485(undefined4 *param1,undefined4 *param2,int *param3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  uint *puStack_4;
  
  if (*param3 == 0) {
    puVar1 = (undefined4 *)export::_Znwm(0x3c);
    *puVar1 = 0x175fb0;
    *(undefined8 *)(puVar1 + 1) = 0;
    *(undefined1 (*) [16])(puVar1 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 0xb) = ZEXT816(0);
    param1[1] = puVar1;
    *param1 = puVar1 + 3;
    uStack_10 = 0;
    uStack_18 = 0;
    unnamed_function_258(param1,&uStack_18);
  }
  else {
    puVar3 = (undefined8 *)*param2;
    uStack_10 = *puVar3;
    uStack_8 = *(undefined4 *)(puVar3 + 1);
    puStack_4 = *(uint **)((int)puVar3 + 0xc);
    if (*puStack_4 != 0) {
      uVar2 = (**(code **)((ulonglong)*puStack_4 * 4))((int)uStack_10);
      uStack_10 = CONCAT44(uStack_10._4_4_,uVar2);
    }
    unnamed_function_1617(param1,param3,&uStack_10,*(undefined4 *)(puVar3 + 2));
    if (puStack_4[1] != 0) {
      (**(code **)((ulonglong)puStack_4[1] * 4))((undefined4)uStack_10);
    }
  }
  return;
}



/* F4486   WASM index 4486  Address 0x80491693 */

void unnamed_function_4486(undefined4 *param1,undefined4 param2)

{
  unnamed_function_4487(*param1,param2);
  return;
}



/* F4487   WASM index 4487  Address 0x804916a1 */

void unnamed_function_4487(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x191360;
  uStack_20 = 0x1635;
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
  iVar2 = 0x191370;
  iStack_2c = 0x191370;
  uStack_30 = 0x1636;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x191370;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x1636;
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



/* F4488   WASM index 4488  Address 0x804919ae */

void unnamed_function_4488(undefined4 param1,undefined4 param2,undefined8 *param3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  uint uVar5;
  char *pcVar6;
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
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  uint uStack_8;
  
  uVar5 = *(uint *)((int)param3 + 4);
  if (uVar5 < 3) {
code_r0x80491a12:
    uStack_8 = 0;
    uStack_10 = 0;
    if (uVar5 != 0) goto code_r0x80491a74;
    uStack_18 = 0;
    _auStack_28 = ZEXT816(0);
    auStack_38 = ZEXT816(0);
code_r0x80491ab4:
    if ((auStack_38[0] & 0xfe) == 4) {
      auStack_90 = auStack_38;
      uStack_80 = auStack_28._0_4_;
      iStack_7c = auStack_28._4_4_;
      if (auStack_28._4_4_ != 0) {
        *(int *)(auStack_28._4_4_ + 4) = *(int *)(auStack_28._4_4_ + 4) + 1;
      }
      uStack_78 = uStack_20;
      iStack_74 = (int)piStack_1c;
      if (piStack_1c != (int *)0x0) {
        *(int *)((int)piStack_1c + 4) = *(int *)((int)piStack_1c + 4) + 1;
      }
      uStack_70 = (undefined4)uStack_18;
      iStack_6c = (int)uStack_18._4_4_;
      pauVar3 = &auStack_90;
      if (uStack_18._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_18._4_4_ + 4) = *(int *)((int)uStack_18._4_4_ + 4) + 1;
      }
      goto code_r0x80491bb3;
    }
  }
  else {
    pcVar6 = *(char **)param3;
    if (((*pcVar6 == -0x11) && (pcVar6[1] == -0x45)) && (pcVar6[2] == -0x41)) {
      uVar5 = uVar5 - 3;
      *(uint *)((int)param3 + 4) = uVar5;
      *(char **)param3 = pcVar6 + 3;
      goto code_r0x80491a12;
    }
code_r0x80491a74:
    uStack_8 = 0;
    uStack_10 = 0;
    uStack_98 = *param3;
    uStack_40 = uStack_98;
    unnamed_function_7018(auStack_38,&uStack_98,&uStack_10);
    uVar5 = uStack_10._4_4_;
    if (-1 < (int)uStack_8) {
      uVar5 = uStack_8 >> 0x18;
    }
    if (uVar5 == 0) goto code_r0x80491ab4;
  }
  iVar4 = unnamed_function_169(0x1e36fc,param2);
  if (iVar4 != 0) {
    unnamed_function_175(0x1e36fc,iVar4);
  }
  uStack_48 = 0;
  auStack_58 = ZEXT816(0);
  auStack_68 = ZEXT816(0);
  pauVar3 = &auStack_68;
code_r0x80491bb3:
  uStack_a0 = *(undefined8 *)pauVar3[2];
  auStack_b0 = pauVar3[1];
  auStack_c0 = *pauVar3;
  unnamed_function_178(param1,auStack_c0);
  piVar2 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_28._4_4_;
  if (((int *)auStack_28._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F4489   WASM index 4489  Address 0x80491d05 */

void unnamed_function_4489(int *param1,int *param2)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined4 *param1_00;
  int iVar5;
  undefined8 uStack_60;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  int iStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined8 uStack_2c;
  undefined8 uStack_24;
  int iStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  param1_00 = (undefined4 *)*param1;
  if (*param2 == 0) {
    uStack_60 = 0;
    uStack_2c = 0;
    unnamed_function_4488(param1_00,param1_00 + 2,&uStack_60);
  }
  else {
    unnamed_function_1606
              (&pcStack_8,*(undefined4 *)param1_00[5],((undefined4 *)param1_00[5])[1],*param2);
    uStack_2c._0_4_ = *param1_00;
    uStack_2c._4_4_ = (int *)param1_00[1];
    if (uStack_2c._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_2c._4_4_ + 4) = *(int *)((int)uStack_2c._4_4_ + 4) + 1;
    }
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_24,param1_00[2],param1_00[3]);
    }
    else {
      iStack_1c = param1_00[4];
      uStack_24 = *(undefined8 *)(param1_00 + 2);
    }
    uVar1 = (undefined4)uStack_2c;
    iStack_c = 0x1912b0;
    uStack_10 = 0x1637;
    puStack_18 = (undefined4 *)export::_Znwm(0x14);
    *puStack_18 = uVar1;
    puStack_18[1] = uStack_2c._4_4_;
    uStack_2c = 0;
    if (iStack_1c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_18 + 2,(undefined4)uStack_24,uStack_24._4_4_);
    }
    else {
      puStack_18[4] = iStack_1c;
      *(undefined8 *)(puStack_18 + 2) = uStack_24;
    }
    pcVar3 = pcStack_8;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        (**(code **)((ulonglong)uStack_10 * 4))(&puStack_18,pcStack_8 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_18);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
        *puVar4 = CONCAT44(uStack_14,puStack_18);
        *(uint *)(puVar4 + 1) = uStack_10;
        *(int *)((int)puVar4 + 0xc) = iStack_c;
        if (*(int *)(iStack_c + 4) != 0) {
          uStack_10 = 0;
          iStack_c = 0x1743cc;
        }
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcVar3 + 0x1c) = (int)puVar4 - *(int *)(pcVar3 + 0x18) >> 4;
    }
    uStack_54._0_4_ = *param1_00;
    uStack_54._4_4_ = (int *)param1_00[1];
    if (uStack_54._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_54._4_4_ + 4) = *(int *)((int)uStack_54._4_4_ + 4) + 1;
    }
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_4c,param1_00[2],param1_00[3]);
    }
    else {
      iStack_44 = param1_00[4];
      uStack_4c = *(undefined8 *)(param1_00 + 2);
    }
    uVar1 = (undefined4)uStack_54;
    iStack_34 = 0x1912c0;
    uStack_38 = 0x1638;
    puStack_40 = (undefined4 *)export::_Znwm(0x14);
    *puStack_40 = uVar1;
    puStack_40[1] = uStack_54._4_4_;
    uStack_54 = 0;
    if (iStack_44 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_40 + 2,(undefined4)uStack_4c,uStack_4c._4_4_);
    }
    else {
      puStack_40[4] = iStack_44;
      *(undefined8 *)(puStack_40 + 2) = uStack_4c;
    }
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\x01') {
        (**(code **)((ulonglong)uStack_38 * 4))(&puStack_40,pcStack_8 + 0xc);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x24,&puStack_40);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10);
        *puVar4 = CONCAT44(uStack_3c,puStack_40);
        *(uint *)(puVar4 + 1) = uStack_38;
        *(int *)((int)puVar4 + 0xc) = iStack_34;
        if (*(int *)(iStack_34 + 4) != 0) {
          uStack_38 = 0;
          iStack_34 = 0x1743cc;
        }
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcStack_8 + 0x28) = (int)puVar4 - *(int *)(pcStack_8 + 0x24) >> 4;
    }
    if (*(uint *)(iStack_34 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(puStack_40);
    }
    if (iStack_44 < 0) {
      unnamed_function_14769((undefined4)uStack_4c);
    }
    piVar2 = uStack_54._4_4_;
    if ((uStack_54._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_54._4_4_[1], uStack_54._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_54._4_4_ + 8) * 4))(uStack_54._4_4_);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(puStack_18);
    }
    if (iStack_1c < 0) {
      unnamed_function_14769((undefined4)uStack_24);
    }
    piVar2 = uStack_2c._4_4_;
    if ((uStack_2c._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_2c._4_4_[1], uStack_2c._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_2c._4_4_ + 8) * 4))(uStack_2c._4_4_);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar5 = piStack_4[2];
      if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  return;
}



/* F4490   WASM index 4490  Address 0x804921d3 */

void unnamed_function_4490(int *param1,int *param2)

{
  undefined4 *puVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  puVar1 = (undefined4 *)*param2;
  if (puVar1 == (undefined4 *)0x0) {
    uStack_8 = 0;
  }
  else {
    uStack_4 = puVar1[1];
    uStack_8 = *puVar1;
  }
  uStack_10 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_4488(*param1,*param1 + 8,&uStack_10);
  return;
}



/* F4491   WASM index 4491  Address 0x80492233 */

void unnamed_function_4491(int *param1,undefined4 param2)

{
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_10 = 0;
  uStack_8 = 0;
  unnamed_function_4488(*param1,*param1 + 8,&uStack_10);
  return;
}



/* F4492   WASM index 4492  Address 0x80492268 */

void unnamed_function_4492(int *param1,int *param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *param1_00;
  undefined8 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  int iStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  char *pcStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  puVar7 = (undefined4 *)*param1;
  if (*param2 == 0) {
    iVar8 = unnamed_function_169(0x1e3710,puVar7 + 2);
    if (iVar8 != 0) {
      unnamed_function_175(0x1e3710,iVar8);
    }
    uStack_78 = 0;
    uStack_34 = 0;
    unnamed_function_258(puVar7,&uStack_78);
  }
  else {
    unnamed_function_1606(&pcStack_10,*(undefined4 *)puVar7[5],((undefined4 *)puVar7[5])[1],*param2)
    ;
    uStack_34._0_4_ = *puVar7;
    uStack_34._4_4_ = (int *)puVar7[1];
    if (uStack_34._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_34._4_4_ + 4) = *(int *)((int)uStack_34._4_4_ + 4) + 1;
    }
    if (*(char *)((int)puVar7 + 0x13) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_2c,puVar7[2],puVar7[3]);
    }
    else {
      iStack_24 = puVar7[4];
      uStack_2c = *(undefined8 *)(puVar7 + 2);
    }
    uVar1 = (undefined4)uStack_34;
    iStack_14 = 0x191310;
    uStack_18 = 0x1639;
    param1_00 = (undefined4 *)export::_Znwm(0x14);
    pcVar4 = pcStack_10;
    iVar8 = iStack_24;
    uVar3 = uStack_2c;
    uStack_2c = 0;
    *(undefined8 *)(param1_00 + 2) = uVar3;
    iStack_24 = 0;
    param1_00[4] = iVar8;
    *param1_00 = uVar1;
    param1_00[1] = uStack_34._4_4_;
    uStack_34 = 0;
    puStack_20 = param1_00;
    if (*pcStack_10 == '\x01') {
      if (pcStack_10[1] == '\0') {
        if (((*(int *)(pcStack_10 + 4) == 0) || (*(int *)(*(int *)(pcStack_10 + 4) + 4) == 0)) &&
           (iVar8 = unnamed_function_169(0x1e3710,param1_00 + 2), iVar8 != 0)) {
          unnamed_function_175(0x1e3710,iVar8);
        }
        iVar8 = *(int *)(pcVar4 + 4);
        if ((iVar8 == 0) || (*(int *)(iVar8 + 4) == 0)) {
          uStack_5c = 0;
        }
        else {
          iVar5 = *(int *)(pcVar4 + 8);
          uStack_5c = CONCAT44(iVar5,iVar8);
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
        }
        uStack_68 = uStack_5c;
        unnamed_function_258(param1_00,&uStack_68);
      }
    }
    else {
      if (*(int *)(pcStack_10 + 0x1c) == *(int *)(pcStack_10 + 0x20)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x18,&puStack_20);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_10 + 0x18) + *(int *)(pcStack_10 + 0x1c) * 0x10);
        *puVar6 = CONCAT44(uStack_1c,param1_00);
        *(undefined4 *)(puVar6 + 1) = uStack_18;
        *(int *)((int)puVar6 + 0xc) = iStack_14;
        if (*(int *)(iStack_14 + 4) != 0) {
          uStack_18 = 0;
          iStack_14 = 0x1743cc;
        }
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcVar4 + 0x1c) = (int)puVar6 - *(int *)(pcVar4 + 0x18) >> 4;
    }
    uStack_5c._0_4_ = *puVar7;
    uStack_5c._4_4_ = (int *)puVar7[1];
    if (uStack_5c._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_5c._4_4_ + 4) = *(int *)((int)uStack_5c._4_4_ + 4) + 1;
    }
    if (*(char *)((int)puVar7 + 0x13) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_54,puVar7[2],puVar7[3]);
    }
    else {
      iStack_4c = puVar7[4];
      uStack_54 = *(undefined8 *)(puVar7 + 2);
    }
    uVar1 = (undefined4)uStack_5c;
    iVar5 = 0x191320;
    iStack_3c = 0x191320;
    uStack_40 = 0x163a;
    puVar7 = (undefined4 *)export::_Znwm(0x14);
    iVar8 = iStack_4c;
    uVar3 = uStack_54;
    uStack_54 = 0;
    *(undefined8 *)(puVar7 + 2) = uVar3;
    iStack_4c = 0;
    puVar7[4] = iVar8;
    *puVar7 = uVar1;
    puVar7[1] = uStack_5c._4_4_;
    uStack_5c = 0;
    puStack_48 = puVar7;
    if (*pcStack_10 == '\x01') {
      if (pcStack_10[1] == '\x01') {
        iVar8 = unnamed_function_169(0x1e3710,puVar7 + 2);
        if (iVar8 != 0) {
          unnamed_function_175(0x1e3710,iVar8);
        }
        uStack_70 = 0;
        uStack_8 = 0;
        unnamed_function_258(puVar7,&uStack_70);
      }
    }
    else {
      if (*(int *)(pcStack_10 + 0x28) == *(int *)(pcStack_10 + 0x2c)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x24,&puStack_48);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_10 + 0x24) + *(int *)(pcStack_10 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar6 + 0xc) = 0x191320;
        *puVar6 = CONCAT44(uStack_44,puVar7);
        *(undefined4 *)(puVar6 + 1) = 0x163a;
        iStack_3c = 0x1743cc;
        uStack_40 = 0;
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcStack_10 + 0x28) = (int)puVar6 - *(int *)(pcStack_10 + 0x24) >> 4;
      iVar5 = iStack_3c;
    }
    if (*(uint *)(iVar5 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_48);
    }
    if (iStack_4c < 0) {
      unnamed_function_14769((undefined4)uStack_54);
    }
    piVar2 = uStack_5c._4_4_;
    if ((uStack_5c._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_5c._4_4_[1], uStack_5c._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_5c._4_4_ + 8) * 4))(uStack_5c._4_4_);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
    }
    if (iStack_24 < 0) {
      unnamed_function_14769((undefined4)uStack_2c);
    }
    piVar2 = uStack_34._4_4_;
    if ((uStack_34._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_34._4_4_[1], uStack_34._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_34._4_4_ + 8) * 4))(uStack_34._4_4_);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar8 = piStack_c[2];
      if ((iVar8 == 0) || (piStack_c[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
  }
  return;
}



/* F4493   WASM index 4493  Address 0x804927db */

void unnamed_function_4493(int *param1,int *param2)

{
  int iVar1;
  int param1_00;
  int iVar2;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  param1_00 = *param1;
  if (((*param2 == 0) || (*(int *)(*param2 + 4) == 0)) &&
     (iVar1 = unnamed_function_169(0x1e3710,param1_00 + 8), iVar1 != 0)) {
    unnamed_function_175(0x1e3710,iVar1);
  }
  iVar1 = *param2;
  if ((iVar1 == 0) || (*(int *)(iVar1 + 4) == 0)) {
    uStack_8 = 0;
  }
  else {
    iVar2 = param2[1];
    uStack_8 = CONCAT44(iVar2,iVar1);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
  }
  uStack_10 = uStack_8;
  unnamed_function_258(param1_00,&uStack_10);
  return;
}



/* F4494   WASM index 4494  Address 0x8049287f */

undefined8 * unnamed_function_4494(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  
  puVar1 = (undefined8 *)export::_Znwm(0x14);
  uVar5 = *param1;
  *puVar1 = uVar5;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param1 + 1);
  puVar4 = *(uint **)((int)param1 + 0xc);
  *(uint **)((int)puVar1 + 0xc) = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar5);
    *(undefined4 *)puVar1 = uVar2;
  }
  *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param1 + 2);
  return puVar1;
}



/* F4495   WASM index 4495  Address 0x804928d1 */

void unnamed_function_4495(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e374c;
  if ((piRam001e374c != (int *)0x0) &&
     (iVar2 = piRam001e374c[1], piRam001e374c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3744;
  if ((piRam001e3744 != (int *)0x0) &&
     (iVar2 = piRam001e3744[1], piRam001e3744[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e373c;
  if ((piRam001e373c != (int *)0x0) &&
     (iVar2 = piRam001e373c[1], piRam001e373c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4496   WASM index 4496  Address 0x804929de */

void unnamed_function_4496(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3750;
  unnamed_function_4497(&uStack_4,uRam001e3754);
  return;
}



/* F4497   WASM index 4497  Address 0x80492a12 */

void unnamed_function_4497(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_4497(param1,(undefined4 *)*param2);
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



/* F4498   WASM index 4498  Address 0x80492aa6 */

void unnamed_function_4498(int *param1,int param2)

{
  undefined8 uVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  undefined4 *puVar8;
  undefined8 *****pppppuVar9;
  undefined8 ******ppppppuVar10;
  undefined8 *puVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  undefined8 *****pppppuVar15;
  uint uVar16;
  uint uVar17;
  int *param2_00;
  undefined8 ****ppppuVar18;
  uint uVar19;
  undefined4 ******ppppppuVar20;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  int iStack_88;
  char cStack_84;
  int *piStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined8 *****pppppuStack_6c;
  uint uStack_68;
  char *pcStack_64;
  int *piStack_60;
  undefined4 *****pppppuStack_5c;
  uint uStack_58;
  undefined4 *****pppppuStack_54;
  uint uStack_50;
  undefined4 *****pppppuStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined8 *****pppppuStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 *****pppppuStack_4;
  
  unnamed_function_5760(&pppppuStack_4c,(double)param2);
  pppppuStack_54 = pppppuStack_4c;
  uStack_50 = uStack_48;
  if (-1 < uStack_44._3_1_) {
    pppppuStack_54 = &pppppuStack_4c;
    uStack_50 = (int)uStack_44._3_1_;
  }
  uStack_a0 = CONCAT44(uStack_50,pppppuStack_54);
  uVar5 = unnamed_function_7014(0x1e3728,&uStack_a0);
  iVar6 = unnamed_function_5754(uVar5);
  if (iVar6 == 0) {
    if (piRam001e3754 != (int *)0x0) {
      piVar14 = piRam001e3754;
      uVar16 = uStack_48;
      ppppppuVar20 = (undefined4 ******)pppppuStack_4c;
      if (-1 < uStack_44._3_1_) {
        uVar16 = (int)uStack_44._3_1_;
        ppppppuVar20 = &pppppuStack_4c;
      }
      do {
        while( true ) {
          uVar19 = (uint)*(char *)((int)piVar14 + 0x1b);
          param2_00 = (int *)piVar14[4];
          if (-1 < (int)uVar19) {
            param2_00 = piVar14 + 4;
          }
          uVar17 = piVar14[5];
          if (-1 < (int)uVar19) {
            uVar17 = uVar19;
          }
          uVar19 = uVar17;
          if (uVar16 <= uVar17) {
            uVar19 = uVar16;
          }
          iVar6 = unnamed_function_14743(ppppppuVar20,param2_00,uVar19);
          if (iVar6 != 0) break;
          if (uVar16 == uVar17) {
            if (piVar14 != (int *)0x1e3754) {
              *param1 = piVar14[7];
              iVar6 = piVar14[8];
              param1[1] = iVar6;
              if (iVar6 != 0) {
                *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
              }
              goto code_r0x80493219;
            }
            goto code_r0x80492d4a;
          }
          if (uVar16 < uVar17) goto code_r0x80492cfe;
code_r0x80492d3f:
          piVar14 = (int *)piVar14[1];
          if (piVar14 == (int *)0x0) goto code_r0x80492d4a;
        }
        if (-1 < iVar6) goto code_r0x80492d3f;
code_r0x80492cfe:
        piVar14 = (int *)*piVar14;
      } while (piVar14 != (int *)0x0);
    }
code_r0x80492d4a:
    pppppuVar9 = (undefined8 *****)export::_Znwm(0x68);
    *pppppuVar9 = (undefined8 ****)0x17430c;
    pppppuVar9[1] = (undefined8 ****)0x0;
    pppppuVar9[2] = (undefined8 ****)0x0;
    pppppuVar15 = pppppuVar9 + 4;
    memory_fill(0,0x58,0,pppppuVar15);
    param1[1] = (int)pppppuVar9;
    *param1 = (int)pppppuVar15;
    pppppuStack_4 = &pppppuStack_4c;
    pcStack_64 = (char *)0x1e3750;
    unnamed_function_4499(&pppppuStack_30,&pcStack_64,pppppuStack_4,&pppppuStack_4);
    pppppuVar9[1] = (undefined8 ****)((int)pppppuVar9[1] + 1);
    pppppuStack_30[7] = (undefined8 ****)pppppuVar15;
    pppppuVar15 = (undefined8 *****)pppppuStack_30[8];
    pppppuStack_30[8] = (undefined8 ****)pppppuVar9;
    if ((pppppuVar15 != (undefined8 *****)0x0) &&
       (ppppuVar18 = pppppuVar15[1], pppppuVar15[1] = (undefined8 ****)((int)ppppuVar18 + -1),
       ppppuVar18 == (undefined8 ****)0x0)) {
      (**(code **)(ZEXT48((*pppppuVar15)[2]) * 4))(pppppuVar15);
      ppppuVar18 = pppppuVar15[2];
      if ((ppppuVar18 == (undefined8 ****)0x0) ||
         (pppppuVar15[2] = (undefined8 ****)((int)ppppuVar18 + -1),
         ppppuVar18 == (undefined8 ****)0x0)) {
        (**(code **)(ZEXT48((*pppppuVar15)[4]) * 4))(pppppuVar15);
      }
    }
    ppppppuVar20 = (undefined4 ******)pppppuStack_4c;
    cVar2 = cRam001e46c4;
    if (cRam001e46c4 == '\0') {
      uVar19 = (uint)uStack_44._3_1_;
      uVar16 = uStack_48;
      if (-1 < (int)uVar19) {
        uVar16 = uVar19;
      }
      uVar17 = uVar16 + 0xd;
      if (0x7fffffee < uVar17) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar17 < 0xb) {
        uStack_28 = CONCAT13((char)uVar17,(undefined3)uStack_28);
        ppppppuVar10 = &pppppuStack_30;
      }
      else {
        ppppppuVar10 = (undefined8 ******)export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
        uStack_28 = (uVar17 & 0x7ffffff0) + 0x80000010;
        pppppuStack_30 = (undefined8 *****)ppppppuVar10;
        uStack_2c = uVar17;
      }
      *(ulonglong *)((int)ppppppuVar10 + 5) = CONCAT53(uRam00167df4,uRam00167df1);
      *(ulonglong *)ppppppuVar10 = CONCAT35(uRam00167df1,uRam00167dec);
      if (uVar16 != 0) {
        if (-1 < (int)uVar19) {
          ppppppuVar20 = &pppppuStack_4c;
        }
        memory_copy(0,0,uVar16,ppppppuVar20,(int)ppppppuVar10 + 0xd);
      }
      *(undefined1 *)((int)ppppppuVar10 + 0xd + uVar16) = 0;
      uVar16 = uStack_28 >> 0x18;
    }
    else {
      pppppuStack_30 = (undefined8 *****)export::_Znwm(0x10);
      *(undefined1 *)((undefined8 ******)pppppuStack_30 + 3) = 0;
      *(undefined8 *)pppppuStack_30 = uRam00133823;
      ((undefined8 ******)pppppuStack_30)[2] = pppppuRam0013382b;
      uStack_2c = 0xc;
      uStack_28 = 0x80000010;
      uVar16 = 0x80;
    }
    pppppuStack_6c = pppppuStack_30;
    uStack_68 = uStack_2c;
    if (-1 < (char)uVar16) {
      pppppuStack_6c = (undefined8 *****)&pppppuStack_30;
      uStack_68 = uVar16;
    }
    uStack_a8 = CONCAT44(uStack_68,pppppuStack_6c);
    unnamed_function_5200(&pcStack_64,&uStack_a8);
    uStack_98._0_4_ = *param1;
    uStack_98._4_4_ = (int *)param1[1];
    if (uStack_98._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_98._4_4_ + 4) = *(int *)((int)uStack_98._4_4_ + 4) + 1;
    }
    if (uStack_44 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_90,pppppuStack_4c,uStack_48);
    }
    else {
      iStack_88 = uStack_44;
      uStack_90 = CONCAT44(uStack_48,pppppuStack_4c);
    }
    iVar6 = (int)uStack_98;
    iVar4 = 0x1913e0;
    iStack_74 = 0x1913e0;
    uStack_78 = 0x165b;
    cStack_84 = cVar2;
    piStack_80 = (int *)export::_Znwm(0x18);
    pcVar3 = pcStack_64;
    iVar13 = iStack_88;
    uVar1 = uStack_90;
    iStack_88 = 0;
    uStack_90 = 0;
    *(undefined8 *)(piStack_80 + 2) = uVar1;
    piStack_80[4] = iVar13;
    *piStack_80 = iVar6;
    *(char *)(piStack_80 + 5) = cVar2;
    piStack_80[1] = (int)uStack_98._4_4_;
    uStack_98 = 0;
    if (*pcStack_64 == '\x01') {
      if (pcStack_64[1] == '\0') {
        unnamed_function_4500(&piStack_80,pcStack_64 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_64 + 0x24) == *(int *)(pcStack_64 + 0x28)) {
        puVar11 = (undefined8 *)unnamed_function_180(pcStack_64 + 0x20,&piStack_80);
      }
      else {
        puVar11 = (undefined8 *)(*(int *)(pcStack_64 + 0x20) + *(int *)(pcStack_64 + 0x24) * 0x10);
        *(undefined4 *)((int)puVar11 + 0xc) = 0x1913e0;
        *puVar11 = CONCAT44(uStack_7c,piStack_80);
        *(undefined4 *)(puVar11 + 1) = 0x165b;
        iStack_74 = 0x1743cc;
        uStack_78 = 0;
        puVar11 = puVar11 + 2;
      }
      *(int *)(pcVar3 + 0x24) = (int)puVar11 - *(int *)(pcVar3 + 0x20) >> 4;
      iVar4 = iStack_74;
    }
    if (*(uint *)(iVar4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(piStack_80);
    }
    if (iStack_88 < 0) {
      unnamed_function_14769((undefined4)uStack_90);
    }
    piVar14 = uStack_98._4_4_;
    if ((uStack_98._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
      iVar6 = piVar14[2];
      if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
    if ((piStack_60 != (int *)0x0) &&
       (iVar6 = piStack_60[1], piStack_60[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_60 + 8) * 4))(piStack_60);
      iVar6 = piStack_60[2];
      if ((iVar6 == 0) || (piStack_60[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_60 + 0x10) * 4))(piStack_60);
      }
    }
    if ((int)uStack_28 < 0) {
      unnamed_function_14769(pppppuStack_30);
    }
  }
  else {
    pppppuStack_5c = pppppuStack_4c;
    uStack_58 = uStack_48;
    if (-1 < uStack_44._3_1_) {
      pppppuStack_5c = &pppppuStack_4c;
      uStack_58 = (int)uStack_44._3_1_;
    }
    uStack_b0 = CONCAT44(uStack_58,pppppuStack_5c);
    pauVar7 = (undefined1 (*) [16])unnamed_function_7014(0x1e3728,&uStack_b0);
    auStack_40 = *pauVar7;
    uStack_20 = *(undefined4 *)pauVar7[1];
    iStack_1c = *(int *)(pauVar7[1] + 4);
    uStack_c8 = *(undefined8 *)pauVar7[1];
    if (iStack_1c != 0) {
      *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
    }
    uVar5 = *(undefined4 *)(pauVar7[1] + 8);
    iVar6 = *(int *)(pauVar7[1] + 0xc);
    uVar1 = *(undefined8 *)(pauVar7[1] + 8);
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    uVar12 = *(undefined4 *)pauVar7[2];
    iVar13 = *(int *)(pauVar7[2] + 4);
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    }
    puVar8 = (undefined4 *)export::_Znwm(0x68);
    *puVar8 = 0x17430c;
    *(undefined8 *)(puVar8 + 1) = 0;
    memory_fill(0,0x58,0,puVar8 + 4);
    param1[1] = (int)puVar8;
    *param1 = (int)(puVar8 + 4);
    pppppuStack_30 = auStack_40._0_4_;
    uStack_2c = auStack_40._4_4_;
    uStack_28 = auStack_40._8_4_;
    uStack_24 = auStack_40._12_4_;
    uStack_d8 = auStack_40._0_8_;
    uStack_d0 = auStack_40._8_8_;
    auStack_c0._8_4_ = uVar12;
    auStack_c0._0_8_ = uVar1;
    auStack_c0._12_4_ = iVar13;
    uStack_18 = uVar5;
    iStack_14 = iVar6;
    uStack_10 = uVar12;
    iStack_c = iVar13;
    unnamed_function_178(param1,&uStack_d8);
  }
code_r0x80493219:
  if (uStack_44 < 0) {
    unnamed_function_14769(pppppuStack_4c);
  }
  return;
}



/* F4499   WASM index 4499  Address 0x80493246 */

void unnamed_function_4499(undefined4 *param1,int *param2,int *param3,int *param4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *param2_00;
  undefined4 *puVar4;
  undefined1 uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *param1_00;
  undefined8 *puVar9;
  uint uVar10;
  uint uVar11;
  
  piVar6 = (int *)*param2;
  piVar7 = (int *)piVar6[1];
  if (piVar7 == (int *)0x0) {
    piVar1 = piVar6 + 1;
    piVar2 = piVar1;
  }
  else {
    uVar10 = (uint)*(char *)((int)param3 + 0xb);
    uVar8 = param3[1];
    if (-1 < (int)uVar10) {
      uVar8 = uVar10;
    }
    param1_00 = (int *)*param3;
    if (-1 < (int)uVar10) {
      param1_00 = param3;
    }
    do {
      while( true ) {
        param2_00 = piVar7;
        uVar10 = (uint)*(char *)((int)param2_00 + 0x1b);
        piVar7 = (int *)param2_00[4];
        if (-1 < (int)uVar10) {
          piVar7 = param2_00 + 4;
        }
        uVar11 = param2_00[5];
        if (-1 < (int)uVar10) {
          uVar11 = uVar10;
        }
        uVar10 = uVar11;
        if (uVar8 <= uVar11) {
          uVar10 = uVar8;
        }
        iVar3 = unnamed_function_14743(param1_00,piVar7,uVar10);
        piVar1 = param2_00;
        if (iVar3 != 0) break;
        if (uVar11 == uVar8) {
          uVar5 = 0;
          goto code_r0x804933d1;
        }
        if (uVar11 <= uVar8) goto code_r0x804932ed;
code_r0x80493300:
        piVar7 = (int *)*param2_00;
        piVar2 = param2_00;
        if ((int *)*param2_00 == (int *)0x0) goto code_r0x8049330f;
      }
      if (iVar3 < 0) goto code_r0x80493300;
code_r0x804932ed:
      piVar7 = (int *)param2_00[1];
    } while ((int *)param2_00[1] != (int *)0x0);
    piVar2 = param2_00 + 1;
  }
code_r0x8049330f:
  param2_00 = (int *)export::_Znwm(0x24);
  *param2_00 = 0;
  puVar9 = (undefined8 *)*param4;
  if (*(char *)((int)puVar9 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param2_00 + 4,*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4));
  }
  else {
    param2_00[6] = *(int *)(puVar9 + 1);
    *(undefined8 *)(param2_00 + 4) = *puVar9;
  }
  puVar4 = (undefined4 *)export::_Znwm(0x68);
  *puVar4 = 0x17430c;
  *(undefined8 *)(puVar4 + 1) = 0;
  memory_fill(0,0x58,0,puVar4 + 4);
  param2_00[0] = 0;
  param2_00[1] = 0;
  *piVar2 = (int)param2_00;
  param2_00[8] = (int)puVar4;
  param2_00[7] = (int)(puVar4 + 4);
  param2_00[2] = (int)piVar1;
  if (*(int *)*piVar6 != 0) {
    *piVar6 = *(int *)*piVar6;
  }
  unnamed_function_395(piVar6[1],param2_00);
  piVar6[2] = piVar6[2] + 1;
  uVar5 = 1;
code_r0x804933d1:
  *(undefined1 *)(param1 + 1) = uVar5;
  *param1 = param2_00;
  return;
}


