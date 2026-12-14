
/* F14700   WASM index 14700  Address 0x810da769 */

/* WARNING: Removing unreachable block (ram,0x810da784) */

double unnamed_function_14700(double param1,double param2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  double dVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  uVar5 = (longlong)param2 << 1;
  if ((uVar5 == 0) || (uVar2 = (uint)((ulonglong)param1 >> 0x34) & 0x7ff, uVar2 == 0x7ff)) {
    return (param1 * param2) / (param1 * param2);
  }
  if ((ulonglong)((longlong)param1 << 1) <= uVar5) {
    dVar6 = param1 * 0.0;
    if (uVar5 != (longlong)param1 << 1) {
      dVar6 = param1;
    }
    return dVar6;
  }
  uVar3 = (uint)((ulonglong)param2 >> 0x34) & 0x7ff;
  if (uVar2 == 0) {
    uVar2 = 0;
    for (lVar7 = (longlong)param1 << 0xc; -1 < lVar7; lVar7 = lVar7 << 1) {
      uVar2 = uVar2 - 1;
    }
    uVar5 = (longlong)param1 << ((ulonglong)(1 - uVar2) & 0x3f);
  }
  else {
    uVar5 = (ulonglong)param1 & 0xfffffffffffff | 0x10000000000000;
  }
  uVar4 = uVar2;
  if (uVar3 == 0) {
    uVar3 = 0;
    for (lVar7 = (longlong)param2 << 0xc; -1 < lVar7; lVar7 = lVar7 << 1) {
      uVar3 = uVar3 - 1;
    }
    uVar8 = (longlong)param2 << ((ulonglong)(1 - uVar3) & 0x3f);
  }
  else {
    uVar8 = (ulonglong)param2 & 0xfffffffffffff | 0x10000000000000;
  }
  for (; (int)uVar3 < (int)uVar2; uVar2 = uVar2 - 1) {
    uVar9 = uVar5 - uVar8;
    if ((-1 < (longlong)uVar9) && (uVar5 = uVar9, uVar9 == 0)) {
      return param1 * 0.0;
    }
    uVar5 = uVar5 << 1;
    uVar4 = uVar3;
  }
  uVar8 = uVar5 - uVar8;
  if ((-1 < (longlong)uVar8) && (uVar5 = uVar8, uVar8 == 0)) {
    return param1 * 0.0;
  }
  uVar8 = uVar5;
  if (uVar5 < 0x10000000000000) {
    do {
      uVar4 = uVar4 - 1;
      uVar5 = uVar8 << 1;
      bVar1 = uVar8 < 0x8000000000000;
      uVar8 = uVar5;
    } while (bVar1);
  }
  if ((int)uVar4 < 1) {
    uVar5 = uVar5 >> ((ulonglong)(1 - uVar4) & 0x3f);
  }
  else {
    uVar5 = uVar5 + 0xfff0000000000000 | (ulonglong)uVar4 << 0x34;
  }
  return (double)(uVar5 | (ulonglong)param1 & 0x8000000000000000);
}



/* F14701   WASM index 14701  Address 0x810da954 */

double unnamed_function_14701(double param1,int *param2)

{
  double dVar1;
  uint uVar2;
  
  uVar2 = (uint)((ulonglong)param1 >> 0x34) & 0x7ff;
  if (uVar2 != 0x7ff) {
    if (uVar2 == 0) {
      if (param1 == 0.0) {
        *param2 = 0;
        return param1;
      }
      dVar1 = unnamed_function_14701(param1 * 1.8446744073709552e+19,param2);
      *param2 = *param2 + -0x40;
      return dVar1;
    }
    *param2 = uVar2 - 0x3fe;
    param1 = (double)((ulonglong)param1 & 0x800fffffffffffff | 0x3fe0000000000000);
  }
  return param1;
}



/* F14702   WASM index 14702  Address 0x810da9d8 */

double unnamed_function_14702(double param1,double param2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar1 = ABS(param1);
  dVar4 = ABS(param2);
  dVar3 = dVar1;
  if ((ulonglong)dVar4 <= (ulonglong)dVar1) {
    dVar3 = dVar4;
  }
  if ((ulonglong)dVar3 >> 0x34 != 0x7ff) {
    dVar2 = dVar4;
    if ((ulonglong)dVar4 <= (ulonglong)dVar1) {
      dVar2 = dVar1;
    }
    if (dVar3 == 0.0) {
      return dVar2;
    }
    if ((ulonglong)dVar2 >> 0x34 == 0x7ff) {
      return dVar2;
    }
    if (0x40 < (int)((uint)((ulonglong)dVar2 >> 0x34) - (uint)((ulonglong)dVar3 >> 0x34))) {
      return dVar1 + dVar4;
    }
    if ((ulonglong)dVar2 < 0x5fe0000000000000) {
      if ((ulonglong)dVar3 < 0x23d0000000000000) {
        dVar3 = dVar3 * 5.260135901548374e+210;
        dVar2 = dVar2 * 5.260135901548374e+210;
        dVar1 = 1.90109156629516e-211;
      }
      else {
        dVar1 = 1.0;
      }
    }
    else {
      dVar3 = dVar3 * 1.90109156629516e-211;
      dVar2 = dVar2 * 1.90109156629516e-211;
      dVar1 = 5.260135901548374e+210;
    }
    dVar5 = dVar3 * 134217729.0 + (dVar3 - dVar3 * 134217729.0);
    dVar4 = dVar3 - dVar5;
    dVar7 = dVar2 * 134217729.0 + (dVar2 - dVar2 * 134217729.0);
    dVar6 = dVar2 - dVar7;
    dVar3 = dVar1 * SQRT(dVar2 * dVar2 +
                         dVar3 * dVar3 +
                         dVar4 * dVar4 + (dVar5 + dVar5) * dVar4 + (dVar5 * dVar5 - dVar3 * dVar3) +
                         dVar6 * dVar6 + (dVar7 + dVar7) * dVar6 + (dVar7 * dVar7 - dVar2 * dVar2));
  }
  return dVar3;
}



/* F14703   WASM index 14703  Address 0x810dab2f */

longlong unnamed_function_14703(double param1)

{
  double dVar1;
  
  dVar1 = unnamed_function_14708(param1);
  return (longlong)dVar1;
}



/* F14704   WASM index 14704  Address 0x810dab3a */

double unnamed_function_14704(double param1)

{
  uint uVar1;
  ulonglong uVar2;
  double dVar3;
  double dVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  if ((longlong)param1 + 0xc012000000000000U < 0x3090000000000) {
    dVar3 = param1 + -1.0;
    dVar7 = (dVar3 + dVar3 * 134217728.0) - dVar3 * 134217728.0;
    dVar9 = dVar7 * dVar7 * dRam001da128;
    dVar4 = dVar3 + dVar9;
    dVar8 = dVar3 * dVar3;
    dVar6 = dVar3 * dVar8;
    return dVar4 + dVar6 * (dVar6 * (dVar6 * (dVar6 * dRam001da178 +
                                             dVar8 * dRam001da170 +
                                             dVar3 * dRam001da168 + dRam001da160) +
                                    dVar8 * dRam001da158 + dVar3 * dRam001da150 + dRam001da148) +
                           dVar8 * dRam001da140 + dVar3 * dRam001da138 + dRam001da130) +
                   (dVar3 - dVar7) * dRam001da128 * (dVar3 + dVar7) + dVar9 + (dVar3 - dVar4);
  }
  uVar1 = (uint)(ushort)((ulonglong)param1 >> 0x30);
  if (uVar1 - 0x7ff0 < 0xffff8020) {
    if (param1 == 0.0) {
      return -INFINITY;
    }
    if (param1 == INFINITY) {
      return INFINITY;
    }
    if ((uVar1 & 0x7ff0) == 0x7ff0 || (longlong)param1 < 0) {
      return (param1 - param1) / (param1 - param1);
    }
    param1 = (double)((longlong)(param1 * 4503599627370496.0) + -0x340000000000000);
  }
  uVar2 = (longlong)param1 + 0xc01a000000000000;
  iVar5 = ((uint)(uVar2 >> 0x2d) & 0x7f) * 0x10;
  dVar3 = (double)((longlong)uVar2 >> 0x34) * dRam001da0f0 + *(double *)(iVar5 + 0x1da188);
  dVar7 = *(double *)(iVar5 + 0x1da180) *
          (((double)((longlong)param1 - (uVar2 & 0xfff0000000000000)) -
           *(double *)(iVar5 + 0x1da980)) - *(double *)(iVar5 + 0x1da988));
  dVar4 = dVar3 + dVar7;
  dVar9 = dVar7 * dVar7;
  return dVar4 + dVar7 * dVar9 *
                 (dVar9 * (dVar7 * dRam001da120 + dRam001da118) +
                 dVar7 * dRam001da110 + dRam001da108) +
                 dVar9 * dRam001da100 +
                 (double)((longlong)uVar2 >> 0x34) * dRam001da0f8 + dVar7 + (dVar3 - dVar4);
}



/* F14705   WASM index 14705  Address 0x810dad6d */

int unnamed_function_14705(double param1)

{
  double dVar1;
  
  dVar1 = unnamed_function_14708(param1);
  return (int)dVar1;
}



/* F14706   WASM index 14706  Address 0x810dad78 */

double unnamed_function_14706(double param1,double param2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  int iVar11;
  ulonglong uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  uVar2 = 0;
  uVar3 = (uint)((ulonglong)param2 >> 0x34) & 0x7ff;
  uVar4 = uVar3 - 0x43e;
  uVar5 = (uint)((ulonglong)param1 >> 0x34);
  dVar7 = param1;
  if (uVar4 < 0xffffff80 || uVar5 - 0x7ff < 0xfffff802) {
    uVar12 = (longlong)param2 * 2;
    if (0xffdffffffffffffe < uVar12 - 1) {
      if (param1 == 1.0) {
        return 1.0;
      }
      if (uVar12 == 0) {
        return 1.0;
      }
      uVar6 = (longlong)param1 << 1;
      if (0xffe0000000000000 < uVar12 || 0xffe0000000000000 < uVar6) {
        return param1 + param2;
      }
      if (uVar6 == 0x7fe0000000000000) {
        return 1.0;
      }
      dVar7 = 0.0;
      if ((longlong)param2 < 0 == uVar6 < 0x7fe0000000000000) {
        dVar7 = param2 * param2;
      }
      return dVar7;
    }
    if (0xffdffffffffffffe < (longlong)param1 * 2 - 1U) {
      dVar8 = param1 * param1;
      dVar7 = dVar8;
      if ((longlong)param1 < 0) {
        iVar11 = unnamed_function_14707(param2);
        dVar7 = -dVar8;
        if (iVar11 != 1) {
          dVar7 = dVar8;
        }
      }
      if (-1 < (longlong)param2) {
        return dVar7;
      }
      return 1.0 / dVar7;
    }
    if ((longlong)param1 < 0) {
      iVar11 = unnamed_function_14707(param2);
      if (iVar11 == 0) {
        return (param1 - param1) / (param1 - param1);
      }
      uVar2 = 0x40000;
      if (iVar11 != 1) {
        uVar2 = 0;
      }
      uVar5 = uVar5 & 0x7ff;
      dVar7 = ABS(param1);
    }
    if (uVar4 < 0xffffff80) {
      if (dVar7 == 1.0) {
        return 1.0;
      }
      if (uVar3 < 0x3be) {
        return 1.0;
      }
      if ((longlong)param2 < 0 == 0x3ff0000000000000 < (ulonglong)dVar7) {
        return 0.0;
      }
      return INFINITY;
    }
    if (uVar5 == 0) {
      dVar7 = (double)((longlong)ABS(param1 * 4503599627370496.0) + 0xfcc0000000000000);
    }
  }
  uVar12 = (longlong)dVar7 + 0xc0196aab00000000;
  dVar7 = (double)((longlong)dVar7 - (uVar12 & 0xfff0000000000000));
  dVar8 = (double)((longlong)dVar7 + 0x80000000U & 0xffffffff00000000);
  iVar11 = ((uint)(uVar12 >> 0x2d) & 0x7f) * 0x20;
  dVar9 = dVar8 * *(double *)(iVar11 + 0x1db1c8) + -1.0;
  dVar10 = dVar9 * dVar9 * dRam001db190;
  dVar13 = (double)((longlong)uVar12 >> 0x34) * dRam001db180 + *(double *)(iVar11 + 0x1db1d8);
  dVar15 = *(double *)(iVar11 + 0x1db1c8) * (dVar7 - dVar8);
  dVar14 = dVar9 + dVar15;
  dVar7 = dVar13 + dVar14;
  dVar8 = dVar10 + dVar7;
  dVar16 = dVar14 * dRam001db190 * dVar14;
  dVar13 = dVar10 + (dVar7 - dVar8) +
           dVar15 * (dVar9 * dRam001db190 + dRam001db190 * dVar14) +
           (double)((longlong)uVar12 >> 0x34) * dRam001db188 + *(double *)(iVar11 + 0x1db1e0) +
           dVar14 + (dVar13 - dVar7) +
           dVar14 * dVar16 *
           (dVar16 * (dVar16 * (dVar14 * dRam001db1c0 + dRam001db1b8) +
                     dVar14 * dRam001db1b0 + dRam001db1a8) + dVar14 * dRam001db1a0 + dRam001db198);
  dVar9 = dVar8 + dVar13;
  dVar10 = (double)((ulonglong)dVar9 & 0xfffffffff8000000);
  dVar7 = (double)((ulonglong)param2 & 0xfffffffff8000000) * dVar10;
  uVar5 = (uint)((ulonglong)dVar7 >> 0x34) & 0x7ff;
  if (0x3e < uVar5 - 0x3c9) {
    if (uVar5 < 0x3c9) {
      dVar7 = -1.0;
      if (uVar2 == 0) {
        dVar7 = 1.0;
      }
      return dVar7;
    }
    bVar1 = 0x408 < uVar5;
    uVar5 = 0;
    if (bVar1) {
      if (-1 < (longlong)dVar7) {
        dVar7 = -INFINITY;
        if (uVar2 == 0) {
          dVar7 = INFINITY;
        }
        return dVar7;
      }
      dVar7 = -0.0;
      if (uVar2 == 0) {
        dVar7 = 0.0;
      }
      return dVar7;
    }
  }
  dVar14 = dVar7 * dRam001d8ff0 + dRam001d8ff8;
  dVar7 = (param2 - (double)((ulonglong)param2 & 0xfffffffff8000000)) * dVar10 +
          param2 * (dVar13 + (dVar8 - dVar9) + (dVar9 - dVar10)) +
          (dVar14 - dRam001d8ff8) * dRam001d9008 + (dVar14 - dRam001d8ff8) * dRam001d9000 + dVar7;
  dVar8 = dVar7 * dVar7;
  iVar11 = (SUB84(dVar14,0) & 0x7f) * 0x10;
  dVar7 = dVar8 * dVar8 * (dVar7 * dRam001d9028 + dRam001d9020) +
          dVar8 * (dVar7 * dRam001d9018 + dRam001d9010) + *(double *)(iVar11 + 0x1d9060) + dVar7;
  dVar8 = (double)(*(longlong *)(iVar11 + 0x1d9068) + ((longlong)dVar14 + (ulonglong)uVar2 << 0x2d))
  ;
  if (uVar5 != 0) {
    return dVar8 * dVar7 + dVar8;
  }
  if (((ulonglong)dVar14 & 0x80000000) == 0) {
    dVar9 = ((double)((longlong)dVar8 + -0x3f10000000000000) * dVar7 +
            (double)((longlong)dVar8 + -0x3f10000000000000)) * 5.486124068793689e+303;
  }
  else {
    dVar8 = (double)((longlong)dVar8 + 0x3fe0000000000000);
    dVar9 = dVar8 * dVar7 + dVar8;
    if (ABS(dVar9) < 1.0) {
      dVar10 = -1.0;
      if (0.0 <= dVar9) {
        dVar10 = 1.0;
      }
      dVar10 = (dVar9 + dVar10 +
               dVar8 * dVar7 + (dVar8 - dVar9) + dVar9 + (dVar10 - (dVar9 + dVar10))) - dVar10;
      dVar9 = (double)((ulonglong)dVar8 & 0x8000000000000000);
      if (dVar10 != 0.0) {
        dVar9 = dVar10;
      }
    }
    dVar9 = dVar9 * 2.2250738585072014e-308;
  }
  return dVar9;
}



/* F14707   WASM index 14707  Address 0x810db28d */

undefined4 unnamed_function_14707(ulonglong param1)

{
  undefined4 uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar2 = (uint)(param1 >> 0x34) & 0x7ff;
  if (uVar2 < 0x3ff) {
    uVar1 = 0;
  }
  else if (uVar2 < 0x434) {
    uVar3 = 1L << ((ulonglong)(0x433 - uVar2) & 0x3f);
    if ((uVar3 - 1 & param1) == 0) {
      uVar1 = 2;
      if ((param1 & uVar3) != 0) {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}



/* F14708   WASM index 14708  Address 0x810db2dd */

double unnamed_function_14708(double param1)

{
  bool bVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  
  uVar2 = (uint)((ulonglong)param1 >> 0x34) & 0x7ff;
  if (uVar2 < 0x433) {
    if (uVar2 < 0x3fe) {
      return param1 * 0.0;
    }
    dVar3 = ABS(param1);
    dVar4 = (dVar3 + 4503599627370496.0 + -4503599627370496.0) - dVar3;
    if (0.5 < dVar4) {
      dVar3 = dVar3 + dVar4 + -1.0;
    }
    else {
      dVar3 = dVar3 + dVar4;
      if (dVar4 <= -0.5) {
        dVar3 = dVar3 + 1.0;
      }
    }
    bVar1 = -1 < (longlong)param1;
    param1 = -dVar3;
    if (bVar1) {
      param1 = dVar3;
    }
  }
  return param1;
}



/* F14709   WASM index 14709  Address 0x810db383 */

double unnamed_function_14709(double param1,uint param2)

{
  uint uVar1;
  
  if ((int)param2 < 0x400) {
    if ((int)param2 < -0x3fe) {
      param1 = param1 * 2.004168360008973e-292;
      if (param2 < 0xfffff839) {
        param1 = param1 * 2.004168360008973e-292;
        uVar1 = 0xfffff470;
        if (0xfffff470 < param2) {
          uVar1 = param2;
        }
        param2 = uVar1 + 0x792;
      }
      else {
        param2 = param2 + 0x3c9;
      }
    }
  }
  else {
    param1 = param1 * 8.98846567431158e+307;
    if (param2 < 0x7ff) {
      param2 = param2 - 0x3ff;
    }
    else {
      param1 = param1 * 8.98846567431158e+307;
      uVar1 = 0xbfd;
      if (param2 < 0xbfd) {
        uVar1 = param2;
      }
      param2 = uVar1 - 0x7fe;
    }
  }
  return param1 * (double)((ulonglong)(param2 + 0x3ff) << 0x34);
}



/* F14710   WASM index 14710  Address 0x810db42d */

double unnamed_function_14710(double param1)

{
  double dVar1;
  uint uVar2;
  double dStack_10;
  double dStack_8;
  
  uVar2 = (uint)((ulonglong)param1 >> 0x20) & 0x7fffffff;
  if (uVar2 < 0x3fe921fc) {
    if (0x3e4fffff < uVar2) {
      param1 = unnamed_function_14697(param1,0.0,0);
    }
  }
  else if (uVar2 < 0x7ff00000) {
    uVar2 = unnamed_function_14696(param1,&dStack_10);
    uVar2 = uVar2 & 3;
    if (uVar2 == 1) {
      param1 = unnamed_function_14695(dStack_10,dStack_8);
    }
    else if (uVar2 == 2) {
      dVar1 = unnamed_function_14697(dStack_10,dStack_8,1);
      param1 = -dVar1;
    }
    else if (uVar2 == 3) {
      dVar1 = unnamed_function_14695(dStack_10,dStack_8);
      param1 = -dVar1;
    }
    else {
      param1 = unnamed_function_14697(dStack_10,dStack_8,1);
    }
  }
  else {
    param1 = param1 - param1;
  }
  return param1;
}



/* F14711   WASM index 14711  Address 0x810db4f9 */

double unnamed_function_14711(double param1,double param2,int param3)

{
  bool bVar1;
  bool bVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  bVar2 = false;
  bVar1 = 0x3fe5942700000000 < ((ulonglong)param1 & 0x7ffffff800000000);
  if (bVar1) {
    bVar2 = -1 < (longlong)param1;
    if (!bVar2) {
      param2 = -param2;
    }
    param1 = (0.7853981633974483 - ABS(param1)) + (3.061616997868383e-17 - param2);
    param2 = 0.0;
  }
  dVar4 = param1 * param1;
  dVar5 = dVar4 * dVar4;
  dVar5 = param1 * dVar4 * 0.3333333333333341 +
          dVar4 * (param1 * dVar4 *
                   (dVar5 * (dVar5 * (dVar5 * (dVar5 * (dVar5 * -1.8558637485527546e-05 +
                                                       7.817944429395571e-05) +
                                              0.0005880412408202641) + 0.0035920791075913124) +
                            0.021869488294859542) + 0.13333333333320124 +
                   dVar4 * (dVar5 * (dVar5 * (dVar5 * (dVar5 * (dVar5 * 2.590730518636337e-05 +
                                                               7.140724913826082e-05) +
                                                      0.0002464631348184699) + 0.0014562094543252903
                                             ) + 0.0088632398235993) + 0.05396825397622605)) +
                  param2) + param2;
  dVar4 = param1 + dVar5;
  if (bVar1) {
    dVar3 = (double)(param3 * -2 + 1);
    dVar4 = param1 + (dVar5 - (dVar4 * dVar4) / (dVar4 + dVar3));
    dVar3 = dVar3 - (dVar4 + dVar4);
    if (!bVar2) {
      dVar3 = -dVar3;
    }
    return dVar3;
  }
  if (param3 != 0) {
    dVar3 = (double)((ulonglong)(-1.0 / dVar4) & 0xffffffff00000000);
    dVar4 = (-1.0 / dVar4) *
            (dVar3 * (dVar5 - ((double)((ulonglong)dVar4 & 0xffffffff00000000) - param1)) +
            dVar3 * (double)((ulonglong)dVar4 & 0xffffffff00000000) + 1.0) + dVar3;
  }
  return dVar4;
}



/* F14712_Tangent_via_range_reduction   WASM index 14712  Address 0x810db69a */

double unnamed_function_14712(double param1)

{
  uint uVar1;
  double dStack_10;
  double dStack_8;
  
  uVar1 = (uint)((ulonglong)param1 >> 0x20) & 0x7fffffff;
  if (uVar1 < 0x3fe921fc) {
    if (0x3e3fffff < uVar1) {
      param1 = unnamed_function_14711(param1,0.0,0);
    }
  }
  else if (uVar1 < 0x7ff00000) {
    uVar1 = unnamed_function_14696(param1,&dStack_10);
    param1 = unnamed_function_14711(dStack_10,dStack_8,uVar1 & 1);
  }
  else {
    param1 = param1 - param1;
  }
  return param1;
}



/* F14713   WASM index 14713  Address 0x810db720 */

undefined4 unnamed_function_14713(int param1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint *param1_00;
  uint uVar6;
  uint uVar7;
  
  uVar3 = 0;
  uVar5 = *(uint *)(param1 + 0x44);
  if (iRam001f584c != 0x1f584c) {
    unnamed_function_14686();
  }
  uVar2 = uRam001f5860;
  if (uRam001f5860 != (uVar5 & 0xbfffffff)) {
    param1_00 = (uint *)(param1 + 0x44);
    uVar6 = *param1_00;
    uVar5 = uVar6;
    if (uVar6 == 0) {
      uVar5 = uRam001f5860;
    }
    *param1_00 = uVar5;
    uVar3 = 1;
    if (uVar6 != 0) {
      uVar5 = *param1_00;
      uVar6 = uVar5;
      if (uVar5 == 0) {
        uVar6 = uVar2 | 0x40000000;
      }
      *param1_00 = uVar6;
      if (uVar5 != 0) {
        do {
          if ((uVar5 & 0x40000000) == 0) {
            uVar7 = *param1_00;
            uVar6 = uVar5 | 0x40000000;
            if (uVar5 != uVar7) {
              uVar6 = uVar7;
            }
            *param1_00 = uVar6;
            bVar1 = uVar5 == uVar7;
            uVar5 = uVar5 | 0x40000000;
            if (bVar1) goto code_r0x810db7ce;
          }
          else {
code_r0x810db7ce:
            iVar4 = -100;
            do {
              if ((((*param1_00 != uVar5) || (*param1_00 != uVar5)) || (*param1_00 != uVar5)) ||
                 (*param1_00 != uVar5)) goto code_r0x810db858;
              iVar4 = iVar4 + 4;
            } while (iVar4 != 0);
            uVar6 = *param1_00;
            while (uVar6 == uVar5) {
              unnamed_function_14750(param1_00,uVar5,0);
              uVar6 = *param1_00;
            }
          }
code_r0x810db858:
          uVar5 = *param1_00;
          uVar6 = uVar5;
          if (uVar5 == 0) {
            uVar6 = uVar2 | 0x40000000;
          }
          *param1_00 = uVar6;
        } while (uVar5 != 0);
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}



/* F14714   WASM index 14714  Address 0x810db877 */

undefined4 unnamed_function_14714(uint *param1)

{
  uint uVar1;
  
  param1[0x10] = param1[0x10] - 1 | param1[0x10];
  if ((*param1 & 8) == 0) {
    param1[1] = 0;
    param1[2] = 0;
    uVar1 = param1[10];
    param1[6] = uVar1;
    param1[5] = uVar1;
    param1[4] = uVar1 + param1[0xb];
    return 0;
  }
  *param1 = *param1 | 0x20;
  return 0xffffffff;
}



/* F14715   WASM index 14715  Address 0x810db8d2 */

uint unnamed_function_14715(int param1,undefined4 param2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte bStack_1;
  
  pbVar2 = *(byte **)(param1 + 0x10);
  bStack_1 = (byte)param2;
  if (pbVar2 == (byte *)0x0) {
    iVar1 = unnamed_function_14714(param1);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    pbVar2 = *(byte **)(param1 + 0x10);
  }
  pbVar4 = *(byte **)(param1 + 0x14);
  if ((pbVar2 == pbVar4) || (uVar3 = (uint)(byte)param2, uVar3 == *(uint *)(param1 + 0x48))) {
    iVar1 = (**(code **)((ulonglong)*(uint *)(param1 + 0x20) * 4))(param1,&bStack_1,1);
    if (iVar1 == 1) {
      uVar3 = (uint)bStack_1;
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  else {
    *(byte **)(param1 + 0x14) = pbVar4 + 1;
    *pbVar4 = (byte)param2;
  }
  return uVar3;
}



/* F14716   WASM index 14716  Address 0x810db968 */

int unnamed_function_14716(int param1,uint param2,int param3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  iVar3 = *(int *)(param3 + 0x10);
  if (iVar3 == 0) {
    iVar3 = unnamed_function_14714(param3);
    if (iVar3 != 0) {
      return 0;
    }
    iVar3 = *(int *)(param3 + 0x10);
  }
  iVar4 = *(int *)(param3 + 0x14);
  if ((uint)(iVar3 - iVar4) < param2) {
    uVar1 = (**(code **)((ulonglong)*(uint *)(param3 + 0x20) * 4))(param3,param1,param2);
    return uVar1;
  }
  if ((-1 < *(int *)(param3 + 0x48)) && (param2 != 0)) {
    iVar3 = 0;
    do {
      if (*(char *)(iVar3 + param1 + param2 + -1) == '\n') {
        uVar5 = param2 + iVar3;
        uVar2 = (**(code **)((ulonglong)*(uint *)(param3 + 0x20) * 4))(param3,param1,uVar5);
        if (uVar2 < uVar5) {
          return uVar2;
        }
        param1 = param1 + uVar5;
        param2 = -iVar3;
        iVar4 = *(int *)(param3 + 0x14);
        goto code_r0x810dba17;
      }
      iVar3 = iVar3 + -1;
    } while (param2 + iVar3 != 0);
    uVar5 = 0;
  }
code_r0x810dba17:
  if (param2 != 0) {
    memory_copy(0,0,param2,param1,iVar4);
  }
  *(uint *)(param3 + 0x14) = *(int *)(param3 + 0x14) + param2;
  return param2 + uVar5;
}



/* F14717   WASM index 14717  Address 0x810dba40 */

void unnamed_function_14717(int param1,int param2,int param3,int param4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar3 = 0;
  uVar6 = 0;
  if (*(int *)(param4 + 0x44) < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = unnamed_function_14713(param4);
  }
  uVar2 = param2 * param3;
  iVar4 = *(int *)(param4 + 0x10);
  if (iVar4 == 0) {
    iVar4 = unnamed_function_14714(param4);
    if (iVar4 != 0) goto code_r0x810dbb35;
    iVar4 = *(int *)(param4 + 0x10);
  }
  iVar5 = *(int *)(param4 + 0x14);
  if ((uint)(iVar4 - iVar5) < uVar2) {
    uVar3 = (**(code **)((ulonglong)*(uint *)(param4 + 0x20) * 4))(param4,param1,uVar2);
  }
  else {
    uVar3 = uVar2;
    if ((uVar2 != 0) && (iVar4 = 0, -1 < *(int *)(param4 + 0x48))) {
      do {
        if (*(char *)(iVar4 + param1 + uVar2 + -1) == '\n') {
          uVar6 = uVar2 + iVar4;
          uVar3 = (**(code **)((ulonglong)*(uint *)(param4 + 0x20) * 4))(param4,param1,uVar6);
          if (uVar3 < uVar6) goto code_r0x810dbb35;
          param1 = param1 + uVar6;
          iVar5 = *(int *)(param4 + 0x14);
          uVar3 = -iVar4;
          goto code_r0x810dbb11;
        }
        iVar4 = iVar4 + -1;
      } while (uVar2 + iVar4 != 0);
      uVar6 = 0;
    }
code_r0x810dbb11:
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,param1,iVar5);
    }
    *(uint *)(param4 + 0x14) = *(int *)(param4 + 0x14) + uVar3;
    uVar3 = uVar3 + uVar6;
  }
code_r0x810dbb35:
  if (iVar1 != 0) {
    *(undefined4 *)(param4 + 0x44) = 0;
  }
  if (uVar2 == uVar3) {
    return;
  }
  return;
}



/* F14718   WASM index 14718  Address 0x810dbb5d */

undefined4
unnamed_function_14718(undefined4 param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_14725(param1,param2,param3,param4);
  return uVar1;
}



/* F14719   WASM index 14719  Address 0x810dbb85 */

undefined4 unnamed_function_14719(int param1,byte *param2,undefined4 *param3)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 param2_00;
  double *pdVar8;
  double *pdVar9;
  uint uVar10;
  double *pdVar11;
  uint uVar12;
  double dVar13;
  byte bVar14;
  undefined4 *puVar15;
  double *pdVar16;
  byte *pbVar17;
  int iVar18;
  byte *pbVar19;
  int param2_01;
  uint *puVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  double dVar25;
  longlong lVar26;
  undefined4 *puVar27;
  uint uStack_1b4;
  undefined1 uStack_1b0;
  char acStack_1af [32];
  undefined1 uStack_18f;
  bool bStack_182;
  bool bStack_152;
  uint auStack_a0 [2];
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  undefined1 auStack_90 [4];
  byte *pbStack_8c;
  undefined4 uStack_74;
  int iStack_68;
  int iStack_4c;
  int iStack_44;
  byte *pbStack_34;
  longlong lStack_30;
  longlong lStack_28;
  undefined4 *puStack_4;
  
  pdVar8 = (double *)0x0;
  pdVar11 = (double *)0x0;
  iVar24 = 0;
  dVar25 = 0.0;
  memory_fill(0,0x80,0,auStack_90);
  uStack_74 = 0x3a25;
  iStack_68 = param1;
  iStack_44 = param1;
  puStack_4 = param3;
  if (-1 < iStack_4c) {
    unnamed_function_14713(auStack_90);
  }
  if ((pbStack_8c == (byte *)0x0) && (unnamed_function_14731(auStack_90), pbStack_8c == (byte *)0x0)
     ) {
    return 0xffffffff;
  }
  puVar15 = (undefined4 *)((uint)&uStack_1b0 | 10);
code_r0x810dbc2d:
  do {
    while( true ) {
      bVar1 = *param2;
      if (bVar1 == 0) {
        return iVar24;
      }
      if (((((bVar1 != 1) && (bVar1 != 2)) && (bVar1 != 3)) && ((bVar1 != 4 && (bVar1 != 5)))) &&
         ((bVar1 != 6 && ((bVar1 != 7 && (bVar1 != 8)))))) break;
code_r0x810dbd10:
      unnamed_function_14732(auStack_90,0);
      if (*param2 == 0x25) {
        do {
          if (pbStack_8c == pbStack_34) {
            uVar10 = unnamed_function_14733(auStack_90);
          }
          else {
            uVar10 = (uint)*pbStack_8c;
            pbStack_8c = pbStack_8c + 1;
          }
        } while ((uVar10 - 9 < 5) || (uVar10 == 0x20));
        param2 = param2 + 1;
      }
      else if (pbStack_8c == pbStack_34) {
        uVar10 = unnamed_function_14733(auStack_90);
      }
      else {
        uVar10 = (uint)*pbStack_8c;
        pbStack_8c = pbStack_8c + 1;
      }
      if (*param2 != uVar10) {
        if (-1 < (int)uVar10) {
          return iVar24;
        }
        if (iVar24 == 0) {
          return 0xffffffff;
        }
        return iVar24;
      }
      dVar25 = (double)((longlong)((int)pbStack_8c - iStack_68) + lStack_28 + (longlong)dVar25);
      param2 = param2 + 1;
    }
    if ((bVar1 == 9) || ((((bVar1 == 10 || (bVar1 == 0xb)) || (bVar1 == 0xc)) || (bVar1 == 0xd)))) {
code_r0x810dbc5e:
      do {
        do {
          pbVar17 = param2;
          param2 = pbVar17 + 1;
        } while (*param2 - 9 < 5);
      } while (*param2 == 0x20);
      unnamed_function_14732(auStack_90,0);
      do {
        if (pbStack_8c == pbStack_34) {
          uVar10 = unnamed_function_14733(auStack_90);
        }
        else {
          uVar10 = (uint)*pbStack_8c;
          pbStack_8c = pbStack_8c + 1;
        }
      } while ((uVar10 - 9 < 5) || (uVar10 == 0x20));
      if (-1 < lStack_30) {
        pbStack_8c = pbStack_8c + -1;
      }
      dVar25 = (double)((longlong)((int)pbStack_8c - iStack_68) + lStack_28 + (longlong)dVar25);
      param2 = pbVar17 + 1;
      goto code_r0x810dbc2d;
    }
    if (((((bVar1 == 0xe) || (bVar1 == 0xf)) ||
         ((bVar1 == 0x10 || ((bVar1 == 0x11 || (bVar1 == 0x12)))))) || (bVar1 == 0x13)) ||
       (((((bVar1 == 0x14 || (bVar1 == 0x15)) || (bVar1 == 0x16)) ||
         (((bVar1 == 0x17 || (bVar1 == 0x18)) ||
          (((bVar1 == 0x19 || ((bVar1 == 0x1a || (bVar1 == 0x1b)))) || (bVar1 == 0x1c)))))) ||
        (((bVar1 == 0x1d || (bVar1 == 0x1e)) || (bVar1 == 0x1f)))))) goto code_r0x810dbd10;
    if (bVar1 == 0x20) goto code_r0x810dbc5e;
    if ((((bVar1 == 0x21) || (bVar1 == 0x22)) ||
        ((bVar1 == 0x23 || ((bVar1 == 0x24 || (bVar1 != 0x25)))))) ||
       (uVar10 = (uint)param2[1], uVar10 == 0x25)) goto code_r0x810dbd10;
    if ((((uVar10 == 0x26) || (uVar10 == 0x27)) || (uVar10 == 0x28)) ||
       ((uVar10 == 0x29 || (uVar10 != 0x2a)))) {
      if ((uVar10 - 0x30 < 10) && (param2[2] == 0x24)) {
        puVar27 = param3 + (uVar10 - 0x31);
        if (uVar10 < 0x32) {
          puVar27 = param3;
        }
        puStack_98 = puVar27 + 1;
        pdVar16 = (double *)*puVar27;
        pbVar17 = param2 + 3;
        puStack_94 = param3;
      }
      else {
        pdVar16 = (double *)*param3;
        param3 = param3 + 1;
        pbVar17 = param2 + 1;
      }
    }
    else {
      pdVar16 = (double *)0x0;
      pbVar17 = param2 + 2;
    }
    uVar10 = (uint)*pbVar17;
    if ((uVar10 - 0x30 & 0xff) < 10) {
      iVar18 = 0;
      do {
        iVar18 = iVar18 * 10 + uVar10 + -0x30;
        pbVar17 = pbVar17 + 1;
        uVar10 = (uint)*pbVar17;
      } while ((uVar10 - 0x30 & 0xff) < 10);
    }
    else {
      iVar18 = 0;
    }
    bVar3 = uVar10 == 0x6d;
    if (bVar3) {
      pdVar8 = (double *)0x0;
      uVar10 = (uint)pbVar17[1];
      pdVar11 = (double *)0x0;
      pbVar17 = pbVar17 + 1;
    }
    bVar4 = pdVar16 != (double *)0x0;
    bVar5 = bVar3 && bVar4;
    pbVar19 = pbVar17 + 1;
    iVar7 = 3;
    if (uVar10 != 0x41) {
      if (uVar10 != 0x42) {
        if (uVar10 == 0x43) goto code_r0x810dbf80;
        if (uVar10 == 0x44) goto code_r0x810dc7dd;
        if (((uVar10 == 0x45) || (uVar10 == 0x46)) || (uVar10 == 0x47)) goto code_r0x810dbf80;
        if ((((uVar10 == 0x48) || (uVar10 == 0x49)) || (uVar10 == 0x4a)) || (uVar10 == 0x4b))
        goto code_r0x810dc7dd;
        if (uVar10 == 0x4c) {
          iVar7 = 2;
          goto code_r0x810dbf89;
        }
        if ((((uVar10 == 0x4d) || (uVar10 == 0x4e)) ||
            ((uVar10 == 0x4f || ((uVar10 == 0x50 || (uVar10 == 0x51)))))) || (uVar10 == 0x52))
        goto code_r0x810dc7dd;
        if (uVar10 == 0x53) goto code_r0x810dbf80;
        if ((((uVar10 == 0x54) || (uVar10 == 0x55)) || (uVar10 == 0x56)) || (uVar10 == 0x57))
        goto code_r0x810dc7dd;
        if (uVar10 == 0x58) goto code_r0x810dbf80;
        if ((uVar10 == 0x59) || (uVar10 == 0x5a)) goto code_r0x810dc7dd;
        if (uVar10 == 0x5b) goto code_r0x810dbf80;
        if (((uVar10 == 0x5c) || (uVar10 == 0x5d)) ||
           ((uVar10 == 0x5e || ((uVar10 == 0x5f || (uVar10 == 0x60)))))) goto code_r0x810dc7dd;
        if (uVar10 == 0x61) goto code_r0x810dbf80;
        if (uVar10 == 0x62) goto code_r0x810dc7dd;
        if ((((uVar10 == 99) || (uVar10 == 100)) || (uVar10 == 0x65)) ||
           ((uVar10 == 0x66 || (uVar10 == 0x67)))) goto code_r0x810dbf80;
        if (uVar10 == 0x68) {
          pbVar6 = pbVar17 + 2;
          if (pbVar17[1] != 0x68) {
            pbVar6 = pbVar19;
          }
          pbVar19 = pbVar6;
          iVar7 = -2;
          if (pbVar17[1] != 0x68) {
            iVar7 = -1;
          }
        }
        else {
          if (uVar10 == 0x69) goto code_r0x810dbf80;
          if (uVar10 != 0x6a) {
            if (uVar10 != 0x6b) {
              if (uVar10 == 0x6c) {
                pbVar6 = pbVar17 + 2;
                if (pbVar17[1] != 0x6c) {
                  pbVar6 = pbVar19;
                }
                pbVar19 = pbVar6;
                iVar7 = 3;
                if (pbVar17[1] != 0x6c) {
                  iVar7 = 1;
                }
                goto code_r0x810dbf89;
              }
              if (uVar10 != 0x6d) {
                if (((uVar10 != 0x6e) && (uVar10 != 0x6f)) && (uVar10 != 0x70)) {
                  if ((uVar10 == 0x71) || (uVar10 == 0x72)) goto code_r0x810dc7dd;
                  if (uVar10 != 0x73) {
                    if (uVar10 == 0x74) {
code_r0x810dbf72:
                      iVar7 = 1;
                      goto code_r0x810dbf89;
                    }
                    if (uVar10 != 0x75) {
                      if ((uVar10 != 0x76) && (uVar10 != 0x77)) {
                        if (uVar10 == 0x78) goto code_r0x810dbf80;
                        if ((uVar10 != 0x79) && (uVar10 == 0x7a)) goto code_r0x810dbf72;
                      }
                      goto code_r0x810dc7dd;
                    }
                  }
                }
                goto code_r0x810dbf80;
              }
            }
            goto code_r0x810dc7dd;
          }
        }
        goto code_r0x810dbf89;
      }
code_r0x810dc7dd:
      pdVar9 = pdVar11;
      if (iVar24 == 0) {
        iVar24 = -1;
      }
      goto code_r0x810dc7e7;
    }
code_r0x810dbf80:
    iVar7 = 0;
    pbVar19 = pbVar17;
code_r0x810dbf89:
    bVar1 = *pbVar19;
    bVar2 = (bVar1 & 0x2f) != 3;
    param2_01 = 1;
    if (bVar2) {
      param2_01 = iVar7;
    }
    bVar14 = bVar1 | 0x20;
    if (bVar2) {
      bVar14 = bVar1;
    }
    iVar7 = iVar18;
    if (bVar14 == 0x5b) {
code_r0x810dc0b9:
      unnamed_function_14732(auStack_90,(longlong)iVar7);
      if (pbStack_8c == pbStack_34) {
        iVar18 = unnamed_function_14733(auStack_90);
        if (iVar18 < 0) goto code_r0x810dc7dd;
      }
      else {
        pbStack_8c = pbStack_8c + 1;
      }
      if (-1 < lStack_30) {
        pbStack_8c = pbStack_8c + -1;
      }
      pdVar9 = pdVar11;
      if (bVar14 == 0x41) {
code_r0x810dc2b7:
        dVar13 = unnamed_function_14758(auStack_90,param2_01,0);
        if (lStack_28 == -(longlong)((int)pbStack_8c - iStack_68)) {
code_r0x810dc7e7:
          if (bVar5) {
            unnamed_function_14769(pdVar8);
            unnamed_function_14769(pdVar9);
            return iVar24;
          }
          return iVar24;
        }
        if (pdVar16 != (double *)0x0) {
          if (param2_01 == 0) {
            *(float *)pdVar16 = (float)dVar13;
          }
          else if (param2_01 == 1) {
            *pdVar16 = dVar13;
          }
          else if (param2_01 == 2) {
            unnamed_function_14757();
            do {
              halt_trap();
            } while( true );
          }
        }
      }
      else if (((bVar14 != 0x42) && (bVar14 != 0x43)) && (bVar14 != 0x44)) {
        if (((bVar14 == 0x45) || (bVar14 == 0x46)) || (bVar14 == 0x47)) goto code_r0x810dc2b7;
        if ((((bVar14 != 0x48) && (bVar14 != 0x49)) &&
            (((bVar14 != 0x4a &&
              (((((bVar14 != 0x4b && (bVar14 != 0x4c)) && (bVar14 != 0x4d)) &&
                ((bVar14 != 0x4e && (bVar14 != 0x4f)))) && (bVar14 != 0x50)))) &&
             ((bVar14 != 0x51 && (bVar14 != 0x52)))))) &&
           ((bVar14 != 0x53 &&
            ((((bVar14 != 0x54 && (bVar14 != 0x55)) && (bVar14 != 0x56)) && (bVar14 != 0x57)))))) {
          param2_00 = 0x10;
          if (bVar14 == 0x58) goto code_r0x810dc236;
          if ((bVar14 != 0x59) && (bVar14 != 0x5a)) {
            if (bVar14 == 0x5b) {
code_r0x810dc162:
              if ((bVar14 != 99) &&
                 (((((((bVar14 == 100 || (bVar14 == 0x65)) || (bVar14 == 0x66)) ||
                     ((bVar14 == 0x67 || (bVar14 == 0x68)))) ||
                    ((bVar14 == 0x69 || ((bVar14 == 0x6a || (bVar14 == 0x6b)))))) ||
                   (bVar14 == 0x6c)) ||
                  ((((bVar14 == 0x6d || (bVar14 == 0x6e)) || (bVar14 == 0x6f)) ||
                   (((bVar14 == 0x70 || (bVar14 == 0x71)) || ((bVar14 == 0x72 || (bVar14 != 0x73))))
                   )))))) {
                uVar10 = (uint)(pbVar19[1] == 0x5e);
                memory_fill(0,0x101,uVar10,&uStack_1b0);
                pbVar17 = pbVar19 + 2;
                if (uVar10 == 0) {
                  pbVar17 = pbVar19 + 1;
                }
                iVar18 = 2;
                if (uVar10 == 0) {
                  iVar18 = 1;
                }
                if (pbVar19[iVar18] == 0x2d) {
                  bStack_182 = uVar10 == 0;
                }
                else {
                  if (pbVar19[iVar18] != 0x5d) {
                    bVar2 = true;
                    goto code_r0x810dc30a;
                  }
                  bStack_152 = uVar10 == 0;
                }
                bVar2 = false;
code_r0x810dc30a:
code_r0x810dc30e:
                while (uStack_1b0 = 0, !bVar2) {
                  pbVar17 = pbVar17 + 1;
                  bVar2 = true;
                }
                uVar23 = (uint)*pbVar17;
                if (uVar23 == 0x2d) {
                  uVar23 = 0x2d;
                  uVar12 = (uint)pbVar17[1];
                  if ((uVar12 != 0) && (uVar12 != 0x5d)) {
                    pbVar19 = pbVar17 + 1;
                    uVar21 = (uint)pbVar17[-1];
                    pbVar17 = pbVar19;
                    uVar23 = uVar12;
                    if (uVar21 < uVar12) {
                      do {
                        *(bool *)(uVar21 + ((uint)&uStack_1b0 | 1)) = uVar10 == 0;
                        uVar21 = uVar21 + 1;
                        uVar23 = (uint)*pbVar19;
                      } while (uVar21 < *pbVar19);
                    }
                  }
                }
                else {
                  if (uVar23 == 0) goto code_r0x810dc7dd;
                  pbVar19 = pbVar17;
                  if (uVar23 == 0x5d) goto code_r0x810dc3b2;
                }
                acStack_1af[uVar23] = uVar10 == 0;
                bVar2 = false;
                goto code_r0x810dc30e;
              }
              memory_fill(0,0x101,0xff,&uStack_1b0);
              if (bVar14 == 0x73) {
                *puVar15 = 0;
                *(undefined1 *)(puVar15 + 1) = 0;
                uStack_18f = 0;
              }
code_r0x810dc3b2:
              uStack_1b0 = 0;
              uVar10 = 0x1f;
              if (bVar14 == 99) {
                uVar10 = iVar7 + 1;
              }
              if (param2_01 == 1) {
                pdVar8 = pdVar16;
                if ((bVar3 && bVar4) &&
                   (pdVar8 = (double *)unnamed_function_14768(uVar10 << 2), pdVar8 == (double *)0x0)
                   ) {
code_r0x810dc7d0:
                  bVar5 = true;
                  pdVar8 = (double *)0x0;
                  pdVar11 = (double *)0x0;
                  goto code_r0x810dc7dd;
                }
                auStack_a0[0] = 0;
                auStack_a0[1] = 0;
                uVar23 = 0;
                while( true ) {
                  pdVar11 = pdVar8;
                  pbVar17 = pbStack_8c;
                  if (pbStack_8c == pbStack_34) {
                    uVar12 = unnamed_function_14733(auStack_90);
                  }
                  else {
                    pbStack_8c = pbStack_8c + 1;
                    uVar12 = (uint)*pbVar17;
                  }
                  if (acStack_1af[uVar12] == '\0') break;
                  puVar20 = auStack_a0;
                  if (puVar20 == (uint *)0x0) {
                    puVar20 = (uint *)0x1f58ec;
                  }
                  uVar21 = *puVar20;
                  if (&stack0x00000000 == (undefined1 *)0x1b5) {
                    if (uVar21 == 0) {
                      uVar12 = 0;
                    }
                    else {
code_r0x810dc540:
                      uRam001f5734 = 0x19;
                      *puVar20 = 0;
                      uVar12 = 0xffffffff;
                    }
                  }
                  else if (uVar21 == 0) {
                    uVar21 = (uint)(char)(byte)uVar12;
                    if ((int)uVar21 < 0) {
                      if (piRam001f58e8 == (int *)0x0) {
                        piRam001f58e8 = (int *)0x1f58d0;
                      }
                      if (*piRam001f58e8 != 0) {
                        uVar12 = (uVar12 & 0xff) - 0xc2;
                        if (uVar12 < 0x33) {
                          uVar12 = *(uint *)(uVar12 * 4 + 0x1dc1d0);
                          goto code_r0x810dc557;
                        }
                        goto code_r0x810dc540;
                      }
                      if (&stack0x00000000 == (undefined1 *)0x1b4) {
                        uVar12 = 1;
                      }
                      else {
                        uStack_1b4 = uVar21 & 0xdfff;
                        uVar12 = 1;
                      }
                    }
                    else {
                      uVar12 = uVar12 & 0xff;
                      if (&stack0x00000000 == (undefined1 *)0x1b4) {
                        uVar12 = uStack_1b4;
                      }
                      uStack_1b4 = uVar12;
                      uVar12 = (uint)(uVar21 != 0);
                    }
                  }
                  else {
                    uVar22 = (uint)(byte)((byte)uVar12 >> 3);
                    if (7 < (uVar22 - 0x10 | ((int)uVar21 >> 0x1a) + uVar22)) goto code_r0x810dc540;
                    uVar12 = (uVar12 & 0xff) - 0x80 | uVar21 << 6;
                    if ((int)uVar12 < 0) {
code_r0x810dc557:
                      *puVar20 = uVar12;
                      uVar12 = 0xfffffffe;
                    }
                    else {
                      *puVar20 = 0;
                      if (&stack0x00000000 == (undefined1 *)0x1b4) {
                        uVar12 = uStack_1b4;
                      }
                      uStack_1b4 = uVar12;
                      uVar12 = 1;
                    }
                  }
                  pdVar8 = pdVar11;
                  if (uVar12 != 0xfffffffe) {
                    if (uVar12 == 0xffffffff) goto code_r0x810dc7c9;
                    if (pdVar11 != (double *)0x0) {
                      *(uint *)((int)pdVar11 + uVar23 * 4) = uStack_1b4;
                      uVar23 = uVar23 + 1;
                    }
                    if ((bVar3 && bVar4) && (uVar23 == uVar10)) {
                      uVar10 = uVar10 << 1 | 1;
                      pdVar8 = (double *)unnamed_function_14771(pdVar11,uVar10 << 2);
                      if (pdVar8 == (double *)0x0) {
                        pdVar8 = (double *)0x0;
                        bVar5 = true;
                        goto code_r0x810dc7dd;
                      }
                    }
                  }
                }
                pdVar8 = (double *)0x0;
                if (&stack0x00000000 == (undefined1 *)0xa0) {
                  uVar10 = 0;
                }
                else {
                  uVar10 = auStack_a0[0];
                }
                pdVar9 = pdVar11;
                if (uVar10 != 0) {
code_r0x810dc7c9:
                  pdVar8 = (double *)0x0;
                  goto code_r0x810dc7dd;
                }
              }
              else if (bVar3 && bVar4) {
                pdVar11 = (double *)unnamed_function_14768(uVar10);
                if (pdVar11 == (double *)0x0) goto code_r0x810dc7d0;
                uVar23 = 0;
                while( true ) {
                  pbVar17 = pbStack_8c;
                  if (pbStack_8c == pbStack_34) {
                    uVar12 = unnamed_function_14733(auStack_90);
                  }
                  else {
                    pbStack_8c = pbStack_8c + 1;
                    uVar12 = (uint)*pbVar17;
                  }
                  pdVar8 = pdVar11;
                  if (acStack_1af[uVar12] == '\0') break;
                  *(char *)((int)pdVar11 + uVar23) = (char)uVar12;
                  uVar23 = uVar23 + 1;
                  if (uVar10 == uVar23) {
                    uVar10 = uVar10 << 1 | 1;
                    pdVar11 = (double *)unnamed_function_14771(pdVar11,uVar10);
                    if (pdVar11 == (double *)0x0) {
                      bVar5 = true;
                      pdVar11 = (double *)0x0;
                      goto code_r0x810dc7dd;
                    }
                  }
                }
                pdVar9 = (double *)0x0;
              }
              else if (pdVar16 == (double *)0x0) {
                do {
                  pbVar17 = pbStack_8c;
                  if (pbStack_8c == pbStack_34) {
                    uVar10 = unnamed_function_14733(auStack_90);
                  }
                  else {
                    pbStack_8c = pbStack_8c + 1;
                    uVar10 = (uint)*pbVar17;
                  }
                } while (acStack_1af[uVar10] != '\0');
                uVar23 = 0;
                pdVar11 = (double *)0x0;
                pdVar8 = (double *)0x0;
                pdVar9 = (double *)0x0;
              }
              else {
                uVar23 = 0;
                while( true ) {
                  pbVar17 = pbStack_8c;
                  if (pbStack_8c == pbStack_34) {
                    uVar10 = unnamed_function_14733(auStack_90);
                  }
                  else {
                    pbStack_8c = pbStack_8c + 1;
                    uVar10 = (uint)*pbVar17;
                  }
                  if (acStack_1af[uVar10] == '\0') break;
                  *(char *)(uVar23 + (int)pdVar16) = (char)uVar10;
                  uVar23 = uVar23 + 1;
                }
                pdVar11 = pdVar16;
                pdVar8 = pdVar16;
                pdVar9 = (double *)0x0;
              }
              if (-1 < lStack_30) {
                pbStack_8c = pbStack_8c + -1;
              }
              lVar26 = lStack_28 + ((int)pbStack_8c - iStack_68);
              if ((lVar26 == 0) || (bVar14 == 99 && iVar7 != lVar26)) goto code_r0x810dc7e7;
              if (bVar5) {
                *(double **)pdVar16 = pdVar11;
              }
              pdVar11 = pdVar9;
              if (bVar14 != 99) {
                if (pdVar9 != (double *)0x0) {
                  *(undefined4 *)((int)pdVar9 + uVar23 * 4) = 0;
                }
                if (pdVar8 == (double *)0x0) {
                  pdVar8 = (double *)0x0;
                }
                else {
                  *(undefined1 *)(uVar23 + (int)pdVar8) = 0;
                }
              }
            }
            else if (((bVar14 != 0x5c) && (bVar14 != 0x5d)) &&
                    ((bVar14 != 0x5e && ((bVar14 != 0x5f && (bVar14 != 0x60)))))) {
              if (bVar14 == 0x61) goto code_r0x810dc2b7;
              if (bVar14 != 0x62) {
                if (bVar14 == 99) goto code_r0x810dc162;
                if (bVar14 == 100) {
code_r0x810dc22a:
                  param2_00 = 10;
                  goto code_r0x810dc236;
                }
                if (((bVar14 == 0x65) || (bVar14 == 0x66)) || (bVar14 == 0x67))
                goto code_r0x810dc2b7;
                if (bVar14 != 0x68) {
                  if (bVar14 == 0x69) {
                    param2_00 = 0;
                  }
                  else {
                    if (((bVar14 == 0x6a) || (bVar14 == 0x6b)) ||
                       ((bVar14 == 0x6c || ((bVar14 == 0x6d || (bVar14 == 0x6e))))))
                    goto code_r0x810dc797;
                    if (bVar14 == 0x6f) {
                      param2_00 = 8;
                    }
                    else {
                      param2_00 = 0x10;
                      if (bVar14 != 0x70) {
                        if ((bVar14 != 0x71) && (bVar14 != 0x72)) {
                          if (bVar14 == 0x73) goto code_r0x810dc162;
                          if (bVar14 != 0x74) {
                            if (bVar14 == 0x75) goto code_r0x810dc22a;
                            if (((bVar14 != 0x76) && (bVar14 != 0x77)) && (bVar14 == 0x78))
                            goto code_r0x810dc236;
                          }
                        }
                        goto code_r0x810dc797;
                      }
                    }
                  }
code_r0x810dc236:
                  dVar13 = (double)unnamed_function_14734(auStack_90,param2_00,0,0xffffffffffffffff)
                  ;
                  if (lStack_28 == -(longlong)((int)pbStack_8c - iStack_68)) goto code_r0x810dc7e7;
                  if ((bVar14 == 0x70) && (pdVar16 != (double *)0x0)) {
                    *(int *)pdVar16 = SUB84(dVar13,0);
                  }
                  else if (pdVar16 != (double *)0x0) {
                    if (param2_01 == -2) {
                      *(char *)pdVar16 = SUB81(dVar13,0);
                    }
                    else if (param2_01 == -1) {
                      *(short *)pdVar16 = SUB82(dVar13,0);
                    }
                    else if ((param2_01 == 0) || (param2_01 == 1)) {
                      *(int *)pdVar16 = SUB84(dVar13,0);
                    }
                    else if ((param2_01 != 2) && (param2_01 == 3)) {
                      *pdVar16 = dVar13;
                    }
                  }
                }
              }
            }
          }
        }
      }
code_r0x810dc797:
      dVar25 = (double)((longlong)((int)pbStack_8c - iStack_68) + lStack_28 + (longlong)dVar25);
      iVar24 = iVar24 + (uint)(pdVar16 != (double *)0x0);
code_r0x810dc7b9:
      param2 = pbVar19 + 1;
    }
    else {
      if ((((bVar14 == 0x5c) || (bVar14 == 0x5d)) || (bVar14 == 0x5e)) ||
         (((bVar14 == 0x5f || (bVar14 == 0x60)) || ((bVar14 == 0x61 || (bVar14 == 0x62)))))) {
code_r0x810dc042:
        unnamed_function_14732(auStack_90,0);
        do {
          if (pbStack_8c == pbStack_34) {
            uVar10 = unnamed_function_14733(auStack_90);
          }
          else {
            uVar10 = (uint)*pbStack_8c;
            pbStack_8c = pbStack_8c + 1;
          }
        } while ((uVar10 - 9 < 5) || (uVar10 == 0x20));
        if (-1 < lStack_30) {
          pbStack_8c = pbStack_8c + -1;
        }
        dVar25 = (double)((longlong)((int)pbStack_8c - iStack_68) + lStack_28 + (longlong)dVar25);
        goto code_r0x810dc0b9;
      }
      if (bVar14 == 99) {
        iVar7 = 1;
        if (1 < iVar18) {
          iVar7 = iVar18;
        }
        goto code_r0x810dc0b9;
      }
      if ((((bVar14 == 100) || (bVar14 == 0x65)) ||
          ((bVar14 == 0x66 || (((bVar14 == 0x67 || (bVar14 == 0x68)) || (bVar14 == 0x69)))))) ||
         ((((bVar14 == 0x6a || (bVar14 == 0x6b)) || (bVar14 == 0x6c)) ||
          ((bVar14 == 0x6d || (bVar14 != 0x6e)))))) goto code_r0x810dc042;
      if (pdVar16 == (double *)0x0) goto code_r0x810dc7b9;
      if (param2_01 == -2) {
        *(char *)pdVar16 = SUB81(dVar25,0);
        param2 = pbVar19 + 1;
      }
      else if (param2_01 == -1) {
        *(short *)pdVar16 = SUB82(dVar25,0);
        param2 = pbVar19 + 1;
      }
      else if ((param2_01 == 0) || (param2_01 == 1)) {
        *(int *)pdVar16 = SUB84(dVar25,0);
        param2 = pbVar19 + 1;
      }
      else {
        if ((param2_01 == 2) || (param2_01 != 3)) goto code_r0x810dc7b9;
        *pdVar16 = dVar25;
        param2 = pbVar19 + 1;
      }
    }
  } while( true );
}



/* F14720   WASM index 14720  Address 0x810dc830 */

undefined4 unnamed_function_14720(int param1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = import::wasi_snapshot_preview1::fd_close(*(undefined4 *)(param1 + 0x38));
  if ((uVar1 & 0xffff) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
    uRam001f5734 = uVar1 & 0xffff;
  }
  return uVar2;
}



/* F14721   WASM index 14721  Address 0x810dc854 */

undefined4 unnamed_function_14721(undefined4 param1,undefined4 param2,int param3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uStack_4;
  
  uVar2 = 0xffffffff;
  if (param3 < 0) {
    uRam001f5734 = 0x1c;
    uVar1 = uRam001f5734;
  }
  else {
    uStack_4 = 0;
    uVar3 = import::wasi_snapshot_preview1::fd_write(param1,param2,param3,&uStack_4);
    uVar1 = uVar3 & 0xffff;
    if ((uVar3 & 0xffff) == 0) {
      uVar2 = uStack_4;
      uVar1 = uRam001f5734;
    }
  }
  uRam001f5734 = uVar1;
  return uVar2;
}



/* F14722   WASM index 14722  Address 0x810dc8b9 */

int unnamed_function_14722(uint *param1,undefined4 param2,int param3)

{
  uint *param2_00;
  uint *param2_01;
  uint uVar1;
  int iVar2;
  uint uVar3;
  int param3_00;
  uint uVar4;
  uint uVar5;
  uint uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  uStack_10 = param1[6];
  uVar1 = param1[5];
  iVar2 = uVar1 - uStack_10;
  param2_00 = (uint *)((uint)&uStack_10 | 8);
  if (uStack_10 != uVar1) {
    param2_00 = &uStack_10;
  }
  param3_00 = 1;
  if (uStack_10 != uVar1) {
    param3_00 = 2;
  }
  iStack_c = iVar2;
  uStack_8 = param2;
  iStack_4 = param3;
  uVar1 = unnamed_function_14721(param1[0xe],param2_00,param3_00);
  uVar3 = param3 + iVar2;
  if (uVar1 != uVar3) {
    do {
      if ((int)uVar1 < 0) {
        param1[6] = 0;
        param1[4] = 0;
        param1[5] = 0;
        *param1 = *param1 | 0x20;
        if (param3_00 == 2) {
          return 0;
        }
        return param3 - param2_00[1];
      }
      iVar2 = 8;
      uVar5 = param2_00[1];
      uVar4 = (uint)(uVar5 < uVar1);
      if (uVar4 == 0) {
        iVar2 = 0;
      }
      param2_01 = (uint *)((int)param2_00 + iVar2);
      if (uVar4 == 0) {
        uVar5 = 0;
      }
      *param2_01 = (uVar1 - uVar5) + *param2_01;
      iVar2 = 0xc;
      if (uVar4 == 0) {
        iVar2 = 4;
      }
      *(int *)((int)param2_00 + iVar2) = *(int *)((int)param2_00 + iVar2) - (uVar1 - uVar5);
      uVar3 = uVar3 - uVar1;
      param3_00 = param3_00 - uVar4;
      uVar1 = unnamed_function_14721(param1[0xe],param2_01,param3_00);
      param2_00 = param2_01;
    } while (uVar3 != uVar1);
  }
  uVar1 = param1[10];
  param1[6] = uVar1;
  param1[5] = uVar1;
  param1[4] = uVar1 + param1[0xb];
  return param3;
}



/* F14723   WASM index 14723  Address 0x810dc9e8 */

undefined8 unnamed_function_14723(undefined4 param1,undefined8 param2,undefined4 param3)

{
  do {
    halt_trap();
  } while( true );
}



/* F14724   WASM index 14724  Address 0x810dc9ed */

uint unnamed_function_14724(undefined4 param1,uint param2,undefined4 param3,undefined4 param4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_220 [80];
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  uint auStack_198 [8];
  undefined4 uStack_178;
  undefined1 *puStack_170;
  undefined4 uStack_16c;
  int iStack_154;
  undefined4 uStack_150;
  undefined4 *puStack_14c;
  undefined4 uStack_118;
  int iStack_114;
  undefined1 auStack_110 [268];
  undefined4 uStack_4;
  
  uVar3 = 0xffffffff;
  iStack_114 = param2 - 1;
  memory_fill(0,0x80,0,auStack_198);
  uStack_150 = 0xffffffff;
  uStack_16c = 0x100;
  uStack_178 = 0x3a26;
  puStack_14c = &uStack_118;
  puStack_170 = auStack_110;
  if (param2 != 0) {
    uStack_1b0 = 0;
    uStack_1b8 = 0;
    uStack_1c0 = 0;
    uStack_1c8 = 0;
    uStack_1d0 = 0;
    uStack_1a8 = param4;
    uStack_1a4 = param4;
    uStack_118 = param1;
    uStack_4 = param4;
    iVar4 = unnamed_function_14764(0,param3,&uStack_1a8,auStack_220,&uStack_1d0);
    if (iVar4 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      bVar1 = true;
      if (-1 < iStack_154) {
        iVar4 = unnamed_function_14713(auStack_198);
        bVar1 = iVar4 == 0;
      }
      unnamed_function_14760(auStack_198);
      uVar3 = auStack_198[0];
      auStack_198[0] = auStack_198[0] & 0xffffffdf;
      uVar5 = unnamed_function_14764(auStack_198,param3,&uStack_1a8,auStack_220,&uStack_1d0);
      uVar3 = auStack_198[0] | uVar3 & 0x20;
      uVar2 = 0xffffffff;
      if ((auStack_198[0] & 0x20) == 0) {
        uVar2 = uVar5;
      }
      auStack_198[0] = uVar3;
      if (!bVar1) {
        iStack_154 = 0;
      }
    }
    unnamed_function_14729(auStack_198,0,0);
    uVar3 = 0xffffffff;
    if (uVar2 < param2) {
      uVar3 = uVar2;
    }
  }
  return uVar3;
}



/* F14725   WASM index 14725  Address 0x810dcb6a */

undefined4 unnamed_function_14725(undefined1 *param1,int param2,undefined4 param3,undefined4 param4)

{
  undefined4 uVar1;
  undefined1 auStack_90 [32];
  undefined4 uStack_70;
  undefined1 *puStack_68;
  undefined4 uStack_48;
  undefined1 **ppuStack_44;
  undefined1 *puStack_c;
  int iStack_8;
  undefined1 uStack_2;
  undefined1 uStack_1;
  
  puStack_c = param1;
  if (param2 == 0) {
    puStack_c = &uStack_2;
  }
  iStack_8 = param2 - (uint)(param2 != 0);
  memory_fill(0,0x80,0,auStack_90);
  *puStack_c = 0;
  uStack_48 = 0xffffffff;
  uStack_70 = 0x3a24;
  ppuStack_44 = &puStack_c;
  puStack_68 = &uStack_1;
  uVar1 = unnamed_function_14753(auStack_90,param3,param4);
  return uVar1;
}



/* F14726   WASM index 14726  Address 0x810dcbe3 */

uint unnamed_function_14726(int param1,undefined4 param2,uint param3)

{
  int *piVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  piVar1 = *(int **)(param1 + 0x4c);
  puVar2 = (undefined1 *)*piVar1;
  uVar3 = piVar1[1];
  uVar5 = *(int *)(param1 + 0x14) - *(int *)(param1 + 0x18);
  uVar4 = uVar3;
  if (uVar5 <= uVar3) {
    uVar4 = uVar5;
  }
  if (uVar4 != 0) {
    if (uVar4 != 0) {
      memory_copy(0,0,uVar4,*(int *)(param1 + 0x18),puVar2);
    }
    puVar2 = (undefined1 *)(*piVar1 + uVar4);
    *piVar1 = (int)puVar2;
    uVar3 = piVar1[1] - uVar4;
    piVar1[1] = uVar3;
  }
  if (param3 <= uVar3) {
    uVar3 = param3;
  }
  if (uVar3 != 0) {
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,param2,puVar2);
    }
    puVar2 = (undefined1 *)(*piVar1 + uVar3);
    *piVar1 = (int)puVar2;
    piVar1[1] = piVar1[1] - uVar3;
  }
  *puVar2 = 0;
  *(undefined4 *)(param1 + 0x18) = *(undefined4 *)(param1 + 0x28);
  *(undefined4 *)(param1 + 0x14) = *(undefined4 *)(param1 + 0x28);
  return param3;
}



/* F14727   WASM index 14727  Address 0x810dcc98 */

uint unnamed_function_14727(int param1,undefined4 param2,uint param3)

{
  int iVar1;
  int param1_00;
  uint uVar2;
  uint uVar3;
  
  param1_00 = *(int *)(param1 + 0x4c);
  iVar1 = unnamed_function_14742(param1_00,0,param3 + 0x100);
  uVar2 = iVar1 - param1_00;
  if (iVar1 == 0) {
    uVar2 = param3 + 0x100;
  }
  uVar3 = uVar2;
  if (param3 <= uVar2) {
    uVar3 = param3;
  }
  if (uVar3 != 0) {
    memory_copy(0,0,uVar3,param1_00,param2);
  }
  *(uint *)(param1 + 0x4c) = param1_00 + uVar2;
  *(uint *)(param1 + 8) = param1_00 + uVar2;
  *(uint *)(param1 + 4) = uVar3 + param1_00;
  return uVar3;
}



/* F14728   WASM index 14728  Address 0x810dccf4 */

undefined4 unnamed_function_14728(uint *param1,byte *param2,uint param3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (param2 == (byte *)0x0) {
    return 0;
  }
  if (param3 != 0) {
    bVar1 = *param2;
    uVar2 = (uint)(char)bVar1;
    if (-1 < (int)uVar2) {
      if (param1 != (uint *)0x0) {
        *param1 = (uint)bVar1;
      }
      return (uint)(uVar2 != 0);
    }
    if (piRam001f58e8 == (int *)0x0) {
      piRam001f58e8 = (int *)0x1f58d0;
    }
    if (*piRam001f58e8 == 0) {
      if (param1 == (uint *)0x0) {
        return 1;
      }
      *param1 = uVar2 & 0xdfff;
      return 1;
    }
    uVar2 = bVar1 - 0xc2;
    if ((uVar2 < 0x33) &&
       (((iVar3 = *(int *)(uVar2 * 4 + 0x1dc1d0), 3 < param3 ||
         (-1 < iVar3 << (param3 * 6 - 6 & 0x1f))) &&
        (uVar2 = (uint)(param2[1] >> 3), (uVar2 - 0x10 | uVar2 + (iVar3 >> 0x1a)) < 8)))) {
      uVar2 = param2[1] - 0x80 | iVar3 << 6;
      if (-1 < (int)uVar2) {
        if (param1 == (uint *)0x0) {
          return 2;
        }
        *param1 = uVar2;
        return 2;
      }
      if (param2[2] - 0x80 < 0x40) {
        uVar4 = param2[2] - 0x80 | uVar2 << 6;
        if (-1 < (int)(uVar2 << 6)) {
          if (param1 == (uint *)0x0) {
            return 3;
          }
          *param1 = uVar4;
          return 3;
        }
        if (param2[3] - 0x80 < 0x40) {
          if (param1 == (uint *)0x0) {
            return 4;
          }
          *param1 = param2[3] - 0x80 | uVar4 << 6;
          return 4;
        }
      }
    }
  }
  uRam001f5734 = 0x19;
  return 0xffffffff;
}



/* F14729   WASM index 14729  Address 0x810dce4e */

int unnamed_function_14729(uint *param1,uint param2,int param3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *param1_00;
  int iVar4;
  uint uVar5;
  
  piVar2 = (int *)param1[0x13];
  uVar3 = param1[6];
  if ((uVar3 == param2) ||
     (iVar1 = unnamed_function_14729(param1,uVar3,param1[5] - uVar3), iVar1 != -1)) {
    param1_00 = (undefined4 *)*piVar2;
    iVar1 = param3;
    if (piVar2[1] != 0) {
      for (; iVar1 != 0; iVar1 = iVar1 - uVar5) {
        uVar3 = unnamed_function_14728(param1_00,param2,iVar1);
        if ((int)uVar3 < 0) {
          *(undefined4 *)*piVar2 = 0;
          param1[6] = 0;
          param1[4] = 0;
          param1[5] = 0;
          *param1 = *param1 | 0x20;
          return uVar3;
        }
        iVar4 = piVar2[1];
        piVar2[1] = iVar4 + -1;
        param1_00 = (undefined4 *)(*piVar2 + 4);
        *piVar2 = (int)param1_00;
        if (iVar4 + -1 == 0) break;
        uVar5 = 1;
        if (1 < uVar3) {
          uVar5 = uVar3;
        }
        param2 = param2 + uVar5;
      }
    }
    *param1_00 = 0;
    uVar3 = param1[10];
    param1[6] = uVar3;
    param1[5] = uVar3;
    param1[4] = uVar3 + param1[0xb];
  }
  else {
    param3 = -1;
  }
  return param3;
}



/* F14730   WASM index 14730  Address 0x810dcf41 */

int unnamed_function_14730(char *param1)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  do {
    do {
      pcVar3 = param1;
      param1 = pcVar3 + 1;
      cVar1 = *pcVar3;
      iVar5 = (int)cVar1;
    } while (cVar1 == ' ');
  } while (0xfffffffa < iVar5 - 0xeU);
  bVar2 = true;
  if (cVar1 != '+') {
    if ((cVar1 == ',') || (cVar1 != '-')) goto code_r0x810dcf9b;
    bVar2 = false;
  }
  iVar5 = (int)*param1;
  pcVar3 = param1;
code_r0x810dcf9b:
  iVar4 = 0;
  while (iVar5 - 0x30U < 10) {
    pcVar3 = pcVar3 + 1;
    iVar4 = iVar4 * 10 - (iVar5 - 0x30U);
    iVar5 = (int)*pcVar3;
  }
  iVar5 = -iVar4;
  if (!bVar2) {
    iVar5 = iVar4;
  }
  return iVar5;
}



/* F14731   WASM index 14731  Address 0x810dcfe2 */

int unnamed_function_14731(uint *param1)

{
  uint uVar1;
  
  param1[0x10] = param1[0x10] - 1 | param1[0x10];
  if (param1[5] != param1[6]) {
    (**(code **)((ulonglong)param1[8] * 4))(param1,0,0);
  }
  param1[6] = 0;
  param1[4] = 0;
  param1[5] = 0;
  uVar1 = *param1;
  if ((uVar1 & 4) != 0) {
    *param1 = uVar1 | 0x20;
    return 0xffffffff;
  }
  param1[2] = param1[10] + param1[0xb];
  param1[1] = param1[10] + param1[0xb];
  return (int)(uVar1 << 0x1b) >> 0x1f;
}



/* F14732   WASM index 14732  Address 0x810dd05f */

void unnamed_function_14732(int param1,longlong param2)

{
  int iVar1;
  int iVar2;
  
  *(longlong *)(param1 + 0x60) = param2;
  iVar2 = *(int *)(param1 + 4);
  *(longlong *)(param1 + 0x68) = (longlong)(*(int *)(param1 + 0x28) - iVar2);
  iVar1 = *(int *)(param1 + 8);
  if ((param2 != 0) && (param2 < iVar1 - iVar2)) {
    iVar1 = iVar2 + (int)param2;
  }
  *(int *)(param1 + 0x5c) = iVar1;
  return;
}



/* F14733   WASM index 14733  Address 0x810dd0a8 */

undefined4 unnamed_function_14733(int param1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  byte bStack_1;
  
  iVar5 = *(int *)(param1 + 4);
  iVar6 = *(int *)(param1 + 0x28);
  lVar4 = *(longlong *)(param1 + 0x68) + (longlong)(iVar5 - iVar6);
  if (*(longlong *)(param1 + 0x60) == 0 || lVar4 < *(longlong *)(param1 + 0x60)) {
    uVar1 = 0xffffffff;
    iVar5 = unnamed_function_14731(param1);
    if ((iVar5 == 0) &&
       (iVar5 = (**(code **)((ulonglong)*(uint *)(param1 + 0x1c) * 4))(param1,&bStack_1,1),
       iVar5 == 1)) {
      uVar1 = (uint)bStack_1;
    }
    if (-1 < (int)uVar1) {
      uVar2 = *(uint *)(param1 + 4);
      iVar5 = *(int *)(param1 + 8);
      if ((*(longlong *)(param1 + 0x60) != 0) &&
         (lVar3 = *(longlong *)(param1 + 0x60) - (lVar4 + 1), lVar3 < (int)(iVar5 - uVar2))) {
        iVar5 = uVar2 + (int)lVar3;
      }
      *(int *)(param1 + 0x5c) = iVar5;
      *(longlong *)(param1 + 0x68) = lVar4 + 1 + (longlong)(int)(*(uint *)(param1 + 0x28) - uVar2);
      if (uVar2 <= *(uint *)(param1 + 0x28)) {
        *(char *)(uVar2 - 1) = (char)uVar1;
      }
      return uVar1;
    }
    iVar5 = *(int *)(param1 + 4);
    iVar6 = *(int *)(param1 + 0x28);
  }
  *(undefined8 *)(param1 + 0x60) = 0xffffffffffffffff;
  *(int *)(param1 + 0x5c) = iVar5;
  *(longlong *)(param1 + 0x68) = lVar4 + (iVar6 - iVar5);
  return 0xffffffff;
}



/* F14734   WASM index 14734  Address 0x810dd1b6 */

longlong unnamed_function_14734(int param1,uint param2,int param3,ulonglong param4)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  uint uVar10;
  
  uVar2 = 0;
  iVar9 = 0;
  uVar7 = 0;
  if ((0x24 < param2) || (param2 == 1)) {
    uRam001f5734 = 0x1c;
    return 0;
  }
  do {
    pbVar3 = *(byte **)(param1 + 4);
    if (pbVar3 == *(byte **)(param1 + 0x5c)) {
      uVar1 = unnamed_function_14733(param1);
    }
    else {
      *(byte **)(param1 + 4) = pbVar3 + 1;
      uVar1 = (uint)*pbVar3;
    }
  } while ((uVar1 - 9 < 5) || (uVar1 == 0x20));
  if (((((uVar1 != 0x21) &&
        ((((uVar1 != 0x22 && (uVar1 != 0x23)) && (uVar1 != 0x24)) &&
         ((uVar1 != 0x25 && (uVar1 != 0x26)))))) && (uVar1 != 0x27)) &&
      (((uVar1 != 0x28 && (uVar1 != 0x29)) && (uVar1 != 0x2a)))) &&
     ((uVar1 == 0x2b || ((uVar1 != 0x2c && (uVar1 == 0x2d)))))) {
    iVar9 = -1;
    if (uVar1 != 0x2d) {
      iVar9 = 0;
    }
    pbVar3 = *(byte **)(param1 + 4);
    if (pbVar3 == *(byte **)(param1 + 0x5c)) {
      uVar1 = unnamed_function_14733(param1);
    }
    else {
      *(byte **)(param1 + 4) = pbVar3 + 1;
      uVar1 = (uint)*pbVar3;
    }
  }
  if ((param2 == 0 || param2 == 0x10) && (uVar1 == 0x30)) {
    pbVar3 = *(byte **)(param1 + 4);
    if (pbVar3 == *(byte **)(param1 + 0x5c)) {
      uVar1 = unnamed_function_14733(param1);
    }
    else {
      *(byte **)(param1 + 4) = pbVar3 + 1;
      uVar1 = (uint)*pbVar3;
    }
    if ((uVar1 & 0xffffffdf) == 0x58) {
      param2 = 0x10;
      pbVar3 = *(byte **)(param1 + 4);
      if (pbVar3 == *(byte **)(param1 + 0x5c)) {
        uVar1 = unnamed_function_14733(param1);
      }
      else {
        *(byte **)(param1 + 4) = pbVar3 + 1;
        uVar1 = (uint)*pbVar3;
      }
      if (0xf < *(byte *)(uVar1 + 0x1dc2a1)) {
        if (*(longlong *)(param1 + 0x60) < 0) {
          if (param3 != 0) {
            return 0;
          }
        }
        else {
          iVar9 = *(int *)(param1 + 4);
          *(int *)(param1 + 4) = iVar9 + -1;
          if (param3 != 0) {
            *(int *)(param1 + 4) = iVar9 + -2;
            return 0;
          }
        }
        unnamed_function_14732(param1,0);
        return 0;
      }
    }
    else {
      if (param2 != 0) goto code_r0x810dd37f;
      param2 = 8;
    }
code_r0x810dd47d:
    if ((param2 & param2 - 1) == 0) {
      uVar5 = (uint)*(byte *)(uVar1 + 0x1dc2a1);
      if (uVar5 < param2) {
        uVar4 = (uint)*(char *)((param2 * 0x17 >> 5 & 7) + 0x1dc3a1);
        do {
          uVar10 = uVar2 << (uVar4 & 0x1f);
          uVar2 = uVar5 | uVar10;
          pbVar3 = *(byte **)(param1 + 4);
          if (pbVar3 == *(byte **)(param1 + 0x5c)) {
            uVar1 = unnamed_function_14733(param1);
          }
          else {
            *(byte **)(param1 + 4) = pbVar3 + 1;
            uVar1 = (uint)*pbVar3;
          }
          uVar5 = (uint)*(byte *)(uVar1 + 0x1dc2a1);
        } while (uVar5 < param2 && uVar10 < 0x8000000);
        uVar7 = (ulonglong)uVar2;
        if (uVar5 < param2) {
          do {
            if (0xffffffffffffffffU >> ((ulonglong)uVar4 & 0x3f) < uVar7) break;
            uVar7 = (ulonglong)uVar5 | uVar7 << ((ulonglong)uVar4 & 0x3f);
            pbVar3 = *(byte **)(param1 + 4);
            if (pbVar3 == *(byte **)(param1 + 0x5c)) {
              uVar1 = unnamed_function_14733(param1);
            }
            else {
              *(byte **)(param1 + 4) = pbVar3 + 1;
              uVar1 = (uint)*pbVar3;
            }
            uVar5 = (uint)*(byte *)(uVar1 + 0x1dc2a1);
          } while (uVar5 < param2);
        }
      }
    }
    else {
      uVar2 = (uint)*(byte *)(uVar1 + 0x1dc2a1);
      if (uVar2 < param2) {
        uVar5 = 0;
        do {
          uVar5 = uVar2 + param2 * uVar5;
          pbVar3 = *(byte **)(param1 + 4);
          if (pbVar3 == *(byte **)(param1 + 0x5c)) {
            uVar1 = unnamed_function_14733(param1);
          }
          else {
            *(byte **)(param1 + 4) = pbVar3 + 1;
            uVar1 = (uint)*pbVar3;
          }
          uVar2 = (uint)*(byte *)(uVar1 + 0x1dc2a1);
        } while (uVar2 < param2 && uVar5 < 0x71c71c7);
        uVar7 = (ulonglong)uVar5;
        if (uVar2 < param2) {
          uVar8 = (ulonglong)param2;
          while( true ) {
            if (((ulonglong)uVar2 ^ 0xffffffffffffffff) < uVar7 * uVar8) break;
            uVar7 = uVar7 * uVar8 + (ulonglong)uVar2;
            pbVar3 = *(byte **)(param1 + 4);
            if (pbVar3 == *(byte **)(param1 + 0x5c)) {
              uVar1 = unnamed_function_14733(param1);
            }
            else {
              *(byte **)(param1 + 4) = pbVar3 + 1;
              uVar1 = (uint)*pbVar3;
            }
            uVar2 = (uint)*(byte *)(uVar1 + 0x1dc2a1);
            if ((param2 <= uVar2) ||
               ((uVar7 >> 0x20) * uVar8 + ((uVar7 & 0xffffffff) * uVar8 >> 0x20) >> 0x20 != 0))
            break;
          }
        }
      }
    }
  }
  else {
    if (param2 == 0) {
      param2 = 10;
    }
    if (param2 <= *(byte *)(uVar1 + 0x1dc2a1)) {
      if (-1 < *(longlong *)(param1 + 0x60)) {
        *(int *)(param1 + 4) = *(int *)(param1 + 4) + -1;
      }
      unnamed_function_14732(param1,0);
      uRam001f5734 = 0x1c;
      return 0;
    }
code_r0x810dd37f:
    if (param2 != 10) goto code_r0x810dd47d;
    uVar1 = uVar1 - 0x30;
    if (uVar1 < 10) {
      uVar2 = 0;
      do {
        uVar2 = uVar2 * 10 + uVar1;
        pbVar3 = *(byte **)(param1 + 4);
        if (pbVar3 == *(byte **)(param1 + 0x5c)) {
          uVar1 = unnamed_function_14733(param1);
        }
        else {
          *(byte **)(param1 + 4) = pbVar3 + 1;
          uVar1 = (uint)*pbVar3;
        }
        uVar1 = uVar1 - 0x30;
      } while (uVar2 < 0x19999999 && uVar1 < 10);
      uVar7 = (ulonglong)uVar2;
    }
    if (9 < uVar1) goto code_r0x810dd71c;
    uVar6 = uVar7 * 10;
    uVar8 = (ulonglong)uVar1;
    do {
      pbVar3 = *(byte **)(param1 + 4);
      if (pbVar3 == *(byte **)(param1 + 0x5c)) {
        uVar1 = unnamed_function_14733(param1);
      }
      else {
        *(byte **)(param1 + 4) = pbVar3 + 1;
        uVar1 = (uint)*pbVar3;
      }
      uVar2 = uVar1 - 0x30;
      uVar7 = uVar8 + uVar6;
      if (9 < uVar2 || 0x1999999999999999 < uVar7) {
        if (9 < uVar2) goto code_r0x810dd71c;
        param2 = 10;
        goto code_r0x810dd6b5;
      }
      uVar6 = uVar7 * 10;
      uVar8 = (ulonglong)uVar2;
    } while (uVar6 <= (uVar8 ^ 0xffffffffffffffff));
    param2 = 10;
  }
code_r0x810dd6b5:
  if (*(byte *)(uVar1 + 0x1dc2a1) < param2) {
    do {
      pbVar3 = *(byte **)(param1 + 4);
      if (pbVar3 == *(byte **)(param1 + 0x5c)) {
        uVar2 = unnamed_function_14733(param1);
      }
      else {
        *(byte **)(param1 + 4) = pbVar3 + 1;
        uVar2 = (uint)*pbVar3;
      }
    } while (*(byte *)(uVar2 + 0x1dc2a1) < param2);
    uRam001f5734 = 0x44;
    uVar7 = param4;
    if ((param4 & 1) != 0) {
      iVar9 = 0;
    }
  }
code_r0x810dd71c:
  if (-1 < *(longlong *)(param1 + 0x60)) {
    *(int *)(param1 + 4) = *(int *)(param1 + 4) + -1;
  }
  if (param4 <= uVar7) {
    if ((iVar9 == 0) && ((param4 & 1) == 0)) {
      uRam001f5734 = 0x44;
      return param4 - 1;
    }
    if (param4 < uVar7) {
      uRam001f5734 = 0x44;
      return param4;
    }
  }
  return (uVar7 ^ (longlong)iVar9) - (longlong)iVar9;
}



/* F14735   WASM index 14735  Address 0x810dd78e */

undefined8 unnamed_function_14735(int param1,int *param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined1 auStack_80 [4];
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_58;
  int iStack_18;
  
  uStack_78 = 0xffffffff;
  iStack_7c = param1;
  iStack_58 = param1;
  unnamed_function_14732(auStack_80,0);
  uVar1 = unnamed_function_14734(auStack_80,param3,1,0xffffffffffffffff);
  if (param2 != (int *)0x0) {
    *param2 = iStack_18 + param1 + (iStack_7c - iStack_58);
  }
  return uVar1;
}



/* F14736   WASM index 14736  Address 0x810dd7ec */

undefined8 unnamed_function_14736(int param1,int *param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined1 auStack_80 [4];
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_58;
  int iStack_18;
  
  uStack_78 = 0xffffffff;
  iStack_7c = param1;
  iStack_58 = param1;
  unnamed_function_14732(auStack_80,0);
  uVar1 = unnamed_function_14734(auStack_80,param3,1,0x8000000000000000);
  if (param2 != (int *)0x0) {
    *param2 = iStack_18 + param1 + (iStack_7c - iStack_58);
  }
  return uVar1;
}



/* F14737   WASM index 14737  Address 0x810dd853 */

undefined4 unnamed_function_14737(int param1,int *param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined1 auStack_80 [4];
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_58;
  int iStack_18;
  
  uStack_78 = 0xffffffff;
  iStack_7c = param1;
  iStack_58 = param1;
  unnamed_function_14732(auStack_80,0);
  uVar1 = unnamed_function_14734(auStack_80,param3,1,0xffffffff);
  if (param2 != (int *)0x0) {
    *param2 = iStack_18 + param1 + (iStack_7c - iStack_58);
  }
  return (int)uVar1;
}



/* F14738   WASM index 14738  Address 0x810dd8b6 */

undefined4 unnamed_function_14738(int param1,int *param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined1 auStack_80 [4];
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_58;
  int iStack_18;
  
  uStack_78 = 0xffffffff;
  iStack_7c = param1;
  iStack_58 = param1;
  unnamed_function_14732(auStack_80,0);
  uVar1 = unnamed_function_14734(auStack_80,param3,1,0x80000000);
  if (param2 != (int *)0x0) {
    *param2 = iStack_18 + param1 + (iStack_7c - iStack_58);
  }
  return (int)uVar1;
}



/* F14739   WASM index 14739  Address 0x810dd919 */

uint unnamed_function_14739(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param1 == 0) {
    return 0;
  }
  if (param1 != 0) {
    piVar1 = (int *)0x1dc3ac;
    do {
      piVar1 = piVar1 + 1;
      iVar2 = *piVar1;
      iVar3 = iVar2;
      if (param1 == iVar2) {
        iVar3 = 0;
      }
    } while (iVar3 != 0);
    if (iVar2 == 0) {
      piVar1 = (int *)0x0;
    }
    return (uint)(piVar1 != (int *)0x0);
  }
  unnamed_function_14747(0x1dc3b0);
  do {
    halt_trap();
  } while( true );
}



/* F14740   WASM index 14740  Address 0x810dd965 */

undefined4 unnamed_function_14740(int param1,undefined1 *param2,int param3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined1 *puVar7;
  
  uVar5 = 0;
  uVar2 = 0;
  piVar3 = *(int **)(param1 + 0x4c);
  if (*piVar3 == 0) {
    piVar3 = (int *)0x1dc408;
  }
  piVar1 = piVar3;
  if (*(int *)(param1 + 0x2c) != 0) {
    do {
      iVar4 = *piVar1;
      if (iVar4 == 0) break;
      uVar6 = 0x40;
      if (iVar4 < 0x80) {
        uVar6 = (undefined1)iVar4;
      }
      *(undefined1 *)(*(int *)(param1 + 0x28) + uVar5) = uVar6;
      piVar1 = piVar1 + 1;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param1 + 0x2c));
  }
  puVar7 = *(undefined1 **)(param1 + 0x28);
  *(undefined1 **)(param1 + 4) = puVar7;
  *(int **)(param1 + 0x4c) = piVar3 + uVar5;
  *(undefined1 **)(param1 + 8) = puVar7 + uVar5;
  if ((param3 != 0) && (uVar5 != 0)) {
    uVar2 = 1;
    *(undefined1 **)(param1 + 4) = puVar7 + 1;
    *param2 = *puVar7;
  }
  return uVar2;
}



/* F14741   WASM index 14741  Address 0x810dda12 */

undefined4 unnamed_function_14741(undefined4 *param1,int *param2,undefined4 param3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_c0 [4];
  uint uStack_bc;
  uint uStack_b8;
  undefined4 uStack_a4;
  uint uStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_74;
  int iStack_58;
  undefined1 auStack_40 [64];
  
  memory_fill(0,0x80,0,auStack_c0);
  uStack_bc = (uint)auStack_40 | 4;
  uStack_94 = 0x3c;
  uStack_a4 = 0x3a27;
  puVar1 = param1 + -1;
  uStack_b8 = uStack_bc;
  uStack_98 = uStack_bc;
  do {
    puVar1 = puVar1 + 1;
    iVar2 = unnamed_function_14739(*puVar1);
  } while (iVar2 != 0);
  puStack_74 = puVar1;
  unnamed_function_14732(auStack_c0,0);
  uVar3 = unnamed_function_14734(auStack_c0,param3,1,0x80000000);
  if (param2 != (int *)0x0) {
    iStack_58 = iStack_58 + (uStack_bc - uStack_98);
    puVar1 = puVar1 + iStack_58;
    if (iStack_58 == 0) {
      puVar1 = param1;
    }
    *param2 = (int)puVar1;
  }
  return (int)uVar3;
}



/* F14742   WASM index 14742  Address 0x810ddac3 */

undefined4 unnamed_function_14742(uint *param1,undefined4 param2,uint param3)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  bVar1 = param3 != 0;
  puVar2 = param1;
  uVar3 = param3;
  if ((((uint)param1 & 3) != 0) && (param3 != 0)) {
    if ((byte)*param1 == (byte)param2) goto code_r0x810ddc10;
    uVar3 = param3 - 1;
    bVar1 = uVar3 != 0;
    puVar2 = (uint *)((int)param1 + 1);
    if ((((uint)puVar2 & 3) != 0) && (uVar3 != 0)) {
      if (*(byte *)puVar2 == (byte)param2) goto code_r0x810ddc10;
      uVar3 = param3 - 2;
      bVar1 = uVar3 != 0;
      puVar2 = (uint *)((int)param1 + 2);
      if ((((uint)puVar2 & 3) != 0) && (uVar3 != 0)) {
        if (*(byte *)puVar2 == (byte)param2) goto code_r0x810ddc10;
        uVar3 = param3 - 3;
        bVar1 = uVar3 != 0;
        puVar2 = (uint *)((int)param1 + 3);
        if ((((uint)puVar2 & 3) != 0) && (uVar3 != 0)) {
          if (*(byte *)puVar2 == (byte)param2) goto code_r0x810ddc10;
          bVar1 = param3 - 4 != 0;
          puVar2 = param1 + 1;
          uVar3 = param3 - 4;
        }
      }
    }
  }
  if (!bVar1) {
    return 0;
  }
  if (((uint)(byte)param2 != (uint)(byte)*puVar2) && (3 < uVar3)) {
    do {
      uVar4 = *puVar2 ^ (uint)(byte)param2 * 0x1010101;
      if (((0x1010100 - uVar4 | uVar4) & 0x80808080) != 0x80808080) goto code_r0x810ddc10;
      puVar2 = puVar2 + 1;
      uVar3 = uVar3 - 4;
    } while (3 < uVar3);
  }
  if (uVar3 == 0) {
    return 0;
  }
code_r0x810ddc10:
  do {
    if ((byte)param2 == (byte)*puVar2) {
      return puVar2;
    }
    puVar2 = (uint *)((int)puVar2 + 1);
    uVar3 = uVar3 - 1;
  } while (uVar3 != 0);
  return 0;
}



/* F14743   WASM index 14743  Address 0x810ddc34 */

undefined4 unnamed_function_14743(byte *param1,byte *param2,int param3)

{
  while( true ) {
    if (param3 == 0) {
      return 0;
    }
    if ((uint)*param1 != (uint)*param2) break;
    param2 = param2 + 1;
    param1 = param1 + 1;
    param3 = param3 + -1;
  }
  return (uint)*param1 - (uint)*param2;
}



/* F14744   WASM index 14744  Address 0x810ddc78 */

int unnamed_function_14744(byte *param1,byte *param2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)*param2;
  uVar2 = (uint)*param1;
  if ((uVar2 != 0) && (uVar1 == uVar2)) {
    do {
      param2 = param2 + 1;
      param1 = param1 + 1;
      uVar1 = (uint)*param2;
      uVar2 = (uint)*param1;
      if (uVar2 == 0) break;
    } while (uVar1 == uVar2);
  }
  return uVar2 - uVar1;
}



/* F14745   WASM index 14745  Address 0x810ddcd5 */

int unnamed_function_14745(char *param1)

{
  uint uVar1;
  uint *puVar2;
  char *pcVar3;
  
  pcVar3 = param1;
  if (((uint)param1 & 3) != 0) {
    if (*param1 == '\0') {
      return 0;
    }
    pcVar3 = param1 + 1;
    if ((((uint)pcVar3 & 3) != 0) &&
       ((*pcVar3 == '\0' ||
        ((pcVar3 = param1 + 2, ((uint)pcVar3 & 3) != 0 &&
         ((*pcVar3 == '\0' ||
          ((pcVar3 = param1 + 3, ((uint)pcVar3 & 3) != 0 &&
           ((*pcVar3 == '\0' || (pcVar3 = param1 + 4, ((uint)pcVar3 & 3) != 0))))))))))))
    goto code_r0x810ddd94;
  }
  puVar2 = (uint *)(pcVar3 + -4);
  pcVar3 = pcVar3 + -5;
  do {
    pcVar3 = pcVar3 + 4;
    puVar2 = puVar2 + 1;
  } while (((0x1010100 - *puVar2 | *puVar2) & 0x80808080) == 0x80808080);
  do {
    pcVar3 = pcVar3 + 1;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
code_r0x810ddd94:
  return (int)pcVar3 - (int)param1;
}



/* F14746   WASM index 14746  Address 0x810ddd9b */

int unnamed_function_14746(byte *param1,byte *param2,int param3)

{
  uint uVar1;
  
  if (param3 == 0) {
    return 0;
  }
  uVar1 = (uint)*param1;
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  else {
    do {
      param3 = param3 + -1;
      param1 = param1 + 1;
      if ((uVar1 != *param2) || (param3 == 0)) goto code_r0x810dde04;
      param2 = param2 + 1;
      uVar1 = (uint)*param1;
    } while (uVar1 != 0);
    uVar1 = 0;
  }
code_r0x810dde04:
  return uVar1 - *param2;
}



/* F14747   WASM index 14747  Address 0x810dde0e */

int unnamed_function_14747(int param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  do {
    iVar2 = iVar1;
    iVar1 = iVar2 + 4;
  } while (*(int *)(param1 + iVar2) != 0);
  return iVar2 >> 2;
}



/* F14748   WASM index 14748  Address 0x810dde2f */

undefined4 unnamed_function_14748(int *param1,int param2,int param3)

{
  while( true ) {
    if (param3 == 0) {
      return 0;
    }
    if (param2 == *param1) break;
    param1 = param1 + 1;
    param3 = param3 + -1;
  }
  return param1;
}



/* F14749   WASM index 14749  Address 0x810dde5a */

undefined4 unnamed_function_14749(int *param1,int *param2,int param3)

{
  int iVar1;
  int iVar2;
  
  while( true ) {
    if (param3 == 0) {
      return 0;
    }
    iVar1 = *param1;
    iVar2 = *param2;
    if (iVar1 != iVar2) break;
    param2 = param2 + 1;
    param1 = param1 + 1;
    param3 = param3 + -1;
  }
  if (iVar1 < iVar2) {
    return 0xffffffff;
  }
  return (uint)(iVar2 < iVar1);
}



/* F14750   WASM index 14750  Address 0x810ddea9 */

undefined4 unnamed_function_14750(int *param1,int param2,uint param3)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffe4;
  if ((param3 & 0xfffffffd) == 0 && ((uint)param1 & 3) == 0) {
    if (param2 == *param1) {
      do {
        halt_trap();
      } while( true );
    }
    uVar1 = 0xfffffffa;
  }
  return uVar1;
}



/* F14751   WASM index 14751  Address 0x810ddee6 */

int unnamed_function_14751(uint param1)

{
  if (iRam001f58e8 == 0) {
    iRam001f58e8 = 0x1f58d0;
  }
  if (0x4c < param1) {
    param1 = 0;
  }
  return *(ushort *)(param1 * 2 + 0x1dca20) + 0x1dc410;
}



/* F14752   WASM index 14752  Address 0x810ddf2b */

undefined4 unnamed_function_14752(byte *param1,uint param2)

{
  undefined4 uVar1;
  byte bVar2;
  
  if (param1 == (byte *)0x0) {
    return 0;
  }
  if (param1 == (byte *)0x0) {
    uVar1 = 1;
  }
  else {
    bVar2 = (byte)param2;
    if (param2 < 0x80) {
      *param1 = bVar2;
      uVar1 = 1;
    }
    else {
      if (piRam001f58e8 == (int *)0x0) {
        piRam001f58e8 = (int *)0x1f58d0;
      }
      if (*piRam001f58e8 == 0) {
        if ((param2 & 0xffffff80) == 0xdf80) {
          *param1 = bVar2;
          return 1;
        }
      }
      else {
        if (param2 < 0x800) {
          param1[1] = bVar2 & 0x3f | 0x80;
          *param1 = (byte)(param2 >> 6) | 0xc0;
          return 2;
        }
        if ((param2 & 0xffffe000) == 0xe000 || param2 < 0xd800) {
          param1[2] = bVar2 & 0x3f | 0x80;
          *param1 = (byte)(param2 >> 0xc) | 0xe0;
          param1[1] = (byte)(param2 >> 6) & 0x3f | 0x80;
          return 3;
        }
        if (param2 - 0x10000 < 0x100000) {
          param1[3] = bVar2 & 0x3f | 0x80;
          *param1 = (byte)(param2 >> 0x12) | 0xf0;
          param1[2] = (byte)(param2 >> 6) & 0x3f | 0x80;
          param1[1] = (byte)(param2 >> 0xc) & 0x3f | 0x80;
          return 4;
        }
      }
      uRam001f5734 = 0x19;
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}



/* F14753   WASM index 14753  Address 0x810de06b */

undefined4 unnamed_function_14753(uint *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_d0 [80];
  undefined1 auStack_80 [80];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar6 = 0;
  uStack_10 = 0;
  uStack_18 = 0;
  uStack_20 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_8 = param3;
  uStack_4 = param3;
  iVar1 = unnamed_function_14754(0,param2,&uStack_8,auStack_80,&uStack_30);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  if ((int)param1[0x11] < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = unnamed_function_14713(param1);
  }
  uVar5 = *param1;
  *param1 = uVar5 & 0xffffffdf;
  if (param1[0xb] == 0) {
    param1[0xb] = 0x50;
    param1[6] = 0;
    param1[4] = 0;
    param1[5] = 0;
    uVar6 = param1[10];
    param1[10] = (uint)auStack_d0;
code_r0x810de137:
    iVar2 = unnamed_function_14714(param1);
    if (iVar2 != 0) {
      uVar3 = 0xffffffff;
      goto code_r0x810de15c;
    }
  }
  else if (param1[4] == 0) goto code_r0x810de137;
  uVar3 = unnamed_function_14754(param1,param2,&uStack_8,auStack_80,&uStack_30);
code_r0x810de15c:
  if (uVar6 != 0) {
    (**(code **)((ulonglong)param1[8] * 4))(param1,0,0);
    param1[0xb] = 0;
    param1[10] = uVar6;
    param1[6] = 0;
    uVar6 = param1[5];
    param1[4] = 0;
    param1[5] = 0;
    if (uVar6 == 0) {
      uVar3 = 0xffffffff;
    }
  }
  uVar6 = *param1;
  *param1 = uVar6 | uVar5 & 0x20;
  uVar4 = 0xffffffff;
  if ((uVar6 & 0x20) == 0) {
    uVar4 = uVar3;
  }
  if (iVar1 != 0) {
    param1[0x11] = 0;
  }
  return uVar4;
}



/* F14754   WASM index 14754  Address 0x810de1df */

/* WARNING: Type propagation algorithm not settling */

uint ******
unnamed_function_14754(uint *param1,uint *******param2,undefined4 *param3,int param4,int param5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  char *param1_00;
  ulonglong uVar9;
  uint *******pppppppuVar10;
  double dVar11;
  double dVar12;
  byte *pbVar13;
  uint ******ppppppuVar14;
  byte *pbVar15;
  uint *******pppppppuVar16;
  uint uVar17;
  byte *param3_00;
  uint uVar18;
  int iVar19;
  uint *******pppppppuVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  byte *pbVar27;
  uint uVar28;
  byte *pbVar29;
  byte *pbVar30;
  byte *pbVar31;
  byte *pbVar32;
  uint uVar33;
  double dVar34;
  byte bVar35;
  undefined4 *puVar36;
  undefined4 param1_01;
  uint *puVar37;
  byte *param2_00;
  ulonglong uVar38;
  undefined1 auStack_360 [4];
  undefined1 auStack_35c [4];
  uint *******pppppppuStack_358;
  undefined4 uStack_354;
  undefined1 uStack_339;
  undefined8 uStack_338;
  uint auStack_330 [128];
  byte abStack_12d [11];
  byte bStack_122;
  byte abStack_121 [9];
  byte abStack_118 [20];
  uint uStack_104;
  undefined1 auStack_100 [256];
  
  ppppppuVar14 = (uint ******)0x0;
  pbVar29 = (byte *)0x0;
  bVar3 = false;
  pbVar4 = abStack_121 + 1;
  pbVar13 = (byte *)((uint)pbVar4 | 9);
code_r0x810de237:
  pbVar15 = (byte *)0x0;
code_r0x810de23f:
  pppppppuVar10 = param2;
  if ((int)((uint)ppppppuVar14 ^ 0x7fffffff) < (int)pbVar15) {
    uRam001f5734 = 0x3d;
    return (uint ******)0xffffffff;
  }
  ppppppuVar14 = (uint ******)(pbVar15 + (int)ppppppuVar14);
  bVar35 = *(byte *)pppppppuVar10;
  param2 = pppppppuVar10;
  if (bVar35 == 0) {
    if (param1 != (uint *)0x0) {
      return ppppppuVar14;
    }
    if (bVar3) {
      if (*(int *)(param5 + 4) == 0) {
        iVar19 = 1;
      }
      else {
        unnamed_function_14755(param4 + 8,*(int *)(param5 + 4),param3);
        if (*(int *)(param5 + 8) == 0) {
          iVar19 = 2;
        }
        else {
          unnamed_function_14755(param4 + 0x10,*(int *)(param5 + 8),param3);
          if (*(int *)(param5 + 0xc) == 0) {
            iVar19 = 3;
          }
          else {
            unnamed_function_14755(param4 + 0x18,*(int *)(param5 + 0xc),param3);
            if (*(int *)(param5 + 0x10) == 0) {
              iVar19 = 4;
            }
            else {
              unnamed_function_14755(param4 + 0x20,*(int *)(param5 + 0x10),param3);
              if (*(int *)(param5 + 0x14) == 0) {
                iVar19 = 5;
              }
              else {
                unnamed_function_14755(param4 + 0x28,*(int *)(param5 + 0x14),param3);
                if (*(int *)(param5 + 0x18) == 0) {
                  iVar19 = 6;
                }
                else {
                  unnamed_function_14755(param4 + 0x30,*(int *)(param5 + 0x18),param3);
                  if (*(int *)(param5 + 0x1c) == 0) {
                    iVar19 = 7;
                  }
                  else {
                    unnamed_function_14755(param4 + 0x38,*(int *)(param5 + 0x1c),param3);
                    if (*(int *)(param5 + 0x20) == 0) {
                      iVar19 = 8;
                    }
                    else {
                      unnamed_function_14755(param4 + 0x40,*(int *)(param5 + 0x20),param3);
                      if (*(int *)(param5 + 0x24) != 0) {
                        unnamed_function_14755(param4 + 0x48,*(int *)(param5 + 0x24),param3);
                        return (uint ******)0x1;
                      }
                      iVar19 = 9;
                    }
                  }
                }
              }
            }
          }
        }
      }
      iVar19 = iVar19 << 2;
      do {
        if (*(int *)(iVar19 + param5) != 0) {
          uRam001f5734 = 0x1c;
          return (uint ******)0xffffffff;
        }
        iVar19 = iVar19 + 4;
      } while (iVar19 != 0x28);
      return (uint ******)0x1;
    }
    return (uint ******)0x0;
  }
  while (pppppppuVar16 = param2, bVar35 != 0) {
    if (bVar35 == 0x25) goto code_r0x810de288;
    param2 = (uint *******)((int)param2 + 1);
    bVar35 = *(byte *)param2;
  }
  goto code_r0x810de2b4;
  while( true ) {
    pppppppuVar16 = (uint *******)((int)pppppppuVar16 + 1);
    param2 = (uint *******)((int)param2 + 2);
    if (*(byte *)param2 != 0x25) break;
code_r0x810de288:
    if (*(byte *)((int)param2 + 1) != 0x25) break;
  }
code_r0x810de2b4:
  pbVar15 = (byte *)((int)pppppppuVar16 - (int)pppppppuVar10);
  if ((int)((uint)ppppppuVar14 ^ 0x7fffffff) < (int)pbVar15) {
    uRam001f5734 = 0x3d;
    return (uint ******)0xffffffff;
  }
  if ((param1 != (uint *)0x0) && ((*param1 & 0x20) == 0)) {
    unnamed_function_14716(pppppppuVar10,pbVar15,param1);
  }
  if (pbVar15 != (byte *)0x0) goto code_r0x810de23f;
  pppppppuVar16 = (uint *******)((int)param2 + 1);
  uVar22 = 0xffffffff;
  iVar19 = (int)(char)*(byte *)((int)param2 + 1);
  uVar17 = iVar19 - 0x30;
  if ((uVar17 < 10) && (*(byte *)((int)param2 + 2) == 0x24)) {
    pppppppuVar16 = (uint *******)((int)param2 + 3);
    iVar19 = (int)(char)*(byte *)((int)param2 + 3);
    bVar3 = true;
    uVar22 = uVar17;
  }
  uVar17 = 0;
  while ((iVar19 - 0x20U < 0x20 && (uVar18 = 1 << (iVar19 - 0x20U & 0x1f), (uVar18 & 0x12889) != 0))
        ) {
    pppppppuVar16 = (uint *******)((int)pppppppuVar16 + 1);
    uVar17 = uVar18 | uVar17;
    iVar19 = (int)(char)*(byte *)pppppppuVar16;
  }
  if (iVar19 == 0x2a) {
    uVar18 = (int)(char)*(byte *)((int)pppppppuVar16 + 1) - 0x30;
    if ((uVar18 < 10) && (*(byte *)((int)pppppppuVar16 + 2) == 0x24)) {
      pppppppuVar16 = (uint *******)((int)pppppppuVar16 + 3);
      bVar3 = true;
      if (param1 == (uint *)0x0) {
        *(undefined4 *)(param5 + uVar18 * 4) = 10;
        param3_00 = (byte *)0x0;
      }
      else {
        param3_00 = *(byte **)(param4 + uVar18 * 8);
      }
    }
    else {
      if (bVar3) {
        uRam001f5734 = 0x1c;
        return (uint ******)0xffffffff;
      }
      pppppppuVar16 = (uint *******)((int)pppppppuVar16 + 1);
      if (param1 == (uint *)0x0) {
        bVar3 = false;
        param3_00 = (byte *)0x0;
        goto code_r0x810de608;
      }
      puVar36 = (undefined4 *)*param3;
      *param3 = puVar36 + 1;
      bVar3 = false;
      param3_00 = (byte *)*puVar36;
    }
    if ((int)param3_00 < 0) {
      param3_00 = (byte *)-(int)param3_00;
      uVar17 = uVar17 | 0x2000;
    }
  }
  else {
    param3_00 = (byte *)0x0;
    uVar18 = iVar19 - 0x30;
    if (uVar18 < 10) {
      do {
        while ((byte *)0xccccccc < param3_00) {
          pbVar15 = (byte *)((int)pppppppuVar16 + 1);
          param3_00 = (byte *)0xffffffff;
          pppppppuVar16 = (uint *******)((int)pppppppuVar16 + 1);
          uVar18 = (int)(char)*pbVar15 - 0x30;
          if (9 < uVar18) {
            uRam001f5734 = 0x3d;
            return (uint ******)0xffffffff;
          }
        }
        uVar21 = (int)param3_00 * 10;
        bVar1 = uVar18 <= (uVar21 ^ 0x7fffffff);
        param3_00 = (byte *)0xffffffff;
        if (bVar1) {
          param3_00 = (byte *)(uVar21 + uVar18);
        }
        pbVar15 = (byte *)((int)pppppppuVar16 + 1);
        pppppppuVar16 = (uint *******)((int)pppppppuVar16 + 1);
        uVar18 = (int)(char)*pbVar15 - 0x30;
      } while (uVar18 < 10);
      if (!bVar1) {
        uRam001f5734 = 0x3d;
        return (uint ******)0xffffffff;
      }
    }
  }
code_r0x810de608:
  uVar18 = 0;
  if (*(byte *)pppppppuVar16 == 0x2e) {
    if ((char)*(byte *)((int)pppppppuVar16 + 1) == 0x2a) {
      uVar21 = (int)(char)*(byte *)((int)pppppppuVar16 + 2) - 0x30;
      if ((uVar21 < 10) && (*(byte *)((int)pppppppuVar16 + 3) == 0x24)) {
        if (param1 == (uint *)0x0) {
          *(undefined4 *)(param5 + uVar21 * 4) = 10;
          pbVar32 = (byte *)0x0;
          bVar1 = true;
          pppppppuVar16 = pppppppuVar16 + 1;
        }
        else {
          pbVar32 = *(byte **)(param4 + uVar21 * 8);
          bVar1 = -1 < (int)pbVar32;
          pppppppuVar16 = pppppppuVar16 + 1;
        }
      }
      else {
        if (bVar3) {
          uRam001f5734 = 0x1c;
          return (uint ******)0xffffffff;
        }
        if (param1 == (uint *)0x0) {
          pbVar32 = (byte *)0x0;
          bVar1 = true;
          pppppppuVar16 = (uint *******)((int)pppppppuVar16 + 2);
        }
        else {
          puVar36 = (undefined4 *)*param3;
          *param3 = puVar36 + 1;
          pbVar32 = (byte *)*puVar36;
          bVar1 = -1 < (int)pbVar32;
          pppppppuVar16 = (uint *******)((int)pppppppuVar16 + 2);
        }
      }
    }
    else {
      pppppppuVar20 = (uint *******)((int)pppppppuVar16 + 1);
      uVar21 = (int)(char)*(byte *)((int)pppppppuVar16 + 1) - 0x30;
      if (uVar21 < 10) {
        pbVar32 = (byte *)0x0;
        do {
          bVar1 = true;
          pbVar15 = (byte *)0xffffffff;
          if (pbVar32 < (byte *)0xccccccd) {
            pbVar15 = (byte *)0xffffffff;
            if (uVar21 <= ((int)pbVar32 * 10 ^ 0x7fffffffU)) {
              pbVar15 = (byte *)((int)pbVar32 * 10 + uVar21);
            }
          }
          pbVar32 = pbVar15;
          pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
          uVar21 = (int)(char)*(byte *)pppppppuVar20 - 0x30;
          pppppppuVar16 = pppppppuVar20;
          uVar18 = 0;
        } while (uVar21 < 10);
      }
      else {
        bVar1 = true;
        pbVar32 = (byte *)0x0;
        pppppppuVar16 = pppppppuVar20;
      }
    }
  }
  else {
    pbVar32 = (byte *)0xffffffff;
    bVar1 = false;
  }
  do {
    uVar21 = uVar18;
    pppppppuVar20 = pppppppuVar16;
    if ((int)(char)*(byte *)pppppppuVar20 - 0x7bU < 0xffffffc6) {
      uRam001f5734 = 0x1c;
      return (uint ******)0xffffffff;
    }
    param2 = (uint *******)((int)pppppppuVar20 + 1);
    uVar18 = (uint)*(byte *)(uVar21 * 0x3a + (int)(char)*(byte *)pppppppuVar20 + 0x1dca7f);
    pppppppuVar16 = param2;
  } while ((uVar18 - 1 & 0xff) < 8);
  if (uVar18 == 0x1b) {
    if (-1 < (int)uVar22) {
      uRam001f5734 = 0x1c;
      return (uint ******)0xffffffff;
    }
    pbVar15 = (byte *)0x0;
    if (param1 == (uint *)0x0) goto code_r0x810de23f;
  }
  else {
    if (uVar18 == 0) {
      uRam001f5734 = 0x1c;
      return (uint ******)0xffffffff;
    }
    if ((int)uVar22 < 0) {
      if (param1 == (uint *)0x0) {
        return (uint ******)0x0;
      }
      unnamed_function_14755(&uStack_338,uVar18,param3);
    }
    else {
      if (param1 == (uint *)0x0) goto code_r0x810de787;
      uStack_338 = *(double *)(param4 + uVar22 * 8);
    }
  }
  uVar22 = *param1;
  if ((uVar22 & 0x20) != 0) {
    return (uint ******)0xffffffff;
  }
  uVar18 = uVar17 & 0xfffeffff;
  uVar33 = uVar18;
  if ((uVar17 & 0x2000) == 0) {
    uVar33 = uVar17;
  }
  uVar23 = (uint)(char)*(byte *)pppppppuVar20;
  uVar17 = uVar23 & 0xffffffd3;
  if ((*(byte *)pppppppuVar20 & 0xf) != 3) {
    uVar17 = uVar23;
  }
  if (uVar21 == 0) {
    uVar17 = uVar23;
  }
  pbVar15 = param3_00;
  if (uVar17 != 0x41) {
    pppppppuVar16 = (uint *******)&uStack_338;
    if (uVar17 != 0x42) {
      if (uVar17 == 0x43) {
        if (uStack_338 == 0.0) {
          uStack_339 = 0;
code_r0x810dff38:
          uVar22 = 0;
          iVar19 = 0x12f814;
          pppppppuVar10 = (uint *******)&uStack_339;
          pbVar30 = (byte *)0x1;
          goto code_r0x810dff57;
        }
        uStack_354 = 0;
        pppppppuStack_358 = (uint *******)uStack_338;
        uStack_338 = (double)CONCAT44(uStack_338._4_4_,&pppppppuStack_358);
        pbVar32 = (byte *)0xffffffff;
        pppppppuVar10 = (uint *******)&pppppppuStack_358;
code_r0x810debdf:
        pbVar27 = (byte *)0x0;
        pppppppuVar16 = pppppppuVar10;
        do {
          if (*pppppppuVar16 == (uint ******)0x0) break;
          uVar22 = unnamed_function_14752(auStack_35c,*pppppppuVar16);
          if ((int)uVar22 < 0) {
            return (uint ******)0xffffffff;
          }
          if ((uint)((int)pbVar32 - (int)pbVar27) < uVar22) break;
          pppppppuVar16 = pppppppuVar16 + 1;
          pbVar27 = pbVar27 + uVar22;
        } while (pbVar27 < pbVar32);
        if ((int)pbVar27 < 0) {
          uRam001f5734 = 0x3d;
          return (uint ******)0xffffffff;
        }
        unnamed_function_14756(param1,0x20,param3_00,pbVar27,uVar33);
        if (pbVar27 == (byte *)0x0) {
          pbVar27 = (byte *)0x0;
        }
        else {
          pbVar32 = (byte *)0x0;
          do {
            if (*pppppppuVar10 == (uint ******)0x0) break;
            iVar19 = unnamed_function_14752(auStack_35c,*pppppppuVar10);
            pbVar32 = pbVar32 + iVar19;
            if (pbVar27 < pbVar32) break;
            if ((*param1 & 0x20) == 0) {
              unnamed_function_14716(auStack_35c,iVar19,param1);
            }
            pppppppuVar10 = pppppppuVar10 + 1;
          } while (pbVar32 < pbVar27);
        }
code_r0x810dec95:
        unnamed_function_14756(param1,0x20,param3_00,pbVar27,uVar33 ^ 0x2000);
        if ((int)param3_00 <= (int)pbVar27) {
          pbVar15 = pbVar27;
        }
        goto code_r0x810de23f;
      }
      if (uVar17 != 0x44) {
        if (((uVar17 == 0x45) || (uVar17 == 0x46)) || (uVar17 == 0x47)) goto code_r0x810decb6;
        if (((((uVar17 != 0x48) && (uVar17 != 0x49)) &&
             ((uVar17 != 0x4a && ((uVar17 != 0x4b && (uVar17 != 0x4c)))))) && (uVar17 != 0x4d)) &&
           ((((uVar17 != 0x4e && (uVar17 != 0x4f)) && (uVar17 != 0x50)) &&
            ((uVar17 != 0x51 && (uVar17 != 0x52)))))) {
          if (uVar17 == 0x53) {
            pppppppuVar10 = (uint *******)uStack_338;
            if (pbVar32 == (byte *)0x0) {
              pbVar27 = (byte *)0x0;
              unnamed_function_14756(param1,0x20,param3_00,0,uVar33);
              goto code_r0x810dec95;
            }
            goto code_r0x810debdf;
          }
          if (((uVar17 != 0x54) && (uVar17 != 0x55)) && ((uVar17 != 0x56 && (uVar17 != 0x57)))) {
            pppppppuVar20 = (uint *******)&uStack_338;
            if (uVar17 == 0x58) goto code_r0x810de928;
            if ((((uVar17 != 0x59) && (uVar17 != 0x5a)) && (uVar17 != 0x5b)) &&
               (((uVar17 != 0x5c && (uVar17 != 0x5d)) &&
                ((uVar17 != 0x5e && ((uVar17 != 0x5f && (uVar17 != 0x60)))))))) {
              if (uVar17 == 0x61) goto code_r0x810decb6;
              if (uVar17 != 0x62) {
                if (uVar17 == 99) {
                  uStack_339 = (undefined1)uStack_338;
                  goto code_r0x810dff38;
                }
                if (uVar17 == 100) {
code_r0x810de9ec:
                  if ((longlong)uStack_338 < 0) {
                    uStack_338 = (double)-(longlong)uStack_338;
                    uVar22 = 1;
                    iVar19 = 0x12f814;
                  }
                  else if ((uVar33 & 0x800) == 0) {
                    iVar19 = 0x12f816;
                    uVar22 = uVar33 & 1;
                    if (uVar22 == 0) {
                      iVar19 = 0x12f814;
                    }
                  }
                  else {
                    uVar22 = 1;
                    iVar19 = 0x12f815;
                  }
code_r0x810dea37:
                  dVar11 = uStack_338;
                  dVar12 = uStack_338;
                  if (0xffffffff < (ulonglong)uStack_338) {
                    do {
                      pppppppuVar20 = (uint *******)((int)pppppppuVar20 + -1);
                      dVar11 = (double)((ulonglong)dVar12 / 10);
                      *(byte *)pppppppuVar20 = SUB81(dVar12,0) + SUB81(dVar11,0) * -10 | 0x30;
                      bVar2 = 0x9ffffffff < (ulonglong)dVar12;
                      dVar12 = dVar11;
                    } while (bVar2);
                  }
                  uVar17 = SUB84(dVar11,0);
                  uVar18 = uVar17;
                  if (9 < (ulonglong)dVar11) {
                    do {
                      pppppppuVar20 = (uint *******)((int)pppppppuVar20 + -1);
                      uVar17 = uVar18 / 10;
                      *(byte *)pppppppuVar20 = (char)uVar18 + (char)uVar17 * -10 | 0x30;
                      bVar2 = 99 < uVar18;
                      uVar18 = uVar17;
                    } while (bVar2);
                  }
                  if (uVar17 != 0) {
                    *(byte *)((int)pppppppuVar20 + -1) = (byte)uVar17 | 0x30;
                    pppppppuVar20 = (uint *******)((int)pppppppuVar20 + -1);
                  }
                  goto code_r0x810deac7;
                }
                if (((uVar17 == 0x65) || (uVar17 == 0x66)) || (uVar17 == 0x67))
                goto code_r0x810decb6;
                if (uVar17 != 0x68) {
                  if (uVar17 == 0x69) goto code_r0x810de9ec;
                  if (((uVar17 != 0x6a) && (uVar17 != 0x6b)) && (uVar17 != 0x6c)) {
                    if (uVar17 == 0x6d) {
                      pppppppuVar10 = (uint *******)unnamed_function_14751(uRam001f5734);
code_r0x810deb42:
                      pbVar27 = (byte *)0x7fffffff;
                      if (pbVar32 < (byte *)0x7fffffff) {
                        pbVar27 = pbVar32;
                      }
                      iVar19 = unnamed_function_14742(pppppppuVar10,0,pbVar27);
                      pbVar30 = (byte *)(iVar19 - (int)pppppppuVar10);
                      if (iVar19 == 0) {
                        pbVar30 = pbVar27;
                      }
                      pppppppuVar16 = (uint *******)(pbVar30 + (int)pppppppuVar10);
                      uVar22 = 0;
                      iVar19 = 0x12f814;
                      if (((int)pbVar32 < 0) && (*(byte *)pppppppuVar16 != 0)) {
                        uRam001f5734 = 0x3d;
                        return (uint ******)0xffffffff;
                      }
                      goto code_r0x810dff57;
                    }
                    if (uVar17 == 0x6e) {
                      pbVar15 = (byte *)0x0;
                      if (uVar21 == 0) {
                        *(uint *******)uStack_338 = ppppppuVar14;
                      }
                      else if (uVar21 == 1) {
                        *(uint *******)uStack_338 = ppppppuVar14;
                      }
                      else if (uVar21 == 2) {
                        *(longlong *)(uint *******)uStack_338 = (longlong)(int)ppppppuVar14;
                      }
                      else if (uVar21 == 3) {
                        *(short *)(uint *******)uStack_338 = (short)ppppppuVar14;
                      }
                      else if (uVar21 == 4) {
                        *(byte *)(uint *******)uStack_338 = (byte)ppppppuVar14;
                      }
                      else if (uVar21 != 5) {
                        if (uVar21 == 6) {
                          *(uint *******)uStack_338 = ppppppuVar14;
                        }
                        else if (uVar21 == 7) {
                          *(longlong *)(uint *******)uStack_338 = (longlong)(int)ppppppuVar14;
                        }
                      }
                      goto code_r0x810de23f;
                    }
                    dVar11 = uStack_338;
                    if (uVar17 == 0x6f) {
                      for (; dVar11 != 0.0; dVar11 = (double)((ulonglong)dVar11 >> 3)) {
                        *(byte *)((int)pppppppuVar20 + -1) = SUB81(dVar11,0) & 7 | 0x30;
                        pppppppuVar20 = (uint *******)((int)pppppppuVar20 + -1);
                      }
                      uVar22 = 0;
                      iVar19 = 0x12f814;
                      if (((uVar33 & 8) != 0) &&
                         (pbVar27 = (byte *)((int)auStack_330 + (-7 - (int)pppppppuVar20)),
                         (int)pbVar32 <= (int)pbVar27)) {
                        pbVar32 = pbVar27;
                      }
                    }
                    else {
                      if (uVar17 != 0x70) {
                        if ((uVar17 != 0x71) && (uVar17 != 0x72)) {
                          if (uVar17 == 0x73) {
                            pppppppuVar10 = (uint *******)uStack_338;
                            if ((uint *******)uStack_338 == (uint *******)0x0) {
                              pppppppuVar10 = (uint *******)0x16b6cb;
                            }
                            goto code_r0x810deb42;
                          }
                          if (uVar17 != 0x74) {
                            if (uVar17 == 0x75) {
                              uVar22 = 0;
                              iVar19 = 0x12f814;
                              goto code_r0x810dea37;
                            }
                            if (((uVar17 != 0x76) && (uVar17 != 0x77)) && (uVar17 == 0x78))
                            goto code_r0x810de928;
                          }
                        }
                        goto code_r0x810dfaef;
                      }
                      pbVar27 = (byte *)0x8;
                      if ((byte *)0x8 < pbVar32) {
                        pbVar27 = pbVar32;
                      }
                      pbVar32 = pbVar27;
                      uVar33 = uVar33 | 8;
                      uVar17 = 0x78;
code_r0x810de928:
                      uVar22 = 0;
                      iVar19 = 0x12f814;
                      if (uStack_338 != 0.0) {
                        dVar11 = uStack_338;
                        do {
                          pppppppuVar20 = (uint *******)((int)pppppppuVar20 + -1);
                          *(byte *)pppppppuVar20 =
                               *(byte *)((SUB84(dVar11,0) & 0xf) + 0x1dcc90) | (byte)uVar17 & 0x20;
                          dVar11 = (double)((ulonglong)dVar11 >> 4);
                        } while (dVar11 != 0.0);
                        uVar22 = 0;
                        iVar19 = 0x12f814;
                        if ((uVar33 & 8) != 0) {
                          uVar22 = 2;
                          iVar19 = (uVar17 >> 4) + 0x12f814;
                        }
                      }
                    }
code_r0x810deac7:
                    if ((bool)(bVar1 & (int)pbVar32 < 0)) {
                      uRam001f5734 = 0x3d;
                      return (uint ******)0xffffffff;
                    }
                    uVar18 = uVar33 & 0xfffeffff;
                    if (!bVar1) {
                      uVar18 = uVar33;
                    }
                    if (((uStack_338 != 0.0) ||
                        (pppppppuVar10 = (uint *******)&uStack_338, pbVar30 = (byte *)0x0,
                        pbVar32 != (byte *)0x0)) &&
                       (pbVar27 = (byte *)((int)&uStack_338 +
                                          ((uint)(uStack_338 == 0.0) - (int)pppppppuVar20)),
                       pppppppuVar10 = pppppppuVar20, pbVar30 = pbVar32,
                       (int)pbVar32 <= (int)pbVar27)) {
                      pbVar30 = pbVar27;
                    }
                    goto code_r0x810dff57;
                  }
                }
              }
            }
          }
        }
      }
    }
code_r0x810dfaef:
    uVar22 = 0;
    iVar19 = 0x12f814;
    pbVar30 = pbVar32;
    uVar18 = uVar33;
code_r0x810dff57:
    pbVar27 = (byte *)((int)pppppppuVar16 - (int)pppppppuVar10);
    pbVar32 = pbVar30;
    if ((int)pbVar30 <= (int)pbVar27) {
      pbVar32 = pbVar27;
    }
    if ((int)pbVar32 <= (int)(uVar22 ^ 0x7fffffff)) {
      pbVar31 = pbVar32 + uVar22;
      if ((int)param3_00 <= (int)pbVar31) {
        pbVar15 = pbVar31;
      }
      if (pbVar15 <= (byte *)((uint)ppppppuVar14 ^ 0x7fffffff)) {
        uVar18 = uVar18 & 0x12000;
        if ((uVar18 == 0) && ((int)pbVar31 < (int)param3_00)) {
          uVar17 = (int)pbVar15 - (int)pbVar31;
          bVar1 = 0xff < uVar17;
          uVar21 = uVar17;
          if (bVar1) {
            uVar21 = 0x100;
          }
          if (uVar21 != 0) {
            memory_fill(0,uVar21,0x20,auStack_330);
          }
          while (bVar1) {
            if ((*param1 & 0x20) == 0) {
              unnamed_function_14716(auStack_330,0x100,param1);
            }
            uVar17 = uVar17 - 0x100;
            bVar1 = 0xff < uVar17;
          }
          if ((*param1 & 0x20) == 0) {
            unnamed_function_14716(auStack_330,uVar17,param1);
          }
        }
        if ((*param1 & 0x20) == 0) {
          unnamed_function_14716(iVar19,uVar22,param1);
        }
        if ((uVar18 == 0x10000) && ((int)pbVar31 < (int)param3_00)) {
          uVar22 = (int)pbVar15 - (int)pbVar31;
          bVar1 = 0xff < uVar22;
          uVar17 = uVar22;
          if (bVar1) {
            uVar17 = 0x100;
          }
          if (uVar17 != 0) {
            memory_fill(0,uVar17,0x30,auStack_330);
          }
          while (bVar1) {
            if ((*param1 & 0x20) == 0) {
              unnamed_function_14716(auStack_330,0x100,param1);
            }
            uVar22 = uVar22 - 0x100;
            bVar1 = 0xff < uVar22;
          }
          if ((*param1 & 0x20) == 0) {
            unnamed_function_14716(auStack_330,uVar22,param1);
          }
        }
        if ((int)pbVar27 < (int)pbVar30) {
          uVar22 = (int)pbVar32 - (int)pbVar27;
          bVar1 = 0xff < uVar22;
          uVar17 = uVar22;
          if (bVar1) {
            uVar17 = 0x100;
          }
          if (uVar17 != 0) {
            memory_fill(0,uVar17,0x30,auStack_330);
          }
          while (bVar1) {
            if ((*param1 & 0x20) == 0) {
              unnamed_function_14716(auStack_330,0x100,param1);
            }
            uVar22 = uVar22 - 0x100;
            bVar1 = 0xff < uVar22;
          }
          if ((*param1 & 0x20) == 0) {
            unnamed_function_14716(auStack_330,uVar22,param1);
          }
        }
        if ((*param1 & 0x20) == 0) {
          unnamed_function_14716(pppppppuVar10,pbVar27,param1);
        }
        if ((uVar18 == 0x2000) && ((int)pbVar31 < (int)param3_00)) {
          uVar22 = (int)pbVar15 - (int)pbVar31;
          bVar1 = 0xff < uVar22;
          uVar17 = uVar22;
          if (bVar1) {
            uVar17 = 0x100;
          }
          if (uVar17 != 0) {
            memory_fill(0,uVar17,0x20,auStack_330);
          }
          while (bVar1) {
            if ((*param1 & 0x20) == 0) {
              unnamed_function_14716(auStack_330,0x100,param1);
            }
            uVar22 = uVar22 - 0x100;
            bVar1 = 0xff < uVar22;
          }
          if ((*param1 & 0x20) == 0) {
            unnamed_function_14716(auStack_330,uVar22,param1);
          }
        }
        goto code_r0x810de23f;
      }
    }
    uRam001f5734 = 0x3d;
    return (uint ******)0xffffffff;
  }
code_r0x810decb6:
  if ((bool)(bVar1 & (int)pbVar32 < 0)) {
    uRam001f5734 = 0x3d;
    return (uint ******)0xffffffff;
  }
  uStack_104 = 0;
  if ((longlong)uStack_338 < 0) {
    dVar11 = -uStack_338;
    uVar18 = 1;
    param1_00 = (char *)0x12f81e;
    bVar1 = false;
  }
  else {
    dVar11 = uStack_338;
    if ((uVar33 & 0x800) == 0) {
      param1_00 = (char *)0x12f824;
      uVar18 = uVar33 & 1;
      if (uVar18 == 0) {
        param1_00 = (char *)0x12f81f;
      }
      bVar1 = uVar18 == 0;
    }
    else {
      uVar18 = 1;
      param1_00 = (char *)0x12f821;
      bVar1 = false;
    }
  }
  if (INFINITY <= dVar11) {
    pbVar32 = (byte *)(uVar18 + 3);
    if (((uVar33 & 0x2000) == 0) && (pbVar32 < param3_00)) {
      uVar23 = (int)param3_00 - (int)pbVar32;
      uVar21 = uVar23;
      if (0xff < uVar23) {
        uVar21 = 0x100;
      }
      if (uVar21 != 0) {
        memory_fill(0,uVar21,0x20,auStack_100);
      }
      if (0xff < uVar23) {
        do {
          if ((*param1 & 0x20) == 0) {
            unnamed_function_14716(auStack_100,0x100,param1);
          }
          uVar23 = uVar23 - 0x100;
        } while (0xff < uVar23);
        uVar22 = *param1;
      }
      if ((uVar22 & 0x20) == 0) {
        unnamed_function_14716(auStack_100,uVar23,param1);
        uVar22 = *param1;
      }
    }
    if ((uVar22 & 0x20) == 0) {
      unnamed_function_14716(param1_00,uVar18,param1);
      uVar22 = *param1;
    }
    if ((uVar22 & 0x20) == 0) {
      param1_01 = 0x1404a3;
      if ((uVar17 & 0x20) == 0) {
        param1_01 = 0x1531fa;
      }
      unnamed_function_14716(param1_01,3,param1);
    }
    if (((uVar33 & 0x12000) == 0x2000) && (pbVar32 < param3_00)) {
      uVar22 = (int)param3_00 - (int)pbVar32;
      bVar1 = 0xff < uVar22;
      uVar17 = uVar22;
      if (bVar1) {
        uVar17 = 0x100;
      }
      if (uVar17 != 0) {
        memory_fill(0,uVar17,0x20,auStack_100);
      }
      while (bVar1) {
        if ((*param1 & 0x20) == 0) {
          unnamed_function_14716(auStack_100,0x100,param1);
        }
        uVar22 = uVar22 - 0x100;
        bVar1 = 0xff < uVar22;
      }
      if ((*param1 & 0x20) == 0) {
        unnamed_function_14716(auStack_100,uVar22,param1);
      }
    }
    if (param3_00 <= pbVar32) {
      pbVar15 = pbVar32;
    }
    goto code_r0x810de23f;
  }
  dVar11 = unnamed_function_14701(dVar11,&uStack_104);
  uVar22 = uStack_104;
  dVar11 = dVar11 + dVar11;
  if (dVar11 == 0.0) {
    if ((uVar17 | 0x20) == 0x61) {
code_r0x810dfb16:
      if (pbVar32 < (byte *)0xd) {
        dVar12 = unnamed_function_14709(1.0,(int)pbVar32 * -4 + 0x34);
        if (param1_00[(int)(uVar17 << 0x1a) >> 0x1f & 9] == '-') {
          dVar11 = -(dVar12 + (-dVar11 - dVar12));
        }
        else {
          dVar11 = (dVar11 + dVar12) - dVar12;
        }
      }
      uVar22 = uStack_104;
      iVar19 = 0xc;
      uVar23 = (uStack_104 ^ (int)uStack_104 >> 0x1f) - ((int)uStack_104 >> 0x1f);
      iVar26 = iVar19;
      uVar21 = uVar23;
      if (9 < uVar23) {
        do {
          iVar19 = iVar26 + -1;
          uVar23 = uVar21 / 10;
          abStack_12d[iVar26] = (char)uVar21 + (char)uVar23 * -10 | 0x30;
          bVar1 = 99 < uVar21;
          iVar26 = iVar19;
          uVar21 = uVar23;
        } while (bVar1);
      }
      if (uVar23 != 0) {
        abStack_12d[iVar19] = (byte)uVar23 | 0x30;
        iVar19 = iVar19 + -1;
      }
      pbVar27 = abStack_12d + iVar19 + 1;
      if (iVar19 == 0xc) {
        pbVar27 = abStack_121;
        abStack_121[0] = 0x30;
      }
      pbVar30 = pbVar27 + -2;
      *pbVar30 = (byte)uVar17 + 0xf;
      bVar35 = 0x2d;
      if (-1 < (int)uVar22) {
        bVar35 = 0x2b;
      }
      pbVar27[-1] = bVar35;
      pbVar27 = abStack_121 + 1;
      do {
        *pbVar27 = *(byte *)((int)dVar11 + 0x1dcc90) | (byte)uVar17 & 0x20;
        dVar11 = (dVar11 - (double)(int)dVar11) * 16.0;
        pbVar31 = pbVar27 + 1;
        if (((int)pbVar31 - (int)(abStack_121 + 1) == 1) &&
           (((uVar33 & 8) != 0 || 0 < (int)pbVar32) || dVar11 != 0.0)) {
          pbVar27[1] = 0x2e;
          pbVar31 = pbVar27 + 2;
        }
        pbVar27 = pbVar31;
      } while (dVar11 != 0.0);
      iVar19 = (int)pbVar4 - (int)pbVar30;
      if ((int)(0x7ffffffb - (uVar18 + iVar19)) < (int)pbVar32) {
        uRam001f5734 = 0x3d;
        return (uint ******)0xffffffff;
      }
      pbVar31 = pbVar31 + -(int)(abStack_121 + 1);
      pbVar27 = pbVar32 + 2;
      if ((int)pbVar32 <= (int)(pbVar31 + -2)) {
        pbVar27 = pbVar31;
      }
      if (pbVar32 == (byte *)0x0) {
        pbVar27 = pbVar31;
      }
      pbVar32 = pbVar27 + iVar19 + (uVar18 | 2);
      uVar33 = uVar33 & 0x12000;
      if ((uVar33 == 0) && ((int)pbVar32 < (int)param3_00)) {
        uVar22 = (int)param3_00 - (int)pbVar32;
        bVar1 = 0xff < uVar22;
        uVar21 = uVar22;
        if (bVar1) {
          uVar21 = 0x100;
        }
        if (uVar21 != 0) {
          memory_fill(0,uVar21,0x20,auStack_100);
        }
        while (bVar1) {
          if ((*param1 & 0x20) == 0) {
            unnamed_function_14716(auStack_100,0x100,param1);
          }
          uVar22 = uVar22 - 0x100;
          bVar1 = 0xff < uVar22;
        }
        if ((*param1 & 0x20) == 0) {
          unnamed_function_14716(auStack_100,uVar22,param1);
        }
      }
      if ((*param1 & 0x20) == 0) {
        unnamed_function_14716(param1_00 + ((int)(uVar17 << 0x1a) >> 0x1f & 9),uVar18 | 2,param1);
      }
      if ((uVar33 == 0x10000) && ((int)pbVar32 < (int)param3_00)) {
        uVar22 = (int)param3_00 - (int)pbVar32;
        bVar1 = 0xff < uVar22;
        uVar17 = uVar22;
        if (bVar1) {
          uVar17 = 0x100;
        }
        if (uVar17 != 0) {
          memory_fill(0,uVar17,0x30,auStack_100);
        }
        while (bVar1) {
          if ((*param1 & 0x20) == 0) {
            unnamed_function_14716(auStack_100,0x100,param1);
          }
          uVar22 = uVar22 - 0x100;
          bVar1 = 0xff < uVar22;
        }
        if ((*param1 & 0x20) == 0) {
          unnamed_function_14716(auStack_100,uVar22,param1);
        }
      }
      if ((*param1 & 0x20) == 0) {
        unnamed_function_14716(abStack_121 + 1,pbVar31,param1);
      }
      uVar22 = (int)pbVar27 - (int)pbVar31;
      if (0 < (int)uVar22) {
        bVar1 = 0xff < uVar22;
        uVar17 = uVar22;
        if (bVar1) {
          uVar17 = 0x100;
        }
        if (uVar17 != 0) {
          memory_fill(0,uVar17,0x30,auStack_100);
        }
        while (bVar1) {
          if ((*param1 & 0x20) == 0) {
            unnamed_function_14716(auStack_100,0x100,param1);
          }
          uVar22 = uVar22 - 0x100;
          bVar1 = 0xff < uVar22;
        }
        if ((*param1 & 0x20) == 0) {
          unnamed_function_14716(auStack_100,uVar22,param1);
        }
      }
      if ((*param1 & 0x20) == 0) {
        unnamed_function_14716(pbVar30,iVar19,param1);
      }
      if ((uVar33 == 0x2000) && ((int)pbVar32 < (int)param3_00)) {
        uVar22 = (int)param3_00 - (int)pbVar32;
        bVar1 = 0xff < uVar22;
        uVar17 = uVar22;
        if (bVar1) {
          uVar17 = 0x100;
        }
        if (uVar17 != 0) {
          memory_fill(0,uVar17,0x20,auStack_100);
        }
        while (bVar1) {
          if ((*param1 & 0x20) == 0) {
            unnamed_function_14716(auStack_100,0x100,param1);
          }
          uVar22 = uVar22 - 0x100;
          bVar1 = 0xff < uVar22;
        }
        if ((*param1 & 0x20) == 0) {
          unnamed_function_14716(auStack_100,uVar22,param1);
        }
      }
      if ((int)param3_00 <= (int)pbVar32) {
        pbVar15 = pbVar32;
      }
      goto code_r0x810de23f;
    }
  }
  else {
    uStack_104 = uStack_104 - 1;
    if ((uVar17 | 0x20) == 0x61) goto code_r0x810dfb16;
    uStack_104 = uVar22 - 0x1d;
    dVar11 = dVar11 * 268435456.0;
  }
  uVar22 = uStack_104;
  uVar21 = uVar17 | 0x20;
  pbVar27 = (byte *)0x6;
  if ((int)pbVar32 >= 0) {
    pbVar27 = pbVar32;
  }
  iVar19 = 0;
  bVar2 = -1 < (int)uStack_104;
  if (bVar2) {
    iVar19 = 0x1e8;
  }
  puVar8 = (uint *)((int)auStack_330 + iVar19);
  puVar6 = puVar8;
  do {
    *puVar6 = (int)dVar11;
    puVar6 = puVar6 + 1;
    dVar11 = (dVar11 - (double)(uint)(int)dVar11) * 1000000000.0;
    puVar37 = puVar8;
  } while (dVar11 != 0.0);
  while (0 < (int)uVar22) {
    uVar23 = 0x1d;
    if (uVar22 < 0x1d) {
      uVar23 = uVar22;
    }
    puVar5 = puVar6 + -1;
    puVar7 = puVar6;
    if (puVar37 <= puVar5) {
      uVar9 = 0;
      do {
        uVar38 = ((ulonglong)*puVar5 << ((ulonglong)uVar23 & 0x3f)) + uVar9;
        uVar9 = uVar38 / 1000000000;
        *puVar5 = (int)uVar38 + (uint)uVar9 * -1000000000;
        puVar5 = puVar5 + -1;
      } while (puVar37 <= puVar5);
      if (999999999 < uVar38) {
        puVar37 = puVar37 + -1;
        *puVar37 = (uint)uVar9;
      }
    }
    do {
      puVar6 = puVar7;
      if (puVar6 <= puVar37) break;
      puVar7 = puVar6 + -1;
    } while (puVar6[-1] == 0);
    uVar22 = uStack_104 - uVar23;
    uStack_104 = uVar22;
  }
  if ((int)uVar22 < 0) {
    iVar19 = (uint)(pbVar27 + 0x19) / 9 + 1;
    pbVar29 = (byte *)(uint)(uVar21 == 0x66);
    do {
      uVar23 = 9;
      if (-uVar22 < 9) {
        uVar23 = -uVar22;
      }
      if (puVar37 < puVar6) {
        uVar22 = 0;
        puVar7 = puVar37;
        do {
          uVar28 = *puVar7;
          *puVar7 = uVar22 + (uVar28 >> (uVar23 & 0x1f));
          uVar22 = (uVar28 & (-1 << (uVar23 & 0x1f) ^ 0xffffffffU)) *
                   (1000000000U >> (uVar23 & 0x1f));
          puVar7 = puVar7 + 1;
        } while (puVar7 < puVar6);
        iVar26 = 0;
        if (*puVar37 == 0) {
          iVar26 = 4;
        }
        if (uVar22 != 0) {
          *puVar6 = uVar22;
          puVar6 = puVar6 + 1;
        }
      }
      else {
        iVar26 = 0;
        if (*puVar37 == 0) {
          iVar26 = 4;
        }
      }
      uVar22 = uStack_104 + uVar23;
      uStack_104 = uVar22;
      puVar37 = (uint *)(iVar26 + (int)puVar37);
      puVar7 = puVar8;
      if (pbVar29 == (byte *)0x0) {
        puVar7 = puVar37;
      }
      puVar5 = puVar7 + iVar19;
      if ((int)puVar6 - (int)puVar7 >> 2 <= iVar19) {
        puVar5 = puVar6;
      }
      puVar6 = puVar5;
    } while ((int)uVar22 < 0);
  }
  uVar22 = 0;
  if (puVar37 < puVar6) {
    uVar22 = ((int)puVar8 - (int)puVar37 >> 2) * 9;
    if (9 < *puVar37) {
      uVar23 = 10;
      do {
        uVar22 = uVar22 + 1;
        uVar23 = uVar23 * 10;
      } while (uVar23 <= *puVar37);
    }
  }
  uVar23 = uVar22;
  if (uVar21 == 0x66) {
    uVar23 = 0;
  }
  pbVar32 = pbVar27 + (-(uint)(uVar21 == 0x67 && pbVar27 != (byte *)0x0) - uVar23);
  puVar7 = puVar6;
  if (((int)puVar6 - (int)puVar8 >> 2) * 9 + -9 <= (int)pbVar32) goto code_r0x810df3a0;
  iVar19 = ((int)(pbVar32 + 0x2400) / 9) * 4;
  iVar26 = -0xffc;
  if (bVar2) {
    iVar26 = -0xe14;
  }
  puVar5 = (uint *)((int)auStack_330 + iVar19 + iVar26);
  uVar23 = 10;
  iVar24 = (int)(pbVar32 + 0x2400) % 9;
  if (iVar24 < 8) {
    uVar28 = 8U - iVar24 & 7;
    if (6 < iVar24 - 1U) {
      uVar25 = 8U - iVar24 & 0xfffffff8;
      do {
        uVar23 = uVar23 * 100000000;
        uVar25 = uVar25 - 8;
      } while (uVar25 != 0);
      if (uVar28 == 0) goto code_r0x810df21d;
    }
    do {
      uVar23 = uVar23 * 10;
      uVar28 = uVar28 - 1;
    } while (uVar28 != 0);
  }
code_r0x810df21d:
  uVar28 = *puVar5;
  pbVar29 = (byte *)(uVar28 / uVar23);
  uVar25 = uVar28 - (int)pbVar29 * uVar23;
  if (uVar25 != 0 || puVar5 + 1 != puVar6) {
    if ((((uint)pbVar29 & 1) != 0) ||
       (((dVar11 = 9007199254740992.0, uVar23 == 1000000000 && (puVar37 < puVar5)) &&
        ((puVar5[-1] & 1) != 0)))) {
      dVar11 = 9007199254740994.0;
    }
    dVar12 = 1.0;
    if (puVar6 != puVar5 + 1) {
      dVar12 = 1.5;
    }
    if (uVar25 != uVar23 >> 1) {
      dVar12 = 1.5;
    }
    dVar34 = 0.5;
    if (uVar23 >> 1 <= uVar25) {
      dVar34 = dVar12;
    }
    if ((!bVar1) && (*param1_00 == '-')) {
      dVar34 = -dVar34;
      dVar11 = -dVar11;
    }
    *puVar5 = uVar28 - uVar25;
    if (dVar11 + dVar34 != dVar11) {
      uVar23 = uVar23 + (uVar28 - uVar25);
      *puVar5 = uVar23;
      if (999999999 < uVar23) {
        puVar7 = (uint *)((int)auStack_330 + iVar19 + iVar26 + -4);
        do {
          puVar5 = puVar7;
          puVar5[1] = 0;
          if (puVar5 < puVar37) {
            puVar37 = puVar37 + -1;
            *puVar37 = 0;
          }
          uVar22 = *puVar5;
          *puVar5 = uVar22 + 1;
          puVar7 = puVar5 + -1;
        } while (999999999 < uVar22 + 1);
      }
      uVar22 = ((int)puVar8 - (int)puVar37 >> 2) * 9;
      if (9 < *puVar37) {
        uVar23 = 10;
        do {
          uVar22 = uVar22 + 1;
          uVar23 = uVar23 * 10;
        } while (uVar23 <= *puVar37);
      }
    }
  }
  puVar7 = puVar5 + 1;
  if (puVar6 <= puVar5 + 1) {
    puVar7 = puVar6;
  }
code_r0x810df3a0:
  iVar19 = (int)puVar7 - (int)puVar8;
  do {
    iVar26 = iVar19;
    puVar6 = puVar7;
    if (puVar37 >= puVar6) break;
    puVar7 = puVar6 + -1;
    iVar19 = iVar26 + -4;
  } while (puVar6[-1] == 0);
  if (uVar21 == 0x67) {
    uVar21 = uVar22 ^ 0xffffffff;
    if (pbVar27 == (byte *)0x0) {
      pbVar27 = (byte *)0x1;
    }
    if ((int)pbVar27 <= (int)uVar22 || (int)uVar22 < -4) {
      uVar21 = 0xffffffff;
    }
    pbVar32 = pbVar27 + uVar21;
    iVar19 = -1;
    if ((int)pbVar27 <= (int)uVar22 || (int)uVar22 < -4) {
      iVar19 = -2;
    }
    uVar17 = iVar19 + uVar17;
    uVar21 = uVar33 & 8;
    if (uVar21 == 0) {
      iVar19 = -9;
      if ((puVar37 < puVar6) && (uVar21 = puVar6[-1], uVar21 != 0)) {
        iVar19 = 0;
        if (uVar21 % 10 == 0) {
          uVar23 = 10;
          iVar19 = 0;
          do {
            iVar19 = iVar19 + -1;
            uVar23 = uVar23 * 10;
          } while (uVar21 % uVar23 == 0);
        }
      }
      iVar26 = (iVar26 >> 2) * 9;
      if ((uVar17 & 0xffffffdf) == 0x46) {
        uVar21 = 0;
        pbVar27 = (byte *)(iVar19 + iVar26 + -9);
        if ((int)pbVar27 < 1) {
          pbVar27 = (byte *)0x0;
        }
        if ((int)pbVar27 <= (int)pbVar32) {
          pbVar32 = pbVar27;
        }
      }
      else {
        uVar21 = 0;
        pbVar27 = (byte *)(iVar26 + uVar22 + iVar19 + -9);
        if ((int)pbVar27 < 1) {
          pbVar27 = (byte *)0x0;
        }
        if ((int)pbVar27 <= (int)pbVar32) {
          pbVar32 = pbVar27;
        }
      }
    }
  }
  else {
    uVar21 = uVar33 & 8;
    pbVar32 = pbVar27;
  }
  iVar19 = 0x7ffffffd;
  if (pbVar32 == (byte *)0x0 && uVar21 == 0) {
    iVar19 = 0x7ffffffe;
  }
  if (iVar19 < (int)pbVar32) {
    uRam001f5734 = 0x3d;
    return (uint ******)0xffffffff;
  }
  pbVar27 = pbVar32 + (pbVar32 != (byte *)0x0 || uVar21 != 0) + 1;
  bVar1 = (uVar17 & 0xffffffdf) == 0x46;
  if (bVar1) {
    if ((int)((uint)pbVar27 ^ 0x7fffffff) < (int)uVar22) {
      uRam001f5734 = 0x3d;
      return (uint ******)0xffffffff;
    }
    if ((int)uVar22 < 1) {
      uVar22 = 0;
    }
  }
  else {
    uVar28 = (uVar22 ^ (int)uVar22 >> 0x1f) - ((int)uVar22 >> 0x1f);
    pbVar30 = pbVar4;
    uVar23 = uVar28;
    if (9 < uVar28) {
      do {
        pbVar30 = pbVar30 + -1;
        uVar28 = uVar23 / 10;
        *pbVar30 = (char)uVar23 + (char)uVar28 * -10 | 0x30;
        bVar2 = 99 < uVar23;
        uVar23 = uVar28;
      } while (bVar2);
    }
    if (uVar28 != 0) {
      pbVar30 = pbVar30 + -1;
      *pbVar30 = (byte)uVar28 | 0x30;
    }
    if (((int)pbVar4 - (int)pbVar30 < 2) &&
       (pbVar29 = pbVar30 + (-0x23e - (int)auStack_360), pbVar30 = &bStack_122,
       pbVar29 != (byte *)0x0)) {
      memory_fill(0,pbVar29,0x30,&bStack_122);
    }
    pbVar29 = pbVar30 + -2;
    *pbVar29 = (byte)uVar17;
    bVar35 = 0x2d;
    if (-1 < (int)uVar22) {
      bVar35 = 0x2b;
    }
    pbVar30[-1] = bVar35;
    uVar22 = (int)pbVar4 - (int)pbVar29;
    if ((int)((uint)pbVar27 ^ 0x7fffffff) < (int)uVar22) {
      uRam001f5734 = 0x3d;
      return (uint ******)0xffffffff;
    }
  }
  if ((int)(uVar18 ^ 0x7fffffff) < (int)(pbVar27 + uVar22)) {
    uRam001f5734 = 0x3d;
    return (uint ******)0xffffffff;
  }
  pbVar27 = pbVar27 + uVar22 + uVar18;
  uVar33 = uVar33 & 0x12000;
  if ((uVar33 == 0) && ((int)pbVar27 < (int)param3_00)) {
    uVar22 = (int)param3_00 - (int)pbVar27;
    bVar2 = 0xff < uVar22;
    uVar17 = uVar22;
    if (bVar2) {
      uVar17 = 0x100;
    }
    if (uVar17 != 0) {
      memory_fill(0,uVar17,0x20,auStack_100);
    }
    while (bVar2) {
      if ((*param1 & 0x20) == 0) {
        unnamed_function_14716(auStack_100,0x100,param1);
      }
      uVar22 = uVar22 - 0x100;
      bVar2 = 0xff < uVar22;
    }
    if ((*param1 & 0x20) == 0) {
      unnamed_function_14716(auStack_100,uVar22,param1);
    }
  }
  if ((*param1 & 0x20) == 0) {
    unnamed_function_14716(param1_00,uVar18,param1);
  }
  if ((uVar33 == 0x10000) && ((int)pbVar27 < (int)param3_00)) {
    uVar22 = (int)param3_00 - (int)pbVar27;
    bVar2 = 0xff < uVar22;
    uVar17 = uVar22;
    if (bVar2) {
      uVar17 = 0x100;
    }
    if (uVar17 != 0) {
      memory_fill(0,uVar17,0x30,auStack_100);
    }
    while (bVar2) {
      if ((*param1 & 0x20) == 0) {
        unnamed_function_14716(auStack_100,0x100,param1);
      }
      uVar22 = uVar22 - 0x100;
      bVar2 = 0xff < uVar22;
    }
    if ((*param1 & 0x20) == 0) {
      unnamed_function_14716(auStack_100,uVar22,param1);
    }
  }
  if (bVar1) {
    puVar7 = puVar8;
    puVar5 = puVar8;
    if (puVar37 <= puVar8) {
      puVar7 = puVar37;
      puVar5 = puVar37;
    }
    do {
      iVar19 = 9;
      uVar17 = *puVar7;
      iVar26 = iVar19;
      uVar22 = uVar17;
      if (9 < uVar17) {
        do {
          iVar19 = iVar26 + -1;
          uVar17 = uVar22 / 10;
          abStack_121[iVar26] = (char)uVar22 + (char)uVar17 * -10 | 0x30;
          bVar1 = 99 < uVar22;
          iVar26 = iVar19;
          uVar22 = uVar17;
        } while (bVar1);
      }
      if (uVar17 != 0) {
        abStack_121[iVar19] = (byte)uVar17 | 0x30;
        iVar19 = iVar19 + -1;
      }
      pbVar30 = abStack_121 + 1;
      pbVar31 = pbVar30 + iVar19;
      if (puVar7 == puVar5) {
        if (iVar19 == 9) {
          pbVar31 = abStack_118;
          abStack_118[0] = 0x30;
        }
      }
      else if (0 < iVar19) {
        pbVar31 = pbVar30;
        if (abStack_121 + iVar19 <= pbVar30) {
          pbVar31 = abStack_121 + iVar19;
        }
        if (pbVar30 + (iVar19 - (int)pbVar31) != (byte *)0x0) {
          memory_fill(0,pbVar30 + (iVar19 - (int)pbVar31),0x30,pbVar31);
        }
      }
      if ((*param1 & 0x20) == 0) {
        unnamed_function_14716(pbVar31,(int)pbVar13 - (int)pbVar31,param1);
      }
      puVar7 = puVar7 + 1;
    } while (puVar7 <= puVar8);
    if ((pbVar32 != (byte *)0x0 || uVar21 != 0) && ((*param1 & 0x20) == 0)) {
      unnamed_function_14716(0x16a94b,1,param1);
    }
    if ((0 < (int)pbVar32) && (pbVar30 = pbVar32, puVar7 < puVar6)) {
      do {
        uVar17 = *puVar7;
        pbVar32 = pbVar13;
        uVar22 = uVar17;
        if (9 < uVar17) {
          do {
            pbVar32 = pbVar32 + -1;
            uVar17 = uVar22 / 10;
            *pbVar32 = (char)uVar22 + (char)uVar17 * -10 | 0x30;
            bVar1 = 99 < uVar22;
            uVar22 = uVar17;
          } while (bVar1);
        }
        if (uVar17 != 0) {
          pbVar32 = pbVar32 + -1;
          *pbVar32 = (byte)uVar17 | 0x30;
        }
        pbVar31 = abStack_121 + 1;
        if (pbVar31 < pbVar32) {
          if ((int)pbVar32 - (int)pbVar31 != 0) {
            memory_fill(0,(int)pbVar32 - (int)pbVar31,0x30,pbVar31);
          }
          pbVar32 = abStack_121 + 1;
        }
        if ((*param1 & 0x20) == 0) {
          pbVar31 = (byte *)0x9;
          if (pbVar30 < (byte *)0x9) {
            pbVar31 = pbVar30;
          }
          unnamed_function_14716(pbVar32,pbVar31,param1);
        }
        pbVar32 = pbVar30 + -9;
        puVar7 = puVar7 + 1;
      } while ((puVar7 < puVar6) && (bVar1 = 9 < (int)pbVar30, pbVar30 = pbVar32, bVar1));
    }
    unnamed_function_14756(param1,0x30,pbVar32 + 9,9,0);
  }
  else {
    if (-1 < (int)pbVar32) {
      puVar8 = puVar37;
      if (puVar6 <= puVar37) {
        puVar6 = puVar37 + 1;
      }
      do {
        iVar19 = 9;
        uVar17 = *puVar8;
        iVar26 = iVar19;
        uVar22 = uVar17;
        if (9 < uVar17) {
          do {
            iVar19 = iVar26 + -1;
            uVar17 = uVar22 / 10;
            abStack_121[iVar26] = (char)uVar22 + (char)uVar17 * -10 | 0x30;
            bVar1 = 99 < uVar22;
            iVar26 = iVar19;
            uVar22 = uVar17;
          } while (bVar1);
        }
        if (uVar17 != 0) {
          abStack_121[iVar19] = (byte)uVar17 | 0x30;
          iVar19 = iVar19 + -1;
        }
        pbVar30 = abStack_121 + iVar19 + 1;
        if (iVar19 == 9) {
          pbVar30 = abStack_118;
          abStack_118[0] = 0x30;
        }
        if (puVar37 == puVar8) {
          if ((*param1 & 0x20) == 0) {
            unnamed_function_14716(pbVar30,1,param1);
          }
          pbVar30 = pbVar30 + 1;
          if ((pbVar32 != (byte *)0x0 || uVar21 != 0) && ((*param1 & 0x20) == 0)) {
            unnamed_function_14716(0x16a94b,1,param1);
          }
        }
        else {
          pbVar31 = abStack_121 + 1;
          if (pbVar31 < pbVar30) {
            if ((int)pbVar30 - (int)pbVar31 != 0) {
              memory_fill(0,(int)pbVar30 - (int)pbVar31,0x30,pbVar31);
            }
            pbVar30 = abStack_121 + 1;
          }
        }
        pbVar31 = pbVar13 + -(int)pbVar30;
        if ((*param1 & 0x20) == 0) {
          param2_00 = pbVar31;
          if ((int)pbVar32 <= (int)pbVar31) {
            param2_00 = pbVar32;
          }
          unnamed_function_14716(pbVar30,param2_00,param1);
        }
        pbVar32 = pbVar32 + -(int)pbVar31;
        puVar8 = puVar8 + 1;
      } while ((puVar8 < puVar6) && (-1 < (int)pbVar32));
    }
    unnamed_function_14756(param1,0x30,pbVar32 + 0x12,0x12,0);
    if ((*param1 & 0x20) == 0) {
      unnamed_function_14716(pbVar29,(int)pbVar4 - (int)pbVar29,param1);
    }
  }
  if ((uVar33 == 0x2000) && ((int)pbVar27 < (int)param3_00)) {
    uVar22 = (int)param3_00 - (int)pbVar27;
    bVar1 = 0xff < uVar22;
    uVar17 = uVar22;
    if (bVar1) {
      uVar17 = 0x100;
    }
    if (uVar17 != 0) {
      memory_fill(0,uVar17,0x20,auStack_100);
    }
    while (bVar1) {
      if ((*param1 & 0x20) == 0) {
        unnamed_function_14716(auStack_100,0x100,param1);
      }
      uVar22 = uVar22 - 0x100;
      bVar1 = 0xff < uVar22;
    }
    if ((*param1 & 0x20) == 0) {
      unnamed_function_14716(auStack_100,uVar22,param1);
    }
  }
  if ((int)param3_00 <= (int)pbVar27) {
    pbVar15 = pbVar27;
  }
  goto code_r0x810de23f;
code_r0x810de787:
  *(uint *)(param5 + uVar22 * 4) = uVar18;
  goto code_r0x810de237;
}



/* F14755   WASM index 14755  Address 0x810e01ca */

void unnamed_function_14755(ulonglong *param1,int param2,int *param3)

{
  short *psVar1;
  ushort *puVar2;
  char *pcVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint *puVar7;
  ulonglong *puVar8;
  
  if (param2 == 9) {
    puVar5 = (undefined4 *)*param3;
    *param3 = (int)(puVar5 + 1);
    *(undefined4 *)param1 = *puVar5;
    return;
  }
  if (param2 == 10) {
code_r0x810e02aa:
    piVar6 = (int *)*param3;
    *param3 = (int)(piVar6 + 1);
    *param1 = (longlong)*piVar6;
    return;
  }
  if (param2 == 0xb) goto code_r0x810e02c5;
  if (param2 == 0xc) goto code_r0x810e02e0;
  if (param2 == 0xd) goto code_r0x810e02aa;
  if (param2 != 0xe) {
    if (param2 == 0xf) {
      psVar1 = (short *)*param3;
      *param3 = (int)(psVar1 + 2);
      *param1 = (longlong)*psVar1;
      return;
    }
    if (param2 == 0x10) {
      puVar2 = (ushort *)*param3;
      *param3 = (int)(puVar2 + 2);
      *param1 = (ulonglong)*puVar2;
      return;
    }
    if (param2 == 0x11) {
      pcVar3 = (char *)*param3;
      *param3 = (int)(pcVar3 + 4);
      *param1 = (longlong)*pcVar3;
      return;
    }
    if (param2 == 0x12) {
      pbVar4 = (byte *)*param3;
      *param3 = (int)(pbVar4 + 4);
      *param1 = (ulonglong)*pbVar4;
      return;
    }
    if (param2 == 0x13) {
code_r0x810e02e0:
      puVar8 = (ulonglong *)(*param3 + 7U & 0xfffffff8);
      *param3 = (int)(puVar8 + 1);
      *param1 = *puVar8;
      return;
    }
    if (param2 != 0x14) {
      if ((param2 == 0x15) || (param2 == 0x16)) goto code_r0x810e02e0;
      if (param2 == 0x17) goto code_r0x810e02aa;
      if (param2 != 0x18) {
        if (param2 == 0x19) {
          puVar8 = (ulonglong *)(*param3 + 7U & 0xfffffff8);
          *param3 = (int)(puVar8 + 1);
          *param1 = *puVar8;
          return;
        }
        if (param2 != 0x1a) {
          return;
        }
        unnamed_function_14757();
        do {
          halt_trap();
        } while( true );
      }
    }
  }
code_r0x810e02c5:
  puVar7 = (uint *)*param3;
  *param3 = (int)(puVar7 + 1);
  *param1 = (ulonglong)*puVar7;
  return;
}



/* F14756   WASM index 14756  Address 0x810e0302 */

void unnamed_function_14756(byte *param1,undefined4 param2,int param3,int param4,uint param5)

{
  bool bVar1;
  uint param2_00;
  uint uVar2;
  undefined1 auStack_100 [256];
  
  if ((param4 < param3) && ((param5 & 0x12000) == 0)) {
    param2_00 = param3 - param4;
    bVar1 = 0xff < param2_00;
    uVar2 = param2_00;
    if (bVar1) {
      uVar2 = 0x100;
    }
    if (uVar2 != 0) {
      memory_fill(0,uVar2,param2,auStack_100);
    }
    while (bVar1) {
      if ((*param1 & 0x20) == 0) {
        unnamed_function_14716(auStack_100,0x100,param1);
      }
      param2_00 = param2_00 - 0x100;
      bVar1 = 0xff < param2_00;
    }
    if ((*param1 & 0x20) == 0) {
      unnamed_function_14716(auStack_100,param2_00,param1);
    }
  }
  return;
}



/* F14757   WASM index 14757  Address 0x810e038f */

void unnamed_function_14757(void)

{
  undefined4 param3;
  
  param3 = unnamed_function_14745(0x17427d);
  unnamed_function_14717(0x17427d,1,param3,0x1df0c8);
  do {
    halt_trap();
  } while( true );
}



/* F14758   WASM index 14758  Address 0x810e03ab */

/* WARNING: Type propagation algorithm not settling */

double unnamed_function_14758(int param1,int param2,int param3)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  longlong lVar12;
  double dVar13;
  uint *puVar14;
  byte *pbVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  longlong lVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  double dVar26;
  double dVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  double dVar31;
  double dVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint auStack_204 [129];
  
  uVar17 = 0;
  bVar3 = 0;
  iVar8 = 0;
  iVar18 = 0;
  bVar1 = false;
  bVar2 = false;
  dVar13 = 0.0;
  dVar27 = 0.0;
  uVar24 = 0;
  uVar25 = 0;
  uVar21 = 0;
  puVar14 = auStack_204 + 1;
  iVar10 = -0x95;
  uVar35 = 0x18;
  if (param2 != 0) {
    if ((param2 != 1) && (param2 != 2)) {
      return 0.0;
    }
    iVar10 = -0x432;
    uVar35 = 0x35;
    bVar3 = 1;
  }
  do {
    pbVar15 = *(byte **)(param1 + 4);
    if (pbVar15 == *(byte **)(param1 + 0x5c)) {
      uVar11 = unnamed_function_14733(param1);
    }
    else {
      *(byte **)(param1 + 4) = pbVar15 + 1;
      uVar11 = (uint)*pbVar15;
    }
  } while ((uVar11 - 9 < 5) || (uVar11 == 0x20));
  if (((((uVar11 == 0x21) || (((uVar11 == 0x22 || (uVar11 == 0x23)) || (uVar11 == 0x24)))) ||
       (((uVar11 == 0x25 || (uVar11 == 0x26)) || (uVar11 == 0x27)))) ||
      ((uVar11 == 0x28 || (uVar11 == 0x29)))) ||
     ((uVar11 == 0x2a || ((uVar11 != 0x2b && ((uVar11 == 0x2c || (uVar11 != 0x2d)))))))) {
    iVar9 = 1;
  }
  else {
    iVar9 = -1;
    if (uVar11 != 0x2d) {
      iVar9 = 1;
    }
    pbVar15 = *(byte **)(param1 + 4);
    if (pbVar15 == *(byte **)(param1 + 0x5c)) {
      uVar11 = unnamed_function_14733(param1);
    }
    else {
      *(byte **)(param1 + 4) = pbVar15 + 1;
      uVar11 = (uint)*pbVar15;
    }
  }
  if ((uVar11 & 0xffffffdf) == 0x49) {
    pbVar15 = *(byte **)(param1 + 4);
    if (pbVar15 == *(byte **)(param1 + 0x5c)) {
      uVar17 = unnamed_function_14733(param1);
    }
    else {
      *(byte **)(param1 + 4) = pbVar15 + 1;
      uVar17 = (uint)*pbVar15;
    }
    if ((uVar17 & 0xffffffdf) != 0x4e) {
code_r0x810e07fd:
      if (-1 < *(longlong *)(param1 + 0x60)) {
        *(int *)(param1 + 4) = *(int *)(param1 + 4) + -1;
      }
      uRam001f5734 = 0x1c;
      unnamed_function_14732(param1,0);
      return 0.0;
    }
    pbVar15 = *(byte **)(param1 + 4);
    if (pbVar15 == *(byte **)(param1 + 0x5c)) {
      uVar17 = unnamed_function_14733(param1);
    }
    else {
      *(byte **)(param1 + 4) = pbVar15 + 1;
      uVar17 = (uint)*pbVar15;
    }
    if ((uVar17 & 0xffffffdf) != 0x46) goto code_r0x810e07fd;
    iVar8 = -3;
    pbVar15 = *(byte **)(param1 + 4);
    if (pbVar15 == *(byte **)(param1 + 0x5c)) {
      uVar17 = unnamed_function_14733(param1);
    }
    else {
      *(byte **)(param1 + 4) = pbVar15 + 1;
      uVar17 = (uint)*pbVar15;
    }
    if ((uVar17 & 0xffffffdf) == 0x49) {
      pbVar15 = *(byte **)(param1 + 4);
      if (pbVar15 == *(byte **)(param1 + 0x5c)) {
        uVar35 = unnamed_function_14733(param1);
      }
      else {
        *(byte **)(param1 + 4) = pbVar15 + 1;
        uVar35 = (uint)*pbVar15;
      }
      if ((uVar35 & 0xffffffdf) == 0x4e) {
        pbVar15 = *(byte **)(param1 + 4);
        if (pbVar15 == *(byte **)(param1 + 0x5c)) {
          uVar35 = unnamed_function_14733(param1);
        }
        else {
          *(byte **)(param1 + 4) = pbVar15 + 1;
          uVar35 = (uint)*pbVar15;
        }
        if ((uVar35 & 0xffffffdf) == 0x49) {
          pbVar15 = *(byte **)(param1 + 4);
          if (pbVar15 == *(byte **)(param1 + 0x5c)) {
            uVar35 = unnamed_function_14733(param1);
          }
          else {
            *(byte **)(param1 + 4) = pbVar15 + 1;
            uVar35 = (uint)*pbVar15;
          }
          if ((uVar35 & 0xffffffdf) == 0x54) {
            pbVar15 = *(byte **)(param1 + 4);
            if (pbVar15 == *(byte **)(param1 + 0x5c)) {
              uVar35 = unnamed_function_14733(param1);
            }
            else {
              *(byte **)(param1 + 4) = pbVar15 + 1;
              uVar35 = (uint)*pbVar15;
            }
            if ((uVar35 & 0xffffffdf) == 0x59) goto code_r0x810e0635;
            iVar8 = -7;
          }
          else {
            iVar8 = -6;
          }
        }
        else {
          iVar8 = -5;
        }
      }
      else {
        iVar8 = -4;
      }
      if (param3 == 0) goto code_r0x810e07fd;
    }
    if (((-1 < *(longlong *)(param1 + 0x60)) &&
        (*(int *)(param1 + 4) = *(int *)(param1 + 4) + -1, param3 != 0)) &&
       ((uVar17 & 0xffffffdf) == 0x49)) {
      *(int *)(param1 + 4) = *(int *)(param1 + 4) + iVar8 + 3;
    }
code_r0x810e0635:
    return (double)((float)iVar9 * INFINITY);
  }
  if ((uVar11 & 0xffffffdf) == 0x4e) {
    pbVar15 = *(byte **)(param1 + 4);
    if (pbVar15 == *(byte **)(param1 + 0x5c)) {
      uVar17 = unnamed_function_14733(param1);
    }
    else {
      *(byte **)(param1 + 4) = pbVar15 + 1;
      uVar17 = (uint)*pbVar15;
    }
    if ((uVar17 & 0xffffffdf) == 0x41) {
      pbVar15 = *(byte **)(param1 + 4);
      if (pbVar15 == *(byte **)(param1 + 0x5c)) {
        uVar17 = unnamed_function_14733(param1);
      }
      else {
        *(byte **)(param1 + 4) = pbVar15 + 1;
        uVar17 = (uint)*pbVar15;
      }
      if ((uVar17 & 0xffffffdf) == 0x4e) {
        pbVar15 = *(byte **)(param1 + 4);
        if (pbVar15 == *(byte **)(param1 + 0x5c)) {
          uVar17 = unnamed_function_14733(param1);
        }
        else {
          *(byte **)(param1 + 4) = pbVar15 + 1;
          uVar17 = (uint)*pbVar15;
        }
        if (uVar17 != 0x28) {
          if (*(longlong *)(param1 + 0x60) < 0) {
            return NAN;
          }
          *(int *)(param1 + 4) = *(int *)(param1 + 4) + -1;
          return NAN;
        }
        iVar8 = 1;
        while( true ) {
          pbVar15 = *(byte **)(param1 + 4);
          if (pbVar15 == *(byte **)(param1 + 0x5c)) {
            uVar17 = unnamed_function_14733(param1);
          }
          else {
            *(byte **)(param1 + 4) = pbVar15 + 1;
            uVar17 = (uint)*pbVar15;
          }
          if ((((9 < uVar17 - 0x30) && (0x19 < uVar17 - 0x41)) && (uVar17 != 0x5f)) &&
             (0x19 < uVar17 - 0x61)) break;
          iVar8 = iVar8 + 1;
        }
        if (uVar17 == 0x29) {
          return NAN;
        }
        if (-1 < *(longlong *)(param1 + 0x60)) {
          *(int *)(param1 + 4) = *(int *)(param1 + 4) + -1;
        }
        if (param3 == 0) {
          uRam001f5734 = 0x1c;
          unnamed_function_14732(param1,0);
          return 0.0;
        }
        if (iVar8 == 0) {
          return NAN;
        }
        if (-1 < *(longlong *)(param1 + 0x60)) {
          *(int *)(param1 + 4) = *(int *)(param1 + 4) - iVar8;
          return NAN;
        }
        return NAN;
      }
    }
    goto code_r0x810e07fd;
  }
  if (uVar11 == 0x30) {
    pbVar15 = *(byte **)(param1 + 4);
    if (pbVar15 == *(byte **)(param1 + 0x5c)) {
      uVar11 = unnamed_function_14733(param1);
    }
    else {
      *(byte **)(param1 + 4) = pbVar15 + 1;
      uVar11 = (uint)*pbVar15;
    }
    if ((uVar11 & 0xffffffdf) == 0x58) {
      bVar2 = false;
      bVar1 = false;
      pbVar15 = *(byte **)(param1 + 4);
      if (pbVar15 == *(byte **)(param1 + 0x5c)) {
        uVar11 = unnamed_function_14733(param1);
      }
      else {
        *(byte **)(param1 + 4) = pbVar15 + 1;
        uVar11 = (uint)*pbVar15;
      }
      bVar5 = false;
      if (uVar11 != 0x2e) {
        if ((uVar11 == 0x2f) || (uVar11 != 0x30)) goto code_r0x810e09ad;
        pbVar15 = *(byte **)(param1 + 4);
        if (pbVar15 == *(byte **)(param1 + 0x5c)) {
          uVar11 = unnamed_function_14733(param1);
        }
        else {
          *(byte **)(param1 + 4) = pbVar15 + 1;
          uVar11 = (uint)*pbVar15;
        }
        while (uVar11 == 0x30) {
          pbVar15 = *(byte **)(param1 + 4);
          if (pbVar15 == *(byte **)(param1 + 0x5c)) {
            uVar11 = unnamed_function_14733(param1);
          }
          else {
            *(byte **)(param1 + 4) = pbVar15 + 1;
            uVar11 = (uint)*pbVar15;
          }
        }
        if (uVar11 != 0x2e) {
          bVar1 = true;
          goto code_r0x810e09ad;
        }
        bVar5 = true;
      }
      bVar1 = bVar5;
      pbVar15 = *(byte **)(param1 + 4);
      if (pbVar15 == *(byte **)(param1 + 0x5c)) {
        uVar11 = unnamed_function_14733(param1);
      }
      else {
        *(byte **)(param1 + 4) = pbVar15 + 1;
        uVar11 = (uint)*pbVar15;
      }
      if (uVar11 == 0x30) {
        do {
          uVar21 = uVar21 - 1;
          pbVar15 = *(byte **)(param1 + 4);
          if (pbVar15 == *(byte **)(param1 + 0x5c)) {
            uVar11 = unnamed_function_14733(param1);
          }
          else {
            *(byte **)(param1 + 4) = pbVar15 + 1;
            uVar11 = (uint)*pbVar15;
          }
        } while (uVar11 == 0x30);
        bVar2 = true;
        bVar1 = true;
      }
      else {
        bVar2 = true;
      }
code_r0x810e09ad:
      dVar27 = 1.0;
code_r0x810e09c0:
      uVar20 = uVar11;
      if (uVar11 - 0x30 < 10) {
code_r0x810e09f9:
        uVar20 = uVar20 - 0x57;
        if ((int)uVar11 < 0x3a) {
          uVar20 = uVar11 - 0x30;
        }
        if ((longlong)uVar24 < 8) {
          uVar17 = uVar20 + uVar17 * 0x10;
        }
        else if (uVar24 < 0xe) {
          dVar27 = dVar27 * 0.0625;
          dVar13 = (double)(int)uVar20 * dVar27 + dVar13;
        }
        else if (uVar20 != 0 && iVar8 == 0) {
          iVar8 = 1;
          dVar13 = dVar27 * 0.5 + dVar13;
        }
        uVar24 = uVar24 + 1;
        bVar1 = true;
      }
      else {
        if (uVar11 != 0x2e && 5 < (uVar11 | 0x20) - 0x61) goto code_r0x810e0aa2;
        uVar20 = uVar11 | 0x20;
        if (uVar11 != 0x2e) goto code_r0x810e09f9;
        if (bVar2) goto code_r0x810e0aa2;
        bVar2 = true;
        uVar21 = uVar24;
      }
      pbVar15 = *(byte **)(param1 + 4);
      if (pbVar15 == *(byte **)(param1 + 0x5c)) {
        uVar11 = unnamed_function_14733(param1);
      }
      else {
        *(byte **)(param1 + 4) = pbVar15 + 1;
        uVar11 = (uint)*pbVar15;
      }
      goto code_r0x810e09c0;
    }
    pbVar15 = *(byte **)(param1 + 4);
    if (-1 < *(longlong *)(param1 + 0x60)) {
      pbVar15 = pbVar15 + -1;
      *(byte **)(param1 + 4) = pbVar15;
    }
    if (pbVar15 == *(byte **)(param1 + 0x5c)) {
      uVar11 = unnamed_function_14733(param1);
    }
    else {
      *(byte **)(param1 + 4) = pbVar15 + 1;
      uVar11 = (uint)*pbVar15;
    }
    iVar16 = -uVar35 - iVar10;
    while (uVar11 == 0x30) {
      pbVar15 = *(byte **)(param1 + 4);
      if (pbVar15 == *(byte **)(param1 + 0x5c)) {
        uVar11 = unnamed_function_14733(param1);
      }
      else {
        *(byte **)(param1 + 4) = pbVar15 + 1;
        uVar11 = (uint)*pbVar15;
      }
    }
    if (uVar11 != 0x2e) {
      bVar2 = true;
      goto code_r0x810e0e85;
    }
    bVar2 = true;
  }
  else {
    iVar16 = -uVar35 - iVar10;
    if (uVar11 != 0x2e) goto code_r0x810e0e85;
  }
  pbVar15 = *(byte **)(param1 + 4);
  if (pbVar15 == *(byte **)(param1 + 0x5c)) {
    uVar11 = unnamed_function_14733(param1);
  }
  else {
    *(byte **)(param1 + 4) = pbVar15 + 1;
    uVar11 = (uint)*pbVar15;
  }
  if (uVar11 == 0x30) {
    do {
      uVar24 = uVar24 - 1;
      pbVar15 = *(byte **)(param1 + 4);
      if (pbVar15 == *(byte **)(param1 + 0x5c)) {
        uVar11 = unnamed_function_14733(param1);
      }
      else {
        *(byte **)(param1 + 4) = pbVar15 + 1;
        uVar11 = (uint)*pbVar15;
      }
    } while (uVar11 == 0x30);
    bVar2 = true;
    bVar1 = true;
  }
  else {
    bVar1 = true;
  }
code_r0x810e0e85:
  auStack_204[1] = 0;
  while( true ) {
    uVar20 = uVar11 - 0x30;
    if ((uVar11 != 0x2e) && (9 < uVar20)) break;
    if (uVar11 == 0x2e) {
      if (bVar1) goto code_r0x810e0fff;
      bVar1 = true;
      uVar24 = uVar25;
    }
    else {
      uVar25 = uVar25 + 1;
      if (iVar18 < 0x7d) {
        if (uVar11 != 0x30) {
          iVar8 = (int)uVar25;
        }
        if (uVar17 != 0) {
          uVar20 = (uVar11 + puVar14[iVar18] * 10) - 0x30;
        }
        puVar14[iVar18] = uVar20;
        bVar2 = true;
        uVar11 = uVar17 + 1;
        uVar20 = (uint)(uVar11 == 9);
        uVar17 = 0;
        if (uVar20 == 0) {
          uVar17 = uVar11;
        }
        iVar18 = uVar20 + iVar18;
      }
      else if (uVar11 != 0x30) {
        auStack_204[0x7d] = auStack_204[0x7d] | 1;
        iVar8 = 0x45c;
      }
    }
    pbVar15 = *(byte **)(param1 + 4);
    if (pbVar15 == *(byte **)(param1 + 0x5c)) {
      uVar11 = unnamed_function_14733(param1);
    }
    else {
      *(byte **)(param1 + 4) = pbVar15 + 1;
      uVar11 = (uint)*pbVar15;
    }
  }
  if (!bVar1) {
    uVar24 = uVar25;
  }
  if ((bVar2) && ((uVar11 & 0xffffffdf) == 0x45)) {
    lVar12 = unnamed_function_14759(param1,param3);
    if (lVar12 == -0x8000000000000000) {
      if (param3 == 0) {
        unnamed_function_14732(param1,0);
        return 0.0;
      }
      lVar12 = 0;
      if (-1 < *(longlong *)(param1 + 0x60)) {
        *(int *)(param1 + 4) = *(int *)(param1 + 4) + -1;
      }
    }
    uVar24 = uVar24 + lVar12;
    goto code_r0x810e103a;
  }
  if ((int)uVar11 < 0) goto code_r0x810e1017;
code_r0x810e0fff:
  if (-1 < *(longlong *)(param1 + 0x60)) {
    *(int *)(param1 + 4) = *(int *)(param1 + 4) + -1;
  }
code_r0x810e1017:
  if (!bVar2) {
    uRam001f5734 = 0x1c;
    unnamed_function_14732(param1,0);
    return 0.0;
  }
code_r0x810e103a:
  if (auStack_204[1] == 0) {
    return (double)((ulonglong)(double)iVar9 & 0x8000000000000000);
  }
  if ((((longlong)uVar25 < 10) && (uVar24 == uVar25)) &&
     ((bool)(bVar3 | auStack_204[1] >> (uVar35 & 0x1f) == 0))) {
    return (double)iVar9 * (double)auStack_204[1];
  }
  if ((longlong)(ulonglong)((uint)-iVar10 >> 1) < (longlong)uVar24) {
    uRam001f5734 = 0x44;
    return (double)iVar9 * 1.7976931348623157e+308 * 1.7976931348623157e+308;
  }
  if ((longlong)uVar24 < (longlong)(iVar10 + -0x6a)) {
    uRam001f5734 = 0x44;
    return (double)iVar9 * 2.2250738585072014e-308 * 2.2250738585072014e-308;
  }
  if (uVar17 != 0) {
    if ((int)uVar17 < 9) {
      uVar11 = puVar14[iVar18];
      uVar30 = uVar17;
      for (uVar20 = 1 - uVar17 & 7; uVar20 != 0; uVar20 = uVar20 - 1) {
        uVar30 = uVar30 + 1;
        uVar11 = uVar11 * 10;
      }
      if (6 < uVar17 - 2) {
        iVar19 = uVar30 - 9;
        do {
          uVar11 = uVar11 * 100000000;
          iVar19 = iVar19 + 8;
        } while (iVar19 != 0);
      }
      puVar14[iVar18] = uVar11;
    }
    iVar18 = iVar18 + 1;
  }
  iVar19 = (int)uVar24;
  if (((iVar8 < 9) && ((longlong)uVar24 < 0x12)) && (iVar8 <= iVar19)) {
    if (uVar24 == 9) {
      return (double)iVar9 * (double)auStack_204[1];
    }
    if ((longlong)uVar24 < 9) {
      return ((double)iVar9 * (double)auStack_204[1]) /
             (double)*(int *)((8 - iVar19) * 4 + 0x1dccb0);
    }
    uVar17 = uVar35 + iVar19 * -3 + 0x1b;
    if (auStack_204[1] >> (uVar17 & 0x1f) == 0 || 0x1e < (int)uVar17) {
      return (double)iVar9 * (double)auStack_204[1] * (double)*(int *)(iVar19 * 4 + 0x1dcc88);
    }
  }
  puVar6 = auStack_204 + iVar18 + 2;
  uVar17 = iVar18 + 1;
  do {
    uVar11 = uVar17;
    uVar17 = uVar11 - 1;
    puVar7 = puVar6 + -2;
    puVar6 = puVar6 + -1;
  } while (*puVar7 == 0);
  iVar8 = 0;
  iVar18 = iVar19 % 9;
  if (iVar18 == 0) {
    uVar20 = 0;
  }
  else {
    iVar8 = iVar18 + 9;
    if (-1 < (longlong)uVar24) {
      iVar8 = iVar18;
    }
    if (uVar17 == 0) {
      uVar20 = 0;
      uVar17 = 0;
    }
    else {
      uVar28 = *(uint *)(iVar8 * -4 + 0x1dccd0);
      uVar20 = 0;
      uVar29 = 0;
      uVar30 = 0;
      puVar7 = puVar14;
      do {
        uVar33 = *puVar7;
        uVar34 = uVar33 / uVar28;
        uVar29 = uVar29 + uVar34;
        *puVar7 = uVar29;
        iVar18 = iVar19 + -9;
        uVar36 = uVar20 + 1 & 0x7f;
        if (uVar29 != 0 || uVar30 != uVar20) {
          iVar18 = iVar19;
          uVar36 = uVar20;
        }
        uVar20 = uVar36;
        iVar19 = iVar18;
        puVar7 = puVar7 + 1;
        uVar29 = (uVar33 - uVar28 * uVar34) * (1000000000 / (int)uVar28);
        uVar30 = uVar30 + 1;
      } while (uVar17 != uVar30);
      if (uVar29 != 0) {
        *puVar6 = uVar29;
        uVar17 = uVar11;
      }
    }
    iVar19 = (iVar19 - iVar8) + 9;
    iVar8 = 0;
  }
  do {
    do {
      if ((0x11 < iVar19) && ((iVar19 != 0x12 || (0x89705e < puVar14[uVar20]))))
      goto code_r0x810e143c;
      uVar29 = uVar17 + 0x7f;
      uVar11 = 0;
      uVar30 = uVar17;
      do {
        uVar17 = uVar30;
        uVar28 = uVar29 & 0x7f;
        uVar25 = (ulonglong)uVar11 + (ulonglong)puVar14[uVar28] * 0x20000000;
        if (uVar25 < 0x3b9aca01) {
          uVar11 = 0;
        }
        else {
          uVar24 = uVar25 / 1000000000;
          uVar25 = uVar25 % 1000000000;
          uVar11 = (uint)uVar24;
        }
        puVar14[uVar28] = (uint)uVar25;
        uVar29 = uVar17;
        if (uVar25 == 0) {
          uVar29 = uVar28;
        }
        uVar36 = uVar17 - 1 & 0x7f;
        uVar30 = uVar17;
        if (uVar28 == uVar36) {
          uVar30 = uVar29;
        }
        uVar29 = uVar28 - 1;
      } while (uVar28 != uVar20);
      iVar8 = iVar8 + -0x1d;
    } while (uVar11 == 0);
    uVar20 = uVar20 - 1 & 0x7f;
    if (uVar20 == uVar17) {
      puVar14[uVar17 + 0x7e & 0x7f] = puVar14[uVar17 + 0x7e & 0x7f] | puVar14[uVar36];
      uVar17 = uVar36;
    }
    iVar19 = iVar19 + 9;
    puVar14[uVar20] = uVar11;
  } while( true );
code_r0x810e143c:
  uVar30 = uVar17 + 1 & 0x7f;
  uVar11 = uVar20;
code_r0x810e147a:
  do {
    if (uVar17 == uVar11) {
      if (iVar19 == 0x12) goto code_r0x810e1610;
    }
    else {
      uVar20 = puVar14[uVar11];
      if (uVar20 < 0x89705f) {
code_r0x810e14e1:
        if (iVar19 == 0x12) goto code_r0x810e1637;
      }
      else if (uVar20 == 0x89705f) {
        uVar29 = uVar11 + 1 & 0x7f;
        if (uVar29 == uVar17) goto code_r0x810e14e1;
        if ((puVar14[uVar29] < 0xf2f0a00) && (iVar19 == 0x12)) {
          uVar20 = 0x89705f;
          goto code_r0x810e1637;
        }
      }
    }
    iVar18 = 9;
    if (iVar19 < 0x1c) {
      iVar18 = 1;
    }
    if (uVar11 == uVar17) {
      bVar1 = iVar19 == 0x12;
      goto code_r0x810e15af;
    }
    iVar8 = iVar18 + iVar8;
    uVar29 = 0;
    uVar20 = uVar11;
    do {
      uVar36 = puVar14[uVar11];
      uVar29 = uVar29 + (uVar36 >> iVar18);
      puVar14[uVar11] = uVar29;
      iVar4 = iVar19 + -9;
      uVar28 = uVar20 + 1 & 0x7f;
      if (uVar29 != 0 || uVar11 != uVar20) {
        iVar4 = iVar19;
        uVar28 = uVar20;
      }
      uVar20 = uVar28;
      iVar19 = iVar4;
      uVar29 = ((-1 << iVar18 ^ 0xffffffffU) & uVar36) * (1000000000U >> iVar18);
      uVar11 = uVar11 + 1 & 0x7f;
    } while (uVar11 != uVar17);
    uVar11 = uVar20;
  } while (uVar29 == 0);
  if (uVar30 == uVar20) {
    puVar14[uVar17 - 1 & 0x7f] = puVar14[uVar17 - 1 & 0x7f] | 1;
    goto code_r0x810e147a;
  }
  puVar14[uVar17] = uVar29;
  uVar17 = uVar30;
  goto code_r0x810e143c;
code_r0x810e1610:
  uVar30 = uVar17 + 1 & 0x7f;
  auStack_204[uVar30] = 0;
  uVar20 = puVar14[uVar17];
  uVar17 = uVar30;
  goto code_r0x810e1637;
code_r0x810e0aa2:
  if (!bVar1) {
    if (*(longlong *)(param1 + 0x60) < 0) {
      if (param3 != 0) goto code_r0x810e0af2;
    }
    else {
      iVar8 = *(int *)(param1 + 4);
      *(int *)(param1 + 4) = iVar8 + -1;
      if (param3 != 0) {
        *(int *)(param1 + 4) = iVar8 + -2;
        if (bVar2) {
          *(int *)(param1 + 4) = iVar8 + -3;
        }
        goto code_r0x810e0af2;
      }
    }
    unnamed_function_14732(param1,0);
code_r0x810e0af2:
    return (double)((ulonglong)(double)iVar9 & 0x8000000000000000);
  }
  if ((longlong)uVar24 < 8) {
    uVar22 = uVar24;
    for (uVar25 = -uVar24 & 7; uVar25 != 0; uVar25 = uVar25 - 1) {
      uVar22 = uVar22 + 1;
      uVar17 = uVar17 << 4;
    }
    if (6 < uVar24 - 1) {
      lVar12 = uVar22 - 8;
      do {
        lVar12 = lVar12 + 8;
      } while (lVar12 != 0);
      uVar17 = 0;
    }
  }
  if ((uVar11 & 0xffffffdf) == 0x50) {
    lVar12 = unnamed_function_14759(param1,param3);
    if (lVar12 != -0x8000000000000000) goto code_r0x810e0bd6;
    if (param3 == 0) {
      unnamed_function_14732(param1,0);
      return 0.0;
    }
    if (-1 < *(longlong *)(param1 + 0x60)) goto code_r0x810e0bc3;
  }
  else {
    lVar12 = 0;
    if (*(longlong *)(param1 + 0x60) < 0) goto code_r0x810e0bd6;
code_r0x810e0bc3:
    *(int *)(param1 + 4) = *(int *)(param1 + 4) + -1;
  }
  lVar12 = 0;
code_r0x810e0bd6:
  if (uVar17 == 0) {
    return (double)((ulonglong)(double)iVar9 & 0x8000000000000000);
  }
  if (!bVar2) {
    uVar21 = uVar24;
  }
  lVar12 = uVar21 * 4 + lVar12 + -0x20;
  if (lVar12 <= (longlong)(ulonglong)(uint)-iVar10) {
    uVar11 = uVar17;
    if (lVar12 < iVar10 + -0x6a) {
      uRam001f5734 = 0x44;
      return (double)iVar9 * 2.2250738585072014e-308 * 2.2250738585072014e-308;
    }
    while (-1 < (int)uVar11) {
      uVar11 = uVar17 << 1;
      uVar17 = uVar11 | 0.5 <= dVar13;
      dVar27 = dVar13 + -1.0;
      if (0.5 <= dVar13 == 0) {
        dVar27 = dVar13;
      }
      dVar13 = dVar13 + dVar27;
      lVar12 = lVar12 + -1;
    }
    lVar23 = lVar12 + (ulonglong)(0x20 - iVar10);
    uVar11 = (uint)lVar23;
    if ((int)uVar11 < 1) {
      uVar11 = 0;
    }
    if ((longlong)(ulonglong)uVar35 <= lVar23) {
      uVar11 = uVar35;
    }
    if (uVar11 < 0x35) {
      dVar27 = unnamed_function_14709(1.0,0x54 - uVar11);
      dVar27 = (double)((ulonglong)ABS(dVar27) | (ulonglong)(double)iVar9 & 0x8000000000000000);
    }
    else {
      dVar27 = 0.0;
    }
    uVar35 = (uint)((uVar17 & 1) == 0 && (uVar11 < 0x20 && dVar13 != 0.0));
    dVar26 = 0.0;
    if (uVar35 == 0) {
      dVar26 = dVar13;
    }
    dVar27 = ((double)iVar9 * dVar26 + (double)iVar9 * (double)(uVar35 | uVar17) + dVar27) - dVar27;
    if (dVar27 == 0.0) {
      uRam001f5734 = 0x44;
    }
    dVar13 = unnamed_function_14709(dVar27,(int)lVar12);
    return dVar13;
  }
  uRam001f5734 = 0x44;
  return (double)iVar9 * 1.7976931348623157e+308 * 1.7976931348623157e+308;
  while (!bVar1) {
code_r0x810e15af:
    iVar8 = iVar18 + iVar8;
    uVar11 = uVar17;
    if (uVar17 < 0x80) {
      if (bVar1) goto code_r0x810e1610;
      goto code_r0x810e15af;
    }
    uVar20 = puVar14[uVar17 & 0x7f];
    if (0x89705e < uVar20) {
      if (((uVar20 == 0x89705f) && (puVar14[uVar30] < 0xf2f0a00)) && (bVar1)) {
        uVar20 = 0x89705f;
        break;
      }
      goto code_r0x810e15af;
    }
  }
code_r0x810e1637:
  uVar30 = uVar11 + 1 & 0x7f;
  if (uVar17 == uVar30) {
    uVar17 = uVar11 + 2 & 0x7f;
    auStack_204[uVar17] = 0;
  }
  dVar31 = (double)iVar9;
  dVar26 = ((double)uVar20 * 1000000000.0 + (double)puVar14[uVar30]) * dVar31;
  uVar30 = (iVar8 + 0x35U) - iVar10;
  uVar20 = uVar30;
  if ((int)uVar30 < 1) {
    uVar20 = 0;
  }
  if ((int)uVar30 < (int)uVar35 == 0) {
    uVar20 = uVar35;
  }
  if (uVar20 < 0x35) {
    dVar13 = unnamed_function_14709(1.0,0x69 - uVar20);
    dVar27 = (double)((ulonglong)ABS(dVar13) | (ulonglong)dVar26 & 0x8000000000000000);
    dVar13 = unnamed_function_14709(1.0,0x35 - uVar20);
    dVar13 = unnamed_function_14700(dVar26,dVar13);
    dVar26 = dVar27 + (dVar26 - dVar13);
  }
  uVar29 = uVar11 + 2 & 0x7f;
  if (uVar17 != uVar29) {
    uVar29 = puVar14[uVar29];
    if (uVar29 < 500000000) {
      if ((uVar29 != 0) || ((uVar11 + 3 & 0x7f) != uVar17)) {
        dVar13 = dVar31 * 0.25 + dVar13;
      }
    }
    else if (uVar29 == 500000000) {
      if (uVar17 == (uVar11 + 3 & 0x7f)) {
        dVar13 = dVar31 * 0.5 + dVar13;
      }
      else {
        dVar13 = dVar31 * 0.75 + dVar13;
      }
    }
    else {
      dVar13 = dVar31 * 0.75 + dVar13;
    }
    if (0.0 <= dVar13) {
      dVar31 = FLOOR(dVar13);
    }
    else {
      dVar31 = CEIL(dVar13);
    }
    dVar32 = dVar13;
    if (dVar13 - dVar31 == 0.0) {
      dVar32 = dVar13 + 1.0;
    }
    if (uVar20 < 0x34) {
      dVar13 = dVar32;
    }
  }
  dVar27 = (dVar26 + dVar13) - dVar27;
  if (iVar16 + -2 < (int)(iVar8 + 0x35U & 0x7fffffff)) {
    uVar17 = (uint)(9007199254740992.0 <= ABS(dVar27));
    dVar26 = dVar27 * 0.5;
    if (uVar17 == 0) {
      dVar26 = dVar27;
    }
    dVar27 = dVar26;
    iVar8 = uVar17 + iVar8;
    if ((iVar16 < iVar8 + 0x32) ||
       (((uint)((int)uVar30 < (int)uVar35) & (uVar17 ^ 0xffffffff | (uint)(uVar20 != uVar30)) &
        (uint)(dVar13 != 0.0)) != 0)) {
      uRam001f5734 = 0x44;
    }
  }
  dVar13 = unnamed_function_14709(dVar27,iVar8);
  return dVar13;
}



/* F14759   WASM index 14759  Address 0x810e186b */

undefined8 unnamed_function_14759(int param1,int param2)

{
  bool bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  bVar1 = false;
  lVar6 = 0;
  pbVar3 = *(byte **)(param1 + 4);
  if (pbVar3 == *(byte **)(param1 + 0x5c)) {
    uVar2 = unnamed_function_14733(param1);
  }
  else {
    *(byte **)(param1 + 4) = pbVar3 + 1;
    uVar2 = (uint)*pbVar3;
  }
  if ((uVar2 == 0x2b) || ((uVar2 != 0x2c && (uVar2 == 0x2d)))) {
    bVar1 = uVar2 == 0x2d;
    pbVar3 = *(byte **)(param1 + 4);
    if (pbVar3 == *(byte **)(param1 + 0x5c)) {
      uVar2 = unnamed_function_14733(param1);
    }
    else {
      *(byte **)(param1 + 4) = pbVar3 + 1;
      uVar2 = (uint)*pbVar3;
    }
    uVar4 = uVar2 - 0x3a;
    if ((param2 != 0) && (uVar4 < 0xfffffff6)) {
      if (-1 < *(longlong *)(param1 + 0x60)) {
        *(int *)(param1 + 4) = *(int *)(param1 + 4) + -1;
      }
      goto code_r0x810e1a45;
    }
  }
  else {
    uVar4 = uVar2 - 0x3a;
  }
  if (0xfffffff5 < uVar4) {
    if (uVar2 - 0x30 < 10) {
      iVar5 = 0;
      do {
        iVar5 = uVar2 + iVar5 * 10;
        pbVar3 = *(byte **)(param1 + 4);
        if (pbVar3 == *(byte **)(param1 + 0x5c)) {
          uVar2 = unnamed_function_14733(param1);
        }
        else {
          *(byte **)(param1 + 4) = pbVar3 + 1;
          uVar2 = (uint)*pbVar3;
        }
        iVar5 = iVar5 + -0x30;
      } while (iVar5 < 0xccccccc && uVar2 - 0x30 < 10);
      lVar6 = (longlong)iVar5;
      if (uVar2 - 0x30 < 10) {
        do {
          uVar7 = (ulonglong)uVar2;
          pbVar3 = *(byte **)(param1 + 4);
          if (pbVar3 == *(byte **)(param1 + 0x5c)) {
            uVar2 = unnamed_function_14733(param1);
          }
          else {
            *(byte **)(param1 + 4) = pbVar3 + 1;
            uVar2 = (uint)*pbVar3;
          }
          uVar4 = uVar2 - 0x30;
          lVar6 = uVar7 + lVar6 * 10 + -0x30;
        } while (uVar4 < 10 && lVar6 < 0x147ae147ae147ae);
        for (; uVar4 < 10; uVar4 = uVar4 - 0x30) {
          pbVar3 = *(byte **)(param1 + 4);
          if (pbVar3 == *(byte **)(param1 + 0x5c)) {
            uVar4 = unnamed_function_14733(param1);
          }
          else {
            *(byte **)(param1 + 4) = pbVar3 + 1;
            uVar4 = (uint)*pbVar3;
          }
        }
      }
    }
    if (-1 < *(longlong *)(param1 + 0x60)) {
      *(int *)(param1 + 4) = *(int *)(param1 + 4) + -1;
    }
    if (bVar1) {
      return -lVar6;
    }
    return lVar6;
  }
code_r0x810e1a45:
  if (*(longlong *)(param1 + 0x60) < 0) {
    return 0x8000000000000000;
  }
  *(int *)(param1 + 4) = *(int *)(param1 + 4) + -1;
  return 0x8000000000000000;
}



/* F14760   WASM index 14760  Address 0x810e1a7a */

void unnamed_function_14760(int param1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param1 + 0x44) < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = unnamed_function_14713(param1);
  }
  if (*(int *)(param1 + 0x78) == 0) {
    uVar2 = 0x1dcd20;
    if (piRam001f58e8 == (int *)0x0) {
      piRam001f58e8 = (int *)0x1f58d0;
    }
    if (*piRam001f58e8 == 0) {
      uVar2 = 0x1dcd08;
    }
    *(undefined4 *)(param1 + 0x78) = uVar2;
  }
  if (*(int *)(param1 + 0x40) == 0) {
    *(undefined4 *)(param1 + 0x40) = 1;
  }
  if (iVar1 != 0) {
    *(undefined4 *)(param1 + 0x44) = 0;
  }
  return;
}



/* F14761   WASM index 14761  Address 0x810e1af9 */

void unnamed_function_14761(uint param1,uint *param2)

{
  int iVar1;
  int iVar2;
  uint param2_00;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 auStack_4 [4];
  
  if (uRam001f58e8 == 0) {
    uRam001f58e8 = 0x1f58d0;
  }
  iVar1 = uRam001f58e8;
  if ((int)param2[0x10] < 1) {
    unnamed_function_14760(param2);
  }
  uRam001f58e8 = param2[0x1e];
  if (param1 < 0x80) {
    if ((param1 != param2[0x12]) &&
       (puVar4 = (undefined1 *)param2[5], puVar4 != (undefined1 *)param2[4])) {
      param2[5] = (uint)(puVar4 + 1);
      *puVar4 = (char)param1;
      uRam001f58e8 = iVar1;
      return;
    }
    param1 = unnamed_function_14715(param2,param1);
  }
  else if (param2[5] + 4 < param2[4]) {
    iVar2 = unnamed_function_14752(param2[5],param1);
    if (iVar2 < 0) goto code_r0x810e1be7;
    param2[5] = param2[5] + iVar2;
  }
  else {
    param2_00 = unnamed_function_14752(auStack_4,param1);
    if (((int)param2_00 < 0) ||
       (uVar3 = unnamed_function_14716(auStack_4,param2_00,param2), uVar3 < param2_00))
    goto code_r0x810e1be7;
  }
  if (param1 != 0xffffffff) {
    uRam001f58e8 = iVar1;
    return;
  }
code_r0x810e1be7:
  *param2 = *param2 | 0x20;
  uRam001f58e8 = iVar1;
  return;
}



/* F14762   WASM index 14762  Address 0x810e1c08 */

void unnamed_function_14762(undefined4 param1,int param2)

{
  int iVar1;
  
  if (*(int *)(param2 + 0x44) < 0) {
    unnamed_function_14761(param1,param2);
    return;
  }
  iVar1 = unnamed_function_14713(param2);
  unnamed_function_14761(param1,param2);
  if (iVar1 != 0) {
    *(undefined4 *)(param2 + 0x44) = 0;
  }
  return;
}



/* F14763   WASM index 14763  Address 0x810e1c42 */

undefined4 unnamed_function_14763(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_14753(param1,param2,param3);
  return uVar1;
}



/* F14764   WASM index 14764  Address 0x810e1c68 */

/* WARNING: Type propagation algorithm not settling */

undefined4
unnamed_function_14764(byte *param1,uint *param2,undefined4 *param3,int param4,int param5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint uStack_e0;
  uint uStack_dc;
  undefined8 uStack_d8;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  uint uStack_bc;
  uint uStack_b0;
  uint uStack_ac;
  undefined8 uStack_a8;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  uint uStack_88;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  undefined1 auStack_20 [24];
  undefined8 uStack_8;
  
  uVar11 = 0;
  uVar10 = 0;
  bVar2 = false;
code_r0x810e1c8d:
  if ((int)(uVar10 ^ 0x7fffffff) < (int)uVar11) {
    uRam001f5734 = 0x3d;
    return 0xffffffff;
  }
  uVar10 = uVar11 + uVar10;
  uVar11 = *param2;
  puVar9 = param2;
  if (uVar11 == 0) {
    if (param1 != (byte *)0x0) {
      return uVar10;
    }
    if (!bVar2) {
      return 0;
    }
    if (*(int *)(param5 + 4) == 0) {
      iVar3 = 1;
    }
    else {
      unnamed_function_14755(param4 + 8,*(int *)(param5 + 4),param3);
      if (*(int *)(param5 + 8) == 0) {
        iVar3 = 2;
      }
      else {
        unnamed_function_14755(param4 + 0x10,*(int *)(param5 + 8),param3);
        if (*(int *)(param5 + 0xc) == 0) {
          iVar3 = 3;
        }
        else {
          unnamed_function_14755(param4 + 0x18,*(int *)(param5 + 0xc),param3);
          if (*(int *)(param5 + 0x10) == 0) {
            iVar3 = 4;
          }
          else {
            unnamed_function_14755(param4 + 0x20,*(int *)(param5 + 0x10),param3);
            if (*(int *)(param5 + 0x14) == 0) {
              iVar3 = 5;
            }
            else {
              unnamed_function_14755(param4 + 0x28,*(int *)(param5 + 0x14),param3);
              if (*(int *)(param5 + 0x18) == 0) {
                iVar3 = 6;
              }
              else {
                unnamed_function_14755(param4 + 0x30,*(int *)(param5 + 0x18),param3);
                if (*(int *)(param5 + 0x1c) == 0) {
                  iVar3 = 7;
                }
                else {
                  unnamed_function_14755(param4 + 0x38,*(int *)(param5 + 0x1c),param3);
                  if (*(int *)(param5 + 0x20) == 0) {
                    iVar3 = 8;
                  }
                  else {
                    unnamed_function_14755(param4 + 0x40,*(int *)(param5 + 0x20),param3);
                    if (*(int *)(param5 + 0x24) != 0) {
                      unnamed_function_14755(param4 + 0x48,*(int *)(param5 + 0x24),param3);
                      return 1;
                    }
                    iVar3 = 9;
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar3 = iVar3 << 2;
    do {
      if (*(int *)(iVar3 + param5) != 0) {
        return 0xffffffff;
      }
      iVar3 = iVar3 + 4;
    } while (iVar3 != 0x28);
    return 1;
  }
  while (puVar13 = puVar9, uVar11 != 0) {
    if (uVar11 == 0x25) goto code_r0x810e1cce;
    puVar9 = puVar9 + 1;
    uVar11 = *puVar9;
  }
  goto code_r0x810e1cfa;
  while( true ) {
    puVar13 = puVar13 + 1;
    puVar9 = puVar9 + 2;
    if (*puVar9 != 0x25) break;
code_r0x810e1cce:
    if (puVar9[1] != 0x25) break;
  }
code_r0x810e1cfa:
  uVar11 = (int)puVar13 - (int)param2 >> 2;
  if ((int)(uVar10 ^ 0x7fffffff) < (int)uVar11) {
    uRam001f5734 = 0x3d;
    return 0xffffffff;
  }
  if ((param1 != (byte *)0x0) && (puVar4 = param2, uVar7 = uVar11, puVar13 != param2)) {
    do {
      if ((*param1 & 0x20) != 0) break;
      unnamed_function_14762(*puVar4,param1);
      puVar4 = puVar4 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  bVar1 = puVar13 != param2;
  param2 = puVar9;
  if (bVar1) goto code_r0x810e1c8d;
  param2 = puVar9 + 1;
  uVar7 = 0xffffffff;
  uVar11 = puVar9[1];
  uVar14 = uVar11 - 0x30;
  if (uVar14 < 10) {
    if (puVar9[2] == 0x24) {
      param2 = puVar9 + 3;
      uVar11 = puVar9[3];
      bVar2 = true;
    }
    else {
      uVar14 = 0xffffffff;
    }
  }
  else {
    uVar14 = 0xffffffff;
  }
  uVar5 = 0;
  if (uVar11 - 0x20 < 0x20) {
    uVar12 = 1 << (uVar11 - 0x20 & 0x1f);
    if ((uVar12 & 0x12889) == 0) {
      uVar6 = 0;
    }
    else {
      uVar8 = 0;
      uVar6 = 0;
      do {
        param2 = param2 + 1;
        uVar6 = uVar6 | uVar12;
        uVar11 = *param2;
        if (0x1f < uVar11 - 0x20) {
          bVar1 = false;
          goto code_r0x810e21b2;
        }
        uVar12 = 1 << (uVar11 - 0x20 & 0x1f);
      } while ((uVar12 & 0x12889) != 0);
    }
    if (uVar11 == 0x2a) {
      if ((param2[1] - 0x30 < 10) && (param2[2] == 0x24)) {
        *(undefined4 *)(param5 + (param2[1] - 0x30) * 4) = 10;
        bVar2 = true;
        uVar8 = *(uint *)(param4 + param2[1] * 8 + -0x180);
        param2 = param2 + 3;
      }
      else {
        if (bVar2) {
          uRam001f5734 = 0x1c;
          return 0xffffffff;
        }
        param2 = param2 + 1;
        if (param1 == (byte *)0x0) {
          bVar2 = false;
          uVar8 = 0;
          goto code_r0x810e20a2;
        }
        puVar9 = (uint *)*param3;
        *param3 = puVar9 + 1;
        bVar2 = false;
        uVar8 = *puVar9;
      }
      if ((int)uVar8 < 0) {
        uVar8 = -uVar8;
        uVar6 = uVar6 | 0x2000;
      }
    }
    else {
      uVar8 = 0;
      uVar11 = uVar11 - 0x30;
      if (uVar11 < 10) {
        do {
          while (0xccccccc < uVar8) {
            puVar9 = param2 + 1;
            uVar8 = 0xffffffff;
            param2 = param2 + 1;
            uVar11 = *puVar9 - 0x30;
            if (9 < uVar11) {
              uRam001f5734 = 0x3d;
              return 0xffffffff;
            }
          }
          uVar12 = uVar8 * 10;
          bVar1 = uVar11 <= (uVar12 ^ 0x7fffffff);
          uVar8 = 0xffffffff;
          if (bVar1) {
            uVar8 = uVar12 + uVar11;
          }
          puVar9 = param2 + 1;
          param2 = param2 + 1;
          uVar11 = *puVar9 - 0x30;
        } while (uVar11 < 10);
        if (!bVar1) {
          uRam001f5734 = 0x3d;
          return 0xffffffff;
        }
      }
    }
code_r0x810e20a2:
    if (*param2 == 0x2e) {
      if (param2[1] == 0x2a) {
        if ((param2[2] - 0x30 < 10) && (param2[3] == 0x24)) {
          *(undefined4 *)(param5 + (param2[2] - 0x30) * 4) = 10;
          uVar7 = *(uint *)(param4 + param2[2] * 8 + -0x180);
          bVar1 = -1 < (int)uVar7;
          param2 = param2 + 4;
        }
        else {
          if (bVar2) {
            uRam001f5734 = 0x1c;
            return 0xffffffff;
          }
          if (param1 == (byte *)0x0) {
            uVar7 = 0;
            bVar1 = true;
            param2 = param2 + 2;
          }
          else {
            puVar9 = (uint *)*param3;
            *param3 = puVar9 + 1;
            uVar7 = *puVar9;
            bVar1 = -1 < (int)uVar7;
            param2 = param2 + 2;
          }
        }
      }
      else {
        puVar9 = param2 + 1;
        bVar1 = true;
        uVar11 = param2[1] - 0x30;
        if (uVar11 < 10) {
          uVar7 = 0;
          do {
            uVar12 = 0xffffffff;
            if (uVar7 < 0xccccccd) {
              uVar12 = 0xffffffff;
              if (uVar11 <= (uVar7 * 10 ^ 0x7fffffff)) {
                uVar12 = uVar7 * 10 + uVar11;
              }
            }
            uVar7 = uVar12;
            puVar9 = puVar9 + 1;
            uVar11 = *puVar9 - 0x30;
            param2 = puVar9;
          } while (uVar11 < 10);
        }
        else {
          uVar7 = 0;
          param2 = puVar9;
        }
      }
    }
    else {
      bVar1 = false;
    }
  }
  else {
    uVar8 = 0;
    uVar6 = 0;
    bVar1 = false;
  }
code_r0x810e21b2:
  do {
    uVar12 = uVar5;
    puVar9 = param2;
    if (*puVar9 - 0x7b < 0xffffffc6) {
      uRam001f5734 = 0x1c;
      return 0xffffffff;
    }
    param2 = puVar9 + 1;
    uVar5 = (uint)*(byte *)(uVar12 * 0x3a + *puVar9 + 0x1dcd1f);
  } while ((uVar5 - 1 & 0xff) < 8);
  if (uVar5 == 0x1b) {
    if (-1 < (int)uVar14) {
      uRam001f5734 = 0x1c;
      return 0xffffffff;
    }
code_r0x810e2252:
    uVar11 = 0;
    if (param1 == (byte *)0x0) goto code_r0x810e1c8d;
  }
  else {
    if (uVar5 == 0) {
      uRam001f5734 = 0x1c;
      return 0xffffffff;
    }
    if (-1 < (int)uVar14) {
      *(uint *)(param5 + uVar14 * 4) = uVar5;
      uStack_8 = *(undefined8 *)(param4 + uVar14 * 8);
      goto code_r0x810e2252;
    }
    if (param1 == (byte *)0x0) {
      return 0;
    }
    unnamed_function_14755(&uStack_8,uVar5,param3);
  }
  if ((*param1 & 0x20) != 0) {
    return 0xffffffff;
  }
  uVar11 = *puVar9;
  uVar14 = uVar11 & 0xffffffd3;
  if ((uVar11 & 0xf) != 3) {
    uVar14 = uVar11;
  }
  if (uVar12 == 0) {
    uVar14 = uVar11;
  }
  uVar11 = uVar8;
  if (uVar14 == 0x43) {
code_r0x810e2354:
    uVar11 = 1;
    if (1 < uVar8) {
      uVar11 = uVar8;
    }
    iVar3 = uVar11 - 1;
    if ((iVar3 != 0) && ((uVar6 & 0x2000) == 0)) {
      uStack_6c = 0x174302;
      iStack_70 = iVar3;
      unnamed_function_14763(param1,0x1364f3,&iStack_70);
    }
    uVar7 = (uint)(uint *)uStack_8;
    if ((uVar14 != 0x43) &&
       (uVar7 = (uint)(uint *)uStack_8 & 0xff, 0x7f < ((uint)(uint *)uStack_8 & 0xff))) {
      if (piRam001f58e8 == (int *)0x0) {
        piRam001f58e8 = (int *)0x1f58d0;
      }
      uVar14 = 0xffffffff;
      if (*piRam001f58e8 == 0) {
        uVar14 = (int)(char)uStack_8 & 0xdfff;
      }
      uVar7 = 0xffffffff;
      if ((uint *)uStack_8 != (uint *)0xffffffff) {
        uVar7 = uVar14;
      }
    }
    if ((*param1 & 0x20) == 0) {
      unnamed_function_14762(uVar7,param1);
    }
    if (((iVar3 != 0) && ((uVar6 & 0x2000) != 0)) && ((*param1 & 0x20) == 0)) {
      uStack_7c = 0x174302;
      iStack_80 = iVar3;
      unnamed_function_14763(param1,0x1364f3,&iStack_80);
    }
    goto code_r0x810e1c8d;
  }
  if (((((uVar14 != 0x44) && (uVar14 != 0x45)) && (uVar14 != 0x46)) &&
      ((((uVar14 != 0x47 && (uVar14 != 0x48)) &&
        ((uVar14 != 0x49 && ((uVar14 != 0x4a && (uVar14 != 0x4b)))))) && (uVar14 != 0x4c)))) &&
     (((((uVar14 != 0x4d && (uVar14 != 0x4e)) && (uVar14 != 0x4f)) &&
       ((uVar14 != 0x50 && (uVar14 != 0x51)))) && (uVar14 != 0x52)))) {
    puVar9 = (uint *)uStack_8;
    if (uVar14 == 0x53) {
      uVar14 = 0x7fffffff;
      if (uVar7 < 0x7fffffff) {
        uVar14 = uVar7;
      }
      iVar3 = unnamed_function_14748((uint *)uStack_8,0,uVar14);
      uVar5 = iVar3 - (int)puVar9 >> 2;
      if (iVar3 == 0) {
        uVar5 = uVar14;
      }
      if (((int)uVar7 < 0) && (puVar9[uVar5] != 0)) {
        uRam001f5734 = 0x3d;
        return 0xffffffff;
      }
      if ((int)uVar8 <= (int)uVar5) {
        uVar11 = uVar5;
      }
      uVar7 = uVar5;
      if ((((uVar6 & 0x2000) == 0) && ((int)uVar5 < (int)uVar8)) && ((*param1 & 0x20) == 0)) {
        uStack_4c = 0x174302;
        iStack_50 = uVar11 - uVar5;
        unnamed_function_14763(param1,0x1364f3,&iStack_50);
      }
      while ((uVar7 != 0 && ((*param1 & 0x20) == 0))) {
        unnamed_function_14762(*puVar9,param1);
        puVar9 = puVar9 + 1;
        uVar7 = uVar7 - 1;
      }
      if ((((uVar6 & 0x2000) != 0) && ((int)uVar5 < (int)uVar8)) && ((*param1 & 0x20) == 0)) {
        uStack_5c = 0x174302;
        iStack_60 = uVar11 - uVar5;
        unnamed_function_14763(param1,0x1364f3,&iStack_60);
      }
      goto code_r0x810e1c8d;
    }
    if (((((((uVar14 != 0x54) && (uVar14 != 0x55)) && (uVar14 != 0x56)) &&
          ((uVar14 != 0x57 && (uVar14 != 0x58)))) &&
         ((uVar14 != 0x59 && ((uVar14 != 0x5a && (uVar14 != 0x5b)))))) && (uVar14 != 0x5c)) &&
       (((((uVar14 != 0x5d && (uVar14 != 0x5e)) && (uVar14 != 0x5f)) &&
         ((uVar14 != 0x60 && (uVar14 != 0x61)))) && (uVar14 != 0x62)))) {
      if (uVar14 == 99) goto code_r0x810e2354;
      if ((((uVar14 != 100) && (uVar14 != 0x65)) &&
          ((uVar14 != 0x66 && ((uVar14 != 0x67 && (uVar14 != 0x68)))))) &&
         ((uVar14 != 0x69 && (((uVar14 != 0x6a && (uVar14 != 0x6b)) && (uVar14 != 0x6c)))))) {
        if (uVar14 == 0x6d) {
          puVar9 = (uint *)unnamed_function_14751(uRam001f5734);
          uStack_8 = CONCAT44(uStack_8._4_4_,puVar9);
        }
        else {
          if (uVar14 == 0x6e) {
            uVar11 = 0;
            if (uVar12 == 0) {
              *(uint *)uStack_8 = uVar10;
            }
            else if (uVar12 == 1) {
              *(uint *)uStack_8 = uVar10;
            }
            else if (uVar12 == 2) {
              *(longlong *)(uint *)uStack_8 = (longlong)(int)uVar10;
            }
            else if (uVar12 == 3) {
              *(short *)(uint *)uStack_8 = (short)uVar10;
            }
            else if (uVar12 == 4) {
              *(char *)(uint *)uStack_8 = (char)uVar10;
            }
            else if (uVar12 != 5) {
              if (uVar12 == 6) {
                *(uint *)uStack_8 = uVar10;
              }
              else if (uVar12 == 7) {
                *(longlong *)(uint *)uStack_8 = (longlong)(int)uVar10;
              }
            }
            goto code_r0x810e1c8d;
          }
          if (((uVar14 == 0x6f) || (uVar14 == 0x70)) ||
             ((uVar14 == 0x71 || ((uVar14 == 0x72 || (uVar14 != 0x73)))))) goto code_r0x810e26ce;
        }
        if (puVar9 == (uint *)0x0) {
          uStack_8 = CONCAT44(uStack_8._4_4_,0x16b6cb);
          puVar9 = (uint *)0x16b6cb;
        }
        if (uVar7 == 0) {
          uVar14 = 0;
        }
        else {
          uVar14 = 0x7fffffff;
          if (uVar7 < 0x7fffffff) {
            uVar14 = uVar7;
          }
          uVar5 = 0;
          puVar13 = puVar9;
          do {
            iVar3 = unnamed_function_14728(&uStack_24,puVar13,4);
            if (iVar3 < 1) {
              uVar14 = uVar5;
              if (iVar3 < 0) {
                return 0xffffffff;
              }
              break;
            }
            puVar13 = (uint *)((int)puVar13 + iVar3);
            uVar5 = uVar5 + 1;
          } while (uVar14 != uVar5);
          if (((int)uVar7 < 0) && ((char)*puVar13 != '\0')) {
            uRam001f5734 = 0x3d;
            return 0xffffffff;
          }
        }
        if (uVar8 <= uVar14) {
          uVar11 = uVar14;
        }
        uVar7 = uVar14;
        if ((((uVar6 & 0x2000) == 0) && (uVar14 < uVar8)) && ((*param1 & 0x20) == 0)) {
          uStack_2c = 0x174302;
          iStack_30 = uVar11 - uVar14;
          unnamed_function_14763(param1,0x1364f3,&iStack_30);
        }
        for (; uVar7 != 0; uVar7 = uVar7 - 1) {
          iVar3 = unnamed_function_14728(&uStack_24,puVar9,4);
          if ((*param1 & 0x20) == 0) {
            unnamed_function_14762(uStack_24,param1);
          }
          puVar9 = (uint *)((int)puVar9 + iVar3);
        }
        if ((((uVar6 & 0x2000) != 0) && (uVar14 < uVar8)) && ((*param1 & 0x20) == 0)) {
          uStack_3c = 0x174302;
          iStack_40 = uVar11 - uVar14;
          unnamed_function_14763(param1,0x1364f3,&iStack_40);
        }
        goto code_r0x810e1c8d;
      }
    }
  }
code_r0x810e26ce:
  if ((bool)(bVar1 & (int)uVar7 < 0)) {
    uRam001f5734 = 0x3d;
    return 0xffffffff;
  }
  uVar11 = 0;
  uVar5 = (uVar14 | 0x20) - 0x61;
  if (uVar5 < 0x18) {
    uVar5 = 1 << (uVar5 & 0x1f);
    if ((uVar5 & 0x90c108) == 0) {
      if ((uVar5 & 0x71) != 0) {
        uVar6 = uVar6 ^ 0xffffffff;
        iStack_c0 = (uVar6 >> 0x10 & 1) + 0x16717c;
        iStack_c4 = (uVar6 & 1) + 0x16e88f;
        iStack_c8 = (uVar6 >> 0xd & 1) + 0x16a97b;
        iStack_cc = (uVar6 >> 0xb & 1) + 0x16b4d2;
        iStack_d0 = (uVar6 >> 3 & 1) + 0x16d55a;
        uStack_bc = uVar14;
        unnamed_function_14718(auStack_20,0x10,0x147fae,&iStack_d0);
        uStack_d8 = uStack_8;
        uStack_e0 = uVar8;
        uStack_dc = uVar7;
        uVar11 = unnamed_function_14763(param1,auStack_20,&uStack_e0);
      }
    }
    else {
      iStack_8c = (int)*(char *)((uVar14 | 0x20) + 0x1dccdf);
      uVar6 = uVar6 ^ 0xffffffff;
      iStack_90 = (uVar6 >> 0x10 & 1) + 0x16717c;
      iStack_94 = (uVar6 & 1) + 0x16e88f;
      iStack_98 = (uVar6 >> 0xd & 1) + 0x16a97b;
      iStack_9c = (uVar6 >> 0xb & 1) + 0x16b4d2;
      iStack_a0 = (uVar6 >> 3 & 1) + 0x16d55a;
      uStack_88 = uVar14;
      unnamed_function_14718(auStack_20,0x10,0x147f9a,&iStack_a0);
      uStack_a8 = uStack_8;
      uStack_b0 = uVar8;
      uStack_ac = uVar7;
      uVar11 = unnamed_function_14763(param1,auStack_20,&uStack_b0);
    }
  }
  goto code_r0x810e1c8d;
}



/* F14765   WASM index 14765  Address 0x810e288d */

double unnamed_function_14765(int param1,int *param2)

{
  double dVar1;
  undefined1 auStack_80 [4];
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_58;
  int iStack_18;
  
  uStack_78 = 0xffffffff;
  iStack_7c = param1;
  iStack_58 = param1;
  unnamed_function_14732(auStack_80,0);
  dVar1 = unnamed_function_14758(auStack_80,1,1);
  if (param2 != (int *)0x0) {
    *param2 = iStack_18 + param1 + (iStack_7c - iStack_58);
  }
  return dVar1;
}



/* F14766   WASM index 14766  Address 0x810e28e9 */

void unnamed_function_14766(void)

{
  unnamed_function_14757();
  do {
    halt_trap();
  } while( true );
}



/* F14767   WASM index 14767  Address 0x810e28f1 */

undefined4 unnamed_function_14767(int param1,undefined1 *param2,int param3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined1 *puVar7;
  
  uVar5 = 0;
  uVar2 = 0;
  piVar3 = *(int **)(param1 + 0x4c);
  if (*piVar3 == 0) {
    piVar3 = (int *)0x1dcf30;
  }
  piVar1 = piVar3;
  if (*(int *)(param1 + 0x2c) != 0) {
    do {
      iVar4 = *piVar1;
      if (iVar4 == 0) break;
      uVar6 = 0x40;
      if (iVar4 < 0x80) {
        uVar6 = (undefined1)iVar4;
      }
      *(undefined1 *)(*(int *)(param1 + 0x28) + uVar5) = uVar6;
      piVar1 = piVar1 + 1;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param1 + 0x2c));
  }
  puVar7 = *(undefined1 **)(param1 + 0x28);
  *(undefined1 **)(param1 + 4) = puVar7;
  *(int **)(param1 + 0x4c) = piVar3 + uVar5;
  *(undefined1 **)(param1 + 8) = puVar7 + uVar5;
  if ((param3 != 0) && (uVar5 != 0)) {
    uVar2 = 1;
    *(undefined1 **)(param1 + 4) = puVar7 + 1;
    *param2 = *puVar7;
  }
  return uVar2;
}



/* F14768   WASM index 14768  Address 0x810e299e */

/* WARNING: Type propagation algorithm not settling */

undefined4 unnamed_function_14768(uint param1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  undefined4 *puVar20;
  int iVar21;
  uint *puVar22;
  undefined1 auStack_10 [16];
  
  if (puRam001f5908 == (uint *)0x0) {
    if (uRam001f5ac8 == 0) {
      iRam001f5ad0 = 0x10000;
      uRam001f5ad4 = 0xffffffffffffffff;
      iRam001f5acc = 0x10000;
      uRam001f5ac8 = (uint)auStack_10 ^ 0x55555558;
      uRam001f5adc = 0;
      uRam001f5aac = 0;
    }
    puRam001f5ab0 = (uint *)0x1f5ae0;
    puRam001f5900 = (uint *)0x1f5ae0;
    uRam001f5910 = 0xffffffff;
    uRam001f5ab4 = 0x3e0a520;
    uRam001f5aa4 = 0x3e0a520;
    uRam001f5aa0 = 0x3e0a520;
    iVar3 = -0x100;
    uRam001f5914 = uRam001f5ac8;
    do {
      piVar18 = (int *)(iVar3 + 0x1f5a20);
      *(int **)(iVar3 + 0x1f5a2c) = piVar18;
      *piVar18 = iVar3 + 0x1f5a18;
      *(int *)(iVar3 + 0x1f5a24) = iVar3 + 0x1f5a18;
      piVar19 = (int *)(iVar3 + 0x1f5a28);
      *(int **)(iVar3 + 0x1f5a34) = piVar19;
      *piVar19 = (int)piVar18;
      puVar20 = (undefined4 *)(iVar3 + 0x1f5a30);
      *(undefined4 **)(iVar3 + 0x1f5a3c) = puVar20;
      *puVar20 = piVar19;
      *(undefined4 **)(iVar3 + 0x1f5a38) = puVar20;
      iVar3 = iVar3 + 0x20;
    } while (iVar3 != 0);
    uRam03ffffcc = 0x38;
    uRam001f590c = uRam001f5ad4._4_4_;
    puRam001f5908 = (uint *)0x1f5ae8;
    uRam001f58fc = 0x3e0a4e0;
    uRam001f5aec = 0x3e0a4e1;
  }
  puVar7 = puRam001f5908;
  uVar11 = uRam001f58f8;
  uVar17 = uRam001f58f4;
  uVar16 = uRam001f58f0;
  if (param1 < 0xed) {
    uVar5 = 0x10;
    if (10 < param1) {
      uVar5 = param1 + 0x13 & 0x1f0;
    }
    uVar8 = uVar5 >> 3;
    uVar14 = uRam001f58f0 >> (uVar8 & 0x1f);
    if ((uVar14 & 3) != 0) {
      uVar16 = (uVar14 & 1 | uVar8) ^ 1;
      uVar17 = uVar16 * 8;
      iVar3 = *(int *)(uVar17 + 0x1f5920);
      iVar10 = *(int *)(iVar3 + 8);
      if (uVar17 + 0x1f5918 == iVar10) {
        uVar16 = uVar16 & 0x1f;
        uRam001f58f0 = uRam001f58f0 & (-2 << uVar16 | 0xfffffffeU >> 0x20 - uVar16);
      }
      else {
        *(int *)(uVar17 + 0x1f5920) = iVar10;
        *(uint *)(iVar10 + 0xc) = uVar17 + 0x1f5918;
      }
      *(uint *)(iVar3 + 4) = uVar17 | 3;
      *(uint *)(uVar17 + iVar3 + 4) = *(uint *)(uVar17 + iVar3 + 4) | 1;
      return iVar3 + 8;
    }
    if (uRam001f58f8 < uVar5) {
      if (uVar14 != 0) {
        uVar17 = 2 << (uVar8 & 0x1f);
        uVar17 = ctz((uVar17 | -uVar17) & uVar14 << (uVar8 & 0x1f));
        iVar3 = uVar17 * 8;
        iVar10 = *(int *)(iVar3 + 0x1f5920);
        iVar21 = *(int *)(iVar10 + 8);
        if (iVar3 + 0x1f5918 == iVar21) {
          uVar16 = uRam001f58f0 & (-2 << (uVar17 & 0x1f) | 0xfffffffeU >> 0x20 - (uVar17 & 0x1f));
          uRam001f58f0 = uVar16;
        }
        else {
          *(int *)(iVar3 + 0x1f5920) = iVar21;
          *(int *)(iVar21 + 0xc) = iVar3 + 0x1f5918;
        }
        *(uint *)(iVar10 + 4) = uVar5 | 3;
        uVar17 = iVar3 - uVar5;
        *(uint *)(iVar10 + iVar3) = uVar17;
        *(uint *)(iVar10 + uVar5 + 4) = uVar17 | 1;
        if (uRam001f58f8 != 0) {
          uVar11 = uRam001f58f8 & 0xfffffff8;
          uVar14 = 1 << (uRam001f58f8 >> 3 & 0x1f);
          if ((uVar16 & uVar14) == 0) {
            uRam001f58f0 = uVar16 | uVar14;
            uVar16 = uVar11 + 0x1f5918;
          }
          else {
            uVar16 = *(uint *)(uVar11 + 0x1f5920);
          }
          *(uint **)(uVar16 + 0xc) = puRam001f5904;
          *(uint **)(uVar11 + 0x1f5920) = puRam001f5904;
          puRam001f5904[3] = uVar11 + 0x1f5918;
          puRam001f5904[2] = uVar16;
        }
        uRam001f58f8 = uVar17;
        puRam001f5904 = (uint *)(iVar10 + uVar5);
        return iVar10 + 8;
      }
      if (uRam001f58f4 != 0) {
        iVar3 = ctz(uRam001f58f4);
        iVar10 = *(int *)(iVar3 * 4 + 0x1f5a20);
        iVar3 = iVar10;
        uVar14 = (*(uint *)(iVar10 + 4) & 0xfffffff8) - uVar5;
        while ((uVar8 = uVar14, iVar21 = iVar3, iVar3 = *(int *)(iVar10 + 0x10),
               *(int *)(iVar10 + 0x10) != 0 ||
               (iVar3 = *(int *)(iVar10 + 0x14), *(int *)(iVar10 + 0x14) != 0))) {
          iVar10 = iVar3;
          uVar14 = (*(uint *)(iVar10 + 4) & 0xfffffff8) - uVar5;
          iVar3 = iVar10;
          if (uVar8 <= uVar14) {
            iVar3 = iVar21;
            uVar14 = uVar8;
          }
        }
        iVar10 = *(int *)(iVar21 + 0x18);
        iVar3 = *(int *)(iVar21 + 0xc);
        if (iVar21 == iVar3) {
          iVar9 = *(int *)(iVar21 + 0x14);
          if (iVar9 == 0) {
            iVar9 = *(int *)(iVar21 + 0x10);
            if (iVar9 == 0) {
              iVar3 = 0;
              goto code_r0x810e3f4e;
            }
            iVar3 = 0x10;
          }
          else {
            iVar3 = 0x14;
          }
          puVar20 = (undefined4 *)(iVar21 + iVar3);
          do {
            do {
              puVar4 = puVar20;
              iVar3 = iVar9;
              iVar9 = *(int *)(iVar3 + 0x14);
              puVar20 = (undefined4 *)(iVar3 + 0x14);
            } while (*(int *)(iVar3 + 0x14) != 0);
            iVar9 = *(int *)(iVar3 + 0x10);
            puVar20 = (undefined4 *)(iVar3 + 0x10);
          } while (*(int *)(iVar3 + 0x10) != 0);
          *puVar4 = 0;
        }
        else {
          iVar9 = *(int *)(iVar21 + 8);
          *(int *)(iVar9 + 0xc) = iVar3;
          *(int *)(iVar3 + 8) = iVar9;
        }
code_r0x810e3f4e:
        if (iVar10 != 0) {
          uVar14 = *(uint *)(iVar21 + 0x1c);
          iVar9 = uVar14 * 4;
          if (*(int *)(iVar9 + 0x1f5a20) == iVar21) {
            *(int *)(iVar9 + 0x1f5a20) = iVar3;
            if (iVar3 == 0) {
              uVar14 = uVar14 & 0x1f;
              uRam001f58f4 = uVar17 & (-2 << uVar14 | 0xfffffffeU >> 0x20 - uVar14);
              goto code_r0x810e3fed;
            }
          }
          else {
            if (iVar21 == *(int *)(iVar10 + 0x10)) {
              *(int *)(iVar10 + 0x10) = iVar3;
            }
            else {
              *(int *)(iVar10 + 0x14) = iVar3;
            }
            if (iVar3 == 0) goto code_r0x810e3fed;
          }
          *(int *)(iVar3 + 0x18) = iVar10;
          iVar10 = *(int *)(iVar21 + 0x10);
          if (iVar10 != 0) {
            *(int *)(iVar3 + 0x10) = iVar10;
            *(int *)(iVar10 + 0x18) = iVar3;
          }
          iVar10 = *(int *)(iVar21 + 0x14);
          if (iVar10 != 0) {
            *(int *)(iVar3 + 0x14) = iVar10;
            *(int *)(iVar10 + 0x18) = iVar3;
          }
        }
code_r0x810e3fed:
        if (uVar8 < 0x10) {
          *(uint *)(iVar21 + 4) = uVar8 | uVar5 | 3;
          iVar3 = (uVar8 | uVar5) + iVar21;
          *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 1;
          puVar7 = puRam001f5904;
        }
        else {
          puVar7 = (uint *)(iVar21 + uVar5);
          puVar7[1] = uVar8 | 1;
          *(uint *)(iVar21 + 4) = uVar5 | 3;
          *(uint *)(uVar8 + (int)puVar7) = uVar8;
          uRam001f58f8 = uVar8;
          if (uVar11 != 0) {
            uVar17 = uVar11 & 0xfffffff8;
            uVar11 = 1 << (uVar11 >> 3 & 0x1f);
            if ((uVar11 & uVar16) == 0) {
              uRam001f58f0 = uVar16 | uVar11;
              uVar16 = uVar17 + 0x1f5918;
            }
            else {
              uVar16 = *(uint *)(uVar17 + 0x1f5920);
            }
            *(uint **)(uVar16 + 0xc) = puRam001f5904;
            *(uint **)(uVar17 + 0x1f5920) = puRam001f5904;
            puRam001f5904[3] = uVar17 + 0x1f5918;
            puRam001f5904[2] = uVar16;
          }
        }
        puRam001f5904 = puVar7;
        return iVar21 + 8;
      }
    }
  }
  else {
    uVar5 = 0xffffffff;
    if (param1 < 0xffffffc0) {
      uVar5 = param1 + 0x13 & 0xfffffff0;
      if (uRam001f58f4 != 0) {
        uVar11 = 0x1f;
        uVar16 = -uVar5;
        if (param1 < 0xffffed) {
          iVar3 = clz(param1 + 0x13 >> 8);
          uVar11 = (uVar5 >> (0x26U - iVar3 & 0x1f) & 1) + iVar3 * -2 + 0x3e;
        }
        iVar3 = *(int *)(uVar11 * 4 + 0x1f5a20);
        if (iVar3 == 0) {
          iVar21 = 0;
          iVar10 = 0;
        }
        else {
          iVar21 = 0;
          uVar14 = 0x19 - (uVar11 >> 1);
          if (uVar11 == 0x1f) {
            uVar14 = 0;
          }
          uVar14 = uVar5 << (uVar14 & 0x1f);
          iVar10 = 0;
          do {
            uVar8 = (*(uint *)(iVar3 + 4) & 0xfffffff8) - uVar5;
            if ((uVar8 < uVar16) && (uVar16 = uVar8, iVar10 = iVar3, uVar8 == 0)) {
              uVar16 = 0;
              iVar21 = iVar3;
              goto code_r0x810e2f18;
            }
            iVar15 = *(int *)(iVar3 + 0x14);
            iVar3 = *(int *)(iVar3 + (uVar14 >> 0x1d & 4) + 0x10);
            iVar9 = iVar21;
            if (iVar15 != iVar3) {
              iVar9 = iVar15;
            }
            if (iVar15 == 0) {
              iVar9 = iVar21;
            }
            iVar21 = iVar9;
            uVar14 = uVar14 << 1;
          } while (iVar3 != 0);
        }
        if (iVar21 == 0 && iVar10 == 0) {
          iVar10 = 0;
          uVar11 = 2 << (uVar11 & 0x1f);
          uVar11 = (uVar11 | -uVar11) & uRam001f58f4;
          if (uVar11 == 0) goto code_r0x810e2fe6;
          iVar3 = ctz(uVar11);
          iVar21 = *(int *)(iVar3 * 4 + 0x1f5a20);
        }
        while (iVar3 = iVar21, iVar21 = iVar10, iVar3 != 0) {
code_r0x810e2f18:
          uVar11 = (*(uint *)(iVar3 + 4) & 0xfffffff8) - uVar5;
          iVar10 = iVar3;
          if (uVar16 <= uVar11) {
            iVar10 = iVar21;
            uVar11 = uVar16;
          }
          iVar21 = *(int *)(iVar3 + 0x10);
          uVar16 = uVar11;
          if (*(int *)(iVar3 + 0x10) == 0) {
            iVar21 = *(int *)(iVar3 + 0x14);
          }
        }
        if ((iVar10 != 0) && (uVar16 < uRam001f58f8 - uVar5)) {
          iVar21 = *(int *)(iVar10 + 0x18);
          iVar3 = *(int *)(iVar10 + 0xc);
          if (iVar10 == iVar3) {
            iVar9 = *(int *)(iVar10 + 0x14);
            if (iVar9 == 0) {
              iVar9 = *(int *)(iVar10 + 0x10);
              if (iVar9 == 0) {
                iVar3 = 0;
                goto code_r0x810e3cd3;
              }
              iVar3 = 0x10;
            }
            else {
              iVar3 = 0x14;
            }
            puVar20 = (undefined4 *)(iVar10 + iVar3);
            do {
              do {
                puVar4 = puVar20;
                iVar3 = iVar9;
                iVar9 = *(int *)(iVar3 + 0x14);
                puVar20 = (undefined4 *)(iVar3 + 0x14);
              } while (*(int *)(iVar3 + 0x14) != 0);
              iVar9 = *(int *)(iVar3 + 0x10);
              puVar20 = (undefined4 *)(iVar3 + 0x10);
            } while (*(int *)(iVar3 + 0x10) != 0);
            *puVar4 = 0;
          }
          else {
            iVar9 = *(int *)(iVar10 + 8);
            *(int *)(iVar9 + 0xc) = iVar3;
            *(int *)(iVar3 + 8) = iVar9;
          }
code_r0x810e3cd3:
          if (iVar21 != 0) {
            uVar11 = *(uint *)(iVar10 + 0x1c);
            iVar9 = uVar11 * 4;
            if (*(int *)(iVar9 + 0x1f5a20) == iVar10) {
              *(int *)(iVar9 + 0x1f5a20) = iVar3;
              if (iVar3 == 0) {
                uVar11 = uVar11 & 0x1f;
                uVar17 = uVar17 & (-2 << uVar11 | 0xfffffffeU >> 0x20 - uVar11);
                uRam001f58f4 = uVar17;
                goto code_r0x810e3d74;
              }
            }
            else {
              if (iVar10 == *(int *)(iVar21 + 0x10)) {
                *(int *)(iVar21 + 0x10) = iVar3;
              }
              else {
                *(int *)(iVar21 + 0x14) = iVar3;
              }
              if (iVar3 == 0) goto code_r0x810e3d74;
            }
            *(int *)(iVar3 + 0x18) = iVar21;
            iVar21 = *(int *)(iVar10 + 0x10);
            if (iVar21 != 0) {
              *(int *)(iVar3 + 0x10) = iVar21;
              *(int *)(iVar21 + 0x18) = iVar3;
            }
            iVar21 = *(int *)(iVar10 + 0x14);
            if (iVar21 != 0) {
              *(int *)(iVar3 + 0x14) = iVar21;
              *(int *)(iVar21 + 0x18) = iVar3;
            }
          }
code_r0x810e3d74:
          if (uVar16 < 0x10) {
            *(uint *)(iVar10 + 4) = uVar16 | uVar5 | 3;
            iVar3 = (uVar16 | uVar5) + iVar10;
            *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 1;
          }
          else {
            iVar3 = iVar10 + uVar5;
            *(uint *)(iVar3 + 4) = uVar16 | 1;
            *(uint *)(iVar10 + 4) = uVar5 | 3;
            *(uint *)(iVar3 + uVar16) = uVar16;
            if (uVar16 < 0x100) {
              uVar17 = uVar16 & 0xf8;
              uVar16 = 1 << (uVar16 >> 3 & 0x1f);
              if ((uRam001f58f0 & uVar16) == 0) {
                uRam001f58f0 = uRam001f58f0 | uVar16;
                iVar21 = uVar17 + 0x1f5918;
              }
              else {
                iVar21 = *(int *)(uVar17 + 0x1f5920);
              }
              *(int *)(iVar21 + 0xc) = iVar3;
              *(int *)(uVar17 + 0x1f5920) = iVar3;
              *(uint *)(iVar3 + 0xc) = uVar17 + 0x1f5918;
              *(int *)(iVar3 + 8) = iVar21;
            }
            else {
              uVar11 = 0x1f;
              if (uVar16 < 0x1000000) {
                iVar21 = clz(uVar16 >> 8);
                uVar11 = (uVar16 >> (0x26U - iVar21 & 0x1f) & 1 | iVar21 << 1) ^ 0x3e;
              }
              *(uint *)(iVar3 + 0x1c) = uVar11;
              *(undefined8 *)(iVar3 + 0x10) = 0;
              piVar18 = (int *)(uVar11 * 4 + 0x1f5a20);
              uVar5 = 1 << (uVar11 & 0x1f);
              if ((uVar17 & uVar5) == 0) {
                *piVar18 = iVar3;
                uRam001f58f4 = uVar5 | uVar17;
                *(int **)(iVar3 + 0x18) = piVar18;
                *(int *)(iVar3 + 8) = iVar3;
                *(int *)(iVar3 + 0xc) = iVar3;
              }
              else {
                uVar17 = 0x19 - (uVar11 >> 1);
                if (uVar11 == 0x1f) {
                  uVar17 = 0;
                }
                uVar17 = uVar16 << (uVar17 & 0x1f);
                iVar21 = *piVar18;
                do {
                  iVar9 = iVar21;
                  if ((*(uint *)(iVar9 + 4) & 0xfffffff8) == uVar16) {
                    iVar21 = *(int *)(iVar9 + 8);
                    *(int *)(iVar21 + 0xc) = iVar3;
                    *(int *)(iVar9 + 8) = iVar3;
                    *(undefined4 *)(iVar3 + 0x18) = 0;
                    *(int *)(iVar3 + 0xc) = iVar9;
                    *(int *)(iVar3 + 8) = iVar21;
                    goto code_r0x810e3f42;
                  }
                  uVar11 = uVar17 >> 0x1d;
                  uVar17 = uVar17 << 1;
                  iVar15 = iVar9 + (uVar11 & 4);
                  iVar21 = *(int *)(iVar15 + 0x10);
                } while (iVar21 != 0);
                *(int *)(iVar15 + 0x10) = iVar3;
                *(int *)(iVar3 + 0x18) = iVar9;
                *(int *)(iVar3 + 0xc) = iVar3;
                *(int *)(iVar3 + 8) = iVar3;
              }
            }
          }
code_r0x810e3f42:
          return iVar10 + 8;
        }
      }
    }
  }
code_r0x810e2fe6:
  if (uVar5 <= uRam001f58f8) {
    uVar16 = uRam001f58f8 - uVar5;
    if (uVar16 < 0x10) {
      puRam001f5904[1] = uRam001f58f8 | 3;
      *(uint *)((int)puRam001f5904 + uRam001f58f8 + 4) =
           *(uint *)((int)puRam001f5904 + uRam001f58f8 + 4) | 1;
      uVar16 = 0;
      iVar3 = 0;
    }
    else {
      iVar3 = (int)puRam001f5904 + uVar5;
      *(uint *)(iVar3 + 4) = uVar16 | 1;
      *(uint *)((int)puRam001f5904 + uRam001f58f8) = uVar16;
      puRam001f5904[1] = uVar5 | 3;
    }
    puVar7 = puRam001f5904 + 2;
    uRam001f58f8 = uVar16;
    puRam001f5904 = (uint *)iVar3;
    return puVar7;
  }
  if (uVar5 < uRam001f58fc) {
    uRam001f58fc = uRam001f58fc - uVar5;
    *(uint *)(uVar5 + (int)puRam001f5908 + 4) = uRam001f58fc | 1;
    puVar6 = puRam001f5908 + 1;
    puRam001f5908 = (uint *)(uVar5 + (int)puRam001f5908);
    *puVar6 = uVar5 | 3;
    return puVar7 + 2;
  }
  if (uRam001f5ac8 == 0) {
    iRam001f5ad0 = 0x10000;
    uRam001f5ad4 = 0xffffffffffffffff;
    iRam001f5acc = 0x10000;
    uRam001f5ac8 = (uint)auStack_10 ^ 0x55555558;
    uRam001f5adc = 0;
    uRam001f5aac = 0;
  }
  uVar16 = uVar5 + 0x47 + iRam001f5ad0;
  uVar17 = uVar16 & -iRam001f5ad0;
  if (uVar17 <= uVar5) {
    uRam001f5734 = 0x30;
    return 0;
  }
  if ((uRam001f5aa8 != 0) &&
     (uRam001f5aa0 + uVar17 <= uRam001f5aa0 || uRam001f5aa8 < uRam001f5aa0 + uVar17)) {
    uRam001f5734 = 0x30;
    return 0;
  }
  if ((uRam001f5aac & 4) == 0) {
    if (puRam001f5908 != (uint *)0x0) {
      piVar18 = (int *)0x1f5ab0;
      do {
        if (((uint *)*piVar18 <= puRam001f5908) && (puRam001f5908 < (uint *)(*piVar18 + piVar18[1]))
           ) {
          uVar16 = uVar16 - uRam001f58fc & -iRam001f5ad0;
          if (0x7ffffffe < uVar16) goto code_r0x810e3304;
          puVar7 = (uint *)unnamed_function_7051(uVar16);
          if (puVar7 == (uint *)(*piVar18 + piVar18[1])) goto joined_r0x810e3301;
          goto code_r0x810e3284;
        }
        piVar18 = (int *)piVar18[2];
      } while (piVar18 != (int *)0x0);
    }
    puVar6 = (uint *)unnamed_function_7051(0);
    if (puVar6 == (uint *)0xffffffff) {
code_r0x810e3304:
      uRam001f5aac = uRam001f5aac | 4;
      goto code_r0x810e3318;
    }
    uVar16 = uVar17;
    if ((iRam001f5acc - 1U & (uint)puVar6) != 0) {
      uVar16 = (uVar17 - (int)puVar6) + ((int)puVar6 + (iRam001f5acc - 1U) & -iRam001f5acc);
    }
    if (((uVar16 <= uVar5) || (0x7ffffffe < uVar16)) ||
       ((uRam001f5aa8 != 0 &&
        ((uRam001f5aa0 + uVar16 <= uRam001f5aa0 || (uRam001f5aa8 < uRam001f5aa0 + uVar16))))))
    goto code_r0x810e3304;
    puVar7 = (uint *)unnamed_function_7051(uVar16);
    if (puVar7 != puVar6) {
code_r0x810e3284:
      if ((uVar16 < uVar5 + 0x48) && (puVar7 != (uint *)0xffffffff)) {
        uVar11 = iRam001f5ad0 + ((uVar5 + 0x47) - uVar16) & -iRam001f5ad0;
        puVar6 = puVar7;
        if (uVar11 < 0x7fffffff) {
          iVar3 = unnamed_function_7051(uVar11);
          if (iVar3 == -1) {
            unnamed_function_7051(-uVar16);
            goto code_r0x810e3304;
          }
          uVar16 = uVar11 + uVar16;
        }
      }
      else {
joined_r0x810e3301:
        puVar6 = puVar7;
        if (puVar7 == (uint *)0xffffffff) goto code_r0x810e3304;
      }
    }
  }
  else {
code_r0x810e3318:
    if (0x7ffffffe < uVar17) {
      uRam001f5734 = 0x30;
      return 0;
    }
    puVar6 = (uint *)unnamed_function_7051(uVar17);
    puVar7 = (uint *)unnamed_function_7051(0);
    if (puVar6 == (uint *)0xffffffff) {
      uRam001f5734 = 0x30;
      return 0;
    }
    if (puVar7 == (uint *)0xffffffff) {
      uRam001f5734 = 0x30;
      return 0;
    }
    if (puVar7 <= puVar6) {
      uRam001f5734 = 0x30;
      return 0;
    }
    uVar16 = (int)puVar7 - (int)puVar6;
    if (uVar16 <= uVar5 + 0x38) {
      uRam001f5734 = 0x30;
      return 0;
    }
  }
  puVar7 = puRam001f5908;
  uRam001f5aa0 = uRam001f5aa0 + uVar16;
  uVar17 = uRam001f5aa0;
  if (uRam001f5aa0 <= uRam001f5aa4) {
    uVar17 = uRam001f5aa4;
  }
  uRam001f5aa4 = uVar17;
  if (puRam001f5908 != (uint *)0x0) {
    puVar20 = (undefined4 *)0x1f5ab0;
    do {
      iVar3 = puVar20[1];
      if (puVar6 == (uint *)((int)*puVar20 + iVar3)) {
        if (((puRam001f5908 < puVar6) && ((uint *)*puVar20 <= puRam001f5908)) &&
           ((puVar20[3] & 8) == 0)) {
          uVar17 = -(int)puRam001f5908 - 8U & 0xf;
          iVar10 = (int)puRam001f5908 + uVar17;
          iVar21 = uRam001f58fc + uVar16;
          uRam001f58fc = iVar21 - uVar17;
          *(uint *)(iVar10 + 4) = uRam001f58fc | 1;
          puVar20[1] = uVar16 + iVar3;
          uRam001f590c = uRam001f5ad4._4_4_;
          puVar20 = (undefined4 *)((int)puRam001f5908 + iVar21 + 4);
          puRam001f5908 = (uint *)iVar10;
          *puVar20 = 0x38;
          goto code_r0x810e3867;
        }
        break;
      }
      puVar20 = (undefined4 *)puVar20[2];
    } while (puVar20 != (undefined4 *)0x0);
    puVar22 = puVar6;
    if (puRam001f5900 <= puVar6) {
      puVar22 = puRam001f5900;
    }
    puRam001f5900 = puVar22;
    piVar18 = (int *)0x1f5ab0;
    while (iVar3 = *piVar18, (int)puVar6 + uVar16 != iVar3) {
      piVar18 = (int *)piVar18[2];
      if (piVar18 == (int *)0x0) goto code_r0x810e35b9;
    }
    if ((*(byte *)(piVar18 + 3) & 8) != 0) goto code_r0x810e35b9;
    *piVar18 = (int)puVar6;
    piVar18[1] = piVar18[1] + uVar16;
    uVar17 = -(int)puVar6 - 8U & 0xf;
    *(uint *)((int)puVar6 + uVar17 + 4) = uVar5 | 3;
    puVar7 = (uint *)(iVar3 + (-iVar3 - 8U & 0xf));
    puVar22 = (uint *)((int)puVar6 + uVar5 + uVar17);
    uVar16 = (int)puVar7 - (int)puVar22;
    if (puRam001f5908 == puVar7) {
      uRam001f58fc = uRam001f58fc + uVar16;
      puRam001f5908 = puVar22;
      puVar22[1] = uRam001f58fc | 1;
      goto code_r0x810e3cc7;
    }
    if (puRam001f5904 == puVar7) {
      uVar16 = uRam001f58f8 + uVar16;
      uRam001f58f8 = uVar16;
      puRam001f5904 = puVar22;
      puVar22[1] = uVar16 | 1;
      *(uint *)(uVar16 + (int)puVar22) = uVar16;
      goto code_r0x810e3cc7;
    }
    uVar11 = puVar7[1];
    if ((uVar11 & 3) != 1) goto code_r0x810e3b21;
    puVar12 = (uint *)puVar7[3];
    if (uVar11 < 0x100) {
      puVar13 = (uint *)puVar7[2];
      if (puVar13 == puVar12) {
        uVar5 = uVar11 >> 3 & 0x1f;
        uRam001f58f0 = uRam001f58f0 & (-2 << uVar5 | 0xfffffffeU >> 0x20 - uVar5);
      }
      else {
        puVar12[2] = (uint)puVar13;
        puVar13[3] = (uint)puVar12;
      }
      goto code_r0x810e3b0d;
    }
    uVar5 = puVar7[6];
    if (puVar12 != puVar7) {
      uVar14 = puVar7[2];
      *(uint **)(uVar14 + 0xc) = puVar12;
      puVar12[2] = uVar14;
      goto code_r0x810e3a6a;
    }
    puVar13 = (uint *)puVar7[5];
    if (puVar13 == (uint *)0x0) {
      puVar13 = (uint *)puVar7[4];
      if (puVar13 == (uint *)0x0) {
        puVar12 = (uint *)0x0;
        goto code_r0x810e3a6a;
      }
      iVar3 = 0x10;
    }
    else {
      iVar3 = 0x14;
    }
    puVar1 = (uint *)((int)puVar7 + iVar3);
    do {
      do {
        puVar12 = puVar13;
        puVar2 = puVar1;
        puVar1 = puVar12 + 5;
        puVar13 = (uint *)puVar12[5];
      } while ((uint *)puVar12[5] != (uint *)0x0);
      puVar1 = puVar12 + 4;
      puVar13 = (uint *)puVar12[4];
    } while ((uint *)puVar12[4] != (uint *)0x0);
    *puVar2 = 0;
code_r0x810e3a6a:
    if (uVar5 != 0) {
      uVar14 = puVar7[7];
      iVar3 = uVar14 * 4;
      if (*(uint **)(iVar3 + 0x1f5a20) == puVar7) {
        *(uint **)(iVar3 + 0x1f5a20) = puVar12;
        if (puVar12 != (uint *)0x0) goto code_r0x810e3ad5;
        uVar14 = uVar14 & 0x1f;
        uRam001f58f4 = uRam001f58f4 & (-2 << uVar14 | 0xfffffffeU >> 0x20 - uVar14);
      }
      else {
        if (puVar7 == *(uint **)(uVar5 + 0x10)) {
          *(uint **)(uVar5 + 0x10) = puVar12;
        }
        else {
          *(uint **)(uVar5 + 0x14) = puVar12;
        }
        if (puVar12 != (uint *)0x0) {
code_r0x810e3ad5:
          puVar12[6] = uVar5;
          uVar5 = puVar7[4];
          if (uVar5 != 0) {
            puVar12[4] = uVar5;
            *(uint **)(uVar5 + 0x18) = puVar12;
          }
          uVar5 = puVar7[5];
          if (uVar5 != 0) {
            puVar12[5] = uVar5;
            *(uint **)(uVar5 + 0x18) = puVar12;
          }
        }
      }
    }
code_r0x810e3b0d:
    uVar16 = uVar16 + (uVar11 & 0xfffffff8);
    puVar7 = (uint *)((int)puVar7 + (uVar11 & 0xfffffff8));
    uVar11 = puVar7[1];
code_r0x810e3b21:
    puVar7[1] = uVar11 & 0xfffffffe;
    *(uint *)((int)puVar22 + uVar16) = uVar16;
    puVar22[1] = uVar16 | 1;
    if (uVar16 < 0x100) {
      uVar11 = uVar16 & 0xf8;
      uVar16 = 1 << (uVar16 >> 3 & 0x1f);
      if ((uRam001f58f0 & uVar16) == 0) {
        uRam001f58f0 = uRam001f58f0 | uVar16;
        uVar16 = uVar11 + 0x1f5918;
      }
      else {
        uVar16 = *(uint *)(uVar11 + 0x1f5920);
      }
      *(uint **)(uVar16 + 0xc) = puVar22;
      *(uint **)(uVar11 + 0x1f5920) = puVar22;
      puVar22[3] = uVar11 + 0x1f5918;
      puVar22[2] = uVar16;
    }
    else {
      uVar11 = 0x1f;
      if (uVar16 < 0x1000000) {
        iVar3 = clz(uVar16 >> 8);
        uVar11 = (uVar16 >> (0x26U - iVar3 & 0x1f) & 1 | iVar3 << 1) ^ 0x3e;
      }
      puVar22[7] = uVar11;
      puVar22[4] = 0;
      puVar22[5] = 0;
      puVar7 = (uint *)(uVar11 * 4 + 0x1f5a20);
      uVar5 = 1 << (uVar11 & 0x1f);
      if ((uRam001f58f4 & uVar5) == 0) {
        *puVar7 = (uint)puVar22;
        uRam001f58f4 = uRam001f58f4 | uVar5;
        puVar22[6] = (uint)puVar7;
        puVar22[2] = (uint)puVar22;
        puVar22[3] = (uint)puVar22;
      }
      else {
        uVar5 = 0x19 - (uVar11 >> 1);
        if (uVar11 == 0x1f) {
          uVar5 = 0;
        }
        uVar5 = uVar16 << (uVar5 & 0x1f);
        uVar11 = *puVar7;
        do {
          uVar14 = uVar11;
          if ((*(uint *)(uVar14 + 4) & 0xfffffff8) == uVar16) {
            uVar16 = *(uint *)(uVar14 + 8);
            *(uint **)(uVar16 + 0xc) = puVar22;
            *(uint **)(uVar14 + 8) = puVar22;
            puVar22[6] = 0;
            puVar22[3] = uVar14;
            puVar22[2] = uVar16;
            goto code_r0x810e3cc7;
          }
          uVar11 = uVar5 >> 0x1d;
          uVar5 = uVar5 << 1;
          iVar3 = uVar14 + (uVar11 & 4);
          uVar11 = *(uint *)(iVar3 + 0x10);
        } while (uVar11 != 0);
        *(uint **)(iVar3 + 0x10) = puVar22;
        puVar22[6] = uVar14;
        puVar22[3] = (uint)puVar22;
        puVar22[2] = (uint)puVar22;
      }
    }
code_r0x810e3cc7:
    return (int)puVar6 + uVar17 + 8;
  }
  puVar7 = puRam001f5900;
  if (puVar6 < puRam001f5900) {
    puVar7 = (uint *)0x0;
  }
  puVar22 = puVar6;
  if (puVar7 != (uint *)0x0) {
    puVar22 = puRam001f5900;
  }
  puRam001f5900 = puVar22;
  uRam001f5910 = 0xffffffff;
  uRam001f5914 = uRam001f5ac8;
  uRam001f5abc = 0;
  iVar3 = -0x100;
  puRam001f5ab0 = puVar6;
  uRam001f5ab4 = uVar16;
  do {
    piVar18 = (int *)(iVar3 + 0x1f5a20);
    *(int **)(iVar3 + 0x1f5a2c) = piVar18;
    *piVar18 = iVar3 + 0x1f5a18;
    *(int *)(iVar3 + 0x1f5a24) = iVar3 + 0x1f5a18;
    piVar19 = (int *)(iVar3 + 0x1f5a28);
    *(int **)(iVar3 + 0x1f5a34) = piVar19;
    *piVar19 = (int)piVar18;
    puVar20 = (undefined4 *)(iVar3 + 0x1f5a30);
    *(undefined4 **)(iVar3 + 0x1f5a3c) = puVar20;
    *puVar20 = piVar19;
    *(undefined4 **)(iVar3 + 0x1f5a38) = puVar20;
    iVar3 = iVar3 + 0x20;
  } while (iVar3 != 0);
  uRam001f58fc = -(int)puVar6 - 8U & 0xf;
  puRam001f5908 = (uint *)((int)puVar6 + uRam001f58fc);
  uRam001f58fc = (uVar16 - 0x38) - uRam001f58fc;
  *(uint *)((int)puRam001f5908 + 4) = uRam001f58fc | 1;
  uRam001f590c = uRam001f5ad4._4_4_;
  *(undefined4 *)((int)puVar6 + (uVar16 - 0x34)) = 0x38;
code_r0x810e3867:
  iVar3 = (int)puRam001f5908;
  if (uRam001f58fc <= uVar5) {
    uRam001f5734 = 0x30;
    return 0;
  }
  uRam001f58fc = uRam001f58fc - uVar5;
  *(uint *)((int)puRam001f5908 + uVar5 + 4) = uRam001f58fc | 1;
  puVar7 = (uint *)((int)puRam001f5908 + 4);
  puRam001f5908 = (uint *)((int)puRam001f5908 + uVar5);
  *puVar7 = uVar5 | 3;
  return iVar3 + 8;
code_r0x810e35b9:
  for (puVar20 = (undefined4 *)0x1f5ab0;
      (puRam001f5908 < (uint *)*puVar20 ||
      (puVar22 = (uint *)((int)*puVar20 + puVar20[1]), puVar22 <= puRam001f5908));
      puVar20 = (undefined4 *)puVar20[2]) {
  }
  uRam001f58fc = -(int)puVar6 - 8U & 0xf;
  iVar3 = (int)puVar6 + uRam001f58fc;
  uRam001f58fc = (uVar16 - 0x38) - uRam001f58fc;
  *(uint *)(iVar3 + 4) = uRam001f58fc | 1;
  *(undefined4 *)((int)puVar6 + (uVar16 - 0x34)) = 0x38;
  puVar13 = (uint *)((int)puVar22 + ((0x37U - (int)puVar22 & 0xf) - 0x3f));
  puVar12 = puRam001f5908;
  if (puRam001f5908 + 4 <= puVar13) {
    puVar12 = puVar13;
  }
  puVar12[1] = 0x23;
  uRam001f590c = uRam001f5ad4._4_4_;
  puRam001f5908 = (uint *)iVar3;
  *(ulonglong *)(puVar12 + 4) = CONCAT44(uRam001f5abc,puRam001f5ab8);
  *(ulonglong *)(puVar12 + 2) = CONCAT44(uRam001f5ab4,puRam001f5ab0);
  puRam001f5ab8 = puVar12 + 2;
  uRam001f5abc = 0;
  puVar13 = puVar12 + 9;
  puRam001f5ab0 = puVar6;
  uRam001f5ab4 = uVar16;
  do {
    *puVar13 = 7;
    puVar13 = puVar13 + 1;
  } while (puVar13 < puVar22);
  if (puVar12 != puVar7) {
    puVar12[1] = puVar12[1] & 0xfffffffe;
    uVar16 = (int)puVar12 - (int)puVar7;
    *puVar12 = uVar16;
    puVar7[1] = uVar16 | 1;
    if (uVar16 < 0x100) {
      uVar17 = uVar16 & 0xf8;
      puVar6 = (uint *)(uVar17 + 0x1f5918);
      uVar16 = 1 << (uVar16 >> 3 & 0x1f);
      if ((uRam001f58f0 & uVar16) == 0) {
        uRam001f58f0 = uRam001f58f0 | uVar16;
        puVar22 = puVar6;
      }
      else {
        puVar22 = *(uint **)(uVar17 + 0x1f5920);
      }
      puVar22[3] = (uint)puVar7;
      *(uint **)(uVar17 + 0x1f5920) = puVar7;
      iVar3 = 0xc;
      iVar10 = 8;
    }
    else {
      uVar17 = 0x1f;
      if (uVar16 < 0x1000000) {
        iVar3 = clz(uVar16 >> 8);
        uVar17 = (uVar16 >> (0x26U - iVar3 & 0x1f) & 1 | iVar3 << 1) ^ 0x3e;
      }
      puVar7[7] = uVar17;
      puVar7[4] = 0;
      puVar7[5] = 0;
      puVar22 = (uint *)(uVar17 * 4 + 0x1f5a20);
      uVar11 = 1 << (uVar17 & 0x1f);
      if ((uRam001f58f4 & uVar11) == 0) {
        *puVar22 = (uint)puVar7;
        uRam001f58f4 = uVar11 | uRam001f58f4;
      }
      else {
        uVar11 = 0x19 - (uVar17 >> 1);
        if (uVar17 == 0x1f) {
          uVar11 = 0;
        }
        uVar17 = uVar16 << (uVar11 & 0x1f);
        puVar6 = (uint *)*puVar22;
        do {
          puVar22 = puVar6;
          if ((puVar22[1] & 0xfffffff8) == uVar16) {
            uVar16 = puVar22[2];
            puVar22[2] = (uint)puVar7;
            *(uint **)(uVar16 + 0xc) = puVar7;
            puVar7[2] = uVar16;
            iVar3 = 0x18;
            iVar10 = 0xc;
            puVar6 = (uint *)0x0;
            goto code_r0x810e3854;
          }
          uVar11 = uVar17 >> 0x1d;
          uVar17 = uVar17 << 1;
          uVar11 = uVar11 & 4;
          puVar6 = *(uint **)((int)puVar22 + uVar11 + 0x10);
        } while (puVar6 != (uint *)0x0);
        *(uint **)((int)puVar22 + uVar11 + 0x10) = puVar7;
      }
      puVar7[6] = (uint)puVar22;
      iVar3 = 8;
      iVar10 = 0xc;
      puVar22 = puVar7;
      puVar6 = puVar7;
    }
code_r0x810e3854:
    *(uint **)(iVar10 + (int)puVar7) = puVar22;
    *(uint **)(iVar3 + (int)puVar7) = puVar6;
  }
  goto code_r0x810e3867;
}



/* F14769   WASM index 14769  Address 0x810e40c6 */

void unnamed_function_14769(int param1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  if (param1 == 0) {
    return;
  }
  puVar5 = (uint *)(param1 + -8);
  uVar10 = *(uint *)(param1 + -4);
  uVar11 = uVar10 & 0xfffffff8;
  puVar6 = (uint *)((int)puVar5 + uVar11);
  if ((uVar10 & 1) == 0) {
    if ((uVar10 & 2) == 0) {
      return;
    }
    uVar10 = *puVar5;
    puVar5 = (uint *)((int)puVar5 - uVar10);
    if (puVar5 < puRam001f5900) {
      return;
    }
    uVar11 = uVar11 + uVar10;
    if (puRam001f5904 == puVar5) {
      if ((puVar6[1] & 3) == 3) {
        puVar6[1] = puVar6[1] & 0xfffffffe;
        uRam001f58f8 = uVar11;
        *puVar6 = uVar11;
        puVar5[1] = uVar11 | 1;
        return;
      }
    }
    else {
      puVar7 = (uint *)puVar5[3];
      if (uVar10 < 0x100) {
        puVar8 = (uint *)puVar5[2];
        if (puVar7 == puVar8) {
          uVar10 = uVar10 >> 3 & 0x1f;
          uRam001f58f0 = uRam001f58f0 & (-2 << uVar10 | 0xfffffffeU >> 0x20 - uVar10);
        }
        else {
          puVar7[2] = (uint)puVar8;
          puVar8[3] = (uint)puVar7;
        }
      }
      else {
        uVar10 = puVar5[6];
        if (puVar7 == puVar5) {
          puVar8 = (uint *)puVar5[5];
          if (puVar8 == (uint *)0x0) {
            puVar8 = (uint *)puVar5[4];
            if (puVar8 == (uint *)0x0) {
              puVar7 = (uint *)0x0;
              goto code_r0x810e4226;
            }
            iVar1 = 0x10;
          }
          else {
            iVar1 = 0x14;
          }
          puVar9 = (uint *)((int)puVar5 + iVar1);
          do {
            do {
              puVar3 = puVar9;
              puVar7 = puVar8;
              puVar8 = (uint *)puVar7[5];
              puVar9 = puVar7 + 5;
            } while ((uint *)puVar7[5] != (uint *)0x0);
            puVar8 = (uint *)puVar7[4];
            puVar9 = puVar7 + 4;
          } while ((uint *)puVar7[4] != (uint *)0x0);
          *puVar3 = 0;
        }
        else {
          uVar12 = puVar5[2];
          *(uint **)(uVar12 + 0xc) = puVar7;
          puVar7[2] = uVar12;
        }
code_r0x810e4226:
        if (uVar10 != 0) {
          uVar12 = puVar5[7];
          iVar1 = uVar12 * 4;
          if (*(uint **)(iVar1 + 0x1f5a20) == puVar5) {
            *(uint **)(iVar1 + 0x1f5a20) = puVar7;
            if (puVar7 != (uint *)0x0) goto code_r0x810e4291;
            uVar12 = uVar12 & 0x1f;
            uRam001f58f4 = uRam001f58f4 & (-2 << uVar12 | 0xfffffffeU >> 0x20 - uVar12);
          }
          else {
            if (puVar5 == *(uint **)(uVar10 + 0x10)) {
              *(uint **)(uVar10 + 0x10) = puVar7;
            }
            else {
              *(uint **)(uVar10 + 0x14) = puVar7;
            }
            if (puVar7 != (uint *)0x0) {
code_r0x810e4291:
              puVar7[6] = uVar10;
              uVar10 = puVar5[4];
              if (uVar10 != 0) {
                puVar7[4] = uVar10;
                *(uint **)(uVar10 + 0x18) = puVar7;
              }
              uVar10 = puVar5[5];
              if (uVar10 != 0) {
                puVar7[5] = uVar10;
                *(uint **)(uVar10 + 0x18) = puVar7;
              }
            }
          }
        }
      }
    }
  }
  puVar7 = puRam001f5904;
  if (puVar6 <= puVar5) {
    return;
  }
  uVar10 = puVar6[1];
  if ((uVar10 & 1) == 0) {
    return;
  }
  if ((uVar10 & 2) != 0) {
    puVar6[1] = uVar10 & 0xfffffffe;
    *(uint *)(uVar11 + (int)puVar5) = uVar11;
    puVar5[1] = uVar11 | 1;
    goto code_r0x810e4544;
  }
  if (puRam001f5908 == puVar6) {
    uRam001f58fc = uRam001f58fc + uVar11;
    puRam001f5908 = puVar5;
    puVar5[1] = uRam001f58fc | 1;
    if (puVar5 != puRam001f5904) {
      return;
    }
    uRam001f58f8 = 0;
    puRam001f5904 = (uint *)0x0;
    return;
  }
  if (puRam001f5904 == puVar6) {
    uVar11 = uRam001f58f8 + uVar11;
    uRam001f58f8 = uVar11;
    puRam001f5904 = puVar5;
    puVar5[1] = uVar11 | 1;
    *(uint *)(uVar11 + (int)puVar5) = uVar11;
    return;
  }
  uVar11 = (uVar10 & 0xfffffff8) + uVar11;
  puVar8 = (uint *)puVar6[3];
  if (uVar10 < 0x100) {
    puVar6 = (uint *)puVar6[2];
    if (puVar6 == puVar8) {
      uVar10 = uVar10 >> 3 & 0x1f;
      uRam001f58f0 = uRam001f58f0 & (-2 << uVar10 | 0xfffffffeU >> 0x20 - uVar10);
    }
    else {
      puVar8[2] = (uint)puVar6;
      puVar6[3] = (uint)puVar8;
    }
  }
  else {
    uVar10 = puVar6[6];
    if (puVar8 == puVar6) {
      puVar9 = (uint *)puVar6[5];
      if (puVar9 == (uint *)0x0) {
        puVar9 = (uint *)puVar6[4];
        if (puVar9 == (uint *)0x0) {
          puVar8 = (uint *)0x0;
          goto code_r0x810e447a;
        }
        iVar1 = 0x10;
      }
      else {
        iVar1 = 0x14;
      }
      puVar3 = (uint *)((int)puVar6 + iVar1);
      do {
        do {
          puVar4 = puVar3;
          puVar8 = puVar9;
          puVar9 = (uint *)puVar8[5];
          puVar3 = puVar8 + 5;
        } while ((uint *)puVar8[5] != (uint *)0x0);
        puVar9 = (uint *)puVar8[4];
        puVar3 = puVar8 + 4;
      } while ((uint *)puVar8[4] != (uint *)0x0);
      *puVar4 = 0;
    }
    else {
      uVar12 = puVar6[2];
      *(uint **)(uVar12 + 0xc) = puVar8;
      puVar8[2] = uVar12;
    }
code_r0x810e447a:
    if (uVar10 != 0) {
      uVar12 = puVar6[7];
      iVar1 = uVar12 * 4;
      if (*(uint **)(iVar1 + 0x1f5a20) == puVar6) {
        *(uint **)(iVar1 + 0x1f5a20) = puVar8;
        if (puVar8 != (uint *)0x0) goto code_r0x810e44e5;
        uVar12 = uVar12 & 0x1f;
        uRam001f58f4 = uRam001f58f4 & (-2 << uVar12 | 0xfffffffeU >> 0x20 - uVar12);
      }
      else {
        if (puVar6 == *(uint **)(uVar10 + 0x10)) {
          *(uint **)(uVar10 + 0x10) = puVar8;
        }
        else {
          *(uint **)(uVar10 + 0x14) = puVar8;
        }
        if (puVar8 != (uint *)0x0) {
code_r0x810e44e5:
          puVar8[6] = uVar10;
          uVar10 = puVar6[4];
          if (uVar10 != 0) {
            puVar8[4] = uVar10;
            *(uint **)(uVar10 + 0x18) = puVar8;
          }
          uVar10 = puVar6[5];
          if (uVar10 != 0) {
            puVar8[5] = uVar10;
            *(uint **)(uVar10 + 0x18) = puVar8;
          }
        }
      }
    }
  }
  *(uint *)(uVar11 + (int)puVar5) = uVar11;
  puVar5[1] = uVar11 | 1;
  if (puVar5 == puVar7) {
    uRam001f58f8 = uVar11;
    return;
  }
code_r0x810e4544:
  if (uVar11 < 0x100) {
    uVar10 = uVar11 & 0xf8;
    uVar11 = 1 << (uVar11 >> 3 & 0x1f);
    if ((uRam001f58f0 & uVar11) == 0) {
      uRam001f58f0 = uVar11 | uRam001f58f0;
      uVar11 = uVar10 + 0x1f5918;
    }
    else {
      uVar11 = *(uint *)(uVar10 + 0x1f5920);
    }
    *(uint **)(uVar11 + 0xc) = puVar5;
    *(uint **)(uVar10 + 0x1f5920) = puVar5;
    puVar5[3] = uVar10 + 0x1f5918;
    puVar5[2] = uVar11;
    return;
  }
  uVar10 = 0x1f;
  if (uVar11 < 0x1000000) {
    iVar1 = clz(uVar11 >> 8);
    uVar10 = (uVar11 >> (0x26U - iVar1 & 0x1f) & 1 | iVar1 << 1) ^ 0x3e;
  }
  puVar5[7] = uVar10;
  puVar5[4] = 0;
  puVar5[5] = 0;
  puVar6 = (uint *)(uVar10 * 4 + 0x1f5a20);
  uVar12 = 1 << (uVar10 & 0x1f);
  if ((uRam001f58f4 & uVar12) == 0) {
    *puVar6 = (uint)puVar5;
    uRam001f58f4 = uVar12 | uRam001f58f4;
  }
  else {
    uVar12 = 0x19 - (uVar10 >> 1);
    if (uVar10 == 0x1f) {
      uVar12 = 0;
    }
    uVar10 = uVar11 << (uVar12 & 0x1f);
    puVar6 = (uint *)*puVar6;
    do {
      puVar7 = puVar6;
      if ((puVar7[1] & 0xfffffff8) == uVar11) {
        puVar6 = (uint *)puVar7[2];
        puVar6[3] = (uint)puVar5;
        puVar7[2] = (uint)puVar5;
        iVar1 = 0x18;
        iVar2 = 8;
        puVar8 = (uint *)0;
        goto code_r0x810e46b1;
      }
      uVar12 = uVar10 >> 0x1d;
      uVar10 = uVar10 << 1;
      uVar12 = uVar12 & 4;
      puVar6 = *(uint **)((int)puVar7 + uVar12 + 0x10);
    } while (puVar6 != (uint *)0x0);
    *(uint **)((int)puVar7 + uVar12 + 0x10) = puVar5;
    puVar6 = puVar7;
  }
  iVar1 = 8;
  iVar2 = 0x18;
  puVar7 = puVar5;
  puVar8 = puVar5;
code_r0x810e46b1:
  *(uint **)(iVar2 + (int)puVar5) = puVar6;
  puVar5[3] = (uint)puVar7;
  *(uint **)(iVar1 + (int)puVar5) = puVar8;
  iRam001f5910 = iRam001f5910 + -1;
  if (iRam001f5910 == 0) {
    iRam001f5910 = -1;
  }
  return;
}



/* F14770   WASM index 14770  Address 0x810e46eb */

int unnamed_function_14770(uint param1,uint param2)

{
  int iVar1;
  int param1_00;
  
  if (param1 == 0) {
    param1_00 = 0;
  }
  else {
    iVar1 = (int)((ulonglong)param1 * (ulonglong)param2);
    param1_00 = iVar1;
    if ((0xffff < (param1 | param2)) &&
       (param1_00 = -1, (int)((ulonglong)param1 * (ulonglong)param2 >> 0x20) == 0)) {
      param1_00 = iVar1;
    }
  }
  iVar1 = unnamed_function_14768(param1_00);
  if (((iVar1 != 0) && ((*(byte *)(iVar1 + -4) & 3) != 0)) && (param1_00 != 0)) {
    memory_fill(0,param1_00,0,iVar1);
  }
  return iVar1;
}



/* F14771   WASM index 14771  Address 0x810e474d */

int unnamed_function_14771(int param1,uint param2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint param2_00;
  int iVar11;
  int iVar12;
  uint uVar13;
  
  iVar4 = 0;
  if (param1 == 0) {
    uVar3 = unnamed_function_14768(param2);
    return uVar3;
  }
  if (0xffffffbf < param2) {
    uRam001f5734 = 0x30;
    return 0;
  }
  uVar13 = 0x10;
  if (10 < param2) {
    uVar13 = param2 + 0x13 & 0xfffffff0;
  }
  puVar5 = (uint *)(param1 + -4);
  uVar6 = *puVar5;
  uVar7 = uVar6 & 0xfffffff8;
  if ((uVar6 & 3) == 0) {
    if (((0xff < uVar13) && (uVar13 < uVar7)) && (uVar7 - uVar13 <= (uint)(iRam001f5ad0 << 1))) {
      return param1;
    }
code_r0x810e4b16:
    iVar4 = unnamed_function_14768(param2);
    if (iVar4 != 0) {
      iVar8 = -4;
      if ((*puVar5 & 3) == 0) {
        iVar8 = -8;
      }
      uVar13 = iVar8 + (*puVar5 & 0xfffffff8);
      if (param2 <= uVar13) {
        uVar13 = param2;
      }
      if (uVar13 != 0) {
        memory_copy(0,0,uVar13,param1,iVar4);
      }
      unnamed_function_14769(param1);
      return iVar4;
    }
    return 0;
  }
  iVar8 = param1 + -8;
  iVar9 = iVar8 + uVar7;
  if (uVar13 <= uVar7) {
    uVar7 = uVar7 - uVar13;
    if (uVar7 < 0x10) {
      return param1;
    }
    *puVar5 = uVar13 | uVar6 & 1 | 2;
    *(uint *)(uVar13 + iVar8 + 4) = uVar7 | 3;
    *(uint *)(iVar9 + 4) = *(uint *)(iVar9 + 4) | 1;
    unnamed_function_14772(uVar13 + iVar8,uVar7);
    return param1;
  }
  if (iRam001f5908 == iVar9) {
    if (uVar13 < uRam001f58fc + uVar7) {
      *puVar5 = uVar13 | uVar6 & 1 | 2;
      iRam001f5908 = uVar13 + iVar8;
      uRam001f58fc = (uRam001f58fc + uVar7) - uVar13;
      *(uint *)(iRam001f5908 + 4) = uRam001f58fc | 1;
      return param1;
    }
    goto code_r0x810e4b16;
  }
  if (iRam001f5904 == iVar9) {
    uVar7 = uRam001f58f8 + uVar7;
    if (uVar13 <= uVar7) {
      uRam001f58f8 = uVar7 - uVar13;
      if (uRam001f58f8 < 0x10) {
        *puVar5 = uVar6 & 1 | uVar7 | 2;
        *(uint *)(uVar7 + iVar8 + 4) = *(uint *)(uVar7 + iVar8 + 4) | 1;
        uRam001f58f8 = 0;
      }
      else {
        *puVar5 = uVar13 | uVar6 & 1 | 2;
        iVar4 = uVar13 + iVar8;
        *(uint *)(iVar4 + 4) = uRam001f58f8 | 1;
        puVar5 = (uint *)(uVar7 + iVar8);
        *puVar5 = uRam001f58f8;
        puVar5[1] = puVar5[1] & 0xfffffffe;
      }
      iRam001f5904 = iVar4;
      return param1;
    }
    goto code_r0x810e4b16;
  }
  uVar10 = *(uint *)(iVar9 + 4);
  if (((uVar10 & 2) != 0) || (uVar7 = (uVar10 & 0xfffffff8) + uVar7, uVar7 < uVar13))
  goto code_r0x810e4b16;
  param2_00 = uVar7 - uVar13;
  iVar4 = *(int *)(iVar9 + 0xc);
  if (uVar10 < 0x100) {
    iVar9 = *(int *)(iVar9 + 8);
    if (iVar9 == iVar4) {
      uVar10 = uVar10 >> 3 & 0x1f;
      uRam001f58f0 = uRam001f58f0 & (-2 << uVar10 | 0xfffffffeU >> 0x20 - uVar10);
    }
    else {
      *(int *)(iVar4 + 8) = iVar9;
      *(int *)(iVar9 + 0xc) = iVar4;
    }
    goto code_r0x810e4aad;
  }
  iVar11 = *(int *)(iVar9 + 0x18);
  if (iVar4 == iVar9) {
    iVar12 = *(int *)(iVar9 + 0x14);
    if (iVar12 == 0) {
      iVar12 = *(int *)(iVar9 + 0x10);
      if (iVar12 == 0) {
        iVar4 = 0;
        goto code_r0x810e4a0a;
      }
      iVar4 = 0x10;
    }
    else {
      iVar4 = 0x14;
    }
    puVar1 = (undefined4 *)(iVar9 + iVar4);
    do {
      do {
        puVar2 = puVar1;
        iVar4 = iVar12;
        iVar12 = *(int *)(iVar4 + 0x14);
        puVar1 = (undefined4 *)(iVar4 + 0x14);
      } while (*(int *)(iVar4 + 0x14) != 0);
      iVar12 = *(int *)(iVar4 + 0x10);
      puVar1 = (undefined4 *)(iVar4 + 0x10);
    } while (*(int *)(iVar4 + 0x10) != 0);
    *puVar2 = 0;
  }
  else {
    iVar12 = *(int *)(iVar9 + 8);
    *(int *)(iVar12 + 0xc) = iVar4;
    *(int *)(iVar4 + 8) = iVar12;
  }
code_r0x810e4a0a:
  if (iVar11 != 0) {
    uVar10 = *(uint *)(iVar9 + 0x1c);
    iVar12 = uVar10 * 4;
    if (*(int *)(iVar12 + 0x1f5a20) == iVar9) {
      *(int *)(iVar12 + 0x1f5a20) = iVar4;
      if (iVar4 == 0) {
        uVar10 = uVar10 & 0x1f;
        uRam001f58f4 = uRam001f58f4 & (-2 << uVar10 | 0xfffffffeU >> 0x20 - uVar10);
        goto code_r0x810e4aad;
      }
    }
    else {
      if (iVar9 == *(int *)(iVar11 + 0x10)) {
        *(int *)(iVar11 + 0x10) = iVar4;
      }
      else {
        *(int *)(iVar11 + 0x14) = iVar4;
      }
      if (iVar4 == 0) goto code_r0x810e4aad;
    }
    *(int *)(iVar4 + 0x18) = iVar11;
    iVar11 = *(int *)(iVar9 + 0x10);
    if (iVar11 != 0) {
      *(int *)(iVar4 + 0x10) = iVar11;
      *(int *)(iVar11 + 0x18) = iVar4;
    }
    iVar9 = *(int *)(iVar9 + 0x14);
    if (iVar9 != 0) {
      *(int *)(iVar4 + 0x14) = iVar9;
      *(int *)(iVar9 + 0x18) = iVar4;
    }
  }
code_r0x810e4aad:
  if (0xf < param2_00) {
    *puVar5 = uVar13 | uVar6 & 1 | 2;
    *(uint *)(uVar13 + iVar8 + 4) = param2_00 | 3;
    *(uint *)(iVar8 + uVar7 + 4) = *(uint *)(iVar8 + uVar7 + 4) | 1;
    unnamed_function_14772(uVar13 + iVar8,param2_00);
    return param1;
  }
  *puVar5 = uVar6 & 1 | uVar7 | 2;
  *(uint *)(iVar8 + uVar7 + 4) = *(uint *)(iVar8 + uVar7 + 4) | 1;
  return param1;
}



/* F14772   WASM index 14772  Address 0x810e4b61 */

void unnamed_function_14772(uint *param1,uint param2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  
  puVar4 = (uint *)((int)param1 + param2);
  if ((param1[1] & 1) == 0) {
    if ((param1[1] & 2) == 0) {
      return;
    }
    uVar6 = *param1;
    param2 = uVar6 + param2;
    param1 = (uint *)((int)param1 - uVar6);
    if (param1 == puRam001f5904) {
      if ((puVar4[1] & 3) == 3) {
        puVar4[1] = puVar4[1] & 0xfffffffe;
        uRam001f58f8 = param2;
        *puVar4 = param2;
        param1[1] = param2 | 1;
        return;
      }
    }
    else {
      puVar5 = (uint *)param1[3];
      if (uVar6 < 0x100) {
        puVar7 = (uint *)param1[2];
        if (puVar5 == puVar7) {
          uVar6 = uVar6 >> 3 & 0x1f;
          uRam001f58f0 = uRam001f58f0 & (-2 << uVar6 | 0xfffffffeU >> 0x20 - uVar6);
        }
        else {
          puVar5[2] = (uint)puVar7;
          puVar7[3] = (uint)puVar5;
        }
      }
      else {
        uVar6 = param1[6];
        if (param1 == puVar5) {
          puVar7 = (uint *)param1[5];
          if (puVar7 == (uint *)0x0) {
            puVar7 = (uint *)param1[4];
            if (puVar7 == (uint *)0x0) {
              puVar5 = (uint *)0x0;
              goto code_r0x810e4ca2;
            }
            iVar9 = 0x10;
          }
          else {
            iVar9 = 0x14;
          }
          puVar8 = (uint *)((int)param1 + iVar9);
          do {
            do {
              puVar5 = puVar7;
              puVar1 = puVar8;
              puVar8 = puVar5 + 5;
              puVar7 = (uint *)puVar5[5];
            } while ((uint *)puVar5[5] != (uint *)0x0);
            puVar8 = puVar5 + 4;
            puVar7 = (uint *)puVar5[4];
          } while ((uint *)puVar5[4] != (uint *)0x0);
          *puVar1 = 0;
        }
        else {
          uVar10 = param1[2];
          *(uint **)(uVar10 + 0xc) = puVar5;
          puVar5[2] = uVar10;
        }
code_r0x810e4ca2:
        if (uVar6 != 0) {
          uVar10 = param1[7];
          iVar9 = uVar10 * 4;
          if (*(uint **)(iVar9 + 0x1f5a20) == param1) {
            *(uint **)(iVar9 + 0x1f5a20) = puVar5;
            if (puVar5 != (uint *)0x0) goto code_r0x810e4d0d;
            uVar10 = uVar10 & 0x1f;
            uRam001f58f4 = uRam001f58f4 & (-2 << uVar10 | 0xfffffffeU >> 0x20 - uVar10);
          }
          else {
            if (param1 == *(uint **)(uVar6 + 0x10)) {
              *(uint **)(uVar6 + 0x10) = puVar5;
            }
            else {
              *(uint **)(uVar6 + 0x14) = puVar5;
            }
            if (puVar5 != (uint *)0x0) {
code_r0x810e4d0d:
              puVar5[6] = uVar6;
              uVar6 = param1[4];
              if (uVar6 != 0) {
                puVar5[4] = uVar6;
                *(uint **)(uVar6 + 0x18) = puVar5;
              }
              uVar6 = param1[5];
              if (uVar6 != 0) {
                puVar5[5] = uVar6;
                *(uint **)(uVar6 + 0x18) = puVar5;
              }
            }
          }
        }
      }
    }
  }
  puVar5 = puRam001f5904;
  uVar6 = puVar4[1];
  if ((uVar6 & 2) != 0) {
    puVar4[1] = uVar6 & 0xfffffffe;
    *(uint *)((int)param1 + param2) = param2;
    param1[1] = param2 | 1;
    goto code_r0x810e4fb1;
  }
  if (puRam001f5908 == puVar4) {
    uRam001f58fc = uRam001f58fc + param2;
    puRam001f5908 = param1;
    param1[1] = uRam001f58fc | 1;
    if (param1 != puRam001f5904) {
      return;
    }
    uRam001f58f8 = 0;
    puRam001f5904 = (uint *)0x0;
    return;
  }
  if (puRam001f5904 == puVar4) {
    uVar6 = uRam001f58f8 + param2;
    uRam001f58f8 = uVar6;
    puRam001f5904 = param1;
    param1[1] = uVar6 | 1;
    *(uint *)((int)param1 + uVar6) = uVar6;
    return;
  }
  param2 = (uVar6 & 0xfffffff8) + param2;
  puVar7 = (uint *)puVar4[3];
  if (uVar6 < 0x100) {
    puVar4 = (uint *)puVar4[2];
    if (puVar4 == puVar7) {
      uVar6 = uVar6 >> 3 & 0x1f;
      uRam001f58f0 = uRam001f58f0 & (-2 << uVar6 | 0xfffffffeU >> 0x20 - uVar6);
    }
    else {
      puVar7[2] = (uint)puVar4;
      puVar4[3] = (uint)puVar7;
    }
  }
  else {
    uVar6 = puVar4[6];
    if (puVar7 == puVar4) {
      puVar8 = (uint *)puVar4[5];
      if (puVar8 == (uint *)0x0) {
        puVar8 = (uint *)puVar4[4];
        if (puVar8 == (uint *)0x0) {
          puVar7 = (uint *)0x0;
          goto code_r0x810e4ee7;
        }
        iVar9 = 0x10;
      }
      else {
        iVar9 = 0x14;
      }
      puVar1 = (uint *)((int)puVar4 + iVar9);
      do {
        do {
          puVar7 = puVar8;
          puVar2 = puVar1;
          puVar1 = puVar7 + 5;
          puVar8 = (uint *)puVar7[5];
        } while ((uint *)puVar7[5] != (uint *)0x0);
        puVar1 = puVar7 + 4;
        puVar8 = (uint *)puVar7[4];
      } while ((uint *)puVar7[4] != (uint *)0x0);
      *puVar2 = 0;
    }
    else {
      uVar10 = puVar4[2];
      *(uint **)(uVar10 + 0xc) = puVar7;
      puVar7[2] = uVar10;
    }
code_r0x810e4ee7:
    if (uVar6 != 0) {
      uVar10 = puVar4[7];
      iVar9 = uVar10 * 4;
      if (*(uint **)(iVar9 + 0x1f5a20) == puVar4) {
        *(uint **)(iVar9 + 0x1f5a20) = puVar7;
        if (puVar7 != (uint *)0x0) goto code_r0x810e4f52;
        uVar10 = uVar10 & 0x1f;
        uRam001f58f4 = uRam001f58f4 & (-2 << uVar10 | 0xfffffffeU >> 0x20 - uVar10);
      }
      else {
        if (puVar4 == *(uint **)(uVar6 + 0x10)) {
          *(uint **)(uVar6 + 0x10) = puVar7;
        }
        else {
          *(uint **)(uVar6 + 0x14) = puVar7;
        }
        if (puVar7 != (uint *)0x0) {
code_r0x810e4f52:
          puVar7[6] = uVar6;
          uVar6 = puVar4[4];
          if (uVar6 != 0) {
            puVar7[4] = uVar6;
            *(uint **)(uVar6 + 0x18) = puVar7;
          }
          uVar6 = puVar4[5];
          if (uVar6 != 0) {
            puVar7[5] = uVar6;
            *(uint **)(uVar6 + 0x18) = puVar7;
          }
        }
      }
    }
  }
  *(uint *)((int)param1 + param2) = param2;
  param1[1] = param2 | 1;
  if (param1 == puVar5) {
    uRam001f58f8 = param2;
    return;
  }
code_r0x810e4fb1:
  if (param2 < 0x100) {
    uVar6 = param2 & 0xf8;
    uVar10 = 1 << (param2 >> 3 & 0x1f);
    if ((uRam001f58f0 & uVar10) == 0) {
      uRam001f58f0 = uVar10 | uRam001f58f0;
      uVar10 = uVar6 + 0x1f5918;
    }
    else {
      uVar10 = *(uint *)(uVar6 + 0x1f5920);
    }
    *(uint **)(uVar10 + 0xc) = param1;
    *(uint **)(uVar6 + 0x1f5920) = param1;
    param1[3] = uVar6 + 0x1f5918;
    param1[2] = uVar10;
    return;
  }
  uVar6 = 0x1f;
  if (param2 < 0x1000000) {
    iVar9 = clz(param2 >> 8);
    uVar6 = (param2 >> (0x26U - iVar9 & 0x1f) & 1 | iVar9 << 1) ^ 0x3e;
  }
  param1[7] = uVar6;
  param1[4] = 0;
  param1[5] = 0;
  puVar4 = (uint *)(uVar6 * 4 + 0x1f5a20);
  uVar10 = 1 << (uVar6 & 0x1f);
  if ((uRam001f58f4 & uVar10) != 0) {
    uVar10 = 0x19 - (uVar6 >> 1);
    if (uVar6 == 0x1f) {
      uVar10 = 0;
    }
    uVar10 = param2 << (uVar10 & 0x1f);
    uVar6 = *puVar4;
    do {
      uVar3 = uVar6;
      if ((*(uint *)(uVar3 + 4) & 0xfffffff8) == param2) {
        uVar6 = *(uint *)(uVar3 + 8);
        *(uint **)(uVar6 + 0xc) = param1;
        *(uint **)(uVar3 + 8) = param1;
        param1[6] = 0;
        param1[3] = uVar3;
        param1[2] = uVar6;
        return;
      }
      uVar6 = uVar10 >> 0x1d;
      uVar10 = uVar10 << 1;
      iVar9 = uVar3 + (uVar6 & 4);
      uVar6 = *(uint *)(iVar9 + 0x10);
    } while (uVar6 != 0);
    *(uint **)(iVar9 + 0x10) = param1;
    param1[6] = uVar3;
    param1[3] = (uint)param1;
    param1[2] = (uint)param1;
    return;
  }
  *puVar4 = (uint)param1;
  uRam001f58f4 = uRam001f58f4 | uVar10;
  param1[6] = (uint)puVar4;
  param1[2] = (uint)param1;
  param1[3] = (uint)param1;
  return;
}



/* F14773   WASM index 14773  Address 0x810e5139 */

int * unnamed_function_14773(uint param1,uint param2)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  
  if (param1 < 0x11) {
    uVar3 = unnamed_function_14768(param2);
    return (int *)uVar3;
  }
  uVar9 = param1;
  if ((param1 & param1 - 1) != 0) {
    uVar2 = 0x20;
    do {
      bVar1 = uVar2 < param1;
      uVar9 = uVar2;
      uVar2 = uVar2 << 1;
    } while (bVar1);
  }
  if (param2 < -uVar9 - 0x40) {
    uVar2 = 0x10;
    if (10 < param2) {
      uVar2 = param2 + 0x13 & 0xfffffff0;
    }
    uVar4 = unnamed_function_14768(uVar9 + uVar2 + 0xc);
    if (uVar4 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(uVar4 - 8);
      if ((uVar9 - 1 & uVar4) != 0) {
        puVar6 = (uint *)(uVar4 - 4);
        iVar7 = ((uVar9 + uVar4) - 1 & -uVar9) - 8;
        if (0xf < (uint)(iVar7 - (int)piVar5)) {
          uVar9 = 0;
        }
        piVar8 = (int *)(iVar7 + uVar9);
        uVar4 = (int)piVar8 - (int)piVar5;
        uVar9 = (*puVar6 & 0xfffffff8) - uVar4;
        if ((*puVar6 & 3) == 0) {
          piVar8[1] = uVar9;
          *piVar8 = *piVar5 + uVar4;
          piVar5 = piVar8;
        }
        else {
          piVar8[1] = uVar9 | piVar8[1] & 1U | 2;
          *(uint *)((int)piVar8 + uVar9 + 4) = *(uint *)((int)piVar8 + uVar9 + 4) | 1;
          *puVar6 = uVar4 | *puVar6 & 1 | 2;
          *(uint *)((int)piVar5 + uVar4 + 4) = *(uint *)((int)piVar5 + uVar4 + 4) | 1;
          unnamed_function_14772(piVar5,uVar4);
          piVar5 = piVar8;
        }
      }
      uVar9 = piVar5[1];
      if (((uVar9 & 3) != 0) && (uVar4 = uVar9 & 0xfffffff8, uVar2 + 0x10 < uVar4)) {
        piVar5[1] = uVar2 | uVar9 & 1 | 2;
        *(uint *)((int)piVar5 + uVar2 + 4) = uVar4 - uVar2 | 3;
        *(uint *)((int)piVar5 + uVar4 + 4) = *(uint *)((int)piVar5 + uVar4 + 4) | 1;
        unnamed_function_14772((int)piVar5 + uVar2,uVar4 - uVar2);
      }
      piVar5 = piVar5 + 2;
    }
  }
  else {
    uRam001f5734 = 0x30;
    piVar5 = (int *)0x0;
  }
  return piVar5;
}



/* F14774   WASM index 14774  Address 0x810e52dd */

uint unnamed_function_14774(ulonglong param1,ulonglong param2,ulonglong param3,ulonglong param4)

{
  bool bVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar2 = 1;
  uVar3 = param2 & 0x7fffffffffffffff;
  bVar1 = param1 != 0;
  if (uVar3 != 0x7fff000000000000) {
    bVar1 = 0x7fff000000000000 < uVar3;
  }
  if (!bVar1) {
    uVar4 = param4 & 0x7fffffffffffffff;
    bVar1 = param3 != 0;
    if (uVar4 != 0x7fff000000000000) {
      bVar1 = 0x7fff000000000000 < uVar4;
    }
    if (!bVar1) {
      if ((param1 == 0 && param3 == 0) && (uVar3 == 0 && uVar4 == 0)) {
        return 0;
      }
      if (-1 < (longlong)(param2 & param4)) {
        bVar1 = param1 < param3;
        if (param2 != param4) {
          bVar1 = (longlong)param2 < (longlong)param4;
        }
        if (bVar1) {
          return 0xffffffff;
        }
        return (uint)(param1 != param3 || param2 != param4);
      }
      bVar1 = param3 < param1;
      if (param2 != param4) {
        bVar1 = (longlong)param4 < (longlong)param2;
      }
      if (bVar1) {
        return 0xffffffff;
      }
      uVar2 = (uint)(param1 != param3 || param2 != param4);
    }
  }
  return uVar2;
}


