// Ghidra decompile of Shadowrun.exe - chunk 42

// 008d1750  sr::Projectile::vf25

/* WARNING: Removing unreachable block (ram,0x008d1785) */

void __thiscall sr::Projectile::vf25(Projectile *this,undefined4 param_2,undefined4 param_3)

{
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  (**(code **)(*(int *)this + 0x13c))(param_2,&DAT_012779a8,&DAT_012779a8,param_3);
  return;
}



// 008d17d0  sr::Projectile::vf18

undefined1 __thiscall sr::Projectile::vf18(void)

{
  return 1;
}



// 008d17e0  sr::Projectile::vf42

Projectile * __thiscall sr::Projectile::vf42(Projectile *this)

{
  return this + 0x354;
}



// 008d17f0  sr::Projectile::vf43

Projectile * __thiscall sr::Projectile::vf43(Projectile *this)

{
  return this + 0x360;
}



// 008d1800  sr::Projectile::vf46

Projectile * __thiscall sr::Projectile::vf46(Projectile *this)

{
  return this + 0x36c;
}



// 008d1810  sr::Projectile::vf47

Projectile * __thiscall sr::Projectile::vf47(Projectile *this)

{
  return this + 0x378;
}



// 008d1820  FUN_008d1820

/* AI guess (low): Unk_Math6Float_008d1820 - Six-float math routine
   AI guess (low): Calc_SixFloatPipeline - six-float math routine, body truncated */

undefined1
FUN_008d1820(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float *param_7,undefined4 *param_8)

{
  undefined4 uVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  OrderFormsrEvent *pOVar7;
  int *piVar8;
  int *piVar9;
  char *pcVar10;
  float *pfVar11;
  int iVar12;
  int *in_ECX;
  undefined *puVar13;
  bool bVar14;
  float10 fVar15;
  double dVar16;
  float fVar17;
  undefined1 auStack_492 [13];
  undefined1 local_485;
  float local_484;
  float local_480;
  float local_47c;
  float local_478;
  float local_474;
  float local_470;
  float local_46c;
  float local_468;
  float local_464;
  float local_460;
  float local_45c;
  float local_458;
  float local_454;
  int local_450;
  int *local_44c;
  OrderFormsrEvent *local_448;
  int local_444;
  undefined1 auStack_440 [4];
  int *local_43c;
  int local_438;
  int local_434;
  int local_430 [2];
  float fStack_428;
  float fStack_424;
  undefined8 uStack_420;
  float fStack_418;
  float fStack_414;
  int local_410;
  int local_40c;
  float local_404;
  float local_400;
  float local_3fc;
  OrderFormsrEvent *pOStack_3f8;
  undefined1 uStack_3ed;
  int iStack_3ec;
  undefined4 local_3e8;
  undefined4 local_3e4;
  undefined4 local_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  float fStack_3d0;
  float fStack_3cc;
  float fStack_3c8;
  float fStack_3c4;
  float fStack_3c0;
  float fStack_3bc;
  float fStack_3b8;
  float fStack_3b4;
  float fStack_3b0;
  float fStack_3ac;
  float fStack_3a8;
  float fStack_3a4;
  float fStack_3a0;
  float fStack_39c;
  float fStack_398;
  float fStack_394;
  float fStack_390;
  float fStack_38c;
  float fStack_388;
  float fStack_384;
  float fStack_380;
  float fStack_37c;
  float fStack_378;
  float fStack_374;
  float local_370;
  float fStack_36c;
  float fStack_368;
  float fStack_364;
  float local_360;
  float local_35c;
  float local_358;
  float fStack_354;
  float fStack_350;
  float fStack_34c;
  float fStack_330;
  float fStack_32c;
  float fStack_328;
  float fStack_324;
  float fStack_320;
  float fStack_31c;
  float fStack_318;
  float fStack_314;
  float fStack_310;
  float fStack_30c;
  float fStack_308;
  float fStack_304;
  float fStack_300;
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  float fStack_2d8;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  float fStack_2c8;
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  float fStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  undefined4 local_268;
  undefined4 local_264;
  undefined1 local_25c [4];
  undefined4 local_258;
  undefined4 local_254;
  undefined1 local_250 [16];
  undefined1 local_240 [16];
  undefined1 local_230 [16];
  undefined1 local_220 [24];
  undefined1 auStack_208 [12];
  undefined1 auStack_1fc [12];
  undefined1 local_1f0 [64];
  undefined4 local_1b0;
  undefined4 local_1ac;
  int local_1a8;
  undefined1 auStack_120 [48];
  undefined1 local_f0 [64];
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a8;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e65404;
  local_1c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_492 + -0xe);
  ExceptionList = &local_1c;
  local_450 = (&g_HandleTable)[(in_ECX[7] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(in_ECX[7] & 0xffffU) * 2] != in_ECX[7]) {
    local_450 = 0;
  }
  local_448 = (OrderFormsrEvent *)(&g_HandleTable)[(in_ECX[0xef] & 0xffffU) * 2];
  local_444 = (&g_HandleTable_check)[(in_ECX[0xef] & 0xffffU) * 2];
  if (local_444 == in_ECX[0xef]) {
    piVar9 = (int *)local_448;
  }
  else {
    piVar9 = (int *)0x0;
  }
  local_484 = 0.0;
  local_43c = piVar9;
  Class_SetHandle(0xff);
  local_47c = 0.0;
  local_478 = 0.0;
  local_474 = 0.0;
  local_46c = 0.0;
  local_468 = 0.0;
  local_464 = 0.0;
  local_45c = 0.0;
  local_458 = 0.0;
  local_454 = 0.0;
  local_404 = param_4;
  local_400 = param_5;
  local_485 = 0;
  local_480 = 1.0;
  local_470 = 1.0;
  local_460 = 1.0;
  local_3fc = param_6;
  local_3e8 = 0;
  local_3e4 = 0x3f800000;
  local_3e0 = 0;
  piVar8 = DAT_01959f20;
  if (DAT_01959f20 == (int *)0x0) {
    CritSect_EnterAddRef(uVar4);
    if (DAT_01959f20 == (int *)0x0) {
      if ((DAT_01959f1c & 1) == 0) {
        DAT_01959f1c = DAT_01959f1c | 1;
        local_14 = 0;
        LockFreeList_Push(1,"weapon:debug");
        local_14 = 0xffffffff;
      }
      DAT_01959f20 = &DAT_01959f10;
    }
    piVar8 = DAT_01959f20;
    CritSection_ReleaseRef();
  }
  iVar5 = *piVar8;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar8[1])) {
    Log_PrintFormatted(piVar8,"TestForHit: m_fDamaging=%d",(char)in_ECX[0xf3]);
  }
  local_438 = 0;
  local_430[1] = 0x3f800000;
  local_430[0] = 0;
  if ((piVar9 != (int *)0x0) && (cVar3 = Tree_IsAncestorOf(DAT_019579e8), cVar3 != '\0')) {
    local_434 = piVar9[0x20];
    iVar5 = Table_GetEntryPtrByKey_005bb620();
    if (iVar5 != 0) {
      local_484 = (float)(uint)*(ushort *)(iVar5 + 0x10);
    }
    if (*(char *)(local_450 + 0x400) != '\0') {
      uVar6 = HandleTable_ResolveE();
      cVar3 = Obj_IsValueBelowThreshold(uVar6);
      if ((cVar3 != '\0') &&
         (fVar15 = (float10)Wrap_GetScaledValue(), fVar15 < (float10)0.10000000149011612)) {
        puVar13 = DAT_01959f0c;
        if (DAT_01959f0c == (undefined *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_01959f0c == (undefined *)0x0) {
            if ((DAT_01959f1c & 2) == 0) {
              DAT_01959f1c = DAT_01959f1c | 2;
              local_14 = 1;
              LockFreeList_Push(1,"weapon:debug");
              local_14 = 0xffffffff;
            }
            DAT_01959f0c = &DAT_01959f00;
          }
          puVar13 = DAT_01959f0c;
          CritSection_ReleaseRef();
        }
        cVar3 = Obj_HasPendingWork();
        if (cVar3 == '\0') {
          ExceptionList = local_1c;
          return 0;
        }
        Log_PrintFormatted(puVar13,"Weapon allowed a simu-kill on purpose (One in Ten chance)");
        ExceptionList = local_1c;
        return 0;
      }
    }
  }
  local_410 = *(int *)(local_450 + 0x70);
  local_40c = *(int *)(local_450 + 0x74);
  if (*(char *)((int)in_ECX + 0x445) == '\0') {
LAB_008d1ba7:
    local_44c = (int *)0x0;
  }
  else if (*(char *)((int)in_ECX + 0x426) == '\0') {
    if (*(char *)((int)in_ECX + 0x427) == '\0') goto LAB_008d1ba7;
    local_44c = (int *)Table_LookupByKeyWord3();
  }
  else {
    local_44c = (int *)HandleTable_ResolvePtr();
  }
  iVar5 = local_450;
  bVar14 = false;
  if ((*(int *)(local_450 + 0x68) == DAT_01277b08) && (*(int *)(local_450 + 0x6c) == DAT_01277b0c))
  {
    if (((char)in_ECX[0xfa] != '\0') && (*(char *)((int)in_ECX + 0x3e9) != '\0')) {
      Struct_CopyWithZeroTail(local_250,&param_1);
      Struct_CopyWithZeroTail(local_230,&param_4);
      Havok::ClosestHitCollector::ctor_dtor(2,local_484,local_250,local_230);
      uVar6 = *(undefined4 *)(iVar5 + 0x350);
      uVar1 = *(undefined4 *)(iVar5 + 0x354);
      local_14 = 2;
      local_268 = uVar6;
      local_264 = uVar1;
      Class_SetHandle(0xfc);
      local_a8 = local_370;
      local_b0 = uVar6;
      local_ac = uVar1;
      Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
      local_14 = 0xffffffff;
      Havok::BaseRayCaster::ctor_dtor();
    }
    piVar9 = local_44c;
    iVar5 = local_450;
    Struct_CopyWithZeroTail(local_240,&param_1);
    Struct_CopyWithZeroTail(local_220,&param_4);
    Havok::ClosestHitCollector::ctor_dtor
              (*(undefined2 *)(iVar5 + 0x3f4),local_484,local_240,local_220);
    local_14 = 3;
    if (*(char *)((int)in_ECX + 0x3e9) != '\0') {
      local_258 = *(undefined4 *)(iVar5 + 0x350);
      local_254 = *(undefined4 *)(iVar5 + 0x354);
      local_1a8 = local_434;
      local_1b0 = local_258;
      local_1ac = local_254;
    }
    cVar3 = Havok::AdeptWorldRayCaster::ctor_dtor(local_1f0);
    if (cVar3 != '\0') {
      local_484 = 0.0;
      Havok::RayCaster::vf03(&local_360);
      pOVar7 = (OrderFormsrEvent *)Wrap_ReleaseMember0xB0();
      param_4 = local_360;
      param_5 = local_35c;
      param_6 = local_358;
      local_448 = pOVar7;
      piVar8 = (int *)Widget_UpdateFromSource(local_25c);
      bVar14 = (OrderFormsrEvent *)piVar9 == pOVar7;
      in_ECX[0xf6] = *piVar8;
      if ((((pOVar7 != (OrderFormsrEvent *)0x0) &&
           (cVar3 = (**(code **)(*(int *)pOVar7 + 0x60))(), cVar3 == '\0')) &&
          (piVar9 == (int *)0x0)) && (cVar3 = Tree_IsAncestorOf(DAT_01279f44), cVar3 != '\0')) {
        local_44c = (int *)pOVar7;
        FUN_004dbac0(pOVar7);
        bVar14 = true;
        *(undefined1 *)(in_ECX + 0xf3) = 1;
      }
      if ((((local_410 != DAT_01277b08) || (local_40c != DAT_01277b0c)) ||
          ((*(int *)(local_450 + 0x340) != DAT_01277b08 ||
           ((*(int *)(local_450 + 0x344) != DAT_01277b0c ||
            (*(int *)(local_450 + 0x348) != DAT_01277b08)))))) ||
         (*(int *)(local_450 + 0x34c) != DAT_01277b0c)) {
        local_45c = param_4;
        local_458 = param_5;
        local_454 = param_6;
        Vec3_TransformAndNormalize(&uStack_3dc);
        Matrix_BuildOrthonormalFrame(&uStack_3dc,1,2,0);
        if (pOVar7 != (OrderFormsrEvent *)0x0) {
          if (((char)in_ECX[0xf3] == '\0') &&
             (piVar9 = (int *)Handle_ResolveSelfC(), pOVar7 != (OrderFormsrEvent *)piVar9)) {
            puVar13 = DAT_01959efc;
            if (DAT_01959efc == (undefined *)0x0) {
              CritSect_EnterAddRef();
              if (DAT_01959efc == (undefined *)0x0) {
                if ((DAT_01959f1c & 4) == 0) {
                  DAT_01959f1c = DAT_01959f1c | 4;
                  local_14._0_1_ = 4;
                  LockFreeList_Push(1,"weapon:debug");
                  local_14 = CONCAT31(local_14._1_3_,3);
                }
                DAT_01959efc = &DAT_01959ef0;
              }
              puVar13 = DAT_01959efc;
              CritSection_ReleaseRef();
            }
            cVar3 = Obj_HasPendingWork();
            if (cVar3 != '\0') {
              Log_PrintFormatted(puVar13,"TestForHit: early exit");
            }
            local_14 = 0xffffffff;
            Havok::BaseRayCaster::ctor_dtor();
            goto LAB_008d3b13;
          }
          cVar3 = Tree_IsAncestorOf(DAT_01959f38);
          if (cVar3 != '\0') {
            Buf_GetEndPtr();
            pcVar10 = (char *)List_ContainsIntValue(&uStack_3ed,2);
            if (*pcVar10 != '\0') {
              piVar9 = (int *)Table_FindPairByKey(auStack_208,2);
              local_484 = *(float *)(*(int *)((int)pOVar7 + 0x158) + *piVar9 * 4);
              uVar6 = Class_GetCurrentRowPtr();
              Mat34_InvertRigid(&fStack_2a0,uVar6);
              fStack_3a0 = fStack_294 * local_47c + fStack_2a0 * local_480 + fStack_288 * local_478;
              fStack_394 = fStack_294 * local_470 + fStack_2a0 * local_474 + fStack_288 * local_46c;
              fStack_388 = fStack_294 * local_464 + fStack_2a0 * local_468 + fStack_288 * local_460;
              fStack_37c = fStack_294 * local_458 + fStack_2a0 * local_45c + fStack_288 * local_454
                           + fStack_27c;
              fStack_39c = fStack_290 * local_47c + fStack_29c * local_480 + fStack_284 * local_478;
              fStack_390 = fStack_290 * local_470 + fStack_29c * local_474 + fStack_284 * local_46c;
              fStack_384 = fStack_290 * local_464 + fStack_29c * local_468 + fStack_284 * local_460;
              fStack_378 = fStack_290 * local_458 + fStack_29c * local_45c + fStack_284 * local_454
                           + fStack_278;
              fStack_398 = fStack_28c * local_47c + fStack_298 * local_480 + fStack_280 * local_478;
              fStack_38c = fStack_28c * local_470 + fStack_298 * local_474 + fStack_280 * local_46c;
              fStack_380 = fStack_28c * local_464 + fStack_298 * local_468 + fStack_280 * local_460;
              fStack_374 = fStack_28c * local_458 + fStack_298 * local_45c + fStack_280 * local_454
                           + fStack_274;
            }
            cVar3 = Tree_IsAncestorOf(DAT_019579e8);
            if (cVar3 != '\0') {
              if (*(char *)(local_450 + 0x403) != '\0') {
                Actor_ComputeBlendParams(local_43c,1,&local_438,local_430 + 1,local_430);
              }
              iVar5 = Handle_ResolveSelfPtr();
              if ((((iVar5 != 0) && (cVar3 = Tree_IsAncestorOf(DAT_01959d38), cVar3 != '\0')) &&
                  (iVar5 = HandleTable_ResolvePtr(), iVar5 != 0)) &&
                 ((cVar3 = Game_CanActivateFeature(), cVar3 != '\0' &&
                  (cVar3 = Cache_IsEntryTypeTwo((int *)((int)pOVar7 + 0x80)), cVar3 != '\0')))) {
                puVar13 = DAT_01959eec;
                if (DAT_01959eec == (undefined *)0x0) {
                  CritSect_EnterAddRef();
                  if (DAT_01959eec == (undefined *)0x0) {
                    if ((DAT_01959f1c & 8) == 0) {
                      DAT_01959f1c = DAT_01959f1c | 8;
                      local_14._0_1_ = 5;
                      LockFreeList_Push(1,"weapon:debug");
                      local_14 = CONCAT31(local_14._1_3_,3);
                    }
                    DAT_01959eec = &DAT_01959ee0;
                  }
                  puVar13 = DAT_01959eec;
                  CritSection_ReleaseRef();
                }
                cVar3 = Obj_HasPendingWork();
                if (cVar3 != '\0') {
                  Log_PrintFormatted(puVar13,"TestForHit: early exit - smart link activated save");
                }
                local_14 = 0xffffffff;
                Havok::BaseRayCaster::ctor_dtor();
                goto LAB_008d3b13;
              }
            }
            if (local_484 != 0.0) goto LAB_008d27fc;
          }
          (**(code **)(*(int *)pOVar7 + 0x8c))(auStack_120);
          Mat34_InvertRigid(&fStack_2d0,auStack_120);
          fStack_3a0 = fStack_2c4 * local_47c + fStack_2d0 * local_480 + fStack_2b8 * local_478;
          fStack_394 = fStack_2c4 * local_470 + fStack_2d0 * local_474 + fStack_2b8 * local_46c;
          fStack_388 = fStack_2c4 * local_464 + fStack_2d0 * local_468 + fStack_2b8 * local_460;
          fStack_37c = fStack_2c4 * local_458 + fStack_2d0 * local_45c + fStack_2b8 * local_454 +
                       fStack_2ac;
          fStack_39c = fStack_2c0 * local_47c + fStack_2cc * local_480 + fStack_2b4 * local_478;
          fStack_390 = fStack_2c0 * local_470 + fStack_2cc * local_474 + fStack_2b4 * local_46c;
          fStack_384 = fStack_2c0 * local_464 + fStack_2cc * local_468 + fStack_2b4 * local_460;
          fStack_378 = fStack_2c0 * local_458 + fStack_2cc * local_45c + fStack_2b4 * local_454 +
                       fStack_2a8;
          fStack_398 = fStack_2bc * local_47c + fStack_2c8 * local_480 + fStack_2b0 * local_478;
          fStack_38c = fStack_2bc * local_470 + fStack_2c8 * local_474 + fStack_2b0 * local_46c;
          fStack_380 = fStack_2bc * local_464 + fStack_2c8 * local_468 + fStack_2b0 * local_460;
          fStack_374 = fStack_2bc * local_458 + fStack_2c8 * local_45c + fStack_2b0 * local_454 +
                       fStack_2a4;
        }
LAB_008d27fc:
        if ((*(char *)((int)in_ECX + 0x445) == '\0') || (bVar14)) {
          if ((local_410 != DAT_01277b08) || (local_40c != DAT_01277b0c)) {
            fStack_428 = param_4 - param_1;
            fStack_424 = param_5 - param_2;
            uStack_420._0_4_ = param_6 - param_3;
            fVar15 = (float10)w__CIsqrt();
            pOStack_3f8 = (OrderFormsrEvent *)(float)fVar15;
            if (0.0001 < (float)pOStack_3f8) {
              fVar17 = 1.0 / (float)pOStack_3f8;
              fStack_428 = fStack_428 * fVar17;
              fStack_424 = fVar17 * fStack_424;
              uStack_420._0_4_ = (float)uStack_420 * fVar17;
            }
            else {
              uStack_420._0_4_ = 0.0;
              fStack_428 = 0.0;
              fStack_424 = -1.0;
            }
            if (*(char *)((int)in_ECX + 0x445) != '\0') {
              in_ECX[0xf6] = in_ECX[0x10f];
            }
            if (local_438 != 0) {
              in_ECX[0xf6] = in_ECX[0xf6] & 0xfffc0003U | local_430[0] * 4;
            }
            pOStack_3f8 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
            local_14._0_1_ = 6;
            if (pOStack_3f8 == (OrderFormsrEvent *)0x0) {
              piVar9 = (int *)0x0;
            }
            else {
              piVar9 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                        (pOStack_3f8,&local_410,in_ECX + 0xf6,3,0,&local_480,0,0,
                                         Entity_CloneFromTemplate);
            }
            pOStack_3f8 = (OrderFormsrEvent *)*piVar9;
            local_14 = CONCAT31(local_14._1_3_,3);
            uVar6 = (**(code **)(*in_ECX + 0x98))
                              (pOVar7,local_43c,0,local_484,0,local_484,1,
                               -(uint)(pOVar7 != (OrderFormsrEvent *)0x0) & (uint)&fStack_3a0);
            (**(code **)((int)pOStack_3f8 + 0x18))(uVar6);
            pcVar2 = *(code **)(*piVar9 + 0x24);
            piVar9[0x21] = (int)local_458;
            (*pcVar2)(&local_44c);
            if (local_460 != 0.0) {
              piVar9[0x3c] = (int)local_460;
              piVar9[0x3d] = (int)local_454;
            }
            if (*(char *)((int)in_ECX + 0x3ce) != '\0') {
              iVar5 = in_ECX[0xf8];
              *(undefined1 *)((int)piVar9 + 0xe5) = 1;
              piVar9[0x3a] = iVar5;
            }
            local_370 = local_484 - (float)in_ECX[0xe8];
            fStack_36c = local_480 - (float)in_ECX[0xe9];
            fStack_368 = local_47c - (float)in_ECX[0xea];
            fVar15 = (float10)w__CIsqrt();
            fVar17 = (float)(fVar15 / (float10)*(float *)((int)local_478 + 0x3d8));
            if (1.0 < fVar17) {
              fVar17 = 1.0;
            }
            if ((char)in_ECX[0xf3] == '\0') {
              dVar16 = 0.0;
            }
            else {
              fVar15 = (float10)(**(code **)(**(int **)((int)local_478 + 0x3f0) + 0x2c))(fVar17);
              dVar16 = (double)(fVar15 * (float10)(float)in_ECX[0xf4]);
              uStack_420 = dVar16;
            }
            (**(code **)(*piVar9 + 0x2c))((float)dVar16);
            *(char *)((int)piVar9 + 0xe6) = (char)in_ECX[0xf3];
            (**(code **)(*piVar9 + 8))();
            puVar13 = DAT_01959edc;
            if (DAT_01959edc == (undefined *)0x0) {
              CritSect_EnterAddRef();
              if (DAT_01959edc == (undefined *)0x0) {
                if ((DAT_01959f1c & 0x10) == 0) {
                  DAT_01959f1c = DAT_01959f1c | 0x10;
                  local_14._0_1_ = 7;
                  LockFreeList_Push(1,"weapon:debug");
                  local_14 = CONCAT31(local_14._1_3_,3);
                }
                DAT_01959edc = &DAT_01959ed0;
              }
              puVar13 = DAT_01959edc;
              CritSection_ReleaseRef();
            }
            cVar3 = Obj_HasPendingWork();
            if (cVar3 != '\0') {
              Log_PrintFormatted(puVar13,"TestForHit: impact submitted");
            }
            pOVar7 = local_448;
          }
          uVar4 = (uint)in_ECX[0xf6] >> 2 & 0xffff;
          local_485 = 1;
          if ((uVar4 == 0xd) || (uVar4 == 0xe)) {
            pOVar7 = (OrderFormsrEvent *)0x0;
            uVar6 = 0;
          }
          else {
            uVar6 = 1;
          }
          Ctrl_ForwardIfEnabled(&param_4,&uStack_3dc,uVar6,pOVar7);
          Obj_SetValue3F4IfCondition(*(undefined4 *)(local_450 + 0x3e4));
          local_404 = param_4;
          local_400 = param_5;
          local_3fc = param_6;
          local_3e8 = uStack_3dc;
          local_3e4 = uStack_3d8;
          local_3e0 = uStack_3d4;
        }
      }
    }
    local_14 = 0xffffffff;
    Havok::BaseRayCaster::ctor_dtor();
  }
  if ((((*(char *)((int)in_ECX + 0x445) != '\0') && (*(char *)(local_450 + 0x400) != '\0')) &&
      (local_44c != (int *)0x0)) && (!bVar14)) {
    iVar5 = Handle_ResolveSelfPtr();
    if (((iVar5 != 0) && (cVar3 = Tree_IsAncestorOf(DAT_01959d38), cVar3 != '\0')) &&
       ((iVar5 = HandleTable_ResolvePtr(), iVar5 != 0 &&
        (cVar3 = Game_CanActivateFeature(), cVar3 != '\0')))) {
      cVar3 = Cache_IsEntryTypeTwo(local_44c + 0x20);
      puVar13 = DAT_01959ecc;
      if (cVar3 != '\0') {
        bVar14 = DAT_01959ecc == (undefined *)0x0;
        *param_7 = param_4;
        param_7[1] = param_5;
        param_7[2] = param_6;
        if (bVar14) {
          CritSect_EnterAddRef();
          if (DAT_01959ecc == (undefined *)0x0) {
            if ((DAT_01959f1c & 0x20) == 0) {
              DAT_01959f1c = DAT_01959f1c | 0x20;
              local_14 = 8;
              LockFreeList_Push(1,"weapon:debug");
              local_14 = 0xffffffff;
            }
            DAT_01959ecc = &DAT_01959ec0;
          }
          puVar13 = DAT_01959ecc;
          CritSection_ReleaseRef();
        }
        cVar3 = Obj_HasPendingWork();
        if (cVar3 == '\0') {
          ExceptionList = local_1c;
          return 0;
        }
        Log_PrintFormatted(puVar13,
                           "TestForHit: authenticated early exit - smart link activated save");
        ExceptionList = local_1c;
        return 0;
      }
    }
    cVar3 = Tree_IsAncestorOf(DAT_019579e8);
    if ((cVar3 != '\0') && (*(char *)(local_450 + 0x403) != '\0')) {
      Actor_ComputeBlendParams(local_43c,1,&local_438,local_430 + 1,local_430);
    }
    iStack_3ec = 0;
    local_485 = 1;
    pfVar11 = (float *)Bone_GetWorldPosition(auStack_1fc,&iStack_3ec);
    iVar5 = iStack_3ec;
    local_404 = *pfVar11;
    local_400 = pfVar11[1];
    local_3fc = pfVar11[2];
    if (iStack_3ec == 0) {
      iVar12 = Handle_ResolveObject();
      local_47c = 0.0;
      local_478 = 0.0;
      local_474 = 0.0;
      local_46c = 0.0;
      local_468 = 0.0;
      local_464 = 0.0;
      local_480 = 1.0;
      local_470 = 1.0;
      local_460 = 1.0;
      local_45c = *(float *)(iVar12 + 0xb4);
      local_458 = *(float *)(iVar12 + 0xb8);
      local_454 = *(float *)(iVar12 + 0xbc);
      fStack_36c = param_4 - param_1;
      fStack_368 = param_5 - param_2;
      fStack_364 = param_6 - param_3;
      Matrix_BuildOrthonormalFrame(&fStack_36c,1,2,0);
      Mat34_InvertRigid(&fStack_300,iVar12 + 0x90);
      fStack_3d0 = fStack_2f4 * local_47c + fStack_300 * local_480 + fStack_2e8 * local_478;
      fStack_3c4 = fStack_2f4 * local_470 + fStack_300 * local_474 + fStack_2e8 * local_46c;
      fStack_3b8 = fStack_2f4 * local_464 + fStack_300 * local_468 + fStack_2e8 * local_460;
      fStack_3ac = fStack_2f4 * local_458 + fStack_300 * local_45c + fStack_2e8 * local_454 +
                   fStack_2dc;
      fStack_3cc = fStack_2f0 * local_47c + fStack_2fc * local_480 + fStack_2e4 * local_478;
      fStack_3c0 = fStack_2f0 * local_470 + fStack_2fc * local_474 + fStack_2e4 * local_46c;
      fStack_3b4 = fStack_2f0 * local_464 + fStack_2fc * local_468 + fStack_2e4 * local_460;
      fStack_3a8 = fStack_2f0 * local_458 + fStack_2fc * local_45c + fStack_2e4 * local_454 +
                   fStack_2d8;
      fStack_3c8 = fStack_2ec * local_47c + fStack_2f8 * local_480 + fStack_2e0 * local_478;
      fStack_3bc = fStack_2ec * local_470 + fStack_2f8 * local_474 + fStack_2e0 * local_46c;
      fStack_3b0 = fStack_2ec * local_464 + fStack_2f8 * local_468 + fStack_2e0 * local_460;
      fStack_3a4 = fStack_2ec * local_458 + fStack_2f8 * local_45c + fStack_2e0 * local_454;
      fStack_304 = fStack_2d4;
    }
    else {
      iVar12 = Class_GetCurrentRowPtr();
      local_47c = 0.0;
      local_478 = 0.0;
      local_474 = 0.0;
      local_46c = 0.0;
      local_468 = 0.0;
      local_464 = 0.0;
      local_480 = 1.0;
      local_470 = 1.0;
      local_460 = 1.0;
      local_45c = *(float *)(iVar12 + 0x24);
      local_458 = *(float *)(iVar12 + 0x28);
      local_454 = *(float *)(iVar12 + 0x2c);
      fStack_354 = param_4 - param_1;
      fStack_350 = param_5 - param_2;
      fStack_34c = param_6 - param_3;
      Matrix_BuildOrthonormalFrame(&fStack_354,1,2,0);
      Mat34_InvertRigid(&fStack_330,iVar12);
      fStack_3d0 = fStack_324 * local_47c + fStack_330 * local_480 + fStack_318 * local_478;
      fStack_3c4 = fStack_324 * local_470 + fStack_330 * local_474 + fStack_318 * local_46c;
      fStack_3b8 = fStack_324 * local_464 + fStack_330 * local_468 + fStack_318 * local_460;
      fStack_3ac = fStack_324 * local_458 + fStack_330 * local_45c + fStack_318 * local_454 +
                   fStack_30c;
      fStack_3cc = fStack_320 * local_47c + fStack_32c * local_480 + fStack_314 * local_478;
      fStack_3c0 = fStack_320 * local_470 + fStack_32c * local_474 + fStack_314 * local_46c;
      fStack_3b4 = fStack_320 * local_464 + fStack_32c * local_468 + fStack_314 * local_460;
      fStack_3a8 = fStack_320 * local_458 + fStack_32c * local_45c + fStack_314 * local_454 +
                   fStack_308;
      fStack_3c8 = fStack_31c * local_47c + fStack_328 * local_480 + fStack_310 * local_478;
      fStack_3bc = fStack_31c * local_470 + fStack_328 * local_474 + fStack_310 * local_46c;
      fStack_3b0 = fStack_31c * local_464 + fStack_328 * local_468 + fStack_310 * local_460;
      fStack_3a4 = fStack_31c * local_458 + fStack_328 * local_45c + fStack_310 * local_454;
    }
    fStack_3a4 = fStack_3a4 + fStack_304;
    if ((local_43c != (int *)0x0) && (cVar3 = Pair_CompareNotEqual(&DAT_01277b08), cVar3 != '\0')) {
      fStack_418 = param_5 - param_2;
      fStack_414 = param_6 - param_3;
      uStack_420._4_4_ = param_4 - param_1;
      fVar15 = (float10)w__CIsqrt();
      local_448 = (OrderFormsrEvent *)(float)fVar15;
      if (0.0001 < (float)local_448) {
        fVar17 = 1.0 / (float)local_448;
        uStack_420._4_4_ = uStack_420._4_4_ * fVar17;
        fStack_418 = fStack_418 * fVar17;
        fStack_414 = fStack_414 * fVar17;
      }
      else {
        fStack_414 = 0.0;
        uStack_420._4_4_ = 0.0;
        fStack_418 = -1.0;
      }
      if (*(char *)((int)in_ECX + 0x445) != '\0') {
        in_ECX[0xf6] = in_ECX[0x10f];
      }
      if (local_438 != 0) {
        in_ECX[0xf6] = in_ECX[0xf6] & 0xfffc0003U | local_430[0] * 4;
      }
      local_448 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
      local_14 = 9;
      if (local_448 == (OrderFormsrEvent *)0x0) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  (local_448,&local_410,in_ECX + 0xf6,3,0,&local_480,0,0,
                                   Entity_CloneFromTemplate);
      }
      local_448 = (OrderFormsrEvent *)*piVar9;
      local_14 = 0xffffffff;
      uVar6 = (**(code **)(*in_ECX + 0x98))(local_44c,local_43c,0,iVar5,0,iVar5,1,&fStack_3d0);
      (**(code **)((int)local_448 + 0x18))(uVar6);
      pcVar2 = *(code **)(*piVar9 + 0x24);
      piVar9[0x21] = (int)local_458;
      (*pcVar2)(auStack_440);
      if (local_460 != 0.0) {
        piVar9[0x3c] = (int)local_460;
        piVar9[0x3d] = (int)local_454;
      }
      if (*(char *)((int)in_ECX + 0x3ce) != '\0') {
        iVar5 = in_ECX[0xf8];
        *(undefined1 *)((int)piVar9 + 0xe5) = 1;
        piVar9[0x3a] = iVar5;
      }
      fStack_364 = local_484 - (float)in_ECX[0xe8];
      local_360 = local_480 - (float)in_ECX[0xe9];
      local_35c = local_47c - (float)in_ECX[0xea];
      fVar15 = (float10)w__CIsqrt();
      fVar17 = (float)(fVar15 / (float10)*(float *)((int)local_478 + 0x3d8));
      if (1.0 < fVar17) {
        fVar17 = 1.0;
      }
      iVar5 = *piVar9;
      fVar15 = (float10)(**(code **)(**(int **)((int)local_478 + 0x3f0) + 0x2c))(fVar17);
      local_474 = (float)(fVar15 * (float10)(float)in_ECX[0xf4]);
      (**(code **)(iVar5 + 0x2c))(local_474);
      (**(code **)(*piVar9 + 8))();
      puVar13 = DAT_01959ebc;
      if (DAT_01959ebc == (undefined *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01959ebc == (undefined *)0x0) {
          if ((DAT_01959f1c & 0x40) == 0) {
            DAT_01959f1c = DAT_01959f1c | 0x40;
            local_14 = 10;
            LockFreeList_Push(1,"weapon:debug");
            local_14 = 0xffffffff;
          }
          DAT_01959ebc = &DAT_01959eb0;
        }
        puVar13 = DAT_01959ebc;
        CritSection_ReleaseRef();
      }
      cVar3 = Obj_HasPendingWork();
      if (cVar3 != '\0') {
        Log_PrintFormatted(puVar13,"TestForHit: authenticated impact submitted");
      }
    }
  }
LAB_008d3b13:
  *param_7 = local_404;
  param_7[1] = local_400;
  param_7[2] = local_3fc;
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = local_3e8;
    param_8[1] = local_3e4;
    param_8[2] = local_3e0;
  }
  ExceptionList = local_1c;
  return local_485;
}



// 008d3b90  sr::Projectile::vf4C

void __thiscall sr::Projectile::vf4C(Projectile *this,uint param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  uint *puVar9;
  int iVar10;
  float fVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined1 auStack_222 [18];
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_1f4;
  undefined4 uStack_1f0;
  float fStack_1ec;
  undefined1 auStack_1e8 [4];
  undefined1 local_1e4 [4];
  undefined1 auStack_1e0 [4];
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  undefined4 uStack_1a8;
  float fStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  undefined1 auStack_170 [4];
  float afStack_16c [2];
  float fStack_164;
  undefined1 auStack_160 [12];
  float fStack_154;
  undefined1 auStack_150 [208];
  undefined1 local_80 [48];
  undefined1 local_50 [52];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e6543b;
  local_1c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_222 + -0xe);
  ExceptionList = &local_1c;
  if (this[0x3ea] != (Projectile)0x0) {
    Havok::Collidable::vf4C(param_2,param_3);
  }
  iVar10 = (&g_HandleTable)[(*(uint *)(this + 0x1c) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x1c) & 0xffff) * 2] != *(int *)(this + 0x1c)) {
    iVar10 = 0;
  }
  piVar1 = (int *)(&g_HandleTable)[(*(uint *)(this + 0xa0) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0xa0) & 0xffff) * 2] != *(int *)(this + 0xa0)) {
    ExceptionList = local_1c;
    return;
  }
  if (piVar1 == (int *)0x0) {
    ExceptionList = local_1c;
    return;
  }
  if (this[0x3ea] != (Projectile)0x0) {
    this[0x385] = (Projectile)0x1;
    if ((1.0 < (float)*(double *)(DAT_0126deec + 0x30) - *(float *)(this + 0x3dc)) &&
       (*(char *)(DAT_01279074 + 0x10d) != '\0')) {
      *(float *)(this + 0x3dc) = (float)*(double *)(DAT_0126deec + 0x30);
      if (*(int *)(iVar10 + 0x36c) == 0) {
        iVar6 = (**(code **)(*(int *)this + 0x8c))(local_80,uVar5);
        fStack_1f4 = *(float *)(iVar6 + 0x24);
        uStack_1f0 = *(undefined4 *)(iVar6 + 0x28);
        fStack_1ec = *(float *)(iVar6 + 0x2c);
        fStack_1ac = fStack_1f4;
        uStack_1a8 = uStack_1f0;
        fStack_1a4 = fStack_1ec;
        Pose_QueryAndForward(afStack_16c,auStack_160);
        fStack_1f4 = afStack_16c[0] * 0.3 + fStack_1f4;
        fStack_1ec = fStack_164 * 0.3 + fStack_1ec;
        Class_SetHandle(0xfc);
        uVar7 = Event_FillRecordFields
                          (0x40000000,&fStack_1ac,0x40c00000,3,1,auStack_1e0,0,0,DAT_01279268);
        EventDispatcher_Broadcast(uVar7);
        Class_SetHandle(0xfc);
        puVar13 = auStack_1e8;
        uVar12 = 3;
        pfVar8 = &fStack_1f4;
        uVar7 = 0x40c00000;
      }
      else {
        if (*(int *)(iVar10 + 0x36c) != 1) goto LAB_008d3e6c;
        Class_SetHandle(0xfc);
        iVar6 = (**(code **)(*(int *)this + 0x8c))(local_50);
        puVar13 = local_1e4;
        uVar12 = 2;
        pfVar8 = (float *)(iVar6 + 0x24);
        uVar7 = 0x40800000;
      }
      uVar7 = Event_FillRecordFields(0x40000000,pfVar8,uVar7,uVar12,1,puVar13,0,0,DAT_01279268);
      EventDispatcher_Broadcast(uVar7);
    }
  }
LAB_008d3e6c:
  if ((*(char *)(iVar10 + 0x3fd) != '\0') && (this[0x3ea] != (Projectile)0x0)) {
    iVar10 = 0;
    this[0x385] = (Projectile)0x0;
    if (param_2 != 0) {
      iVar6 = 0;
      while (((param_2 & 1) == 0 ||
             ((((iVar2 = *(int *)(*param_3 + 0x14 + iVar6), iVar2 != 10 && (iVar2 != 0xb)) &&
               (iVar2 != 0x14)) && (iVar2 != 0x15))))) {
        iVar10 = iVar10 + 1;
        iVar6 = iVar6 + 0x34;
        param_2 = param_2 >> 1;
        if (param_2 == 0) {
          ExceptionList = local_1c;
          return;
        }
      }
      Struct_CopyWithZeroTail(&fStack_1d0,this + 0x3ac);
      Struct_CopyWithZeroTail(&fStack_210,iVar10 * 0x34 + 0x24 + *param_3);
      fStack_1d0 = fStack_210 - fStack_1d0;
      fStack_1cc = fStack_20c - fStack_1cc;
      fStack_1c8 = fStack_208 - fStack_1c8;
      fStack_154 = fStack_204 - fStack_1c4;
      fVar3 = fStack_1cc * fStack_1cc + fStack_1d0 * fStack_1d0 + fStack_1c8 * fStack_1c8;
      fVar11 = 0.0;
      if (fVar3 != 0.0) {
        fVar11 = 1.0 / SQRT(fVar3);
      }
      fStack_210 = fVar11 * fStack_1d0 * 1.2 + fStack_210;
      fStack_20c = fStack_1cc * fVar11 * 1.2 + fStack_20c;
      fStack_208 = fStack_1c8 * fVar11 * 1.2 + fStack_208;
      fStack_204 = fStack_154 * fVar11 * 1.2 + fStack_204;
      Havok::ClosestHitCollector::ctor_dtor(piVar1[3],(short)piVar1[4],&fStack_1d0,&fStack_210);
      uStack_14 = 0;
      cVar4 = Havok::AdeptWorldRayCaster::ctor_dtor(auStack_150);
      if (cVar4 != '\0') {
        puVar9 = (uint *)Widget_UpdateFromSource(auStack_170);
        uVar5 = *puVar9 >> 2 & 0xffff;
        if (((uVar5 != 0xd) && (uVar5 != 0xe)) &&
           ((iVar10 = Wrap_ReleaseMember0xB0(), iVar10 == 0 ||
            (cVar4 = Tree_IsAncestorOf(DAT_019579e8), cVar4 == '\0')))) {
          Havok::RayCaster::vf03(&fStack_1b8);
          Vec3_TransformAndNormalize(&fStack_1dc);
          fStack_17c = fStack_1dc * 0.05 + fStack_1b8;
          fStack_178 = fStack_1d8 * 0.05 + fStack_1b4;
          fStack_174 = fStack_1d4 * 0.05 + fStack_1b0;
          uStack_1a0 = 0x3f800000;
          uStack_19c = 0;
          uStack_198 = 0;
          uStack_194 = 0;
          uStack_190 = 0x3f800000;
          uStack_18c = 0;
          uStack_188 = 0;
          uStack_184 = 0;
          uStack_180 = 0x3f800000;
          Matrix_BuildOrthonormalFrame(&fStack_1dc,1,2,0);
          (**(code **)(*(int *)this + 0x94))(&uStack_1a0,0);
          (**(code **)(*piVar1 + 0x7c))();
          this[0x385] = (Projectile)0x1;
        }
      }
      uStack_14 = 0xffffffff;
      Havok::BaseRayCaster::ctor_dtor();
    }
  }
  ExceptionList = local_1c;
  return;
}



// 008d42a0  Obj_UpdateStateAndNotify

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): updates state fields and notifies via vtable 0xb8 */

void Obj_UpdateStateAndNotify(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)(in_ECX + 0x3d8) = param_2;
  uVar1 = DAT_012790c4;
  if ((_DAT_01279958 & 1) == 0) {
    _DAT_01279958 = _DAT_01279958 | 1;
    DAT_0127994c = 0;
    DAT_01279950 = 0x3f800000;
    DAT_01279954 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x60) & 0xffff;
  iVar4 = (&g_HandleTable)[uVar2 * 2];
  local_18 = DAT_0127994c;
  local_14 = DAT_01279950;
  local_10 = DAT_01279954;
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x60)) {
    iVar4 = 0;
  }
  local_c = *(undefined4 *)(iVar4 + 0xb4);
  local_8 = *(undefined4 *)(iVar4 + 0xb8);
  local_4 = *(undefined4 *)(iVar4 + 0xbc);
  if ((*(char *)(in_ECX + 0x386) != '\0') &&
     (piVar3 = (int *)IdTable_GetValue_F(), piVar3 != (int *)0x0)) {
    *(char *)(in_ECX + 0x425) = (char)param_1;
    *(undefined1 *)(in_ECX + 0x386) = 0;
    (**(code **)(*piVar3 + 0xb8))(&local_c,&local_18,param_1,uVar1);
  }
  Class_SendOrderFormEvents(iVar4 + 0x90,*(undefined1 *)(in_ECX + 0x3cf));
  return;
}



// 008d43e0  Actor_RefreshStateIfActive

/* AI guess (low): Actor_RefreshStateIfActive - Refreshes state when active slot matches
   AI name (med): refreshes state when active slot matches */

void Actor_RefreshStateIfActive(void)

{
  int iVar1;
  int *in_ECX;
  
  Hud_UpdatePlayerStatus();
  if (((&g_HandleTable_check)[(in_ECX[0x113] & 0xffffU) * 2] == in_ECX[0x113]) &&
     ((&g_HandleTable)[(in_ECX[0x113] & 0xffffU) * 2] != 0)) {
    iVar1 = Handle_ResolveObject();
    (**(code **)(*in_ECX + 0x90))(iVar1 + 0x90);
    (**(code **)(*in_ECX + 0xb8))(0,0xffffffdf);
  }
  return;
}



// 008d4460  Class_ResetListHead

/* AI guess (low): Class_ResetListHead - zeroes second field and calls list reset
   AI name (med): zeroes second field and calls cache reset */

void Class_ResetListHead(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = 0;
  Cache_ReclaimStaleNodes();
  return;
}



// 008d4480  sr::Projectile::ctor_dtor

Projectile * __thiscall sr::Projectile::ctor_dtor(Projectile *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e65476;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  ObjectApplyCallback::ctor_dtor((ObjectApplyCallback *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x3b8) = 0;
  *(undefined4 *)(this + 0x3bc) = 0;
  this[0x3c0] = (Projectile)0x0;
  *(undefined4 *)(this + 0x3c4) = 0;
  *(undefined4 *)(this + 0x3c8) = 0;
  *(undefined4 *)(this + 0x3d4) = 0;
  *(undefined4 *)(this + 0x3d8) = 0x3b;
  *(undefined4 *)(this + 0x428) = 0;
  *(undefined4 *)(this + 0x42c) = 0;
  *(undefined4 *)(this + 0x43c) = 3;
  *(undefined4 *)(this + 0x440) = 0;
  local_4 = 1;
  *(undefined4 *)(this + 0x44c) = 0;
  Obj_ResetDefaults(uVar1);
  ExceptionList = local_c;
  return this;
}



// 008d4530  sr::Projectile::vf00

Projectile * __thiscall sr::Projectile::vf00(Projectile *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008d4590  sr::Projectile::vf2C

void __thiscall sr::Projectile::vf2C(Projectile *this,int param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  Projectile *local_104;
  Projectile *local_100;
  Projectile *local_fc;
  Projectile *local_f8;
  Projectile *local_f4;
  Projectile *local_f0;
  Projectile *pPStack_ec;
  Projectile *local_e8;
  undefined4 uStack_e4;
  Projectile *local_d4;
  Projectile *local_d0;
  Projectile *local_cc;
  Projectile *local_c8;
  Projectile *local_c4;
  Projectile *local_c0;
  Projectile *local_bc;
  Projectile *local_b8;
  Projectile *local_b4;
  int local_b0;
  int *local_a8;
  Projectile *local_a4;
  Projectile *local_9c;
  Projectile *local_98;
  Projectile *local_94;
  Projectile *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  Projectile *local_6c;
  Projectile *local_68;
  Projectile *local_64;
  undefined1 *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  Projectile *local_2c;
  Projectile *local_28;
  Projectile *local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e654b6;
  local_1c = ExceptionList;
  uStack_e4 = DAT_01106d90 ^ (int)register0x00000010 - 0xe0U;
  ExceptionList = &local_1c;
  local_b0 = *(int *)(param_2 + 8);
  local_a4 = (Projectile *)(float)*(double *)(DAT_0126deec + 0x40);
  if (this[0x424] != (Projectile)0x0) {
    fVar1 = *(float *)(this + 0x420);
    *(float *)(this + 0x420) = fVar1 - (float)local_a4;
    if (fVar1 - (float)local_a4 <= 0.0) {
      local_e8 = (Projectile *)0x8d461c;
      (**(code **)(*(int *)this + 0x54))();
      ExceptionList = local_1c;
      return;
    }
    local_e8 = (Projectile *)param_2;
    pPStack_ec = (Projectile *)0x8d463a;
    Physics_CollectBodyPairs();
    ExceptionList = local_1c;
    return;
  }
  iVar7 = *(int *)(param_2 + 0xc);
  local_50 = *(undefined4 *)(iVar7 + 0x90);
  local_4c = *(undefined4 *)(iVar7 + 0x94);
  local_48 = *(undefined4 *)(iVar7 + 0x98);
  local_44 = *(undefined4 *)(iVar7 + 0x9c);
  local_40 = *(undefined4 *)(iVar7 + 0xa0);
  local_3c = *(undefined4 *)(iVar7 + 0xa4);
  local_38 = *(undefined4 *)(iVar7 + 0xa8);
  local_34 = *(undefined4 *)(iVar7 + 0xac);
  local_30 = *(undefined4 *)(iVar7 + 0xb0);
  local_d4 = *(Projectile **)(iVar7 + 0xb4);
  local_d0 = *(Projectile **)(iVar7 + 0xb8);
  local_cc = *(Projectile **)(iVar7 + 0xbc);
  local_90 = (Projectile *)0x3f800000;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0x3f800000;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0x3f800000;
  local_6c = (Projectile *)0x0;
  local_68 = (Projectile *)0x0;
  local_64 = (Projectile *)0x0;
  *(Projectile **)(this + 0x3ac) = local_d4;
  *(Projectile **)(this + 0x3b0) = local_d0;
  *(Projectile **)(this + 0x3b4) = local_cc;
  local_e8 = (Projectile *)0x8d47a7;
  local_9c = local_d4;
  local_98 = local_d0;
  local_94 = local_cc;
  local_2c = local_d4;
  local_28 = local_d0;
  local_24 = local_cc;
  iVar3 = Handle_ResolveSelfPtr();
  local_e8 = (Projectile *)0x8d47b4;
  iVar4 = HandleTable_ResolvePtr();
  iVar8 = local_b0;
  iVar7 = DAT_01279074;
  if (((*(char *)(DAT_01279074 + 0x10d) == '\0') && ((*(ushort *)(this + 4) & 0x8000) == 0)) &&
     ((*(ushort *)(this + 4) >> 0xd & 3) == 1)) {
LAB_008d484b:
    if (((*(char *)(local_b0 + 0x3fc) != '\0') && (iVar4 == 0)) && (this[0x454] == (Projectile)0x0))
    {
      this[0x454] = (Projectile)0x1;
    }
  }
  else {
    if (iVar3 == 0) {
      if (*(char *)(local_b0 + 0x3fc) == '\0') {
        local_e8 = (Projectile *)0x8d47f8;
        (**(code **)(*(int *)this + 0x54))();
        ExceptionList = local_1c;
        return;
      }
LAB_008d4819:
      if ((iVar4 == 0) && (*(int *)(this + 0x448) == 2)) {
        local_e8 = (Projectile *)0x8d482f;
        (**(code **)(*(int *)this + 0x54))();
        ExceptionList = local_1c;
        return;
      }
      goto LAB_008d484b;
    }
    if (*(char *)(local_b0 + 0x3fc) != '\0') goto LAB_008d4819;
  }
  local_e8 = (Projectile *)0x8d4872;
  local_a8 = (int *)Table_GetEntryPtrByKey_005bb620();
  if ((local_a8 == (int *)0x0) && (this[0x3cf] == (Projectile)0x0)) {
    if (*(char *)(iVar8 + 0x400) == '\0') {
      local_e8 = (Projectile *)&local_90;
      pPStack_ec = this + 0x36c;
      local_f0 = (Projectile *)&local_50;
      local_f4 = (Projectile *)(iVar8 + 0x370);
      local_f8 = this + 0x388;
      local_fc = this + 0x354;
      local_100 = local_a4;
      local_104 = (Projectile *)0x8d4b2a;
      Physics_IntegrateFrameState();
      local_d4 = local_6c;
      local_e8 = (Projectile *)&local_90;
      local_d0 = local_68;
      local_cc = local_64;
      pPStack_ec = (Projectile *)0x8d4b6b;
      (**(code **)(*(int *)this + 0x90))();
    }
    else {
      iVar3 = *(int *)(this + 0x400);
      if (iVar3 == 0) {
        local_e8 = (Projectile *)&local_50;
        pPStack_ec = (Projectile *)&local_c8;
        local_f0 = (Projectile *)0x8d48b8;
        Vec_ComputeNormalize();
        fVar1 = *(float *)(iVar8 + 0x3d8);
        local_d4 = (Projectile *)((float)local_c8 * fVar1 + (float)local_9c);
        local_d0 = (Projectile *)((float)local_c4 * fVar1 + (float)local_98);
        local_cc = (Projectile *)((float)local_c0 * fVar1 + (float)local_94);
        local_c8 = local_d4;
        local_c4 = local_d0;
        local_c0 = local_cc;
        if (this[0x3ea] != (Projectile)0x0) {
          local_e8 = (Projectile *)0x8d4954;
          Wrap_SyncWaitCountZero();
          local_e8 = (Projectile *)0x0;
          pPStack_ec = (Projectile *)&local_bc;
          local_f8 = local_d4;
          local_f4 = local_d0;
          local_f0 = local_cc;
          local_54 = (undefined1 *)&local_104;
          local_104 = local_9c;
          local_100 = local_98;
          local_14 = 0;
          local_fc = local_94;
          cVar2 = FUN_008d1820();
          local_d4 = local_bc;
          local_d0 = local_b8;
          local_cc = local_b4;
          local_14 = 0xffffffff;
          local_e8 = (Projectile *)0x8d4a07;
          w_InterlockedExchangeAdd();
          iVar8 = local_b0;
          if (cVar2 != '\0') {
            this[0x343] = (Projectile)0x1;
          }
        }
        local_e8 = *(Projectile **)(iVar8 + 0x3e4);
        pPStack_ec = (Projectile *)0x8d4a27;
        Obj_SetValue3F4IfCondition();
        *(Projectile **)(this + 0x404) = local_d4;
        *(Projectile **)(this + 0x408) = local_d0;
        *(Projectile **)(this + 0x40c) = local_cc;
        *(Projectile **)(this + 0x410) = local_c8;
        *(Projectile **)(this + 0x414) = local_c4;
        *(Projectile **)(this + 0x418) = local_c0;
      }
      else if (iVar3 == 1) {
        local_e8 = (Projectile *)0x0;
        local_f0 = (Projectile *)0x2;
        local_f4 = this + 0x410;
        local_f8 = (Projectile *)0x8d4a9a;
        pPStack_ec = (Projectile *)iVar3;
        Matrix_BuildOrthonormalFrame();
        local_6c = *(Projectile **)(this + 0x404);
        local_68 = *(Projectile **)(this + 0x408);
        local_e8 = (Projectile *)&local_90;
        local_64 = *(Projectile **)(this + 0x40c);
        pPStack_ec = (Projectile *)0x8d4ad8;
        (**(code **)(*(int *)this + 0x90))();
      }
      else if (iVar3 == 2) {
        local_e8 = (Projectile *)0x8d4aef;
        (**(code **)(*(int *)this + 0x54))();
      }
    }
  }
  else {
    local_e8 = (Projectile *)&local_50;
    pPStack_ec = (Projectile *)0x8d4b7e;
    Mat3x4_CopyFrom();
  }
  if (((*(char *)(iVar7 + 0x10d) == '\0') && ((*(ushort *)(this + 4) & 0x8000) == 0)) &&
     ((*(ushort *)(this + 4) >> 0xd & 3) == 1)) goto LAB_008d5282;
  if (this[0x3ea] == (Projectile)0x0) {
    *(undefined4 *)(this + 0x3f8) = 0x447a0000;
    *(undefined4 *)(this + 0x3f4) = 0x447a0000;
    *(undefined4 *)(this + 0x3f0) = 0x447a0000;
    *(undefined4 *)(this + 0x3e4) = 0;
    this[0x385] = (Projectile)0x0;
    this[0x3ec] = (Projectile)0x0;
    this[0x3eb] = (Projectile)0x0;
    *(Projectile **)(this + 0x3a0) = local_6c;
    *(Projectile **)(this + 0x3a4) = local_68;
    *(Projectile **)(this + 0x3a8) = local_64;
    goto LAB_008d5282;
  }
  *(float *)(this + 0x3f8) = *(float *)(this + 0x3f8) - (float)local_a4;
  if (this[0x3ec] == (Projectile)0x0) {
    if (this[0x385] != (Projectile)0x0) {
      *(int *)(this + 0x3e4) = *(int *)(this + 0x3e4) + 1;
      local_e8 = *(Projectile **)(iVar8 + 1000);
      pPStack_ec = (Projectile *)0x8d4c00;
      Flag_SetIfConditionMet();
    }
    if ((local_a8 != (int *)0x0) &&
       ((*(char *)(iVar8 + 0x401) != '\0' || (0 < *(int *)(iVar8 + 0x3ec))))) {
      local_e8 = (Projectile *)&local_c8;
      pPStack_ec = (Projectile *)&local_bc;
      local_f0 = (Projectile *)0x8d4c2a;
      Pose_QueryAndForward();
      local_e8 = (Projectile *)0x8d4c33;
      fVar9 = (float10)Vec3_LengthSquared();
      if (fVar9 <= (float10)0.20000000298023224) {
        local_e8 = (Projectile *)0x8d4c4a;
        cVar2 = (**(code **)(*local_a8 + 0x78))();
        if (cVar2 != '\0') {
          local_e8 = *(Projectile **)(iVar8 + 0x3e4);
          pPStack_ec = (Projectile *)0x8d4c5f;
          Obj_SetValue3F4IfCondition();
        }
      }
    }
    if ((0 < *(int *)(iVar8 + 0x3ec)) && (*(int *)(iVar8 + 0x3ec) <= *(int *)(this + 0x3e4))) {
      local_e8 = *(Projectile **)(iVar8 + 0x3e4);
      pPStack_ec = (Projectile *)0x8d4c82;
      Obj_SetValue3F4IfCondition();
    }
    if (this[0x3ec] != (Projectile)0x0) goto LAB_008d4c8f;
  }
  else {
LAB_008d4c8f:
    fVar1 = *(float *)(this + 0x3f4);
    *(float *)(this + 0x3f4) = fVar1 - (float)local_a4;
    if ((fVar1 - (float)local_a4 <= 0.0) && (*(float *)(this + 0x3f8) <= 0.0)) {
      local_c8 = (Projectile *)((float)local_d4 - (float)local_9c);
      local_c4 = (Projectile *)((float)local_d0 - (float)local_98);
      local_c0 = (Projectile *)((float)local_cc - (float)local_94);
      local_e8 = (Projectile *)0x8d4d1c;
      pfVar5 = (float *)Singleton_GetDefaultVec();
      local_bc = (Projectile *)*pfVar5;
      local_b8 = (Projectile *)pfVar5[1];
      local_b4 = (Projectile *)pfVar5[2];
      local_e8 = (Projectile *)0x8d4d41;
      local_e8 = (Projectile *)GetEpsilonVec3_Init();
      pPStack_ec = (Projectile *)0x8d4d47;
      pPStack_ec = (Projectile *)Singleton_GetList();
      local_f0 = (Projectile *)0x8d4d51;
      cVar2 = Vec3_NearEqual();
      if (cVar2 == '\0') {
        fVar1 = 1.0 / SQRT((float)local_c8 * (float)local_c8 + (float)local_c4 * (float)local_c4 +
                           (float)local_c0 * (float)local_c0);
        local_bc = (Projectile *)((float)local_c8 * fVar1);
        local_b8 = (Projectile *)((float)local_c4 * fVar1);
        local_b4 = (Projectile *)((float)local_c0 * fVar1);
      }
      local_e8 = (Projectile *)DAT_012790c4;
      pPStack_ec = (Projectile *)0x1;
      local_f0 = (Projectile *)&local_bc;
      local_f4 = (Projectile *)&local_d4;
      local_f8 = (Projectile *)0x8d4e10;
      Ctrl_ForwardIfEnabled();
      local_e8 = (Projectile *)(uint)(byte)this[0x3cf];
      pPStack_ec = (Projectile *)&local_90;
      local_f0 = (Projectile *)0x8d4e24;
      Class_SendOrderFormEvents();
      if (this[0x3fc] != (Projectile)0x0) {
        local_e8 = (Projectile *)0xfc;
        pPStack_ec = (Projectile *)0x8d4e3b;
        Class_SetHandle();
        local_e8 = (Projectile *)DAT_01279268;
        pPStack_ec = (Projectile *)0x0;
        local_f0 = (Projectile *)0x0;
        local_f4 = (Projectile *)&local_a8;
        local_f8 = (Projectile *)0x1;
        local_fc = (Projectile *)0x3;
        local_100 = (Projectile *)0x40c00000;
        local_104 = (Projectile *)&local_d4;
        pPStack_ec = (Projectile *)Event_FillRecordFields(0x41200000);
        local_f0 = (Projectile *)0x8d4e76;
        EventDispatcher_Broadcast();
      }
    }
  }
  if ((this[0x3eb] != (Projectile)0x0) &&
     (fVar1 = *(float *)(this + 0x3f0), *(float *)(this + 0x3f0) = fVar1 - (float)local_a4,
     fVar1 - (float)local_a4 <= 0.0)) {
    local_bc = (Projectile *)((float)local_d4 - (float)local_9c);
    local_b8 = (Projectile *)((float)local_d0 - (float)local_98);
    local_b4 = (Projectile *)((float)local_cc - (float)local_94);
    local_e8 = (Projectile *)0x8d4f06;
    pfVar5 = (float *)Singleton_GetDefaultVec();
    local_c8 = (Projectile *)*pfVar5;
    local_c4 = (Projectile *)pfVar5[1];
    local_c0 = (Projectile *)pfVar5[2];
    local_e8 = (Projectile *)0x8d4f2b;
    local_e8 = (Projectile *)GetEpsilonVec3_Init();
    pPStack_ec = (Projectile *)0x8d4f31;
    pPStack_ec = (Projectile *)Singleton_GetList();
    local_f0 = (Projectile *)0x8d4f3b;
    cVar2 = Vec3_NearEqual();
    if (cVar2 == '\0') {
      fVar1 = 1.0 / SQRT((float)local_bc * (float)local_bc + (float)local_b8 * (float)local_b8 +
                         (float)local_b4 * (float)local_b4);
      local_c8 = (Projectile *)((float)local_bc * fVar1);
      local_c4 = (Projectile *)((float)local_b8 * fVar1);
      local_c0 = (Projectile *)((float)local_b4 * fVar1);
    }
    local_e8 = (Projectile *)0x0;
    pPStack_ec = (Projectile *)0x0;
    local_f0 = (Projectile *)&local_c8;
    local_f4 = (Projectile *)&local_d4;
    local_f8 = (Projectile *)0x8d4ff6;
    Ctrl_ForwardIfEnabled();
    local_e8 = (Projectile *)(uint)(byte)this[0x3cf];
    pPStack_ec = (Projectile *)&local_90;
    local_f0 = (Projectile *)0x8d500a;
    Class_SendOrderFormEvents();
  }
  local_e8 = (Projectile *)0x8d5011;
  cVar2 = Table_EntryIsValid();
  if ((cVar2 == '\0') &&
     (*(float *)(iVar8 + 0x3d8) * *(float *)(iVar8 + 0x3d8) <=
      ((float)local_d4 - *(float *)(this + 0x3a0)) * ((float)local_d4 - *(float *)(this + 0x3a0)) +
      ((float)local_d0 - *(float *)(this + 0x3a4)) * ((float)local_d0 - *(float *)(this + 0x3a4)) +
      ((float)local_cc - *(float *)(this + 0x3a8)) * ((float)local_cc - *(float *)(this + 0x3a8))))
  {
    local_bc = (Projectile *)((float)local_d4 - (float)local_9c);
    local_b8 = (Projectile *)((float)local_d0 - (float)local_98);
    local_b4 = (Projectile *)((float)local_cc - (float)local_94);
    local_e8 = (Projectile *)0x8d5110;
    pfVar5 = (float *)Singleton_GetDefaultVec();
    local_c8 = (Projectile *)*pfVar5;
    local_c4 = (Projectile *)pfVar5[1];
    local_c0 = (Projectile *)pfVar5[2];
    local_e8 = (Projectile *)0x8d5135;
    local_e8 = (Projectile *)GetEpsilonVec3_Init();
    pPStack_ec = (Projectile *)0x8d513b;
    pPStack_ec = (Projectile *)Singleton_GetList();
    local_f0 = (Projectile *)0x8d5145;
    cVar2 = Vec3_NearEqual();
    if (cVar2 == '\0') {
      fVar1 = 1.0 / SQRT((float)local_bc * (float)local_bc + (float)local_b8 * (float)local_b8 +
                         (float)local_b4 * (float)local_b4);
      local_c8 = (Projectile *)((float)local_bc * fVar1);
      local_c4 = (Projectile *)((float)local_b8 * fVar1);
      local_c0 = (Projectile *)((float)local_b4 * fVar1);
    }
    local_e8 = (Projectile *)0x0;
    pPStack_ec = (Projectile *)0x0;
    local_f0 = (Projectile *)&local_c8;
    local_f4 = (Projectile *)&local_d4;
    local_f8 = (Projectile *)0x8d5200;
    Ctrl_ForwardIfEnabled();
    local_e8 = (Projectile *)(uint)(byte)this[0x3cf];
    pPStack_ec = (Projectile *)&local_90;
    local_f0 = (Projectile *)0x8d5214;
    Class_SendOrderFormEvents();
  }
LAB_008d5282:
  this[0x385] = (Projectile)0x0;
  if (this[0x3ea] != (Projectile)0x0) {
    fVar1 = *(float *)(this + 0x41c);
    *(float *)(this + 0x41c) = fVar1 + (float)local_a4;
    if ((0.6 < fVar1 + (float)local_a4) && (*(char *)(iVar8 + 0x404) == '\0')) {
      local_e8 = (Projectile *)0x8d52d4;
      piVar6 = (int *)Table_GetEntryPtrByKey_005bb620();
      if ((piVar6 != (int *)0x0) && ((short)piVar6[4] != *(short *)(this + 4))) {
        local_e8 = (Projectile *)0x8d52f0;
        Thunk_Sync_ResetEventAndEnter();
        local_e8 = (Projectile *)(uint)*(ushort *)(this + 4);
        pPStack_ec = (Projectile *)DAT_012790c4;
        local_14 = 1;
        local_f0 = (Projectile *)0x8d5310;
        (**(code **)(*piVar6 + 0x38))();
        local_14 = 0xffffffff;
        local_e8 = (Projectile *)0x8d532b;
        CriticalSection_ReleaseSignal();
      }
      iVar8 = local_b0;
    }
    if (*(int *)(iVar8 + 0x3f0) != 0) {
      local_bc = (Projectile *)((float)local_d4 - *(float *)(this + 0x3a0));
      local_b8 = (Projectile *)((float)local_d0 - *(float *)(this + 0x3a4));
      local_b4 = (Projectile *)((float)local_cc - *(float *)(this + 0x3a8));
      if ((float)local_bc * (float)local_bc + (float)local_b8 * (float)local_b8 +
          (float)local_b4 * (float)local_b4 != 0.0) {
        local_e8 = (Projectile *)0x8d53e3;
        fVar9 = (float10)w__CIsqrt();
        local_a4 = (Projectile *)(float)(fVar9 / (float10)*(float *)(iVar8 + 0x3d8));
        if (1.0 < (float)local_a4) {
          local_a4 = (Projectile *)0x3f800000;
        }
        local_e8 = local_a4;
        pPStack_ec = (Projectile *)0x8d541c;
        fVar9 = (float10)(**(code **)(**(int **)(iVar8 + 0x3f0) + 0x2c))();
        local_e8 = this + 0xac;
        local_a8 = (int *)(float)fVar9;
        pPStack_ec = (Projectile *)0x8d5430;
        Class_ResetListHead();
        local_e8 = (Projectile *)0x8d5439;
        iVar7 = Cache_FindNextEntry();
        while (iVar7 != 0) {
          local_e8 = (Projectile *)0x8d5449;
          Pool_ReleaseNodes();
          *(int **)(iVar7 + 0x88) = local_a8;
          local_e8 = (Projectile *)0x8d5460;
          iVar7 = Cache_FindNextEntry();
        }
      }
    }
  }
  local_e8 = (Projectile *)param_2;
  pPStack_ec = (Projectile *)0x8d5471;
  Object::vf2C((Object *)this);
  *(int *)(this + 0x400) = *(int *)(this + 0x400) + 1;
  ExceptionList = local_1c;
  return;
}



// 008d5490  sr::Projectile::vf2D

undefined4 __thiscall sr::Projectile::vf2D(Projectile *this,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e654e8;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar2 = VTV::vf2D((VTV *)this);
  if (*(char *)(*(int *)(param_2 + 8) + 0x400) == '\0') {
    Sync_WaitCountZero();
    local_14 = 0;
    cVar1 = FUN_008d1820();
    local_14 = 0xffffffff;
    w_InterlockedExchangeAdd();
    if (cVar1 != '\0') {
      this[0x343] = (Projectile)0x1;
      Matrix_BuildOrthonormalFrame();
      (**(code **)(*(int *)this + 0x90))();
      (**(code **)(*(int *)this + 0xb8))();
      this[0x3cf] = (Projectile)0x1;
    }
  }
  ExceptionList = local_1c;
  return uVar2;
}



// 008d5740  Obj_SetFieldHighWordChain

/* AI guess (low): Obj_SetFieldHighWordChain - walks object chain setting high-word field
   AI name (med): walks object chain setting high-word field */

void Obj_SetFieldHighWordChain(ushort param_1)

{
  int iVar1;
  
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  if (iVar1 != 0) {
    do {
      Pool_ReleaseNodes();
      iVar1 = *(int *)(iVar1 + 0x70);
      if (iVar1 != 0) {
        Sync_ResetEventAndEnter();
        *(uint *)(iVar1 + 0x2c) = (uint)param_1 << 0x10 | *(uint *)(iVar1 + 0x2c) & 0x1f;
        CriticalSection_ReleaseSignal();
      }
      iVar1 = Cache_FindNextEntry();
    } while (iVar1 != 0);
  }
  return;
}



// 008d57e0  sr::Projectile::vf1C

void __thiscall sr::Projectile::vf1C(Projectile *this)

{
  Biped::vf1C();
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x3bc) & 0xffff) * 2] == *(int *)(this + 0x3bc)) &&
     ((&g_HandleTable)[(*(uint *)(this + 0x3bc) & 0xffff) * 2] != 0)) {
    Obj_SetFieldHighWordChain
              (*(undefined2 *)((&g_HandleTable)[(*(uint *)(this + 0x3bc) & 0xffff) * 2] + 4));
    return;
  }
  Obj_SetFieldHighWordChain(*(undefined2 *)(this + 4));
  return;
}



// 008d5860  sr::Projectile::vf1B

void __thiscall sr::Projectile::vf1B(Projectile *this)

{
  Biped::vf1B();
  Obj_SetFieldHighWordChain(*(undefined2 *)(this + 4));
  return;
}



// 008d58b0  Class_UpdateTransformFromParent

/* AI guess (low): Class_UpdateTransformFromParent - matrix transform math on object fields
   AI name (med): matrix transform math on object fields */

void Class_UpdateTransformFromParent(int param_1,int *param_2,undefined1 param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  float *pfVar16;
  int in_ECX;
  int iVar17;
  undefined1 auStackY_bc [128];
  int local_1c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e65518;
  local_c = ExceptionList;
  uVar14 = DAT_01106d90 ^ (uint)(auStackY_bc + 0x8c);
  ExceptionList = &local_c;
  uVar15 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_1c = (&g_HandleTable)[uVar15 * 2];
  if ((&g_HandleTable_check)[uVar15 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_1c = 0;
  }
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x3b8) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x3b8) = *(undefined4 *)(param_1 + 4);
  }
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(in_ECX + 0x3bc) = 0;
  }
  else {
    *(int *)(in_ECX + 0x3bc) = param_2[1];
  }
  pfVar1 = (float *)(in_ECX + 0x354);
  *(undefined1 *)(in_ECX + 900) = param_3;
  Copy_Struct24Byte(local_1c + 0x388);
  Copy_Struct24Byte(local_1c + 0x3a0);
  uVar15 = *(uint *)(in_ECX + 0x60) & 0xffff;
  iVar17 = 0;
  if ((&g_HandleTable_check)[uVar15 * 2] == *(int *)(in_ECX + 0x60)) {
    iVar17 = (&g_HandleTable)[uVar15 * 2];
  }
  if (param_2 != (int *)0x0) {
    pfVar16 = (float *)(**(code **)(*param_2 + 0x108))(uVar14);
    fVar2 = pfVar16[1];
    fVar3 = *pfVar16;
    fVar4 = pfVar16[2];
    fVar5 = *(float *)(iVar17 + 0x9c);
    fVar6 = *(float *)(iVar17 + 0xa0);
    fVar7 = *(float *)(iVar17 + 0xa4);
    fVar8 = *(float *)(iVar17 + 0xa8);
    fVar9 = *(float *)(iVar17 + 0xac);
    fVar10 = *(float *)(iVar17 + 0xb0);
    if (*(char *)(local_1c + 0x3fe) != '\0') {
      fVar11 = *(float *)(local_1c + 0x3bc);
      fVar12 = *(float *)(local_1c + 0x3c0);
      *pfVar1 = *(float *)(local_1c + 0x3b8) *
                (*(float *)(iVar17 + 0x94) * fVar2 + *(float *)(iVar17 + 0x90) * fVar3 +
                *(float *)(iVar17 + 0x98) * fVar4) + *pfVar1;
      *(float *)(in_ECX + 0x358) =
           *(float *)(in_ECX + 0x358) + fVar11 * (fVar5 * fVar3 + fVar6 * fVar2 + fVar7 * fVar4);
      *(float *)(in_ECX + 0x35c) =
           *(float *)(in_ECX + 0x35c) + fVar12 * (fVar8 * fVar3 + fVar9 * fVar2 + fVar10 * fVar4);
    }
    Obj_SetFieldHighWordChain((short)param_2[1]);
  }
  *(float *)(in_ECX + 0x36c) =
       *(float *)(in_ECX + 0x358) * *(float *)(iVar17 + 0x9c) + *(float *)(iVar17 + 0x90) * *pfVar1
       + *(float *)(iVar17 + 0xa8) * *(float *)(in_ECX + 0x35c);
  *(float *)(in_ECX + 0x370) =
       *(float *)(iVar17 + 0xa0) * *(float *)(in_ECX + 0x358) + *(float *)(iVar17 + 0x94) * *pfVar1
       + *(float *)(in_ECX + 0x35c) * *(float *)(iVar17 + 0xac);
  *(float *)(in_ECX + 0x374) =
       *(float *)(in_ECX + 0x358) * *(float *)(iVar17 + 0xa4) + *pfVar1 * *(float *)(iVar17 + 0x98)
       + *(float *)(in_ECX + 0x35c) * *(float *)(iVar17 + 0xb0);
  *(float *)(in_ECX + 0x378) =
       *(float *)(iVar17 + 0x90) * *(float *)(in_ECX + 0x360) +
       *(float *)(in_ECX + 0x364) * *(float *)(iVar17 + 0x9c) +
       *(float *)(in_ECX + 0x368) * *(float *)(iVar17 + 0xa8);
  *(float *)(in_ECX + 0x37c) =
       *(float *)(iVar17 + 0xa0) * *(float *)(in_ECX + 0x364) +
       *(float *)(iVar17 + 0x94) * *(float *)(in_ECX + 0x360) +
       *(float *)(in_ECX + 0x368) * *(float *)(iVar17 + 0xac);
  *(float *)(in_ECX + 0x380) =
       *(float *)(iVar17 + 0xa4) * *(float *)(in_ECX + 0x364) +
       *(float *)(in_ECX + 0x360) * *(float *)(iVar17 + 0x98) +
       *(float *)(in_ECX + 0x368) * *(float *)(iVar17 + 0xb0);
  uVar14 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  piVar13 = (int *)(&g_HandleTable)[uVar14 * 2];
  if (((&g_HandleTable_check)[uVar14 * 2] == *(int *)(in_ECX + 0xa0)) && (piVar13 != (int *)0x0)) {
    Sync_ResetEventAndEnter();
    uStack_4 = 0;
    (**(code **)(*piVar13 + 0x5c))((float *)(in_ECX + 0x36c),in_ECX + 0x378);
    uStack_4 = 0xffffffff;
    CriticalSection_ReleaseSignal();
  }
  *(undefined4 *)(in_ECX + 0x3a0) = *(undefined4 *)(iVar17 + 0xb4);
  *(undefined4 *)(in_ECX + 0x3a4) = *(undefined4 *)(iVar17 + 0xb8);
  *(undefined4 *)(in_ECX + 0x3a8) = *(undefined4 *)(iVar17 + 0xbc);
  *(undefined4 *)(in_ECX + 0x3ac) = *(undefined4 *)(in_ECX + 0x3a0);
  *(undefined4 *)(in_ECX + 0x3b0) = *(undefined4 *)(in_ECX + 0x3a4);
  *(undefined4 *)(in_ECX + 0x3b4) = *(undefined4 *)(in_ECX + 0x3a8);
  ExceptionList = local_c;
  return;
}



// 008d5e60  Snapshot_CopyObjectState

/* AI name (med): copies object state fields to snapshot */

undefined1 Snapshot_CopyObjectState(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [12];
  undefined1 local_40 [60];
  
  uVar1 = Class_AttachCallbackState(param_1,param_2,param_3);
  if (param_2 == 0) {
    return 0;
  }
  uVar6 = (uint)*(byte *)(param_1 + 0x76);
  uVar2 = Handle_ResolveSelfC(uVar6);
  uVar3 = Handle_ResolveSelfPtr(uVar2);
  Class_UpdateTransformFromParent(uVar3,uVar2,uVar6);
  *(undefined1 *)(param_2 + 0x3fc) = *(undefined1 *)(param_1 + 0x7d);
  if (*(char *)(param_1 + 0x74) != '\0') {
    iVar4 = IdTable_GetValue_F();
    *(undefined1 *)(param_2 + 0x386) = 1;
    if (iVar4 == 0) {
      *(undefined4 *)(param_2 + 0x3d4) = 0;
    }
    else {
      *(undefined4 *)(param_2 + 0x3d4) = *(undefined4 *)(iVar4 + 4);
    }
  }
  if (*(char *)(param_1 + 0x9e) != '\0') {
    *(undefined1 *)(param_2 + 0x3e9) = 1;
    *(undefined1 *)(param_2 + 1000) = 1;
  }
  *(undefined1 *)(param_2 + 0x3e9) = *(undefined1 *)(param_1 + 0x9f);
  *(undefined1 *)(param_2 + 0x3cc) = *(undefined1 *)(param_1 + 0x77);
  *(undefined1 *)(param_2 + 0x3cd) = *(undefined1 *)(param_1 + 0x7c);
  *(undefined4 *)(param_2 + 0x3d0) = *(undefined4 *)(param_1 + 0x78);
  iVar4 = Handle_ResolveSelfC();
  if (iVar4 == 0) {
    *(undefined4 *)(param_2 + 0x440) = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0x440) = *(undefined4 *)(iVar4 + 4);
  }
  *(undefined4 *)(param_2 + 0x450) = *(undefined4 *)(param_1 + 0xa8);
  if (*(char *)(param_1 + 0xa0) != '\0') {
    uVar2 = *(undefined4 *)(param_1 + 0xa4);
    *(undefined1 *)(param_2 + 0x3ce) = 1;
    *(undefined4 *)(param_2 + 0x3e0) = uVar2;
  }
  Class_TryStartOrderForm(0);
  if (*(char *)(param_1 + 0x7f) == '\0') {
    if (*(char *)(param_1 + 0x9d) == '\0') {
      if (*(char *)(param_1 + 0x9c) != '\0') {
        Obj_SetVec3AndFlag(param_1 + 0x90);
      }
    }
    else {
      iVar4 = Table_LookupByKeyWord3();
      if (iVar4 != 0) {
        Class_SetPivotAndOffset(iVar4,param_1 + 0x90);
      }
    }
  }
  else {
    iVar4 = HandleTable_ResolvePtr();
    if (iVar4 != 0) {
      Actor_SetTargetPoint(iVar4,*(undefined1 *)(param_1 + 0x80),param_1 + 0x90);
    }
  }
  if (*(char *)(param_1 + 0xac) != '\0') {
    uVar2 = *(undefined4 *)(param_1 + 0xb0);
    *(undefined1 *)(param_2 + 0x445) = 1;
    *(undefined4 *)(param_2 + 0x43c) = uVar2;
  }
  if (*(char *)(param_1 + 0x7e) != '\0') {
    iVar4 = Handle_ResolveSelfC();
    if (iVar4 != 0) {
      piVar5 = (int *)Handle_ResolveSelfC();
      Obj_CopyPositionAndUpdateRot(local_40);
      Mat3_ToEulerAngles(local_40);
      hkAllCdPointCollector::ctor_dtor(&local_64);
      (**(code **)(*piVar5 + 0x2a4))
                (local_4c,param_2,local_58,local_54,local_50,local_64,local_60,local_5c);
    }
  }
  return uVar1;
}



// 008d60c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  EntityClassData *pEVar1;
  LONG LVar2;
  int local_24 [2];
  EntityClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e65564;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pEVar1 = (EntityClassData *)Mem_AllocWithTlsHeap(0x50,DAT_012768f0);
  if (pEVar1 == (EntityClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105714,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pEVar1;
  WString_Assign(L"sr::Projectile");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959ea8 = Adept::EntityClassData::ctor_dtor
                           (pEVar1,local_24,DAT_01959f38,0x11,0x2b,5,&DAT_00f5cff0,0,0,&LAB_008d4560
                            ,&LAB_008d5880);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008d61c0  Global_Release_01959F24

/* AI guess (low): Unk_ReleaseGlobal01959f24 - Releases global object DAT_01959F24
   AI name (med): releases global object via vtable, clears pointer */

void Global_Release_01959F24(void)

{
  if (DAT_01959f24 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959f24)(1);
  }
  DAT_01959f24 = (undefined4 *)0x0;
  return;
}



// 008d61f0  sr::srAggregateDebrisPrimitive::vf0F

undefined4 __thiscall sr::srAggregateDebrisPrimitive::vf0F(void)

{
  return 0;
}



// 008d6200  sr::srAggregateDebrisPrimitive::vf18

void __thiscall sr::srAggregateDebrisPrimitive::vf18(void)

{
  return;
}



// 008d6280  Obj_SerializeFields
// (thunk/external - skipped)

// 008d6300  sr::srAggregateDebrisPrimitive::vf16

undefined1 __thiscall sr::srAggregateDebrisPrimitive::vf16(void)

{
  return 0;
}



// 008d6310  sr::srAggregateDebrisPrimitive::vf0E

float10 __thiscall sr::srAggregateDebrisPrimitive::vf0E(srAggregateDebrisPrimitive *this)

{
  return (float10)*(float *)(this + 200);
}



// 008d6320  sr::srAggregateDebrisPrimitive::ctor_dtor

void __thiscall sr::srAggregateDebrisPrimitive::ctor_dtor(srAggregateDebrisPrimitive *this)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0xf0) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xf0),DAT_011e86d8);
  }
  srAggregatePrimitive::ctor_dtor((srAggregatePrimitive *)this);
  return;
}



// 008d6350  sr::srAggregateDebrisPrimitive::ctor_dtor

srAggregatePrimitive * __thiscall
sr::srAggregateDebrisPrimitive::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  srAggregatePrimitive *psVar1;
  
  psVar1 = (srAggregatePrimitive *)std::bad_alloc::ctor_dtor(0x100,param_2);
  if (psVar1 == (srAggregatePrimitive *)0x0) {
    return (srAggregatePrimitive *)0x0;
  }
  srAggregatePrimitive::ctor_dtor(psVar1,DAT_01959f24);
  *(undefined ***)psVar1 = vftable;
  *(undefined4 *)(psVar1 + 0xf0) = 0;
  *(undefined4 *)(psVar1 + 0xf4) = 0;
  return psVar1;
}



// 008d63a0  sr::srAggregateDebrisPrimitive::vf12

void __thiscall
sr::srAggregateDebrisPrimitive::vf12
          (srAggregateDebrisPrimitive *this,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int local_8;
  int local_4;
  
  if ((((*(int *)(this + 0xf4) != 0) && (local_4 = Table_LookupByHandle(), local_4 != 0)) &&
      (iVar2 = Obj_RefreshFromSource(param_2,param_3), iVar2 != 0)) &&
     (*(char *)(iVar2 + 0x28) == '\0')) {
    local_8 = 0;
    iVar3 = Obj_LookupAndInsert(param_2,0x19a,&local_8);
    iVar2 = local_4;
    if (iVar3 != 0) {
      iVar3 = 0;
      if (0 < *(int *)(this + 0xe4)) {
        piVar5 = (int *)(*(int *)(this + 0xf0) + 0x40);
        while (*(int *)(local_8 + *piVar5 * 4) == 0) {
          iVar3 = iVar3 + 1;
          piVar5 = piVar5 + 0x30;
          if (*(int *)(this + 0xe4) <= iVar3) {
            return;
          }
        }
        cVar1 = Thunk_RegistryForEach(param_2,param_3);
        if (cVar1 != '\0') {
          uVar4 = Curve_ComputeSegmentParam(param_2,param_3);
          (**(code **)(*(int *)this + 0x54))(param_2,param_3,iVar2,uVar4);
        }
      }
    }
  }
  return;
}



// 008d6490  sr::srAggregateDebrisPrimitive::vf17

bool __thiscall
sr::srAggregateDebrisPrimitive::vf17(srAggregateDebrisPrimitive *this,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = param_2;
  if (*(int *)(this + 0xe4) == 0) {
    return false;
  }
  if ((DAT_01279bd0 & 1) == 0) {
    DAT_01279bd0 = DAT_01279bd0 | 1;
    DAT_01279bc0 = 0;
    DAT_01279bc4 = 0;
    DAT_01279bc8 = 0;
    DAT_01279bcc = 0;
  }
  iVar2 = Table_AllocEntry16(param_2,0xd,&DAT_01279bc0);
  if (iVar2 == 0) {
    return false;
  }
  iVar2 = Table_RegisterEntryB(uVar1,0x23,&param_2,7);
  return iVar2 != 0;
}



// 008d6520  Class_RemoveDeadHandles

/* AI name (med): calls base then releases flagged handle entries */

undefined4 Class_RemoveDeadHandles(undefined4 *param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  iVar2 = *(int *)((ParamErrorBase *)*param_1 + 0x10);
  uVar3 = Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)*param_1,param_1,param_2);
  uVar4 = *(uint *)(iVar2 + 0xd4) & 0xffff;
  param_1 = (undefined4 *)(&g_HandleTable)[uVar4 * 2];
  iVar5 = 0;
  if ((&g_HandleTable_check)[uVar4 * 2] != *(int *)(iVar2 + 0xd4)) {
    param_1 = (undefined4 *)0x0;
  }
  if (0 < *(int *)(iVar2 + 0xe4)) {
    do {
      puVar1 = (uint *)(*(int *)(iVar2 + 0xe0) + iVar5 * 4);
      uVar4 = *puVar1 & 0xffff;
      if (((&g_HandleTable_check)[uVar4 * 2] == *puVar1) && ((&g_HandleTable)[uVar4 * 2] != 0)) {
        Wrap_HandleAssignNodeRef(param_1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(iVar2 + 0xe4));
  }
  return uVar3;
}



// 008d6620  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e655a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110575c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::srAggregateDebrisPrimitive");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01959f2c,0x11,0x24b,0xb,&DAT_00f5d48c);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(code **)(pCVar1 + 0x20) = sr::srAggregateDebrisPrimitive::ctor_dtor;
  DAT_01959f24 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008d6720  sr::srAggregateDebrisPrimitive::vf00

srAggregateDebrisPrimitive * __thiscall
sr::srAggregateDebrisPrimitive::vf00(srAggregateDebrisPrimitive *this,byte param_2)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0xf0) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xf0),DAT_011e86d8);
  }
  srAggregatePrimitive::ctor_dtor((srAggregatePrimitive *)this);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008d6770  sr::srAggregateDebrisPrimitive::vf01

void __thiscall
sr::srAggregateDebrisPrimitive::vf01
          (srAggregateDebrisPrimitive *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959f24);
  srAggregatePrimitive::vf01((srAggregatePrimitive *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    Cache_FindOrCreatePush(this + 0xd8,0,this,this + 0xd4,Class_RemoveDeadHandles,this + 0x2c);
  }
  return;
}



// 008d67d0  Struct_CopyFromBase

/* AI name (med): Calls base copy then copies trailing fields */

void Struct_CopyFromBase(int param_1)

{
  int in_ECX;
  
  Mat3x4_CopyFromBlock(param_1);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(in_ECX + 0x88) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(in_ECX + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(in_ECX + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(in_ECX + 0x94) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(in_ECX + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)(in_ECX + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)(in_ECX + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)(in_ECX + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(in_ECX + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)(in_ECX + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  return;
}



// 008d6910  sr::srAggregateDebrisPrimitive::vf13

void __thiscall
sr::srAggregateDebrisPrimitive::vf13
          (srAggregateDebrisPrimitive *this,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int unaff_EBX;
  undefined4 *puVar4;
  undefined4 unaff_retaddr;
  int local_5c;
  int local_58;
  int local_54;
  srAggregateDebrisPrimitive *local_50;
  undefined4 *local_4c;
  void *local_48;
  uint local_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int iStack_28;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_58 = 0;
  local_50 = this;
  iVar1 = Table_FindEntryByKey(param_2,0x19a);
  if (iVar1 != 0) {
    Table_ComputeEntryPtr(param_2,&local_58);
    local_5c = 0;
    if (0 < *(int *)(this + 0xe4)) {
      piVar2 = (int *)(*(int *)(this + 0xf0) + 0x40);
      do {
        if (*(int *)(local_58 + *piVar2 * 4) != 0) break;
        local_5c = local_5c + 1;
        piVar2 = piVar2 + 0x30;
      } while (local_5c < *(int *)(this + 0xe4));
    }
    local_20 = *(undefined4 *)(param_3 + 0x10);
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_4c = (undefined4 *)0x0;
    local_48 = (void *)0x0;
    local_44 = 0;
    local_10 = Table_BinarySearchKey_005790d0(param_4,0);
    Table_ComputeEntryPtr(param_2,&local_4c);
    local_1c = Table_FindEntryByKey(param_2,0xd);
    local_c = Table_BinarySearchKey_005790d0(param_4,0xd);
    Index_ToOffset16A(param_2,&local_48);
    local_18 = Table_FindEntryByKey(param_2,0x23);
    local_8 = Table_BinarySearchKey_005790d0(param_4,0x23);
    Index_ToOffset16A(param_2,&local_44);
    uVar3 = *(uint *)(*(int *)(param_3 + 0x3c) + 0x70) & 0xffff;
    local_30 = (&g_HandleTable)[uVar3 * 2];
    local_2c = (&g_HandleTable_check)[uVar3 * 2];
    if (local_2c == *(int *)(*(int *)(param_3 + 0x3c) + 0x70)) {
      iVar1 = local_30;
    }
    else {
      iVar1 = 0;
    }
    local_30 = Table_GetIdAndFlag(param_3,param_4,&local_40);
    uVar3 = *(uint *)(iVar1 + 0x40) & 0xffff;
    local_38 = (&g_HandleTable)[uVar3 * 2];
    local_34 = (&g_HandleTable_check)[uVar3 * 2];
    if (local_34 == *(int *)(iVar1 + 0x40)) {
      local_54 = local_38;
    }
    else {
      local_54 = 0;
    }
    (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(local_54 + 0x44));
    local_40 = unaff_EBX * 0xc0 + *(int *)(local_54 + 0xf0);
    if (unaff_EBX < *(int *)(local_54 + 0xe4)) {
      puVar4 = (undefined4 *)(local_40 + 0x38);
      do {
        if (*(int *)(local_5c + puVar4[2] * 4) != 0) {
          Mat3x4_CopyFromBlock(local_40);
          *local_4c = puVar4[-2];
          local_4c[1] = puVar4[-1];
          local_4c[2] = *puVar4;
          local_4c[3] = puVar4[1];
          memcpy_s(local_48,0x70,puVar4 + 6,0x70);
          uVar3 = *(uint *)(*(int *)(local_54 + 0xe0) + unaff_EBX * 4) & 0xffff;
          local_2c = (&g_HandleTable)[uVar3 * 2];
          iStack_28 = (&g_HandleTable_check)[uVar3 * 2];
          if (iStack_28 == *(int *)(*(int *)(local_54 + 0xe0) + unaff_EBX * 4)) {
            iVar1 = local_2c;
          }
          else {
            iVar1 = 0;
          }
          iStack_3c = *(int *)(iVar1 + 0xe0);
          Table_FindByWordKey(local_58);
          (**(code **)(*DAT_0127967c + 0x90))
                    (*(undefined4 *)(iStack_3c + 4),*(undefined2 *)(iVar1 + 0xea));
          Render_ForEachPass(unaff_retaddr,local_44,param_3,local_34,1,
                             ~-(uint)((char)param_2 != '\0') & (uint)auStack_24,&local_14,0,0,
                             *(undefined4 *)(iVar1 + 0xd0),*(undefined2 *)(iVar1 + 0xea),
                             *(undefined2 *)(iVar1 + 0xec),*(undefined2 *)(iVar1 + 0xe6),
                             *(undefined2 *)(iVar1 + 0xe4));
          local_44 = local_44 & 0xffffff00;
          param_2 = 0;
        }
        unaff_EBX = unaff_EBX + 1;
        local_40 = local_40 + 0xc0;
        puVar4 = puVar4 + 0x30;
      } while (unaff_EBX < *(int *)(local_54 + 0xe4));
    }
  }
  return;
}



// 008d6c80  sr::srAggregateDebrisPrimitive::vf19

void __thiscall sr::srAggregateDebrisPrimitive::vf19(srAggregateDebrisPrimitive *this)

{
  uint uVar1;
  TestNode *pTVar2;
  undefined4 uVar3;
  TestNode *pTVar4;
  LONG LVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStackY_2c8 [128];
  int local_228;
  int local_224;
  int local_214;
  undefined1 local_e0 [196];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_18 = &LAB_00e655d6;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_2c8 + 0x88);
  ExceptionList = &local_1c;
  local_14 = 1;
  local_224 = 1;
  if (1 < *(int *)(this + 0xe4)) {
    local_228 = 0xc0;
    do {
      uVar6 = *(uint *)(*(int *)(this + 0xe0) + local_224 * 4) & 0xffff;
      uVar3 = (&g_HandleTable)[uVar6 * 2];
      if ((&g_HandleTable_check)[uVar6 * 2] != *(int *)(*(int *)(this + 0xe0) + local_224 * 4)) {
        uVar3 = 0;
      }
      Handle_AssignNodeRef(uVar3);
      Struct_CopyFromBase(*(int *)(this + 0xf0) + local_228);
      if (0 < local_224) {
        local_214 = local_228;
        iVar7 = local_224;
        do {
          uVar6 = *(uint *)(*(int *)(this + 0xe0) + -4 + iVar7 * 4) & 0xffff;
          pTVar4 = (&g_HandleTable)[uVar6 * 2];
          if ((&g_HandleTable_check)[uVar6 * 2] != *(int *)(*(int *)(this + 0xe0) + -4 + iVar7 * 4))
          {
            pTVar4 = (TestNode *)0x0;
          }
          if (g_HandleTable_check == 0) {
            pTVar2 = g_HandleTable;
          }
          else {
            pTVar2 = (TestNode *)0x0;
          }
          if (pTVar4 <= pTVar2) break;
          uVar6 = *(uint *)(*(int *)(this + 0xe0) + -4 + iVar7 * 4) & 0xffff;
          uVar3 = (&g_HandleTable)[uVar6 * 2];
          if ((&g_HandleTable_check)[uVar6 * 2] != *(int *)(*(int *)(this + 0xe0) + iVar7 * 4 + -4))
          {
            uVar3 = 0;
          }
          Handle_AssignNodeRef(uVar3);
          Struct_CopyFromBase(local_214 + *(int *)(this + 0xf0) + -0xc0);
          iVar7 = iVar7 + -1;
          local_214 = local_214 + -0xc0;
        } while (0 < iVar7);
      }
      if (g_HandleTable_check == 0) {
        pTVar4 = g_HandleTable;
      }
      else {
        pTVar4 = (TestNode *)0x0;
      }
      Handle_AssignNodeRef(pTVar4);
      Struct_CopyFromBase(local_e0);
      local_228 = local_228 + 0xc0;
      local_224 = local_224 + 1;
    } while (local_224 < *(int *)(this + 0xe4));
  }
  pTVar4 = g_HandleTable;
  local_14 = 0xffffffff;
  if (((g_HandleTable_check == 0) && (g_HandleTable != (TestNode *)0x0)) &&
     (LVar5 = InterlockedDecrement((LONG *)(g_HandleTable + 0xc)), LVar5 == 0)) {
    ::TestNode::vf07(pTVar4,uVar1);
  }
  ExceptionList = local_1c;
  return;
}



// 008d6f80  Global_ReleaseSingletonH

/* AI name (med): releases global object then nulls it */

void Global_ReleaseSingletonH(void)

{
  if (DAT_01959f28 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959f28)(1);
  }
  DAT_01959f28 = (undefined4 *)0x0;
  return;
}



// 008d6fb0  sr::srAggregateStaticPrimitive::vf0F

undefined4 __thiscall sr::srAggregateStaticPrimitive::vf0F(void)

{
  return 0;
}



// 008d6fc0  sr::srAggregateStaticPrimitive::vf18

void __thiscall sr::srAggregateStaticPrimitive::vf18(void)

{
  return;
}



// 008d7010  sr::srAggregateStaticPrimitive::vf01

void __thiscall
sr::srAggregateStaticPrimitive::vf01
          (srAggregateStaticPrimitive *this,undefined4 param_2,undefined4 param_3,undefined4 param_4
          )

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959f28);
  srAggregatePrimitive::vf01((srAggregatePrimitive *)this,param_2,uVar1,param_4);
  return;
}



// 008d7040  Obj_SerializeFields
// (thunk/external - skipped)

// 008d7070  Thunk_TableRefRelease

/* AI guess (low): Thunk_00402cf0 - Thunk to FUN_00402cf0
   AI name (med): thunk to table reference release helper */

void Thunk_TableRefRelease(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 008d7080  sr::srAggregateStaticPrimitive::vf12

void __thiscall
sr::srAggregateStaticPrimitive::vf12
          (srAggregateStaticPrimitive *this,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int local_20;
  srAggregateStaticPrimitive *local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if (*(int *)(this + 0xe4) == 0) {
    return;
  }
  local_1c = this;
  local_8 = Table_LookupByHandle();
  if (local_8 == 0) {
    return;
  }
  local_18 = Obj_RefreshFromSource(param_2,param_3);
  if (local_18 == 0) {
    return;
  }
  local_20 = 0;
  iVar5 = Table_FindEntryByKey(param_2,0x19a);
  if (iVar5 == 0) {
    return;
  }
  Table_ComputeEntryPtr(param_2,&local_20);
  iVar5 = 0;
  if (*(int *)(this + 0xe4) < 1) {
    return;
  }
  piVar7 = (int *)(*(int *)(this + 0xf0) + 0x60);
  while (*(int *)(local_20 + *piVar7 * 4) == 0) {
    iVar5 = iVar5 + 1;
    piVar7 = piVar7 + 0x1c;
    if (*(int *)(this + 0xe4) <= iVar5) {
      return;
    }
  }
  if (((*(char *)(local_18 + 0x28) != '\0') ||
      (((*(char *)(local_18 + 0x29) != '\0' && (DAT_0110128c == 0)) && (DAT_01101278 != 0)))) &&
     (local_10 = Class_GetSlotValue(param_2), local_10 != 0)) {
    local_14 = 0;
    cVar4 = Cond_CheckFlagAndGlobals();
    if (cVar4 != '\0') {
      Obj_LookupAndInsert(param_2,0x1a9,&local_14);
    }
    iVar5 = *(int *)(this + 0xf0);
    iVar8 = 0;
    local_c = 0;
    if (*(int *)(this + 0xe4) < 1) {
      return;
    }
    do {
      local_4 = *(int *)(iVar5 + 0x60);
      if (*(int *)(local_20 + local_4 * 4) != 0) {
        iVar8 = Handle_ResolvePointerA();
        iVar1 = **(int **)(iVar8 + 0xf8);
        iVar2 = *(int *)(iVar8 + 0xe0);
        if (iVar1 != 0) {
          if (*(char *)(local_18 + 0x28) != '\0') {
            Mat4_BuildRecordTransposed
                      (iVar5,local_10,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar2 + 4),
                       *(undefined4 *)(iVar8 + 0xd0),*(undefined2 *)(iVar8 + 0xea),
                       *(undefined2 *)(iVar8 + 0xec),*(undefined2 *)(iVar8 + 0xe6),
                       *(undefined2 *)(iVar8 + 0xe4),*(undefined1 *)(iVar1 + 0x10));
          }
          if (local_14 == 0) {
            iVar3 = *(int *)(param_3 + 0x20);
          }
          else {
            iVar3 = *(int *)(local_14 + local_4 * 4);
          }
          if (iVar3 != 0) {
            RenderItem_CreateWithMatrix
                      (iVar5,local_10,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar2 + 4),
                       *(undefined4 *)(iVar8 + 0xd0),*(undefined2 *)(iVar8 + 0xea),
                       *(undefined2 *)(iVar8 + 0xec),*(undefined2 *)(iVar8 + 0xe6),
                       *(undefined2 *)(iVar8 + 0xe4),*(undefined1 *)(iVar1 + 0x10));
          }
        }
        this = local_1c;
      }
      local_c = local_c + 1;
      iVar5 = iVar5 + 0x70;
    } while (local_c < *(int *)(this + 0xe4));
    if (iVar8 == 0) {
      return;
    }
  }
  cVar4 = Thunk_RegistryForEach(param_2,param_3);
  if (cVar4 != '\0') {
    uVar6 = Curve_ComputeSegmentParam(param_2,param_3);
    (**(code **)(*(int *)this + 0x54))(param_2,param_3,local_8,uVar6);
  }
  return;
}



// 008d7310  sr::srAggregateStaticPrimitive::vf17

bool __thiscall
sr::srAggregateStaticPrimitive::vf17(srAggregateStaticPrimitive *this,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0xe4) == 0) {
    return false;
  }
  if ((DAT_01279bd0 & 1) == 0) {
    DAT_01279bd0 = DAT_01279bd0 | 1;
    DAT_01279bc0 = 0;
    DAT_01279bc4 = 0;
    DAT_01279bc8 = 0;
    DAT_01279bcc = 0;
  }
  iVar1 = Table_AllocEntry16(param_2,0x11f,&DAT_01279bc0);
  if (iVar1 != 0) {
    if ((DAT_01279bd0 & 1) == 0) {
      DAT_01279bd0 = DAT_01279bd0 | 1;
      DAT_01279bc0 = 0;
      DAT_01279bc4 = 0;
      DAT_01279bc8 = 0;
      DAT_01279bcc = 0;
    }
    iVar1 = Table_AllocEntry16(param_2,0xd,&DAT_01279bc0);
    if (iVar1 != 0) {
      uVar2 = GetSingleton_01279bc0();
      iVar1 = Table_AllocEntry16(param_2,0x2e,uVar2);
      return iVar1 != 0;
    }
  }
  return false;
}



// 008d73e0  Connect_InitParamError

/* AI name (med): Constructs ParamErrorBase then walks error entries */

undefined4 Connect_InitParamError(undefined4 *param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  iVar2 = *(int *)((ParamErrorBase *)*param_1 + 0x10);
  uVar3 = Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)*param_1,param_1,param_2);
  uVar4 = *(uint *)(iVar2 + 0xd4) & 0xffff;
  param_1 = (undefined4 *)(&g_HandleTable)[uVar4 * 2];
  iVar5 = 0;
  if ((&g_HandleTable_check)[uVar4 * 2] != *(int *)(iVar2 + 0xd4)) {
    param_1 = (undefined4 *)0x0;
  }
  if (0 < *(int *)(iVar2 + 0xe4)) {
    do {
      puVar1 = (uint *)(*(int *)(iVar2 + 0xe0) + iVar5 * 4);
      uVar4 = *puVar1 & 0xffff;
      if (((&g_HandleTable_check)[uVar4 * 2] == *puVar1) && ((&g_HandleTable)[uVar4 * 2] != 0)) {
        Wrap_HandleAssignNodeRef(param_1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(iVar2 + 0xe4));
  }
  return uVar3;
}



// 008d7520  Obj_CopyStateFrom

/* AI name (med): copies state block and calls FUN_0049b540 */

void Obj_CopyStateFrom(int param_1)

{
  int in_ECX;
  
  Mat3x4_CopyFromBlock(param_1);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(param_1 + 0x60);
  Handle_AssignNodeRefChecked(param_1 + 100);
  return;
}



// 008d7590  sr::srAggregateStaticPrimitive::vf13

void __thiscall
sr::srAggregateStaticPrimitive::vf13
          (srAggregateStaticPrimitive *this,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 unaff_EBX;
  undefined4 *puVar5;
  undefined4 uStack_84;
  int local_80;
  int local_7c;
  int local_78;
  srAggregateStaticPrimitive *local_74;
  undefined4 local_70;
  int local_6c;
  undefined4 *local_68;
  int local_64;
  int iStack_60;
  int local_5c;
  int local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int iStack_2c;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int iStack_10;
  undefined1 auStack_c [4];
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(this + 0xe4) != 0) {
    local_7c = 0;
    local_74 = this;
    iVar1 = Table_FindEntryByKey(param_2,0x19a);
    if (iVar1 != 0) {
      Table_ComputeEntryPtr(param_2,&local_7c);
      local_80 = 0;
      if (0 < *(int *)(this + 0xe4)) {
        piVar2 = (int *)(*(int *)(this + 0xf0) + 0x60);
        do {
          if (*(int *)(local_7c + *piVar2 * 4) != 0) break;
          local_80 = local_80 + 1;
          piVar2 = piVar2 + 0x1c;
        } while (local_80 < *(int *)(this + 0xe4));
      }
      local_48 = *(undefined4 *)(param_3 + 0x10);
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      local_54 = (undefined4 *)0x0;
      local_50 = (undefined4 *)0x0;
      local_64 = 0;
      local_4c = 0;
      local_24 = Table_BinarySearchKey_005790d0(param_4,0);
      Table_ComputeEntryPtr(param_2,&local_54);
      local_44 = Table_FindEntryByKey(param_2,0xd);
      local_20 = Table_BinarySearchKey_005790d0(param_4,0xd);
      Index_ToOffset16A(param_2,&local_50);
      local_40 = Table_FindEntryByKey(param_2,0x11f);
      local_1c = Table_BinarySearchKey_005790d0(param_4,0x11f);
      Index_ToOffset16A(param_2,&local_64);
      local_3c = Table_FindEntryByKey(param_2,0x2e);
      local_18 = Table_BinarySearchKey_005790d0(param_4,0x2e);
      Index_ToOffset16A(param_2,&local_4c);
      local_8 = 7;
      local_4 = 0;
      local_34 = 0;
      local_30 = 0;
      puVar3 = (uint *)(*(int *)(param_3 + 0x3c) + 0x70);
      uVar4 = *puVar3 & 0xffff;
      local_6c = (&g_HandleTable)[uVar4 * 2];
      local_68 = (undefined4 *)(&g_HandleTable_check)[uVar4 * 2];
      if (local_68 == (undefined4 *)*puVar3) {
        iVar1 = local_6c;
      }
      else {
        iVar1 = 0;
      }
      uStack_84 = CONCAT13(1,(undefined3)uStack_84);
      local_6c = Table_GetIdAndFlag(param_3,param_4,&local_70);
      uVar4 = *(uint *)(iVar1 + 0x40) & 0xffff;
      local_5c = (&g_HandleTable)[uVar4 * 2];
      local_58 = (&g_HandleTable_check)[uVar4 * 2];
      if (local_58 == *(int *)(iVar1 + 0x40)) {
        local_78 = local_5c;
      }
      else {
        local_78 = 0;
      }
      (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(local_78 + 0x44));
      local_64 = uStack_84 * 0x70 + *(int *)(local_78 + 0xf0);
      if (uStack_84 < *(int *)(local_78 + 0xe4)) {
        puVar5 = (undefined4 *)(local_64 + 0x38);
        do {
          if (*(int *)(local_80 + puVar5[10] * 4) != 0) {
            Mat3x4_CopyFromBlock(local_64);
            *local_68 = puVar5[-2];
            local_68[1] = puVar5[-1];
            local_68[2] = *puVar5;
            local_68[3] = puVar5[1];
            *local_54 = puVar5[2];
            local_54[1] = puVar5[3];
            local_54[2] = puVar5[4];
            local_54[3] = puVar5[5];
            *local_50 = puVar5[6];
            local_50[1] = puVar5[7];
            local_50[2] = puVar5[8];
            local_50[3] = puVar5[9];
            local_14 = (&g_HandleTable)[(puVar5[0xb] & 0xffff) * 2];
            iStack_10 = (&g_HandleTable_check)[(puVar5[0xb] & 0xffff) * 2];
            if (iStack_10 == puVar5[0xb]) {
              local_38 = local_14;
            }
            else {
              local_38 = 0;
            }
            uVar4 = *(uint *)(*(int *)(local_78 + 0xe0) + uStack_84 * 4) & 0xffff;
            local_30 = (&g_HandleTable)[uVar4 * 2];
            iStack_2c = (&g_HandleTable_check)[uVar4 * 2];
            if (iStack_2c == *(int *)(*(int *)(local_78 + 0xe0) + uStack_84 * 4)) {
              iVar1 = local_30;
            }
            else {
              iVar1 = 0;
            }
            iStack_60 = *(int *)(iVar1 + 0xe0);
            Table_FindByWordKey(local_7c);
            (**(code **)(*DAT_0127967c + 0x90))
                      (*(undefined4 *)(iStack_60 + 4),*(undefined2 *)(iVar1 + 0xea));
            Render_ForEachPass(param_2,local_74,param_2,local_70,param_3,
                               ~-(uint)((char)((uint)unaff_EBX >> 0x18) != '\0') & (uint)&local_4c,
                               auStack_28,auStack_c,&local_38,*(undefined4 *)(iVar1 + 0xd0),
                               *(undefined2 *)(iVar1 + 0xea),*(undefined2 *)(iVar1 + 0xec),
                               *(undefined2 *)(iVar1 + 0xe6),*(undefined2 *)(iVar1 + 0xe4));
            local_74 = (srAggregateStaticPrimitive *)((uint)local_74 & 0xffffff00);
            unaff_EBX = 0;
          }
          uStack_84 = uStack_84 + 1;
          local_64 = local_64 + 0x70;
          puVar5 = puVar5 + 0x1c;
        } while (uStack_84 < *(int *)(local_78 + 0xe4));
      }
    }
  }
  return;
}



// 008d7a70  sr::srAggregateStaticPrimitive::vf0E

float10 __thiscall sr::srAggregateStaticPrimitive::vf0E(srAggregateStaticPrimitive *this)

{
  return (float10)*(float *)(this + 200);
}



// 008d7a80  sr::srAggregateStaticPrimitive::ctor_dtor

void __thiscall sr::srAggregateStaticPrimitive::ctor_dtor(srAggregateStaticPrimitive *this)

{
  void *pvVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e65608;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  pvVar1 = *(void **)(this + 0xf0);
  local_4 = 0;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x70,*(int *)((int)pvVar1 + -0x10),Thunk_TableRefRelease)
    ;
    Mem_FreeOrRelease((int)pvVar1 + -0x10,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  srAggregatePrimitive::ctor_dtor((srAggregatePrimitive *)this,uVar2);
  ExceptionList = local_c;
  return;
}



// 008d7b10  sr::srAggregateStaticPrimitive::ctor_dtor

srAggregatePrimitive * __thiscall
sr::srAggregateStaticPrimitive::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  srAggregatePrimitive *psVar1;
  
  psVar1 = (srAggregatePrimitive *)std::bad_alloc::ctor_dtor(0x100,param_2);
  if (psVar1 == (srAggregatePrimitive *)0x0) {
    return (srAggregatePrimitive *)0x0;
  }
  srAggregatePrimitive::ctor_dtor(psVar1,DAT_01959f28);
  *(undefined ***)psVar1 = vftable;
  *(undefined4 *)(psVar1 + 0xf0) = 0;
  *(undefined4 *)(psVar1 + 0xf4) = 0;
  return psVar1;
}



// 008d7b60  sr::srAggregateStaticPrimitive::vf19

void __thiscall sr::srAggregateStaticPrimitive::vf19(srAggregateStaticPrimitive *this)

{
  int iVar1;
  uint uVar2;
  TestNode *pTVar3;
  undefined4 uVar4;
  TestNode *pTVar5;
  LONG LVar6;
  uint uVar7;
  undefined1 auStackY_178 [128];
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c4;
  undefined1 local_90 [100];
  uint local_2c;
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  puStack_18 = &LAB_00e65643;
  local_1c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_178 + 0x88);
  ExceptionList = &local_1c;
  local_2c = 0;
  local_14 = 1;
  local_c4 = 1;
  if (1 < *(int *)(this + 0xe4)) {
    local_d0 = 0x70;
    do {
      uVar7 = *(uint *)(*(int *)(this + 0xe0) + local_c4 * 4) & 0xffff;
      uVar4 = (&g_HandleTable)[uVar7 * 2];
      if ((&g_HandleTable_check)[uVar7 * 2] != *(int *)(*(int *)(this + 0xe0) + local_c4 * 4)) {
        uVar4 = 0;
      }
      Handle_AssignNodeRef(uVar4);
      Obj_CopyStateFrom(*(int *)(this + 0xf0) + local_d0);
      if (0 < local_c4) {
        local_cc = local_d0;
        local_d4 = local_c4;
        do {
          uVar7 = *(uint *)(*(int *)(this + 0xe0) + -4 + local_d4 * 4) & 0xffff;
          pTVar5 = (&g_HandleTable)[uVar7 * 2];
          if ((&g_HandleTable_check)[uVar7 * 2] !=
              *(int *)(*(int *)(this + 0xe0) + -4 + local_d4 * 4)) {
            pTVar5 = (TestNode *)0x0;
          }
          if (g_HandleTable_check == 0) {
            pTVar3 = g_HandleTable;
          }
          else {
            pTVar3 = (TestNode *)0x0;
          }
          if (pTVar5 <= pTVar3) break;
          uVar7 = *(uint *)(*(int *)(this + 0xe0) + -4 + local_d4 * 4) & 0xffff;
          uVar4 = (&g_HandleTable)[uVar7 * 2];
          if ((&g_HandleTable_check)[uVar7 * 2] !=
              *(int *)(*(int *)(this + 0xe0) + local_d4 * 4 + -4)) {
            uVar4 = 0;
          }
          Handle_AssignNodeRef(uVar4);
          iVar1 = local_cc + *(int *)(this + 0xf0);
          Mat3x4_CopyFromBlock(iVar1 + -0x70);
          *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar1 + -0x40);
          *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar1 + -0x3c);
          *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(iVar1 + -0x38);
          *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(iVar1 + -0x34);
          *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(iVar1 + -0x30);
          *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(iVar1 + -0x2c);
          *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(iVar1 + -0x28);
          *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(iVar1 + -0x24);
          *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(iVar1 + -0x20);
          *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(iVar1 + -0x1c);
          *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(iVar1 + -0x18);
          *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(iVar1 + -0x14);
          *(undefined4 *)(iVar1 + 0x60) = *(undefined4 *)(iVar1 + -0x10);
          uVar7 = *(uint *)(iVar1 + -0xc) & 0xffff;
          uVar4 = (&g_HandleTable)[uVar7 * 2];
          if ((&g_HandleTable_check)[uVar7 * 2] != *(int *)(iVar1 + -0xc)) {
            uVar4 = 0;
          }
          Handle_AssignNodeRef(uVar4);
          local_cc = local_cc + -0x70;
          local_d4 = local_d4 + -1;
        } while (0 < local_d4);
      }
      if (g_HandleTable_check == 0) {
        pTVar5 = g_HandleTable;
      }
      else {
        pTVar5 = (TestNode *)0x0;
      }
      Handle_AssignNodeRef(pTVar5);
      Obj_CopyStateFrom(local_90);
      local_d0 = local_d0 + 0x70;
      local_c4 = local_c4 + 1;
    } while (local_c4 < *(int *)(this + 0xe4));
  }
  pTVar5 = (&g_HandleTable)[(local_2c & 0xffff) * 2];
  local_14 = local_14 & 0xffffff00;
  if ((((&g_HandleTable_check)[(local_2c & 0xffff) * 2] == local_2c) && (pTVar5 != (TestNode *)0x0))
     && (LVar6 = InterlockedDecrement((LONG *)(pTVar5 + 0xc)), LVar6 == 0)) {
    ::TestNode::vf07(pTVar5,uVar2);
  }
  pTVar5 = g_HandleTable;
  local_14 = 0xffffffff;
  if (((g_HandleTable_check == 0) && (g_HandleTable != (TestNode *)0x0)) &&
     (LVar6 = InterlockedDecrement((LONG *)(g_HandleTable + 0xc)), LVar6 == 0)) {
    ::TestNode::vf07(pTVar5,uVar2);
  }
  ExceptionList = local_1c;
  return;
}



// 008d7f60  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e65694;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011057b4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::srAggregateStaticPrimitive");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01959f2c,0x11,0x24a,0xb,&DAT_00f5d540);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(code **)(pCVar1 + 0x20) = sr::srAggregateStaticPrimitive::ctor_dtor;
  DAT_01959f28 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008d8060  sr::srAggregateStaticPrimitive::vf00

srAggregateStaticPrimitive * __thiscall
sr::srAggregateStaticPrimitive::vf00(srAggregateStaticPrimitive *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008d8090  Global_ReleaseSingleton_01959F2C

/* AI name (med): Releases global singleton pointer and clears it */

void Global_ReleaseSingleton_01959F2C(void)

{
  if (DAT_01959f2c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959f2c)(1);
  }
  DAT_01959f2c = (undefined4 *)0x0;
  return;
}



// 008d80d0  sr::srAggregatePrimitive::vf01

void __thiscall
sr::srAggregatePrimitive::vf01
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959f2c);
  Serialize_ConfigBlock(param_2,uVar1,param_4);
  return;
}



// 008d8100  Obj_SerializeFields
// (thunk/external - skipped)

// 008d8120  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e656d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011057e4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::srAggregatePrimitive");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279b18,0x11,0x235,0xb,&DAT_00f5d5f8);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_01959f2c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008d82b0  sr::srAggregatePrimitive::ctor_dtor

srAggregatePrimitive * __thiscall
sr::srAggregatePrimitive::ctor_dtor(srAggregatePrimitive *this,undefined4 param_2)

{
  Reset_RenderState(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  return this;
}



// 008d82e0  sr::srAggregatePrimitive::ctor_dtor

void __thiscall sr::srAggregatePrimitive::ctor_dtor(srAggregatePrimitive *this)

{
  void *pvVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e656f8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  pvVar1 = *(void **)(this + 0xe0);
  local_4 = 0;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Class_ShutdownAndCleanup(uVar2);
  ExceptionList = local_c;
  return;
}



// 008d8370  sr::srAggregatePrimitive::vf00

srAggregatePrimitive * __thiscall
sr::srAggregatePrimitive::vf00(srAggregatePrimitive *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008d83a0  Global_ReleaseAndNull_J

/* AI name (med): Deletes global object via vtable, clears pointer */

void Global_ReleaseAndNull_J(void)

{
  if (DAT_01959f30 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959f30)(1);
  }
  DAT_01959f30 = (undefined4 *)0x0;
  return;
}



// 008d83c0  Adept::Shape::vf13
// (thunk/external - skipped)

// 008d8470  sr::srAggregateShape::vf01

void __thiscall
sr::srAggregateShape::vf01
          (srAggregateShape *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959f30);
  Adept::Shape::vf01((Shape *)this,param_2,uVar1,param_4);
  return;
}



// 008d84a0  Adept::Shape::vf02
// (thunk/external - skipped)

// 008d8520  sr::srAggregateShape::vf1E

undefined1 __thiscall sr::srAggregateShape::vf1E(void)

{
  return 0;
}



// 008d8530  sr::srAggregateShape::ctor_dtor

void __thiscall sr::srAggregateShape::ctor_dtor(srAggregateShape *this)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x178) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x178),DAT_011e86d8);
  }
  if (*(int *)(this + 0x170) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x170),DAT_011e86d8);
  }
  Adept::Shape::ctor_dtor((Shape *)this);
  return;
}



// 008d8570  sr::srAggregateShape::ctor_dtor

Shape * __thiscall sr::srAggregateShape::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  Shape *pSVar1;
  
  pSVar1 = (Shape *)std::bad_alloc::ctor_dtor(0x180,param_2);
  if (pSVar1 == (Shape *)0x0) {
    return (Shape *)0x0;
  }
  Adept::Shape::ctor_dtor(pSVar1,DAT_01959f30);
  *(undefined ***)pSVar1 = vftable;
  *(undefined4 *)(pSVar1 + 0x170) = 0;
  *(undefined4 *)(pSVar1 + 0x174) = 0;
  *(undefined4 *)(pSVar1 + 0x178) = 0;
  *(undefined4 *)(pSVar1 + 0x17c) = 0;
  return pSVar1;
}



// 008d87d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e65744;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011057e8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::srAggregateShape");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_0127933c,0x11,0x234,2,&DAT_00f5d6a0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(code **)(pCVar1 + 0x20) = sr::srAggregateShape::ctor_dtor;
  DAT_01959f30 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008d88d0  sr::srAggregateShape::vf00

srAggregateShape * __thiscall sr::srAggregateShape::vf00(srAggregateShape *this,byte param_2)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x178) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x178),DAT_011e86d8);
  }
  if (*(int *)(this + 0x170) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x170),DAT_011e86d8);
  }
  Adept::Shape::ctor_dtor((Shape *)this);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008d8930  Frustum_TestEntryOutcodes

/* AI guess (low): Cond_EvaluateCompareList - Evaluates list of comparison conditions into results
   AI name (med): Frustum_ComputeOutcodes over entry list, returns combined result */

uint Frustum_TestEntryOutcodes
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
               undefined4 param_5,int *param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  void *local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  iVar5 = *(int *)(in_ECX + 0x174);
  local_54 = iVar5;
  iVar1 = Class_RegisterSlotCounter(param_2,0x19a,&local_58,iVar5);
  if ((iVar1 == 0) ||
     ((local_68 = (void *)0x0, *(int *)(param_3 + 0x20) != 0 &&
      (iVar1 = Class_RegisterSlotCounter(param_2,0x1a9,&local_68,iVar5), iVar1 == 0)))) {
    return 0;
  }
  local_60 = *param_6;
  local_5c = *param_7;
  local_64 = *(int *)(in_ECX + 0x174);
  iVar1 = 0;
  if (0 < local_64) {
    iVar5 = 0;
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x178) + iVar1 * 4);
      if (iVar2 == 0) {
        local_50 = *(undefined4 *)(*(int *)(in_ECX + 0x170) + iVar5);
        iVar2 = *(int *)(in_ECX + 0x170) + iVar5;
        local_4c = *(undefined4 *)(iVar2 + 4);
        local_48 = *(undefined4 *)(iVar2 + 8);
        local_44 = *(undefined4 *)(iVar2 + 0xc);
        uVar4 = Frustum_ComputeOutcodes(&local_50,param_5);
LAB_008d8abe:
        uVar4 = uVar4 & 0xff;
      }
      else {
        if (iVar2 == 8) {
          local_40 = *(undefined4 *)(*(int *)(in_ECX + 0x170) + iVar5);
          iVar2 = *(int *)(in_ECX + 0x170) + iVar5;
          local_3c = *(undefined4 *)(iVar2 + 4);
          local_38 = *(undefined4 *)(iVar2 + 8);
          local_34 = *(undefined4 *)(iVar2 + 0xc);
          local_30 = *(undefined4 *)(iVar2 + 0x10);
          local_2c = *(undefined4 *)(iVar2 + 0x14);
          local_28 = *(undefined4 *)(iVar2 + 0x18);
          local_24 = *(undefined4 *)(iVar2 + 0x1c);
          local_20 = *(undefined4 *)(iVar2 + 0x20);
          local_1c = *(undefined4 *)(iVar2 + 0x24);
          local_18 = *(undefined4 *)(iVar2 + 0x28);
          uVar4 = Geom_ClassifyOBBPlanes(&local_40,param_5);
          goto LAB_008d8abe;
        }
        uVar4 = (uint)(iVar2 == 0x10);
      }
      *(uint *)(local_58 + iVar1 * 4) = uVar4;
      if (uVar4 == 0) {
        local_5c = local_5c + 1;
      }
      else {
        local_60 = local_60 + 1;
      }
      iVar1 = iVar1 + 1;
      iVar5 = iVar5 + 0x30;
    } while (iVar1 < local_64);
    iVar5 = local_54;
  }
  *param_6 = local_60;
  *param_7 = local_5c;
  pvVar3 = local_68;
  if (local_68 != (void *)0x0) {
    pvVar3 = memset(local_68,0,iVar5 * 4);
    iVar5 = 0;
    if (0 < local_64) {
      iVar1 = 0;
      do {
        if (*(int *)(local_58 + iVar5 * 4) != 0) {
          pvVar3 = *(void **)(*(int *)(in_ECX + 0x178) + iVar5 * 4);
          if (pvVar3 == (void *)0x0) {
            pvVar3 = (void *)Sphere_IntersectsList(*(int *)(in_ECX + 0x170) + iVar1);
            *(uint *)((int)local_68 + iVar5 * 4) = (uint)pvVar3 & 0xff;
          }
          else if (pvVar3 == (void *)0x8) {
            uVar4 = Obj_AnyEntryValid(*(int *)(in_ECX + 0x170) + iVar1);
            *(uint *)((int)local_68 + iVar5 * 4) = uVar4 & 0xff;
            pvVar3 = local_68;
          }
          else if (pvVar3 == (void *)0x10) {
            *(undefined4 *)((int)local_68 + iVar5 * 4) = 1;
          }
        }
        iVar5 = iVar5 + 1;
        iVar1 = iVar1 + 0x30;
      } while (iVar5 < local_64);
    }
  }
  uVar4 = (uint)pvVar3 & 0xffffff00;
  iVar5 = 0;
  if (0 < local_64) {
    do {
      if (*(int *)(local_58 + iVar5 * 4) != 0) {
        uVar4 = CONCAT31((int3)(uVar4 >> 8),1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_64);
  }
  return uVar4;
}



// 008d8bd0  Frustum_FilterEntryList

/* AI guess (low): Filter_MatchEntriesCallbacks - iterates entries, applies match callbacks per type
   AI name (med): Iterates entries, frustum outcode callbacks per entry type */

uint Frustum_FilterEntryList
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint *param_5,
               int *param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  uint local_64;
  int local_60;
  int local_5c;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  iVar2 = Class_RegisterSlotCounter(param_1,0x19a,&local_54,*(undefined4 *)(in_ECX + 0x174));
  if (iVar2 == 0) {
    return 0;
  }
  local_64 = *param_5;
  iVar2 = *(int *)(in_ECX + 0x174);
  local_60 = *param_6;
  iVar5 = 0;
  if (0 < iVar2) {
    local_5c = 0;
    do {
      iVar3 = *(int *)(*(int *)(in_ECX + 0x178) + iVar5 * 4);
      if (iVar3 == 0) {
        local_50 = *(undefined4 *)(*(int *)(in_ECX + 0x170) + local_5c);
        iVar3 = *(int *)(in_ECX + 0x170) + local_5c;
        local_4c = *(undefined4 *)(iVar3 + 4);
        local_48 = *(undefined4 *)(iVar3 + 8);
        local_44 = *(undefined4 *)(iVar3 + 0xc);
        if ((param_3 == 0) ||
           ((**(int **)(param_3 + 4) != 0 &&
            (cVar1 = Frustum_ComputeOutcodes(&local_50,param_4), cVar1 != '\0'))))
        goto LAB_008d8d94;
        if (**(int **)(param_3 + 8) != 0) {
          cVar1 = Frustum_ComputeOutcodes(&local_50,param_4);
LAB_008d8d8c:
          if (cVar1 != '\0') goto LAB_008d8d94;
        }
LAB_008d8d90:
        uVar4 = 0;
      }
      else if (iVar3 == 8) {
        local_40 = *(undefined4 *)(*(int *)(in_ECX + 0x170) + local_5c);
        iVar3 = *(int *)(in_ECX + 0x170) + local_5c;
        local_3c = *(undefined4 *)(iVar3 + 4);
        local_38 = *(undefined4 *)(iVar3 + 8);
        local_34 = *(undefined4 *)(iVar3 + 0xc);
        local_30 = *(undefined4 *)(iVar3 + 0x10);
        local_2c = *(undefined4 *)(iVar3 + 0x14);
        local_28 = *(undefined4 *)(iVar3 + 0x18);
        local_24 = *(undefined4 *)(iVar3 + 0x1c);
        local_20 = *(undefined4 *)(iVar3 + 0x20);
        local_1c = *(undefined4 *)(iVar3 + 0x24);
        local_18 = *(undefined4 *)(iVar3 + 0x28);
        if ((param_3 != 0) &&
           ((**(int **)(param_3 + 4) == 0 ||
            (cVar1 = Geom_ClassifyOBBPlanes(&local_40,param_4), cVar1 == '\0')))) {
          if (**(int **)(param_3 + 8) != 0) {
            cVar1 = Geom_ClassifyOBBPlanes(&local_40,param_4);
            goto LAB_008d8d8c;
          }
          goto LAB_008d8d90;
        }
LAB_008d8d94:
        uVar4 = 1;
      }
      else {
        uVar4 = (uint)(iVar3 == 0x10);
      }
      *(uint *)(local_54 + iVar5 * 4) = uVar4;
      if (uVar4 == 0) {
        local_60 = local_60 + 1;
      }
      else {
        local_64 = local_64 + 1;
      }
      iVar5 = iVar5 + 1;
      local_5c = local_5c + 0x30;
    } while (iVar5 < iVar2);
  }
  *param_5 = local_64;
  *param_6 = local_60;
  local_64 = local_64 & 0xffffff00;
  iVar5 = 0;
  if (0 < iVar2) {
    do {
      if (*(int *)(local_54 + iVar5 * 4) != 0) {
        local_64 = CONCAT31((int3)(local_64 >> 8),1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  return local_64;
}



// 008d93b0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
Connect::ParamErrorBase::ctor_dtor
          (undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint *param_5,
          undefined4 *param_6)

{
  int *piVar1;
  void *pvVar2;
  code *pcVar3;
  longlong lVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  ParamErrorBase *pPVar10;
  undefined4 *puVar11;
  uint *puVar12;
  undefined4 *puVar13;
  uint *puVar14;
  int iVar15;
  undefined1 auStack_66d4 [2];
  undefined1 auStack_66d2 [2];
  uint *local_66d0;
  int *local_66cc;
  int *local_66c8;
  uint local_66c4;
  int local_66bc;
  undefined4 *local_66b8;
  int local_66b4;
  undefined1 local_66b0 [48];
  undefined4 local_6680;
  undefined4 local_667c;
  undefined4 local_6678;
  undefined4 local_6674;
  undefined4 local_6670;
  undefined4 local_666c;
  undefined4 local_6668;
  undefined4 local_6664;
  float local_6660;
  float local_665c;
  float local_6658;
  float local_6654;
  undefined4 local_6650;
  undefined4 local_664c;
  undefined **local_6640;
  void *local_663c;
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6578c;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)auStack_66d4;
  uVar6 = DAT_01106d90 ^ (uint)(auStack_66d4 + -0xc);
  ExceptionList = &local_1c;
  local_66b8 = param_6;
  local_66d0 = param_5;
  cVar5 = Tree_IsAncestorOf(DAT_01279b90);
  if (cVar5 == '\0') {
    cVar5 = Tree_IsAncestorOf(DAT_01279bac);
    if (cVar5 == '\0') {
      iVar15 = Stub_ReturnZero_004811e0
                         (L"What kind of Atom is being sent into debris?  It\'s not an AtomList or an IndexedPrimitive."
                          ,uVar6);
      if (iVar15 != 0) {
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    else if ((*(int *)(param_4 + 0xd8) != DAT_01277b08) ||
            (*(int *)(param_4 + 0xdc) != DAT_01277b0c)) {
      iVar15 = 0;
      if (0 < *(int *)(param_3 + 0x74)) {
        do {
          puVar14 = (uint *)(*(int *)(param_3 + 0x70) + iVar15 * 4);
          uVar6 = *puVar14 & 0xffff;
          local_66c8 = (int *)(&g_HandleTable)[uVar6 * 2];
          local_66c4 = (&g_HandleTable_check)[uVar6 * 2];
          if (local_66c4 == *puVar14) {
            piVar7 = local_66c8;
          }
          else {
            piVar7 = (int *)0x0;
          }
          if ((piVar7[0x36] == *(int *)(param_4 + 0xd8)) &&
             (piVar7[0x37] == *(int *)(param_4 + 0xdc))) goto LAB_008d970f;
          iVar15 = iVar15 + 1;
        } while (iVar15 < *(int *)(param_3 + 0x74));
      }
      piVar7 = (int *)sr::srAggregateStaticPrimitive::ctor_dtor();
      iVar15 = *(int *)(param_4 + 0xd8);
      piVar7[0x37] = *(int *)(param_4 + 0xdc);
      piVar7[0x36] = iVar15;
      uVar8 = Table_LookupByHandle();
      Wrap_HandleAssignNodeRef(uVar8);
      if (piVar7 == (int *)0x0) {
        local_66b4 = 0;
      }
      else {
        local_66b4 = piVar7[1];
        InterlockedIncrement(piVar7 + 3);
      }
      local_66bc = *(int *)(param_3 + 0x74);
      local_14 = 0;
      if (local_66bc + 1 != local_66bc) {
        if (local_66bc + 1 < 1) {
          pvVar2 = *(void **)(param_3 + 0x70);
          if (pvVar2 != (void *)0x0) {
            local_66cc = (int *)((int)pvVar2 + -4);
            _eh_vector_destructor_iterator_
                      (pvVar2,4,*(int *)((int)pvVar2 + -4),TableRef_ReleaseEntry);
            Mem_FreeOrRelease(local_66cc,DAT_011e86d8);
          }
          *(undefined4 *)(param_3 + 0x70) = 0;
        }
        else {
          lVar4 = (ulonglong)(local_66bc + 1) * 4;
          uVar6 = -(uint)((int)((ulonglong)lVar4 >> 0x20) != 0) | (uint)lVar4;
          local_66cc = (int *)std::bad_alloc::ctor_dtor
                                        (-(uint)(0xfffffffb < uVar6) | uVar6 + 4,&DAT_011e86e0);
          if (local_66cc == (int *)0x0) {
            local_66cc = (int *)0x0;
          }
          else {
            *local_66cc = local_66bc + 1;
            local_66cc = local_66cc + 1;
            _eh_vector_constructor_iterator_
                      (local_66cc,4,local_66bc + 1,(_func_void_void_ptr *)&LAB_00511750,
                       TableRef_ReleaseEntry);
          }
          if (*(int *)(param_3 + 0x70) != 0) {
            local_66c8 = *(int **)(param_3 + 0x74);
            if (local_66bc + 1 < (int)local_66c8) {
              local_66c8 = (int *)(local_66bc + 1);
            }
            while (local_66c8 != (int *)0x0) {
              local_66c8 = (int *)((int)local_66c8 + -1);
              Handle_AssignNodeRefChecked(*(int *)(param_3 + 0x70) + (int)local_66c8 * 4);
            }
            pvVar2 = *(void **)(param_3 + 0x70);
            local_66c8 = (int *)0x0;
            if (pvVar2 != (void *)0x0) {
              local_66c8 = (int *)((int)pvVar2 - 4);
              _eh_vector_destructor_iterator_(pvVar2,4,*local_66c8,TableRef_ReleaseEntry);
              Mem_FreeOrRelease(local_66c8,DAT_011e86d8);
            }
          }
          *(int **)(param_3 + 0x70) = local_66cc;
        }
        *(int *)(param_3 + 0x74) = local_66bc + 1;
      }
      Handle_AssignNodeRefChecked(&local_66b4);
      local_14 = 0xffffffff;
      TableRef_ReleaseEntry();
LAB_008d970f:
      local_664c = 0;
      local_14 = 1;
      ctor_dtor((ParamErrorBase *)&local_6640);
      local_14 = CONCAT31(local_14._1_3_,2);
      iVar15 = Resource_LoadAndPublish(piVar7 + 0x36,&local_6640);
      Mat3x4_CopyFromBlock(local_66d0);
      local_6680 = *local_66b8;
      local_667c = local_66b8[1];
      local_6678 = local_66b8[2];
      local_6674 = local_66b8[3];
      local_6670 = *(undefined4 *)(param_4 + 0x90);
      local_666c = *(undefined4 *)(param_4 + 0x94);
      local_6668 = *(undefined4 *)(param_4 + 0x98);
      local_6664 = *(undefined4 *)(param_4 + 0x9c);
      local_6650 = param_2;
      iVar9 = Handle_FindObjectInList(7);
      if (iVar9 == 0) {
        iVar9 = Search_NearestPointIndex(local_66d0 + 9);
        if (iVar9 == 0) {
          pPVar10 = (ParamErrorBase *)Connect_EnsureInitAndGet();
          iVar9 = ctor_dtor(pPVar10);
        }
        else {
          iVar9 = Handle_GetValueIfValid();
        }
      }
      Handle_AssignNodeRef(iVar9);
      if (iVar15 == 0) {
        if ((DAT_01279bd0 & 1) == 0) {
          DAT_01279bd0 = DAT_01279bd0 | 1;
          DAT_01279bc0 = 0.0;
          DAT_01279bc4 = 0.0;
          DAT_01279bc8 = 0.0;
          DAT_01279bcc = 0.0;
        }
        local_6660 = DAT_01279bc0;
        local_665c = DAT_01279bc4;
        local_6658 = DAT_01279bc8;
        local_6654 = DAT_01279bcc;
      }
      else {
        local_6654 = *(float *)(iVar15 + 0x58);
        local_6660 = local_6654 / *(float *)(param_4 + 0xa0);
        local_665c = local_6654 / *(float *)(param_4 + 0xa4);
        local_6658 = local_6654 / *(float *)(param_4 + 0xa8);
        local_6654 = local_6654 / *(float *)(param_4 + 0xac);
        Wrap_HandleAssignNodeRef(iVar15);
      }
      local_66cc = *(int **)(param_4 + 4);
      InterlockedIncrement((LONG *)(param_4 + 0xc));
      local_66b8 = (undefined4 *)piVar7[0x39];
      puVar13 = (undefined4 *)((int)local_66b8 + 1);
      local_14._0_1_ = 3;
      if (puVar13 != local_66b8) {
        if ((int)puVar13 < 1) {
          pvVar2 = (void *)piVar7[0x38];
          if (pvVar2 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar2,4,*(int *)((int)pvVar2 + -4),TableRef_ReleaseEntry);
            Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
          }
          piVar7[0x38] = 0;
        }
        else {
          uVar6 = -(uint)((int)(ZEXT48(puVar13) * 4 >> 0x20) != 0) | (uint)(ZEXT48(puVar13) * 4);
          puVar11 = (undefined4 *)
                    std::bad_alloc::ctor_dtor(-(uint)(0xfffffffb < uVar6) | uVar6 + 4,&DAT_011e86e0)
          ;
          if (puVar11 == (undefined4 *)0x0) {
            local_66d0 = (uint *)0x0;
          }
          else {
            *puVar11 = puVar13;
            _eh_vector_constructor_iterator_
                      (puVar11 + 1,4,(int)puVar13,(_func_void_void_ptr *)&LAB_006fd890,
                       TableRef_ReleaseEntry);
            local_66d0 = puVar11 + 1;
          }
          if (piVar7[0x38] != 0) {
            puVar11 = (undefined4 *)piVar7[0x39];
            if ((int)puVar13 < piVar7[0x39]) {
              puVar11 = puVar13;
            }
            for (; puVar11 != (undefined4 *)0x0; puVar11 = (undefined4 *)((int)puVar11 + -1)) {
              Handle_AssignNodeRefChecked(piVar7[0x38] + ((int)puVar11 + -1) * 4);
            }
            pvVar2 = (void *)piVar7[0x38];
            if (pvVar2 != (void *)0x0) {
              _eh_vector_destructor_iterator_
                        (pvVar2,4,*(int *)((int)pvVar2 + -4),TableRef_ReleaseEntry);
              Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
            }
          }
          piVar7[0x38] = (int)local_66d0;
        }
        piVar7[0x39] = (int)puVar13;
      }
      Handle_AssignNodeRefChecked(&local_66cc);
      local_14 = CONCAT31(local_14._1_3_,2);
      TableRef_ReleaseEntry();
      local_66c8 = (int *)piVar7[0x3d];
      piVar1 = (int *)((int)local_66c8 + 1);
      if (piVar1 != local_66c8) {
        puVar14 = (uint *)0x0;
        if ((int)piVar1 < 1) {
          pvVar2 = (void *)piVar7[0x3c];
          if (pvVar2 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar2,0x70,*(int *)((int)pvVar2 + -0x10),Thunk_TableRefRelease);
            Mem_FreeOrRelease((int)pvVar2 + -0x10,DAT_011e86d8);
          }
          piVar7[0x3c] = 0;
        }
        else {
          uVar6 = -(uint)((int)(ZEXT48(piVar1) * 0x70 >> 0x20) != 0) | (uint)(ZEXT48(piVar1) * 0x70)
          ;
          puVar12 = (uint *)std::bad_alloc::ctor_dtor
                                      (-(uint)(0xffffffef < uVar6) | uVar6 + 0x10,&DAT_011e86e0);
          if (puVar12 != (uint *)0x0) {
            puVar14 = puVar12 + 4;
            *puVar12 = (uint)piVar1;
            _eh_vector_constructor_iterator_
                      (puVar14,0x70,(int)piVar1,(_func_void_void_ptr *)&LAB_008d7060,
                       Thunk_TableRefRelease);
          }
          local_66d0 = puVar14;
          if (piVar7[0x3c] != 0) {
            iVar15 = piVar7[0x3d];
            if ((int)((int)local_66c8 + 1U) < iVar15) {
              iVar15 = (int)local_66c8 + 1;
            }
            if (iVar15 != 0) {
              iVar9 = iVar15 * 0x70;
              do {
                iVar9 = iVar9 + -0x70;
                iVar15 = iVar15 + -1;
                Obj_CopyStateFrom(piVar7[0x3c] + iVar9);
              } while (iVar15 != 0);
            }
            pvVar2 = (void *)piVar7[0x3c];
            if (pvVar2 != (void *)0x0) {
              _eh_vector_destructor_iterator_
                        (pvVar2,0x70,*(int *)((int)pvVar2 + -0x10),Thunk_TableRefRelease);
              Mem_FreeOrRelease((int)pvVar2 + -0x10,DAT_011e86d8);
            }
          }
          piVar7[0x3c] = (int)local_66d0;
        }
        piVar7[0x3d] = (int)local_66c8 + 1;
      }
      Obj_CopyStateFrom(local_66b0);
      local_14 = CONCAT31(local_14._1_3_,1);
      local_6640 = vftable;
      if (local_663c != (void *)0x0) {
        _eh_vector_destructor_iterator_(local_663c,4,*(int *)((int)local_663c + -4),StrBuf_Release);
        Mem_FreeOrRelease((int)local_663c + -4,DAT_011e86d8);
      }
      local_14 = 0xffffffff;
      TableRef_ReleaseEntry();
    }
  }
  else {
    iVar15 = 0;
    if (0 < *(int *)(param_4 + 0x74)) {
      do {
        uVar6 = *(uint *)(*(int *)(param_4 + 0x70) + iVar15 * 4) & 0xffff;
        local_66c8 = (int *)(&g_HandleTable)[uVar6 * 2];
        local_66c4 = (&g_HandleTable_check)[uVar6 * 2];
        if (local_66c4 == *(uint *)(*(int *)(param_4 + 0x70) + iVar15 * 4)) {
          piVar7 = local_66c8;
        }
        else {
          piVar7 = (int *)0x0;
        }
        ctor_dtor(local_66b8,param_2,param_3,piVar7,local_66d0,local_66b8);
        iVar15 = iVar15 + 1;
      } while (iVar15 < *(int *)(param_4 + 0x74));
    }
  }
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)auStack_66d4);
  return;
}



// 008d9c60  List_InsertAfter

/* AI guess (low): List_InsertAfter - inserts node after current
   AI name (med): Allocates node and links it after current node */

void List_InsertAfter(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(undefined4 *)(param_1 + 4);
  }
  iVar1 = *(int *)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 008d9cb0  Physics_BuildAggregateShapes

/* AI guess (low): Physics_BuildAggregateShapes_008d9cb0 - builds shape aggregate from entity list,
   body cut
   AI name (med): Pool release, aggregate shape creation, ancestor tree check */

void Physics_BuildAggregateShapes(void)

{
  ParamErrorBase *pPVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  ParamErrorBase *pPVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  ParamErrorBase *pPVar15;
  ParamErrorBase *pPVar16;
  undefined4 in_stack_00000010;
  undefined4 uVar17;
  int local_40;
  undefined1 local_20 [28];
  
  iVar4 = Pool_ReleaseInactiveNodes();
  if ((iVar4 != 0) && (iVar4 = Pool_ReleaseInactiveNodes(), iVar4 != 0)) {
    piVar5 = (int *)sr::srAggregateShape::ctor_dtor();
    bVar2 = true;
    iVar4 = Elemental::AtomList::ctor_dtor();
    uVar17 = 0xffffffff;
    uVar6 = Vec_ResizeRefcounted(iVar4);
    Input_SetSlotBitOrValue(uVar6,uVar17);
    local_40 = 0;
    Cache_ReclaimStaleNodes();
    Cache_ReclaimStaleNodes();
    pPVar7 = (ParamErrorBase *)Cache_FindNextEntry();
    if (pPVar7 != (ParamErrorBase *)0x0) {
      do {
        cVar3 = Tree_IsAncestorOf(DAT_0127933c);
        if (cVar3 != '\0') {
          iVar8 = Cache_FindNextEntry();
          Handle_DispatchTableOp
                    (in_stack_00000010,0xffffffff,local_40,*(undefined4 *)(iVar8 + 0x28),
                     *(undefined4 *)(iVar8 + 0x2c),local_20);
          bVar2 = false;
          puVar9 = (uint *)Connect::ParamErrorBase::ctor_dtor(pPVar7);
          iVar8 = (&g_HandleTable)[(*puVar9 & 0xffff) * 2];
          if (((&g_HandleTable_check)[(*puVar9 & 0xffff) * 2] == *puVar9) && (iVar8 != 0)) {
            pPVar1 = (ParamErrorBase *)piVar5[0x5d];
            pPVar16 = pPVar1 + 1;
            if (pPVar16 != pPVar1) {
              if ((int)pPVar16 < 1) {
                Mem_FreeOrRelease(piVar5[0x5c],DAT_011e86d8);
                piVar5[0x5c] = 0;
              }
              else {
                iVar10 = std::bad_alloc::ctor_dtor
                                   (-(uint)((int)(ZEXT48(pPVar16) * 0x30 >> 0x20) != 0) |
                                    (uint)(ZEXT48(pPVar16) * 0x30),&DAT_011e86e0);
                if (piVar5[0x5c] != 0) {
                  pPVar15 = (ParamErrorBase *)piVar5[0x5d];
                  if ((int)pPVar16 < piVar5[0x5d]) {
                    pPVar15 = pPVar16;
                  }
                  if (pPVar15 != (ParamErrorBase *)0x0) {
                    puVar12 = (undefined4 *)((int)pPVar15 * 0x30 + 0x18 + iVar10);
                    do {
                      puVar13 = puVar12 + -0xc;
                      puVar11 = (undefined4 *)((int)puVar13 + piVar5[0x5c] + (-0x18 - iVar10));
                      pPVar15 = pPVar15 + -1;
                      puVar12[-0x12] = *puVar11;
                      puVar12[-0x11] = puVar11[1];
                      puVar12[-0x10] = puVar11[2];
                      puVar12[-0xf] = puVar11[3];
                      puVar12[-0xe] = puVar11[4];
                      puVar12[-0xd] = puVar11[5];
                      *puVar13 = puVar11[6];
                      puVar12[-0xb] = puVar11[7];
                      puVar12[-10] = puVar11[8];
                      puVar12[-9] = puVar11[9];
                      puVar12[-8] = puVar11[10];
                      puVar12 = puVar13;
                    } while (pPVar15 != (ParamErrorBase *)0x0);
                  }
                  Mem_FreeOrRelease(piVar5[0x5c],DAT_011e86d8);
                }
                piVar5[0x5c] = iVar10;
              }
              piVar5[0x5d] = (int)(pPVar1 + 1);
            }
            pPVar16 = pPVar1 + 1;
            puVar12 = (undefined4 *)((int)pPVar1 * 0x30 + piVar5[0x5c]);
            *puVar12 = *(undefined4 *)(pPVar7 + 0x40);
            puVar12[1] = *(undefined4 *)(pPVar7 + 0x44);
            puVar12[2] = *(undefined4 *)(pPVar7 + 0x48);
            puVar12[3] = *(undefined4 *)(pPVar7 + 0x4c);
            puVar12[4] = *(undefined4 *)(pPVar7 + 0x50);
            puVar12[5] = *(undefined4 *)(pPVar7 + 0x54);
            puVar12[6] = *(undefined4 *)(pPVar7 + 0x58);
            puVar12[7] = *(undefined4 *)(pPVar7 + 0x5c);
            puVar12[8] = *(undefined4 *)(pPVar7 + 0x60);
            puVar12[9] = *(undefined4 *)(pPVar7 + 100);
            puVar12[10] = *(undefined4 *)(pPVar7 + 0x68);
            if (pPVar16 != (ParamErrorBase *)piVar5[0x5f]) {
              if ((int)pPVar16 < 1) {
                Mem_FreeOrRelease(piVar5[0x5e],DAT_011e86d8);
                piVar5[0x5e] = 0;
              }
              else {
                iVar10 = std::bad_alloc::ctor_dtor
                                   (-(uint)((int)(ZEXT48(pPVar16) * 4 >> 0x20) != 0) |
                                    (uint)(ZEXT48(pPVar16) * 4),&DAT_011e86e0);
                if (piVar5[0x5e] != 0) {
                  pPVar15 = (ParamErrorBase *)piVar5[0x5f];
                  if ((int)pPVar16 < piVar5[0x5f]) {
                    pPVar15 = pPVar16;
                  }
                  for (; pPVar15 != (ParamErrorBase *)0x0; pPVar15 = pPVar15 + -1) {
                    *(undefined4 *)(iVar10 + (int)(pPVar15 + -1) * 4) =
                         *(undefined4 *)(piVar5[0x5e] + -4 + (int)pPVar15 * 4);
                  }
                  Mem_FreeOrRelease(piVar5[0x5e],DAT_011e86d8);
                }
                piVar5[0x5e] = iVar10;
              }
              piVar5[0x5f] = (int)(pPVar1 + 1);
            }
            *(uint *)(piVar5[0x5e] + (int)pPVar1 * 4) = *(uint *)(pPVar7 + 0x84) & 0x18;
            Connect::ParamErrorBase::ctor_dtor(pPVar1,pPVar1,iVar4,iVar8,pPVar7 + 0x90,local_20);
          }
        }
        local_40 = local_40 + 1;
        Pool_ReleaseNodes();
        Pool_ReleaseNodes();
        pPVar7 = (ParamErrorBase *)Cache_FindNextEntry();
      } while (pPVar7 != (ParamErrorBase *)0x0);
      if (!bVar2) {
        piVar5[0x21] = piVar5[0x21] & 0xfffffff7U | 0x10;
        (**(code **)(*piVar5 + 0x6c))();
        List_InsertAfter(piVar5);
        iVar8 = 0;
        if (*(int *)(iVar4 + 0x74) < 1) {
          return;
        }
        do {
          puVar9 = (uint *)(*(int *)(iVar4 + 0x70) + iVar8 * 4);
          uVar14 = *puVar9 & 0xffff;
          piVar5 = (int *)(&g_HandleTable)[uVar14 * 2];
          if ((&g_HandleTable_check)[uVar14 * 2] != *puVar9) {
            piVar5 = (int *)0x0;
          }
          (**(code **)(*piVar5 + 100))();
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(iVar4 + 0x74));
        return;
      }
    }
    (**(code **)(*piVar5 + 0x1c))();
  }
  return;
}



// 008da110  Global_ReleaseHandleI

/* AI name (med): same vtable delete and null pattern as 00536090 */

void Global_ReleaseHandleI(void)

{
  if (DAT_01959f38 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959f38)(1);
  }
  DAT_01959f38 = (undefined4 *)0x0;
  return;
}



// 008da140  Node_UnlinkAndDelete
// (thunk/external - skipped)

// 008da150  sr::VTV::vf1D

void __thiscall sr::VTV::vf1D(VTV *this)

{
                    /* WARNING: Could not recover jumptable at 0x008da158. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x178))();
  return;
}



// 008da160  sr::Biped::vf5A

void __thiscall sr::Biped::vf5A(Biped *this)

{
  if (DAT_01279030 != 0) {
    SoundMgr_RegisterGameObject(this);
  }
  return;
}



// 008da180  sr::Biped::vf5B

void __thiscall sr::Biped::vf5B(Biped *this)

{
  if (DAT_01279030 != 0) {
    Audio_UnregisterGameObjectLocked(this);
  }
  return;
}



// 008da1a0  Class_SetFlag340AndParam

/* AI guess (low): Unk_RecurseOffsets - Recursive call with offsets
   AI guess (low): Unk_SetFlag340AndField0xA8 - Sets byte at 0x340 and stores parameter at 0xA8
   AI name (med): sets flag byte at 0x340 and stores parameter at 0xA8 */

void Class_SetFlag340AndParam(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x340) = 1;
  *(undefined4 *)(in_ECX + 0xa8) = param_1;
  return;
}



// 008da1c0  Class_SetPendingParam

/* AI guess (low): Class_SetPendingParam - sets flag 0x341 and stores parameter
   AI guess (low): Unk_SetFlag341AndField0xA8 - Sets byte at 0x341 and stores parameter at 0xA8
   AI name (med): sets flag byte at 0x341 and stores parameter at 0xA8 */

void Class_SetPendingParam(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x341) = 1;
  *(undefined4 *)(in_ECX + 0xa8) = param_1;
  return;
}



// 008da1e0  sr::VTV::vf77

float10 __thiscall sr::VTV::vf77(undefined4 param_1,int param_2)

{
  return (float10)*(float *)(param_2 + 0xac);
}



// 008da1f0  FUN_008da1f0

/* AI guess (low): Obj_SetField0x324 - Stores value into field 0x324
   AI guess (low): Unk_SetField0x324 - Stores parameter into field 0x324
   AI guess (low): Obj_SetField0x324 - stores parameter into field 0x324 */

void FUN_008da1f0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x324) = param_1;
  return;
}



// 008da200  Obj_NotifyOnField0x324Change

/* AI guess (low): Obj_SetFieldNotifyChange_008da200 - virtual notify when field value changes
   AI name (med): Virtual notify called only when field 0x324 changes */

void Obj_NotifyOnField0x324Change(int param_1)

{
  int in_ECX;
  
  if (param_1 != *(int *)(in_ECX + 0x324)) {
    (**(code **)(*DAT_01279074 + 0x8c))();
  }
  return;
}



// 008da230  Obj_SetField0x88

/* AI name (med): Stores argument into field at offset 0x88 */

void Obj_SetField0x88(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x88) = param_1;
  return;
}



// 008da250  Color_RgbToHsv

/* AI name (med): Computes hue saturation and value from RGB floats */

void Color_RgbToHsv(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  *param_5 = param_1[3];
  fVar8 = fVar3;
  if (fVar2 < fVar3) {
    fVar8 = fVar2;
  }
  if (fVar8 <= fVar1) {
    if (fVar3 <= fVar2) {
      fVar8 = fVar3;
    }
    else {
      fVar8 = fVar2;
    }
  }
  else {
    fVar8 = fVar1;
  }
  fVar7 = fVar3;
  if (fVar3 < fVar2) {
    fVar7 = fVar2;
  }
  if (fVar1 <= fVar7) {
    if (fVar2 <= fVar3) {
      fVar7 = fVar3;
    }
    else {
      fVar7 = fVar2;
    }
  }
  else {
    fVar7 = fVar1;
  }
  fVar8 = fVar7 - fVar8;
  *param_4 = fVar7;
  if (fVar8 == 0.0) {
    *param_2 = 0.0;
    *param_3 = 0.0;
    goto LAB_008da46b;
  }
  *param_3 = fVar8 / fVar7;
  fVar5 = fVar8 * 0.5;
  fVar4 = ((fVar7 - fVar1) / 6.0 + fVar5) / fVar8;
  fVar6 = ((fVar7 - fVar2) / 6.0 + fVar5) / fVar8;
  fVar8 = ((fVar7 - fVar3) / 6.0 + fVar5) / fVar8;
  if (fVar1 == fVar7) {
    fVar1 = fVar8;
    fVar4 = fVar6;
LAB_008da420:
    *param_2 = fVar1 - fVar4;
  }
  else {
    if (fVar2 == fVar7) {
      fVar1 = fVar4 + 0.33333334;
      fVar4 = fVar8;
      goto LAB_008da420;
    }
    if (fVar3 == fVar7) {
      fVar1 = fVar6 + 0.6666667;
      goto LAB_008da420;
    }
  }
  if (*param_2 < 0.0) {
    *param_2 = *param_2 + 1.0;
  }
  if (1.0 < *param_2) {
    *param_2 = *param_2 - 1.0;
  }
LAB_008da46b:
  *param_2 = *param_2 * 360.0;
  return;
}



// 008da490  sr::VTV::vf62

void __thiscall sr::VTV::vf62(VTV *this)

{
  (**(code **)(*(int *)this + 0xdc))(4,0);
  return;
}



// 008da4a0  sr::Biped::vf65

undefined4 __thiscall sr::Biped::vf65(Biped *this)

{
  ParamErrorBase *pPVar1;
  undefined4 uVar2;
  
  pPVar1 = (ParamErrorBase *)(**(code **)(*(int *)this + 0x1a4))();
  if (pPVar1 == (ParamErrorBase *)0x0) {
    return 0;
  }
  uVar2 = Connect::ParamErrorBase::ctor_dtor(pPVar1);
  return uVar2;
}



// 008da4c0  sr::Biped::vf67

void __thiscall sr::Biped::vf67(Biped *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x1a4))();
  if (iVar1 == 0) {
    return;
  }
  ::Stub_Empty();
  return;
}



// 008da4e0  sr::VTV::vf57

void __thiscall sr::VTV::vf57(VTV *this,undefined4 param_2)

{
  Havok::Collidable::vf57(param_2);
  if (this[0x347] != (VTV)0x0) {
    (**(code **)(*(int *)this + 0x134))(1);
    this[0x347] = (VTV)0x0;
  }
  return;
}



// 008da510  sr::Biped::vf68

bool __thiscall sr::Biped::vf68(Biped *this)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*(int *)this + 0x1a4))();
  if (iVar2 == 0) {
    return true;
  }
  cVar1 = Obj_CheckVisibilityState();
  return cVar1 == '\0';
}



// 008da7d0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e657c9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"vector<T> too long");
  local_4 = 0;
  logic_error::ctor_dtor(local_50);
  local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 008da960  Math_AsinAtan2

/* AI name (med): Calls asin and atan2 intrinsics */

void Math_AsinAtan2(float *param_1)

{
  float *in_ECX;
  float10 fVar1;
  float fVar2;
  float local_c;
  
  fVar2 = (param_1[3] * *param_1 - param_1[1] * param_1[2]) * 2.0;
  local_c = ABS(fVar2 - 1.0);
  if (0.0001 < local_c) {
    local_c = ABS(fVar2 - -1.0);
    if (0.0001 < local_c) {
      fVar1 = (float10)_CIasin();
      *in_ECX = (float)fVar1;
      fVar1 = (float10)_CIatan2();
      in_ECX[1] = (float)fVar1;
      fVar1 = (float10)_CIatan2();
      in_ECX[2] = (float)fVar1;
      return;
    }
    fVar1 = (float10)_CIatan2();
    in_ECX[1] = (float)fVar1;
    fVar2 = -1.5707964;
  }
  else {
    fVar1 = (float10)_CIatan2();
    in_ECX[1] = (float)fVar1;
    fVar2 = 1.5707964;
  }
  *in_ECX = fVar2;
  in_ECX[2] = 0.0;
  return;
}



// 008daeb0  Obj_SetVec12

/* AI name (med): copies 12 dwords into object */

void Obj_SetVec12(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = *param_1;
  *(undefined4 *)(in_ECX + 0x14) = param_1[1];
  *(undefined4 *)(in_ECX + 0x18) = param_1[2];
  *(undefined4 *)(in_ECX + 0x1c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x20) = param_1[4];
  *(undefined4 *)(in_ECX + 0x24) = param_1[5];
  *(undefined4 *)(in_ECX + 0x28) = param_1[6];
  *(undefined4 *)(in_ECX + 0x2c) = param_1[7];
  *(undefined4 *)(in_ECX + 0x30) = param_1[8];
  *(undefined4 *)(in_ECX + 0x34) = param_1[9];
  *(undefined4 *)(in_ECX + 0x38) = param_1[10];
  *(undefined4 *)(in_ECX + 0x3c) = param_1[0xb];
  return;
}



// 008daf00  FUN_008daf00

/* AI guess (low): Obj_ForwardCall - Forwards call to helper
   AI guess (low): Unk_InitRecordAndLink - Static init of record globals, stores pointer and links
   AI guess (low): Record_InitAndLink - static init of record globals, stores pointer and links */

void FUN_008daf00(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  Class_SetHandle(0xff);
  in_ECX[6] = 0;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *in_ECX = DAT_012779a8;
  in_ECX[1] = DAT_012779ac;
  in_ECX[2] = DAT_012779b0;
  in_ECX[4] = param_1;
  if (param_2 == 0) {
    in_ECX[6] = 0;
    in_ECX[5] = param_3;
    return;
  }
  in_ECX[6] = *(undefined4 *)(param_2 + 4);
  in_ECX[5] = param_3;
  return;
}



// 008dafc0  sr::Biped::vf3C

void __thiscall sr::Biped::vf3C(Biped *this,undefined4 param_2)

{
  int iVar1;
  
  Adept::Entity::CompareKey((Entity *)this,param_2);
  iVar1 = Table_FindLevelEntry(param_2);
  if (iVar1 != 0) {
    *(undefined4 *)&this->field_0xf0 = *(undefined4 *)(iVar1 + 0x30);
    *(undefined4 *)&this->field_0xf4 = *(undefined4 *)(iVar1 + 0x34);
    *(undefined4 *)&this->field_0xf8 = *(undefined4 *)(iVar1 + 0x38);
    *(undefined4 *)&this->field_0xfc = *(undefined4 *)(iVar1 + 0x3c);
    (**(code **)(*(int *)this + 0x178))();
  }
  return;
}



// 008db020  sr::Biped::vf3B

void __thiscall sr::Biped::vf3B(Biped *this,undefined4 param_2)

{
  int iVar1;
  
  Adept::Entity::SetKey((Entity *)this,param_2);
  iVar1 = Table_FindLevelEntry(param_2);
  if (iVar1 != 0) {
    *(undefined4 *)&this->field_0xf0 = *(undefined4 *)(iVar1 + 0x30);
    *(undefined4 *)&this->field_0xf4 = *(undefined4 *)(iVar1 + 0x34);
    *(undefined4 *)&this->field_0xf8 = *(undefined4 *)(iVar1 + 0x38);
    *(undefined4 *)&this->field_0xfc = *(undefined4 *)(iVar1 + 0x3c);
    (**(code **)(*(int *)this + 0x178))();
  }
  return;
}



// 008db080  sr::VTV::vf4F

void __thiscall
sr::VTV::vf4F(VTV *this,undefined4 *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
             )

{
  Havok::Collidable::vf4F(param_2,param_3,param_4,param_5);
  *(undefined4 *)(this + 400) = *param_2;
  *(undefined4 *)(this + 0x194) = param_2[1];
  *(undefined4 *)(this + 0x198) = param_2[2];
  *(undefined4 *)(this + 0x19c) = param_2[3];
  *(undefined4 *)(this + 0x1a0) = param_2[4];
  *(undefined4 *)(this + 0x1a4) = param_2[5];
  *(undefined4 *)(this + 0x1a8) = param_2[6];
  *(undefined4 *)(this + 0x1ac) = param_2[7];
  *(undefined4 *)(this + 0x1b0) = param_2[8];
  *(undefined4 *)(this + 0x1b4) = param_2[9];
  *(undefined4 *)(this + 0x1b8) = param_2[10];
  *(undefined4 *)(this + 0x1bc) = param_2[0xb];
  return;
}



// 008db110  sr::Biped::vf5C

void __thiscall sr::Biped::vf5C(Biped *this,float param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if (DAT_01279030 == 0) {
    return;
  }
  iVar2 = Handle_ResolveObject();
  local_c = *(float *)(iVar2 + 0xb4);
  local_8 = *(float *)(iVar2 + 0xb8);
  local_4 = *(float *)(iVar2 + 0xbc);
  if (this->field_0x346 == '\0') {
    this->field_0x346 = 1;
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0.0;
      DAT_012779fc = 0.0;
      DAT_01277a00 = 0.0;
    }
    local_18 = DAT_012779f8;
    local_14 = DAT_012779fc;
    local_10 = DAT_01277a00;
  }
  else if (param_2 == 0.0) {
    pfVar3 = (float *)Singleton_GetList();
    local_18 = *pfVar3;
    local_14 = pfVar3[1];
    local_10 = pfVar3[2];
  }
  else {
    param_2 = 1.0 / param_2;
    local_18 = param_2 * (local_c - *(float *)&this->field_0xc8);
    local_14 = (local_8 - *(float *)&this->field_0xcc) * param_2;
    local_10 = (local_4 - *(float *)&this->field_0xd0) * param_2;
  }
  local_1c = SQRT(local_14 * local_14 + local_18 * local_18 + local_10 * local_10);
  *(float *)&this->field_0xc8 = local_c;
  *(float *)&this->field_0xcc = local_8;
  *(float *)&this->field_0xd0 = local_4;
  fVar1 = *(float *)&this->field_0x33c;
  if (0.0 <= local_1c) {
    if (60.0 < local_1c) {
      local_1c = 60.0;
    }
  }
  else {
    local_1c = 0.0;
  }
  if (fVar1 < local_1c) {
    if (local_1c - fVar1 <= 2.0) {
      *(float *)&this->field_0x33c = local_1c;
    }
    else {
      *(float *)&this->field_0x33c = fVar1 + 2.0;
    }
  }
  fVar4 = *(float *)&this->field_0x33c;
  if (0.0 <= fVar4) {
    if (60.0 < fVar4) {
      fVar4 = 60.0;
    }
  }
  else {
    fVar4 = 0.0;
  }
  *(float *)&this->field_0x33c = fVar4;
  if (fVar4 != fVar1) {
    Audio_SetRtpcIfEnabled(L"objMaxSpeed",fVar4,this);
  }
  if (((local_1c < 1.0) && (0.0 < *(float *)&this->field_0x33c)) &&
     (fVar1 = *(float *)&this->field_0x33c - 1.0, *(float *)&this->field_0x33c = fVar1, fVar1 < 0.0)
     ) {
    *(undefined4 *)&this->field_0x33c = 0;
  }
  Audio_UpdateSoundPositionQuery(this,iVar2 + 0x90,&local_18);
  return;
}



// 008db430  sr::Biped::vf74

void __thiscall sr::Biped::vf74(Biped *this,undefined4 *param_2,undefined4 param_3)

{
  *(undefined4 *)&this->field_0x2c0 = *param_2;
  *(undefined4 *)&this->field_0x2c4 = param_2[1];
  *(undefined4 *)&this->field_0x2c8 = param_2[2];
  *(undefined4 *)&this->field_0x2cc = param_3;
  return;
}



// 008db460  sr::VTV::vf5D

void __thiscall sr::VTV::vf5D(VTV *this,undefined4 *param_2)

{
  int iVar1;
  
  if (*(int *)(this + 0x15c) != 0) {
    iVar1 = **(int **)(this + 0x158);
    *(undefined4 *)(iVar1 + 0x1e0) = *param_2;
    *(undefined4 *)(iVar1 + 0x1e4) = param_2[1];
    *(undefined4 *)(iVar1 + 0x1e8) = param_2[2];
    *(undefined4 *)(iVar1 + 0x1ec) = param_2[3];
  }
  return;
}



// 008db4a0  Obj_SetEightFieldsFrom0x68

/* AI guess (low): Init_SetEightParams - stores eight parameters into object fields
   AI name (med): Stores eight parameters into object fields 0x68-0x84 */

void Obj_SetEightFieldsFrom0x68
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x68) = param_1;
  *(undefined4 *)(in_ECX + 0x6c) = param_2;
  *(undefined4 *)(in_ECX + 0x70) = param_3;
  *(undefined4 *)(in_ECX + 0x80) = param_7;
  *(undefined4 *)(in_ECX + 0x74) = param_4;
  *(undefined4 *)(in_ECX + 0x78) = param_5;
  *(undefined4 *)(in_ECX + 0x7c) = param_6;
  *(undefined4 *)(in_ECX + 0x84) = param_8;
  return;
}



// 008db510  sr::VTV::vf6B

undefined4 __thiscall sr::VTV::vf6B(VTV *this,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x180))(param_2);
  if (iVar1 < 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(this + 0x158) + iVar1 * 4);
}



// 008db540  Color_HsvToRgb

/* AI name (high): Hue sector switch, converts HSV to RGB floats */

void Color_HsvToRgb(float *param_1,undefined4 param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  float fVar5;
  uint uVar6;
  double dVar7;
  double dVar8;
  float local_1c;
  float local_18;
  float local_14;
  
  if (param_3 == 0.0) {
    param_1[1] = 1.0;
    param_1[2] = 1.0;
    *param_1 = 1.0;
    param_1[3] = param_5;
    return;
  }
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  fVar4 = (float10)_CIfmod();
  dVar8 = (double)((float)fVar4 / 60.0);
  uVar6 = (uint)((ulonglong)dVar8 >> 0x20) & 0x80000000;
  dVar7 = (double)((ulonglong)uVar6 << 0x20 | 0x4330000000000000);
  dVar7 = (dVar8 + dVar7) - dVar7;
  iVar3 = (int)(dVar7 - (double)(-(ulonglong)((double)((ulonglong)uVar6 << 0x20) < dVar7 - dVar8) &
                                0x3ff0000000000000));
  fVar1 = (float)fVar4 / 60.0 - (float)iVar3;
  fVar5 = (1.0 - param_3) * param_4;
  fVar2 = (1.0 - fVar1 * param_3) * param_4;
  fVar1 = (1.0 - (1.0 - fVar1) * param_3) * param_4;
  switch(iVar3) {
  case 0:
    local_14 = param_4;
    local_18 = fVar1;
    break;
  case 1:
    local_14 = fVar2;
    local_18 = param_4;
    break;
  case 2:
    local_14 = fVar5;
    local_18 = param_4;
    fVar5 = fVar1;
    break;
  case 3:
    local_14 = fVar5;
    local_18 = fVar2;
    fVar5 = param_4;
    break;
  case 4:
    local_14 = fVar1;
    local_18 = fVar5;
    fVar5 = param_4;
    break;
  case 5:
    local_14 = param_4;
    local_18 = fVar5;
    fVar5 = fVar2;
    break;
  default:
    fVar5 = local_1c;
  }
  *param_1 = local_14;
  param_1[1] = local_18;
  param_1[2] = fVar5;
  param_1[3] = param_5;
  return;
}



// 008db710  sr::Biped::vf0A

void __thiscall sr::Biped::vf0A(Biped *this,undefined4 param_2)

{
  Obj_ReplaceRefField(this,param_2);
  return;
}



// 008db730  sr::VTV::vf37

undefined4 __thiscall sr::VTV::vf37(VTV *this,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_40 [60];
  
  uVar2 = 4;
  if (param_2 == 4) {
    iVar1 = *(int *)(this + 0x78);
    if (iVar1 != 4) {
      *(int *)(this + 0x280) = iVar1;
    }
    *(undefined4 *)(this + 0x78) = 4;
    if (iVar1 == 1) {
      (**(code **)(*(int *)this + 0xe4))();
    }
    return *(undefined4 *)(this + 0x78);
  }
  if (*(int *)(this + 0x78) == 4) {
    if (param_3 == 1) {
      iVar1 = *(int *)this;
      *(undefined4 *)(this + 0x78) = 2;
      uVar2 = Singleton_GetList(0);
      uVar2 = Singleton_GetList(uVar2);
      uVar2 = (**(code **)(*(int *)this + 0x8c))(local_40,uVar2);
      (**(code **)(iVar1 + 0x13c))(uVar2);
      uVar2 = (**(code **)(*(int *)this + 0xdc))(param_2,0);
      return uVar2;
    }
  }
  else {
    uVar2 = Adept::Entity::SetState((Entity *)this,param_2,param_3);
  }
  return uVar2;
}



// 008db7f0  Handle_SetFlagOnEntry

/* AI guess (low): Obj_SetFlagOnHandle - sets byte flag on handle entry if valid
   AI name (med): Sets byte flag on handle table entry when valid */

void Handle_SetFlagOnEntry(undefined1 param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x60) & 0xffff;
  iVar1 = (&g_HandleTable)[uVar3 * 2];
  if (((((&g_HandleTable_check)[uVar3 * 2] == *(int *)(in_ECX + 0x60)) && (iVar1 != 0)) &&
      (cVar2 = Tree_IsAncestorOf(DAT_01279330), cVar2 != '\0')) &&
     ((*(int *)(iVar1 + 0x210) != DAT_01277b08 || (*(int *)(iVar1 + 0x214) != DAT_01277b0c)))) {
    *(undefined1 *)(iVar1 + 0x208) = param_1;
  }
  return;
}



// 008db8a0  Handle_LookupPointer

/* AI name (med): Masks id to slot index, returns pointer if valid */

undefined4 Handle_LookupPointer(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 008db960  Table_LookupByLow16D

/* AI name (med): same low-16 table lookup pattern as 005392c0 */

undefined4 Table_LookupByLow16D(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 008db9d0  IdTable_GetValueOrNull

/* AI guess (low): Class_GetTableValue - table lookup by id, returns value or zero
   AI name (med): Table lookup by id, returns value or zero */

undefined4 IdTable_GetValueOrNull(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 008dbbe0  Netlib::Moniker::ctor_dtor

void __thiscall Netlib::Moniker::ctor_dtor(Moniker *this,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  Moniker *pMVar3;
  
  *(undefined4 *)this = *param_2;
  if (param_2 == (undefined4 *)0xfffffff8) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_2 + 0x14;
  }
  *(undefined4 *)(this + 0x50) = *puVar2;
  *(undefined4 *)(this + 0x54) = puVar2[1];
  *(undefined ***)(this + 8) = vftable;
  puVar2 = param_2 + 3;
  pMVar3 = this + 0xc;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pMVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    pMVar3 = pMVar3 + 4;
  }
  *(undefined ***)(this + 8) = Adept::PlayerIdentifier::vftable;
  *(undefined4 *)(this + 0x58) = param_2[0x16];
  this[0x5c] = *(Moniker *)(param_2 + 0x17);
  this[0x5d] = *(Moniker *)((int)param_2 + 0x5d);
  *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_2 + 0x18);
  return;
}



// 008dbd00  Std_FillRangeB

/* AI name (med): fills range with a value from source */

void Std_FillRangeB(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 008dbe10  Record_SetHeader

/* AI guess (low): Global_SetRecordHeader - Sets global record header fields
   AI name (med): Writes global record header fields */

void Record_SetHeader(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = DAT_01279280;
  *(undefined4 *)(DAT_01279280 + 8) = param_3;
  *(undefined4 *)(iVar1 + 0xc) = param_4;
  *(undefined4 *)(iVar1 + 4) = 0x10;
  *(undefined4 *)(iVar1 + 0x10) = param_1;
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  return;
}



// 008dbef0  Obj_MatchesKeyState

/* AI name (med): compares stored key fields with arguments */

undefined4 Obj_MatchesKeyState(void)

{
  int iVar1;
  int in_ECX;
  int in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_00000054;
  char in_stack_00000058;
  char in_stack_0000005c;
  
  if ((*(int *)(in_ECX + 0x50) == in_stack_0000004c) &&
     (*(int *)(in_ECX + 0x54) == in_stack_00000050)) {
    iVar1 = Handle_ResolveSelfC();
    if ((in_stack_00000054 == iVar1) &&
       ((*(char *)(in_ECX + 0x5c) == in_stack_00000058 &&
        (*(char *)(in_ECX + 0x5d) == in_stack_0000005c)))) {
      return 1;
    }
  }
  return 0;
}



// 008dbf40  Adept::PlayerIdentifier::ctor_dtor

void __thiscall Adept::PlayerIdentifier::ctor_dtor(PlayerIdentifier *this,undefined4 *param_2)

{
  undefined4 uVar1;
  PlayerIdentifier *pPVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (this == (PlayerIdentifier *)0xfffffff8) {
    pPVar2 = (PlayerIdentifier *)0x0;
  }
  else {
    pPVar2 = this + 0x50;
  }
  uVar1 = *(undefined4 *)(pPVar2 + 4);
  param_2[0x12] = *(undefined4 *)pPVar2;
  param_2[0x13] = uVar1;
  pPVar2 = this + 0xc;
  puVar4 = param_2;
  for (iVar3 = 0x10; puVar4 = puVar4 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *(undefined4 *)pPVar2;
    pPVar2 = pPVar2 + 4;
  }
  *param_2 = vftable;
  return;
}



// 008dbf80  IdTable_IsEntryValid

/* AI guess (low): Table_IsEntryValid - checks table entry is non-null
   AI name (med): Checks table entry for non-null value */

undefined4 IdTable_IsEntryValid(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x58) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x58)) {
    return CONCAT31((int3)((uint)(&g_HandleTable)[uVar1 * 2] >> 8),(&g_HandleTable)[uVar1 * 2] != 0)
    ;
  }
  return 0;
}



// 008dc000  Record_FillFromParam

/* AI name (med): Fills global record with type 0xe and six fields */

void Record_FillFromParam(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = DAT_01279d8c;
  *(undefined4 *)(DAT_01279d8c + 8) = param_2;
  *(undefined4 *)(iVar1 + 4) = 0xe;
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  *(undefined4 *)(iVar1 + 0x10) = *param_1;
  *(undefined4 *)(iVar1 + 0x14) = param_1[1];
  *(undefined4 *)(iVar1 + 0x18) = param_1[2];
  *(undefined4 *)(iVar1 + 0x1c) = param_1[3];
  *(undefined4 *)(iVar1 + 0x20) = param_1[4];
  *(undefined4 *)(iVar1 + 0x28) = param_1[6];
  *(undefined4 *)(iVar1 + 0x24) = param_1[5];
  return;
}



// 008dc050  Event_FillRecord

/* AI name (med): Fills global event record fields from parameter block */

void Event_FillRecord(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = DAT_01279d8c;
  *(undefined4 *)(DAT_01279d8c + 8) = param_2;
  *(undefined4 *)(iVar1 + 4) = 0x19;
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  *(undefined4 *)(iVar1 + 0x10) = *param_1;
  *(undefined4 *)(iVar1 + 0x14) = param_1[1];
  *(undefined4 *)(iVar1 + 0x18) = param_1[2];
  *(undefined4 *)(iVar1 + 0x1c) = param_1[3];
  *(undefined4 *)(iVar1 + 0x20) = param_1[4];
  *(undefined4 *)(iVar1 + 0x28) = param_1[6];
  *(undefined4 *)(iVar1 + 0x24) = param_1[5];
  return;
}



// 008dc0a0  Obj_FreeMemberIfSet

/* AI name (med): Frees member pointer when nonzero, noreturn */

void Obj_FreeMemberIfSet(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 008dc0c0  Ref_ReleaseStringField

/* AI name (med): decrements refcount on string field */

void Ref_ReleaseStringField(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 4) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 4) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 008dc0f0  sr::Object::vf02

void __thiscall sr::Object::vf02(Object *this,int *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined1 uStack00000000;
  undefined1 auStackY_ac [128];
  
  uVar2 = param_3;
  piVar1 = param_2;
  Adept::Entity::Save((Entity *)this,param_2,param_3);
  if (*(int *)(uVar2 + 0xc) < 1) {
    if (this[0x288] == (Object)0x0) {
      param_3 = ~*(uint *)(this + 0x284) & *(uint *)(this + 0x298) |
                ~*(uint *)(this + 0x298) & *(uint *)(this + 0x284);
    }
    else {
      Ordinal_5020(*(undefined4 *)(this + 0x290),*(undefined4 *)(this + 0x294),&param_3);
    }
    param_2 = (int *)param_3;
    (**(code **)(*piVar1 + 0x1c))(&param_2,4);
    if (this[0x2a0] != (Object)0x0) {
      Ordinal_5020(*(undefined4 *)(this + 0x2a8),*(undefined4 *)(this + 0x2ac),&uStack00000000);
    }
    (**(code **)(*piVar1 + 0x1c))(auStackY_ac + 0xa8,4);
    Archive_WriteWString(piVar1,this + 0x328);
    Archive_WriteWString(piVar1,this + 0x32c);
    if ((*(char *)(DAT_0126de9c + 0x20) != '\0') && (iVar3 = Handle_LookupPointer(), iVar3 != 0)) {
      Wrap_VCall74NullGuard();
      (**(code **)(*piVar1 + 0x1c))(auStackY_ac + 0xa4,4);
    }
  }
  return;
}



// 008dc220  Archive_WriteStateHeader

/* AI guess (low): Serialize_WriteStateHeader - writes float and dword header, two sub-writes
   AI name (med): Writes float and dword header plus two wide strings */

void Archive_WriteStateHeader(int *param_1,undefined4 param_2)

{
  LONG LVar1;
  void *pvVar2;
  undefined4 uStack_18;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e657f8;
  local_c = ExceptionList;
  uStack_18 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  Archive_WriteObjectData(param_1,param_2);
  pvVar2 = (void *)0x4;
  local_10 = 0x3f800000;
  (**(code **)(*param_1 + 0x1c))(&local_10);
  (**(code **)(*param_1 + 0x1c))(&uStack_18,4);
  WString_Assign(&DAT_00f0d35c);
  Archive_WriteWString(param_1,&local_c);
  Archive_WriteWString(param_1,&local_c);
  if (local_c != (void *)0x0) {
    LVar1 = InterlockedDecrement((LONG *)((int)local_c + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease((int)local_c + -4,DAT_011e86d8);
    }
  }
  ExceptionList = pvVar2;
  return;
}



// 008dc2f0  Obj_LoadNamedJBarrel

/* AI name (med): resolves j_barrel object name then loads via vtable */

undefined4 Obj_LoadNamedJBarrel(int param_1)

{
  char cVar1;
  uint uVar2;
  LONG LVar3;
  int *in_ECX;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e65828;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  local_14 = (&g_HandleTable)[(in_ECX[7] & 0xffffU) * 2];
  local_10 = (&g_HandleTable_check)[(in_ECX[7] & 0xffffU) * 2];
  cVar1 = Slots_GetIfNotSentinel(param_1,&local_1c);
  if (cVar1 == '\0') {
    String_AssignCStr((&PTR_s_j_barrel_01102b68)[param_1]);
    local_4 = 0;
    local_1c = (**(code **)(*in_ECX + 0x180))(&local_18,uVar2);
    if (local_18 == 0) {
      ExceptionList = local_c;
      return local_1c;
    }
    LVar3 = InterlockedDecrement((LONG *)(local_18 + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(local_18 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return local_1c;
}



// 008dc3e0  AI_PickNearbyTarget

/* AI guess (low): AI_PickNearbyTarget - Randomly samples nearby candidates within distance
   AI name (med): Random candidate sampling with 3.0 distance check */

undefined4 AI_PickNearbyTarget(int *param_1,int *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  int iVar13;
  int in_ECX;
  int iVar14;
  
  iVar7 = *(int *)(in_ECX + 0x15c);
  uVar12 = *(uint *)(in_ECX + 0x60) & 0xffff;
  iVar14 = (&g_HandleTable)[uVar12 * 2];
  if ((&g_HandleTable_check)[uVar12 * 2] != *(int *)(in_ECX + 0x60)) {
    iVar14 = 0;
  }
  fVar1 = *(float *)(iVar14 + 0xb4);
  fVar2 = *(float *)(iVar14 + 0xb8);
  fVar3 = *(float *)(iVar14 + 0xbc);
  iVar14 = 3;
  do {
    iVar13 = Rand_NextWord();
    iVar13 = iVar13 % (iVar7 + -1) + 1;
    if ((-1 < iVar13) && (iVar8 = *(int *)(*(int *)(in_ECX + 0x158) + iVar13 * 4), iVar8 != 0)) {
      fVar4 = *(float *)(iVar8 + 0xb8);
      fVar5 = *(float *)(iVar8 + 0xb4);
      fVar6 = *(float *)(iVar8 + 0xbc);
      if ((fVar2 + 0.5 <= fVar4) ||
         (fVar9 = fVar1 - fVar5, fVar10 = fVar2 - fVar4, fVar11 = fVar3 - fVar6,
         SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11) < 3.0)) {
        if (iVar13 == 0) {
          return 0;
        }
        *param_1 = iVar8;
        *param_2 = iVar13;
        *param_3 = fVar5;
        param_3[1] = fVar4;
        param_3[2] = fVar6;
        return 1;
      }
    }
    iVar14 = iVar14 + -1;
    if (iVar14 < 1) {
      return 0;
    }
  } while( true );
}



// 008dc580  Prop_ReadFloat0x284

/* AI guess (low): Class_GetScaledFloatValue - returns float from bit values or ordinal call
   AI guess (low): Prop_ReadFloat0x284 - Returns float from bit masks or ordinal helper
   AI name (med): reads masked bits as float or calls ordinal helper */

float10 Prop_ReadFloat0x284(void)

{
  int in_ECX;
  float fVar1;
  undefined1 local_4 [4];
  
  if (*(char *)(in_ECX + 0x288) == '\0') {
    return (float10)(float)(~*(uint *)(in_ECX + 0x284) & *(uint *)(in_ECX + 0x298) |
                           ~*(uint *)(in_ECX + 0x298) & *(uint *)(in_ECX + 0x284));
  }
  fVar1 = *(float *)(in_ECX + 0x290);
  Ordinal_5020(fVar1,*(undefined4 *)(in_ECX + 0x294),local_4);
  return (float10)fVar1;
}



// 008dc5d0  Prop_WriteFloat0x284

/* AI guess (low): Flags_ApplyMaskDiff - Updates bitmask or calls external setter
   AI guess (low): Prop_WriteFloat0x284 - Writes masked bits or calls ordinal setter
   AI name (med): writes masked bits or calls ordinal setter */

void Prop_WriteFloat0x284(uint param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x288) == '\0') {
    *(uint *)(in_ECX + 0x298) =
         ~*(uint *)(in_ECX + 0x284) & param_1 | ~param_1 & *(uint *)(in_ECX + 0x284);
    return;
  }
  Ordinal_5021(*(undefined4 *)(in_ECX + 0x290),*(undefined4 *)(in_ECX + 0x294),param_1);
  return;
}



// 008dc620  Prop_ReadFloat0x29c

/* AI guess (low): Field_ReadMaskedFloat - reads masked bits as float or converts
   AI guess (low): Prop_ReadFloat0x29c - Reads masked bits as float or ordinal helper
   AI name (med): reads masked bits as float or calls ordinal helper */

float10 Prop_ReadFloat0x29c(void)

{
  int in_ECX;
  float fVar1;
  undefined1 local_4 [4];
  
  if (*(char *)(in_ECX + 0x2a0) == '\0') {
    return (float10)(float)(~*(uint *)(in_ECX + 0x29c) & *(uint *)(in_ECX + 0x2b0) |
                           ~*(uint *)(in_ECX + 0x2b0) & *(uint *)(in_ECX + 0x29c));
  }
  fVar1 = *(float *)(in_ECX + 0x2a8);
  Ordinal_5020(fVar1,*(undefined4 *)(in_ECX + 0x2ac),local_4);
  return (float10)fVar1;
}



// 008dc670  Prop_UpdateClampedFloat

/* AI guess (low): Slider_UpdateClamped - clamped step update using bitwise float helper
   AI name (med): Clamped update of paired float properties */

void Prop_UpdateClampedFloat(float param_1)

{
  float fVar1;
  int in_ECX;
  float local_8;
  float local_4;
  
  if (*(char *)(in_ECX + 0x288) == '\0') {
    local_8 = (float)(~*(uint *)(in_ECX + 0x284) & *(uint *)(in_ECX + 0x298) |
                     ~*(uint *)(in_ECX + 0x298) & *(uint *)(in_ECX + 0x284));
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x290),*(undefined4 *)(in_ECX + 0x294),&local_8);
  }
  if (*(char *)(in_ECX + 0x2a0) == '\0') {
    local_4 = (float)(~*(uint *)(in_ECX + 0x29c) & *(uint *)(in_ECX + 0x2b0) |
                     ~*(uint *)(in_ECX + 0x2b0) & *(uint *)(in_ECX + 0x29c));
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x2a8),*(undefined4 *)(in_ECX + 0x2ac),&local_4);
  }
  fVar1 = (param_1 - local_4) + local_8;
  if (param_1 < fVar1) {
    fVar1 = param_1;
  }
  if (*(char *)(in_ECX + 0x288) == '\0') {
    *(uint *)(in_ECX + 0x298) =
         ~*(uint *)(in_ECX + 0x284) & (uint)fVar1 | ~(uint)fVar1 & *(uint *)(in_ECX + 0x284);
  }
  else {
    local_4 = fVar1;
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x290),*(undefined4 *)(in_ECX + 0x294),fVar1);
  }
  if (*(char *)(in_ECX + 0x2a0) == '\0') {
    *(uint *)(in_ECX + 0x2b0) =
         ~*(uint *)(in_ECX + 0x29c) & (uint)param_1 | ~(uint)param_1 & *(uint *)(in_ECX + 0x29c);
    return;
  }
  Ordinal_5021(*(undefined4 *)(in_ECX + 0x2a8),*(undefined4 *)(in_ECX + 0x2ac),param_1);
  return;
}



// 008dc7e0  Obj_IsValueBelowThreshold

/* AI guess (low): Check_IsZeroByte - Returns 1 or masked byte
   AI name (med): Returns whether value is at or below threshold 0xA4 */

uint Obj_IsValueBelowThreshold(int param_1)

{
  uint in_EAX;
  float10 fVar1;
  
  if (*(char *)(param_1 + 0x8d) == '\0') {
    return in_EAX & 0xffffff00;
  }
  fVar1 = (float10)Prop_ReadFloat0x284();
  if (fVar1 <= (float10)*(float *)(param_1 + 0xa4)) {
    return 1;
  }
  return 0;
}



// 008dc820  sr::Biped::vf2F

uint __thiscall sr::Biped::vf2F(Biped *this,int param_2)

{
  uint in_EAX;
  undefined4 unaff_ESI;
  float10 fVar1;
  undefined4 local_8;
  
  if (*(char *)(param_2 + 0x8f) == '\0') {
    return in_EAX & 0xffffff00;
  }
  fVar1 = (float10)Prop_ReadFloat0x284();
  local_8 = SUB84((double)fVar1,0);
  fVar1 = (float10)(**(code **)(*(int *)this + 0x1dc))(param_2);
  if ((float10)(double)CONCAT44(local_8,unaff_ESI) <= fVar1) {
    return 1;
  }
  return 0;
}



// 008dc880  Class_CheckThresholdActive

/* AI name (med): compares float value against threshold field */

undefined1 Class_CheckThresholdActive(int param_1)

{
  float10 fVar1;
  
  if (*(char *)(param_1 + 0x8d) != '\0') {
    fVar1 = (float10)Prop_ReadFloat0x284();
    if (fVar1 <= (float10)*(float *)(param_1 + 0xa4)) {
      return 0;
    }
  }
  return 1;
}



// 008dc8c0  Handle_ResetAndNotifyTarget

/* AI guess (low): Handle_ResetAndNotify - Clears flags, calls vtable slot on handle target
   AI name (med): Clears flags, calls vtable slot on handle target */

void Handle_ResetAndNotifyTarget(void)

{
  uint uVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x2d8) = 0;
  *(undefined4 *)(in_ECX + 0x2f0) = 0;
  uVar1 = *(uint *)(in_ECX + 0x2dc) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x2dc)) &&
     ((int *)(&g_HandleTable)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x008dc91f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&g_HandleTable)[uVar1 * 2] + 0x1c))();
    return;
  }
  return;
}



// 008dc930  sr::Biped::vf78

void __thiscall sr::Biped::vf78(Biped *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)&this->field_0x318 & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)&this->field_0x318) &&
     ((int *)(&g_HandleTable)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[uVar1 * 2] + 0xac))(this);
  }
  uVar1 = *(uint *)&this->field_0x31c & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)&this->field_0x31c) &&
     ((int *)(&g_HandleTable)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[uVar1 * 2] + 0x6c))(this);
  }
  return;
}



// 008dc9e0  sr::Biped::vf79

void __thiscall sr::Biped::vf79(Biped *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)&this->field_0x318 & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)&this->field_0x318) &&
     ((int *)(&g_HandleTable)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[uVar1 * 2] + 0xb0))(this);
  }
  uVar1 = *(uint *)&this->field_0x31c & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)&this->field_0x31c) &&
     ((int *)(&g_HandleTable)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[uVar1 * 2] + 0x70))(this);
  }
  return;
}



// 008dca90  sr::VTV::vf5E

void __thiscall sr::VTV::vf5E(VTV *this)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  float local_60;
  float fStack_5c;
  float local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [4];
  int local_48;
  int local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [28];
  
  local_48 = (&g_HandleTable)[(*(uint *)(this + 0x1c) & 0xffff) * 2];
  local_44 = (&g_HandleTable_check)[(*(uint *)(this + 0x1c) & 0xffff) * 2];
  if (local_44 == *(int *)(this + 0x1c)) {
    iVar2 = local_48;
  }
  else {
    iVar2 = 0;
  }
  if (this[0x2a0] == (VTV)0x0) {
    local_60 = (float)(~*(uint *)(this + 0x29c) & *(uint *)(this + 0x2b0) |
                      ~*(uint *)(this + 0x2b0) & *(uint *)(this + 0x29c));
  }
  else {
    Ordinal_5020(*(undefined4 *)(this + 0x2a8),*(undefined4 *)(this + 0x2ac),&local_60);
  }
  if (this[0x288] == (VTV)0x0) {
    local_58 = (float)(~*(uint *)(this + 0x284) & *(uint *)(this + 0x298) |
                      ~*(uint *)(this + 0x298) & *(uint *)(this + 0x284));
  }
  else {
    Ordinal_5020(*(undefined4 *)(this + 0x290),*(undefined4 *)(this + 0x294),&local_58);
  }
  if (*(char *)(iVar2 + 0x8a) != '\0') {
    if (*(char *)(iVar2 + 0x8b) != '\0') {
      local_60 = (local_58 - *(float *)(iVar2 + 0xa4)) / (local_60 - *(float *)(iVar2 + 0xa4));
      fVar3 = 0.0;
      if ((local_60 < 0.0) || (fVar3 = 1.0, 1.0 < local_60)) {
        local_60 = fVar3;
      }
      Color_RgbToHsv(this + 0xf0,&uStack_50,auStack_4c,&fStack_5c,&uStack_54);
      fStack_5c = (1.0 - local_60) * 0.2 + local_60;
      puVar1 = (undefined4 *)Color_HsvToRgb(auStack_20,uStack_50,0x3f800000,fStack_5c,uStack_54);
      uStack_40 = *puVar1;
      uStack_3c = puVar1[1];
      uStack_38 = puVar1[2];
      uStack_34 = puVar1[3];
      (**(code **)(*(int *)this + 0x174))(&uStack_40);
      return;
    }
    if (*(char *)(iVar2 + 0x8a) != '\0') {
      fStack_30 = (local_58 - *(float *)(iVar2 + 0xa4)) / (local_60 - *(float *)(iVar2 + 0xa4));
      if (0.0 <= fStack_30) {
        if (1.0 < fStack_30) {
          fStack_30 = 1.0;
        }
      }
      else {
        fStack_30 = 0.0;
      }
      uStack_24 = 0x3f800000;
      fStack_2c = fStack_30;
      fStack_28 = fStack_30;
      (**(code **)(*(int *)this + 0x174))(&fStack_30);
      return;
    }
  }
  if (*(char *)(iVar2 + 0x8b) != '\0') {
    (**(code **)(*(int *)this + 0x174))(this + 0xf0);
  }
  return;
}



// 008dcd10  sr::VTV::vf71

undefined4 __thiscall sr::VTV::vf71(VTV *this,float param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  float unaff_ESI;
  float unaff_retaddr;
  float local_4;
  
  fVar2 = param_2;
  if (*(char *)((int)param_2 + 0x89) == '\0') {
    return 0;
  }
  if (this[0x2a0] == (VTV)0x0) {
    local_4 = (float)(~*(uint *)(this + 0x29c) & *(uint *)(this + 0x2b0) |
                     ~*(uint *)(this + 0x2b0) & *(uint *)(this + 0x29c));
  }
  else {
    Ordinal_5020(*(undefined4 *)(this + 0x2a8),*(undefined4 *)(this + 0x2ac),&param_2);
    local_4 = param_2;
  }
  if (this[0x288] == (VTV)0x0) {
    param_2 = (float)(~*(uint *)(this + 0x284) & *(uint *)(this + 0x298) |
                     ~*(uint *)(this + 0x298) & *(uint *)(this + 0x284));
  }
  else {
    Ordinal_5020(*(undefined4 *)(this + 0x290),*(undefined4 *)(this + 0x294),&param_2);
  }
  iVar3 = DAT_01279074;
  if (local_4 <= param_2) {
    return 0;
  }
  cVar4 = Class_CheckThresholdActive(fVar2);
  if (cVar4 == '\0') {
    return 0;
  }
  if ((*(char *)(iVar3 + 0x10d) == '\0') && (cVar4 = Query_IsSpecialTypeFlag(this), cVar4 != '\0'))
  {
    return 1;
  }
  iVar3 = (int)param_3;
  pfVar1 = (float *)((int)param_3 + 0x28);
  param_3 = *pfVar1;
  if (local_4 - param_2 < *pfVar1) {
    param_3 = local_4 - param_2;
  }
  (**(code **)(*(int *)this + 0x220))(iVar3,-0.0 - param_3);
  fVar2 = unaff_retaddr + local_4;
  if (unaff_ESI < unaff_retaddr + local_4) {
    fVar2 = unaff_ESI;
  }
  if (this[0x288] == (VTV)0x0) {
    *(uint *)(this + 0x298) =
         ~*(uint *)(this + 0x284) & (uint)fVar2 | ~(uint)fVar2 & *(uint *)(this + 0x284);
    return 1;
  }
  Ordinal_5021(*(undefined4 *)(this + 0x290),*(undefined4 *)(this + 0x294),fVar2);
  return 1;
}



// 008dcef0  sr::Biped::vf7D

float10 __thiscall sr::Biped::vf7D(Biped *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)&this->field_0x1c & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)&this->field_0x1c) {
    return (float10)*(float *)((&g_HandleTable)[uVar1 * 2] + 0x9c);
  }
  return (float10)fRam0000009c;
}



// 008dcf50  sr::VTV::vf72

void __thiscall sr::VTV::vf72(VTV *this,uint param_2)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = (&g_HandleTable)[(*(uint *)(this + 0x1c) & 0xffff) * 2];
  if ((((&g_HandleTable_check)[(*(uint *)(this + 0x1c) & 0xffff) * 2] == *(int *)(this + 0x1c)) &&
      (iVar1 != 0)) &&
     ((*(char *)(iVar1 + 0x8d) == '\0' ||
      (fVar2 = (float10)Prop_ReadFloat0x284(), (float10)*(float *)(iVar1 + 0xa4) < fVar2)))) {
    if (this[0x288] == (VTV)0x0) {
      *(uint *)(this + 0x298) =
           ~*(uint *)(this + 0x284) & param_2 | ~param_2 & *(uint *)(this + 0x284);
    }
    else {
      Ordinal_5021(*(undefined4 *)(this + 0x290),*(undefined4 *)(this + 0x294),param_2);
    }
    if ((*(char *)(iVar1 + 0x8d) != '\0') &&
       (fVar2 = (float10)Prop_ReadFloat0x284(), fVar2 <= (float10)*(float *)(iVar1 + 0xa4))) {
      (**(code **)(*(int *)this + 0x1d4))(0);
    }
  }
  return;
}



// 008dd040  sr::Biped::vf73

void __thiscall sr::Biped::vf73(Biped *this)

{
  uint uVar1;
  int iVar2;
  float10 fVar3;
  
  uVar1 = *(uint *)&this->field_0x1c & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)&this->field_0x1c) {
    iVar2 = 0;
  }
  if ((*(char *)(iVar2 + 0x8d) == '\0') ||
     (fVar3 = (float10)Prop_ReadFloat0x284(), (float10)*(float *)(iVar2 + 0xa4) < fVar3)) {
    (**(code **)(*(int *)this + 0x1d4))(0);
  }
  return;
}



// 008dd0c0  sr::VTV::vf87

void __thiscall sr::VTV::vf87(VTV *this,int param_2,int param_3)

{
  if (param_2 == 0) {
    *(undefined4 *)(this + 0x314) = 0;
  }
  else {
    *(undefined4 *)(this + 0x314) = *(undefined4 *)(param_2 + 4);
  }
  if (param_3 == 0) {
    *(undefined4 *)(this + 0x318) = 0;
    *(undefined4 *)(this + 800) = *(undefined4 *)(param_2 + 0xf90);
    return;
  }
  *(undefined4 *)(this + 0x318) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(this + 800) = *(undefined4 *)(param_2 + 0xf90);
  return;
}



// 008dd120  sr::VTV::vf86

void __thiscall sr::VTV::vf86(VTV *this,int param_2,int param_3)

{
  if (param_2 == 0) {
    *(undefined4 *)(this + 0x314) = 0;
  }
  else {
    *(undefined4 *)(this + 0x314) = *(undefined4 *)(param_2 + 4);
  }
  if (param_3 == 0) {
    *(undefined4 *)(this + 0x31c) = 0;
    *(undefined4 *)(this + 800) = *(undefined4 *)(param_2 + 0xf90);
    return;
  }
  *(undefined4 *)(this + 0x31c) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(this + 800) = *(undefined4 *)(param_2 + 0xf90);
  return;
}



// 008dd180  Obj_ClearFourFields

/* AI name (med): zeroes four fields */

void Obj_ClearFourFields(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x314) = 0;
  *(undefined4 *)(in_ECX + 0x31c) = 0;
  *(undefined4 *)(in_ECX + 0x318) = 0;
  *(undefined4 *)(in_ECX + 800) = 0;
  return;
}



// 008dd1a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint uVar17;
  float *pfVar18;
  int *piVar19;
  int iVar20;
  undefined4 *puVar21;
  int iVar22;
  int *in_ECX;
  int iVar23;
  int iVar24;
  int iVar25;
  float *pfVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int local_e4;
  int local_c0;
  float *local_b0;
  float *local_ac;
  int local_9c;
  int local_98;
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined **appuStack_7c [3];
  float local_70;
  float local_68;
  float local_64;
  float local_60;
  float local_54;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_24;
  
  iVar29 = (&g_HandleTable)[(in_ECX[7] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(in_ECX[7] & 0xffffU) * 2] != in_ECX[7]) {
    iVar29 = 0;
  }
  iVar30 = *(int *)(param_1 + 0x24);
  iVar23 = *(int *)(param_1 + 0x2c) + iVar30;
  iVar24 = *(int *)(param_1 + 0x34) + iVar30;
  iVar25 = *(int *)(param_1 + 0x38) + iVar30;
  iVar30 = *(int *)(param_1 + 0x30) + iVar30;
  iVar22 = *(int *)in_ECX[0x56];
  iVar28 = *(int *)(iVar29 + 0xb4);
  if (iVar28 < in_ECX[0x57]) {
    local_b0 = (float *)(iVar28 * 0x30 + *(int *)(iVar22 + 0x260));
    local_ac = (float *)(iVar28 * 0x10 + iVar30);
    pfVar26 = (float *)(iVar28 * 0x10 + 4 + iVar23);
    pfVar18 = local_b0 + 5;
    do {
      fVar1 = *local_ac;
      fVar2 = pfVar26[-1];
      fVar3 = *(float *)((int)pfVar26 + (iVar30 - iVar23));
      fVar4 = *(float *)((int)pfVar26 + (iVar30 - iVar23) + 4);
      fVar5 = *pfVar26;
      fVar6 = pfVar26[1];
      fVar7 = pfVar26[2];
      fVar14 = fVar5 * fVar5;
      fVar15 = fVar6 * fVar6;
      local_70 = ((fVar2 * fVar2 + fVar7 * fVar7) - fVar14) - fVar15;
      local_64 = (fVar2 * fVar5 - fVar6 * fVar7) * 2.0;
      fVar16 = fVar7 * fVar7 - fVar2 * fVar2;
      local_ac = local_ac + 4;
      local_60 = (fVar14 + fVar16) - fVar15;
      local_54 = (fVar6 * fVar5 - fVar2 * fVar7) * 2.0;
      pfVar18[-4] = (fVar6 * fVar7 + fVar2 * fVar5) * 2.0;
      local_68 = (fVar2 * fVar6 - fVar7 * fVar5) * 2.0;
      *local_b0 = local_70;
      pfVar18[-3] = local_68;
      pfVar18[-2] = local_64;
      pfVar18[-1] = local_60;
      *pfVar18 = (fVar2 * fVar7 + fVar6 * fVar5) * 2.0;
      pfVar18[3] = (fVar16 - fVar14) + fVar15;
      pfVar18[1] = (fVar7 * fVar5 + fVar2 * fVar6) * 2.0;
      pfVar18[2] = local_54;
      pfVar18[4] = fVar1;
      pfVar18[5] = fVar3;
      pfVar18[6] = fVar4;
      iVar28 = iVar28 + 1;
      pfVar26 = pfVar26 + 4;
      pfVar18 = pfVar18 + 0xc;
      local_b0 = local_b0 + 0xc;
    } while (iVar28 < in_ECX[0x57]);
  }
  local_c0 = 0;
  if (0 < in_ECX[0x59]) {
    do {
      iVar28 = *(int *)(in_ECX[0x58] + local_c0 * 4);
      if (iVar28 != 0) {
        iVar27 = (in_ECX[0x57] + local_c0) * 0x10;
        uVar8 = *(undefined4 *)(iVar27 + iVar30);
        fVar1 = *(float *)(iVar27 + iVar23);
        uVar9 = *(undefined4 *)(iVar27 + 4 + iVar30);
        uVar10 = *(undefined4 *)(iVar27 + 8 + iVar30);
        fVar2 = *(float *)(iVar27 + 4 + iVar23);
        fVar3 = *(float *)(iVar27 + 8 + iVar23);
        fVar4 = *(float *)(iVar27 + 0xc + iVar23);
        fVar5 = fVar2 * fVar2;
        fVar6 = fVar3 * fVar3;
        local_40 = ((fVar1 * fVar1 + fVar4 * fVar4) - fVar5) - fVar6;
        local_34 = (fVar1 * fVar2 - fVar4 * fVar3) * 2.0;
        fVar7 = fVar4 * fVar4 - fVar1 * fVar1;
        local_30 = (fVar5 + fVar7) - fVar6;
        local_24 = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
        local_38 = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
        *(float *)(iVar28 + 0x14) = (fVar4 * fVar3 + fVar1 * fVar2) * 2.0;
        *(float *)(iVar28 + 0x10) = local_40;
        *(float *)(iVar28 + 0x18) = local_38;
        *(float *)(iVar28 + 0x1c) = local_34;
        *(float *)(iVar28 + 0x20) = local_30;
        *(float *)(iVar28 + 0x24) = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
        *(float *)(iVar28 + 0x30) = (fVar7 - fVar5) + fVar6;
        *(float *)(iVar28 + 0x28) = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
        *(float *)(iVar28 + 0x2c) = local_24;
        *(undefined4 *)(iVar28 + 0x34) = uVar8;
        *(undefined4 *)(iVar28 + 0x38) = uVar9;
        *(undefined4 *)(iVar28 + 0x3c) = uVar10;
      }
      local_c0 = local_c0 + 1;
    } while (local_c0 < in_ECX[0x59]);
  }
  if ((*(int *)(iVar29 + 0xbc) != -1) && (*(int *)(iVar29 + 0xc4) != -1)) {
    piVar19 = (int *)(*(int *)(iVar29 + 0xbc) * 0x10 + iVar24);
    iVar28 = piVar19[1];
    iVar27 = piVar19[2];
    iVar20 = *(int *)(iVar29 + 0xc4) * 0x10;
    iVar11 = *(int *)(iVar20 + iVar30);
    iVar12 = *(int *)(iVar20 + 4 + iVar30);
    iVar20 = *(int *)(iVar20 + 8 + iVar30);
    if ((*(int *)(iVar29 + 0xc0) == -1) || (*(int *)(iVar29 + 200) == -1)) {
      in_ECX[0x88] = *piVar19;
      in_ECX[0x89] = iVar28;
      in_ECX[0x8a] = iVar27;
      in_ECX[0x60] = iVar11;
      in_ECX[0x61] = iVar12;
      in_ECX[0x62] = iVar20;
      *(undefined1 *)(in_ECX + 0xcd) = 1;
    }
    else {
      in_ECX[0x88] = *piVar19;
      in_ECX[0x89] = 0;
      in_ECX[0x8a] = iVar27;
      in_ECX[0x60] = iVar11;
      in_ECX[0x61] = 0;
      in_ECX[0x62] = iVar20;
      *(undefined1 *)(in_ECX + 0xcd) = 1;
      puVar21 = (undefined4 *)(in_ECX[0x5c] * 0x30 + *(int *)(iVar22 + 0x260));
      *puVar21 = 0x3f800000;
      puVar21[1] = 0;
      puVar21[2] = 0;
      puVar21[3] = 0;
      puVar21[4] = 0x3f800000;
      puVar21[5] = 0;
      puVar21[6] = 0;
      puVar21[7] = 0;
      puVar21[8] = 0x3f800000;
      puVar21[9] = 0;
      puVar21[10] = iVar12;
      puVar21[0xb] = 0;
    }
  }
  if ((*(int *)(iVar29 + 0xc0) != -1) && (*(int *)(iVar29 + 200) != -1)) {
    iVar22 = *(int *)(*(int *)(iVar29 + 0xc0) * 0x10 + 4 + iVar24);
    in_ECX[0x61] = *(int *)(*(int *)(iVar29 + 200) * 0x10 + 4 + iVar30);
    in_ECX[0x89] = iVar22;
  }
  if ((*(int *)(iVar29 + 0xb8) != -1) && (*(int *)(iVar29 + 0xc4) != -1)) {
    puVar21 = (undefined4 *)(*(int *)(iVar29 + 0xc4) * 0x10 + iVar23);
    piVar19 = (int *)(*(int *)(iVar29 + 0xb8) * 0x10 + iVar24);
    local_90 = *puVar21;
    iVar30 = piVar19[1];
    iVar22 = piVar19[2];
    local_8c = puVar21[1];
    local_88 = puVar21[2];
    local_84 = puVar21[3];
    in_ECX[0x8b] = *piVar19;
    in_ECX[0x8c] = iVar30;
    in_ECX[0x8d] = iVar22;
    Math_AsinAtan2(&local_90);
    in_ECX[0x5d] = local_9c;
    in_ECX[0x5e] = local_98;
    in_ECX[0x5f] = local_94;
    *(undefined1 *)(in_ECX + 0xcd) = 1;
  }
  local_e4 = *(int *)(param_1 + 0x3c) + *(int *)(param_1 + 0x24);
  iVar30 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    do {
      (**(code **)(*in_ECX + 0x1b4))(local_e4);
      local_e4 = local_e4 + 0x40;
      iVar30 = iVar30 + 1;
    } while (iVar30 < *(int *)(param_1 + 0x20));
  }
  uVar13 = *(uint *)(iVar29 + 300);
  if (0 < (int)uVar13) {
    iVar30 = *(int *)in_ECX[0x56];
    if (uVar13 != *(uint *)(iVar30 + 0x204)) {
      iVar22 = Mem_AllocWithTlsHeap
                         (-(uint)((int)((ulonglong)uVar13 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)uVar13 * 4),DAT_011e86e0);
      if (iVar22 == 0) {
        std::exception::exception((exception *)appuStack_7c,&PTR_s_bad_allocation_0110581c,1);
        appuStack_7c[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(appuStack_7c,(ThrowInfo *)&DAT_01050758);
      }
      if (*(int *)(iVar30 + 0x200) != 0) {
        uVar17 = *(uint *)(iVar30 + 0x204);
        if ((int)uVar13 < (int)*(uint *)(iVar30 + 0x204)) {
          uVar17 = uVar13;
        }
        for (; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)(iVar22 + (uVar17 - 1) * 4) =
               *(undefined4 *)(*(int *)(iVar30 + 0x200) + -4 + uVar17 * 4);
        }
        Mem_FreeOrRelease(*(undefined4 *)(iVar30 + 0x200),DAT_011e86d8);
      }
      *(int *)(iVar30 + 0x200) = iVar22;
      *(uint *)(iVar30 + 0x204) = uVar13;
    }
    iVar22 = 0;
    if (3 < (int)uVar13) {
      iVar28 = *(int *)(iVar30 + 0x200);
      iVar23 = (uVar13 - 4 >> 2) + 1;
      iVar22 = iVar23 * 4;
      local_e4 = 8;
      puVar21 = (undefined4 *)(iVar28 + 8);
      while( true ) {
        puVar21[-2] = *(undefined4 *)
                       (iVar25 + *(int *)((int)puVar21 + *(int *)(iVar29 + 0x128) + -iVar28 + -8) *
                                 4);
        puVar21[-1] = *(undefined4 *)
                       (iVar25 + *(int *)((int)puVar21 + *(int *)(iVar29 + 0x128) + -iVar28 + -4) *
                                 4);
        *puVar21 = *(undefined4 *)(iVar25 + *(int *)(local_e4 + *(int *)(iVar29 + 0x128)) * 4);
        iVar23 = iVar23 + -1;
        puVar21[1] = *(undefined4 *)
                      (iVar25 + *(int *)((int)puVar21 + *(int *)(iVar29 + 0x128) + (4 - iVar28)) * 4
                      );
        if (iVar23 == 0) break;
        puVar21 = puVar21 + 4;
        local_e4 = local_e4 + 0x10;
      }
    }
    if (iVar22 < (int)uVar13) {
      iVar30 = *(int *)(iVar30 + 0x200);
      do {
        iVar28 = iVar22 * 4;
        iVar22 = iVar22 + 1;
        *(undefined4 *)(iVar30 + -4 + iVar22 * 4) =
             *(undefined4 *)(iVar25 + *(int *)(*(int *)(iVar29 + 0x128) + iVar28) * 4);
      } while (iVar22 < (int)uVar13);
    }
  }
  return;
}



// 008ddc30  sr::VTV::vf6D

void __thiscall sr::VTV::vf6D(VTV *this,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  OrderFormsrEvent *pOVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float *pfVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  code *pcVar20;
  undefined1 auStack_82 [18];
  undefined4 local_70;
  float local_6c;
  float local_68;
  OrderFormsrEvent *local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e65866;
  local_1c = ExceptionList;
  uVar8 = DAT_01106d90 ^ (uint)(auStack_82 + -0xe);
  fVar3 = param_2[8];
  if ((fVar3 == 5.60519e-45) || (fVar3 == 7.00649e-45)) {
    local_58 = param_2[0xc];
    local_54 = param_2[0xd];
    if ((local_58 == DAT_01277b08) && (local_54 == DAT_01277b0c)) {
      return;
    }
    iVar9 = 0;
    fVar4 = param_2[0xb];
    local_70 = 0;
    if (fVar3 == 5.60519e-45) {
      if (((int)fVar4 < 0) && (*(int *)(this + 0x15c) <= (int)fVar4)) {
        return;
      }
      local_70 = *(undefined4 *)(*(int *)(this + 0x158) + (int)fVar4 * 4);
    }
    else {
      iVar9 = (int)fVar4 - *(int *)(this + 0x15c);
      if ((iVar9 < 0) && (*(int *)(this + 0x164) <= iVar9)) {
        return;
      }
      iVar9 = *(int *)(*(int *)(this + 0x160) + iVar9 * 4);
    }
    fVar3 = param_2[1];
    fVar4 = *param_2;
    fVar1 = param_2[2];
    local_68 = fVar1 * fVar3;
    fVar2 = param_2[3];
    local_64 = (OrderFormsrEvent *)(fVar2 * fVar4);
    local_6c = fVar4 * fVar4;
    fVar5 = fVar3 * fVar3;
    local_30 = fVar1 * fVar1;
    local_50 = ((local_6c + fVar2 * fVar2) - fVar5) - local_30;
    local_44 = (fVar4 * fVar3 - fVar2 * fVar1) * 2.0;
    local_38 = (fVar2 * fVar3 + fVar1 * fVar4) * 2.0;
    local_4c = (fVar2 * fVar1 + fVar4 * fVar3) * 2.0;
    fVar6 = fVar2 * fVar2 - local_6c;
    local_40 = (fVar5 + fVar6) - local_30;
    local_34 = (local_68 - (float)local_64) * 2.0;
    local_3c = ((float)local_64 + local_68) * 2.0;
    local_24 = param_2[6];
    local_30 = (fVar6 - fVar5) + local_30;
    local_28 = param_2[5];
    local_48 = (fVar1 * fVar4 - fVar2 * fVar3) * 2.0;
    local_2c = param_2[4];
    ExceptionList = &local_1c;
    pOVar11 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100,uVar8);
    local_14 = 0;
    local_64 = pOVar11;
    if (pOVar11 == (OrderFormsrEvent *)0x0) {
      piVar13 = (int *)0x0;
    }
    else {
      pcVar20 = Entity_CloneFromTemplate;
      uVar18 = 0;
      uVar16 = 0;
      pfVar17 = &local_50;
      uVar15 = 0;
      uVar14 = 3;
      uVar12 = Handle_ResolveAndQuery(&local_68);
      piVar13 = (int *)OrderFormsrEvent::ctor_dtor
                                 (pOVar11,&local_58,uVar12,uVar14,uVar15,pfVar17,uVar16,uVar18,
                                  pcVar20);
    }
    pcVar20 = *(code **)(*piVar13 + 0x18);
    uVar12 = local_70;
  }
  else {
    if (fVar3 != 1.4013e-45) {
      if (fVar3 != 2.8026e-45) {
        if (fVar3 != 4.2039e-45) {
          return;
        }
        iVar9 = (int)param_2[0xb] - *(int *)(this + 0x15c);
        if ((iVar9 < 0) && (*(int *)(this + 0x164) <= iVar9)) {
          return;
        }
        iVar9 = *(int *)(*(int *)(this + 0x160) + iVar9 * 4);
        if ((*(char *)(iVar9 + 0x54) == '\0') || (param_2[10] != *(float *)(iVar9 + 0x50))) {
          ExceptionList = &local_1c;
          *(float *)(iVar9 + 0x50) = param_2[10];
          Table_GetValueByWordKey2();
        }
        *(undefined1 *)(iVar9 + 0x54) = 1;
        ExceptionList = local_1c;
        return;
      }
      iVar9 = (int)param_2[0xb] - *(int *)(this + 0x15c);
      if ((iVar9 < 0) && (*(int *)(this + 0x164) <= iVar9)) {
        return;
      }
      iVar9 = *(int *)(*(int *)(this + 0x160) + iVar9 * 4);
      ExceptionList = &local_1c;
      iVar10 = Handle_ResolveObject();
      *(undefined1 *)(iVar9 + 0x5d) = 1;
      if (iVar10 == 0) {
        ExceptionList = local_1c;
        return;
      }
      cVar7 = Handle_IsValidAndOpen();
      if (cVar7 == '\0') {
        ExceptionList = local_1c;
        return;
      }
      Class_VCallDC_Mode5();
      *(undefined1 *)(iVar9 + 0x5c) = 0;
      ExceptionList = local_1c;
      return;
    }
    iVar9 = (int)param_2[0xb] - *(int *)(this + 0x15c);
    if ((iVar9 < 0) && (*(int *)(this + 0x164) <= iVar9)) {
      return;
    }
    iVar9 = *(int *)(*(int *)(this + 0x160) + iVar9 * 4);
    ExceptionList = &local_1c;
    iVar10 = Handle_ResolveObject();
    *(undefined1 *)(iVar9 + 0x5d) = 1;
    if (iVar10 != 0) {
      ExceptionList = local_1c;
      return;
    }
    local_60 = param_2[0xc];
    local_5c = param_2[0xd];
    cVar7 = Pair_CompareNotEqual(&DAT_01277b08);
    if (cVar7 == '\0') {
      ExceptionList = local_1c;
      return;
    }
    pOVar11 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100,uVar8);
    local_14 = 1;
    local_64 = pOVar11;
    if (pOVar11 == (OrderFormsrEvent *)0x0) {
      piVar13 = (int *)0x0;
      pcVar20 = *(code **)(iRam00000000 + 0x18);
      uVar12 = 0;
    }
    else {
      pcVar20 = Entity_CloneFromTemplate;
      uVar19 = 0;
      uVar18 = 0;
      uVar16 = 0;
      uVar15 = 0;
      uVar14 = 3;
      uVar12 = Handle_ResolveAndQuery(&local_70);
      piVar13 = (int *)OrderFormsrEvent::ctor_dtor
                                 (pOVar11,&local_60,uVar12,uVar14,uVar15,uVar16,uVar18,uVar19,
                                  pcVar20);
      pcVar20 = *(code **)(*piVar13 + 0x18);
      uVar12 = 0;
    }
  }
  local_14 = 0xffffffff;
  (*pcVar20)(0,this,this,iVar9,uVar12,0,0,1,0);
  piVar13[0x21] = *(int *)(this + 0x80);
  (**(code **)(*piVar13 + 8))();
  ExceptionList = local_1c;
  return;
}



// 008de140  sr::VTV::vf17

undefined1 __thiscall sr::VTV::vf17(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  switch(param_2) {
  default:
    return 1;
  case 1:
  case 0x11:
    iVar1 = Table_GetEntryField_0071eba0();
    return *(undefined1 *)(iVar1 + 0x91);
  }
}



// 008de190  Havok_RayCastClosestHit

/* AI name (high): Havok closest-hit ray cast with collector setup */

undefined4 * Havok_RayCastClosestHit(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined2 uVar4;
  undefined1 auStack_146 [18];
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e658a6;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar2 = *(uint *)(in_ECX + 0x60) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x60)) {
    iVar3 = 0;
  }
  local_11c = *(float *)(iVar3 + 0x9c);
  local_118 = *(float *)(iVar3 + 0xa0);
  local_114 = *(float *)(iVar3 + 0xa4);
  local_128 = *(float *)(iVar3 + 0xb4) + local_11c;
  local_134 = *(float *)(iVar3 + 0xb4) - local_11c;
  local_124 = *(float *)(iVar3 + 0xb8) + local_118;
  local_130 = *(float *)(iVar3 + 0xb8) - local_118;
  local_120 = *(float *)(iVar3 + 0xbc) + local_114;
  local_12c = *(float *)(iVar3 + 0xbc) - local_114;
  Struct_CopyWithZeroTail(local_110,&local_128,DAT_01106d90 ^ (uint)(auStack_146 + -10));
  Struct_CopyWithZeroTail(local_100,&local_134);
  uVar2 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  uVar4 = 0;
  if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 0xa0)) &&
     ((&g_HandleTable)[uVar2 * 2] != 0)) {
    uVar4 = *(undefined2 *)((&g_HandleTable)[uVar2 * 2] + 0x10);
  }
  Havok::ClosestHitCollector::ctor_dtor(2,uVar4,local_110,local_100);
  local_14 = 0;
  Sync_WaitCountZero();
  local_14._0_1_ = 1;
  cVar1 = Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
  if (cVar1 == '\0') {
    local_14 = (uint)local_14._1_3_ << 8;
    w_InterlockedExchangeAdd();
    local_14 = 0xffffffff;
    Havok::BaseRayCaster::ctor_dtor();
    *param_1 = 3;
    ExceptionList = local_1c;
    return param_1;
  }
  Widget_UpdateFromSource(param_1);
  local_14 = (uint)local_14._1_3_ << 8;
  w_InterlockedExchangeAdd();
  local_14 = 0xffffffff;
  Havok::BaseRayCaster::ctor_dtor();
  ExceptionList = local_1c;
  return param_1;
}



// 008de430  sr::OrderFormObject::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OrderFormObject * __thiscall sr::OrderFormObject::ctor_dtor(OrderFormObject *this)

{
  Adept::OrderForm::ctor_dtor();
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  *(undefined4 *)(this + 0x68) = DAT_01279318;
  *(undefined4 *)(this + 0x6c) = DAT_0127931c;
  *(undefined4 *)(this + 0x70) = DAT_01279320;
  *(undefined4 *)(this + 0x80) = 0;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  *(undefined4 *)(this + 0x74) = DAT_01279318;
  *(undefined4 *)(this + 0x78) = DAT_0127931c;
  *(undefined4 *)(this + 0x7c) = DAT_01279320;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0xbf800000;
  return this;
}



// 008de520  sr::OrderFormObject::vf00

OrderFormObject * __thiscall sr::OrderFormObject::vf00(OrderFormObject *this,byte param_2)

{
  Adept::OrderForm::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008de550  sr::OrderFormObject::ctor_dtor

OrderFormObject * __thiscall
sr::OrderFormObject::ctor_dtor
          (OrderFormObject *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8,
          undefined4 param_9,undefined4 *param_10,undefined4 param_11,undefined4 param_12,
          undefined4 param_13)

{
  Adept::OrderForm::ctor_dtor
            ((OrderForm *)this,param_2,param_4,param_5,param_6,param_3,param_7,param_13);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = *param_8;
  *(undefined4 *)(this + 0x6c) = param_8[1];
  *(undefined4 *)(this + 0x70) = param_8[2];
  *(undefined4 *)(this + 0x80) = param_9;
  *(undefined4 *)(this + 0x74) = *param_10;
  *(undefined4 *)(this + 0x78) = param_10[1];
  *(undefined4 *)(this + 0x7c) = param_10[2];
  *(undefined4 *)(this + 0x84) = param_11;
  *(undefined4 *)(this + 0x88) = param_12;
  return this;
}



// 008de5f0  Handle_SetRefFromParam

/* AI guess (low): Obj_SetFromRefQuery - Sets pointer from param then queries virtual slot
   AI name (med): Sets ref from parameter, queries object vtable slot */

void Handle_SetRefFromParam(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 100) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(param_1 + 4);
  }
  uVar1 = *(uint *)(in_ECX + 100) & 0xffff;
  piVar3 = (int *)(&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 100)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar3 + 0x98))();
  if (iVar2 == 0) {
    *(undefined4 *)(in_ECX + 0x60) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(iVar2 + 4);
  return;
}



// 008de670  Node_UpdateTransformFromParams

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Node_UpdateTransformFromParams - Builds transform from params and sends to node
   AI name (med): Builds transform from params and sends to node */

uint Node_UpdateTransformFromParams(int param_1,int *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int *piVar6;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar8;
  undefined1 *puVar7;
  undefined1 auStack_26 [2];
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e658e0;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_26 + -0xe);
  ExceptionList = &local_c;
  puVar7 = *(undefined1 **)(param_1 + 0x50);
  if (puVar7 != (undefined1 *)0x0) {
    if (param_2 == (int *)0x0) {
      *(undefined4 *)(puVar7 + 8) = 0;
    }
    else {
      *(int *)(puVar7 + 8) = param_2[1];
    }
    *puVar7 = 0;
    *(undefined4 *)(puVar7 + 4) = 0;
  }
  if (param_2 == (int *)0x0) goto LAB_008dea54;
  piVar6 = (int *)IdTable_GetValue_Dup(uVar5);
  if (piVar6 == (int *)0x0) {
    if (DAT_012790c4 != 0) {
      piVar6 = (int *)IdTable_GetValue_Dup(uVar5);
      goto LAB_008de6ea;
    }
  }
  else {
LAB_008de6ea:
    (**(code **)(*piVar6 + 0x8c))(param_2);
  }
  pfVar1 = (float *)(param_1 + 0x20);
  (**(code **)(*param_2 + 0x94))(pfVar1,0);
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0.0;
    DAT_0127931c = 0.0;
    DAT_01279320 = 0.0;
  }
  if (((*(float *)(param_1 + 0x68) != DAT_01279318) || (*(float *)(param_1 + 0x6c) != DAT_0127931c))
     || (uVar8 = extraout_var, *(float *)(param_1 + 0x70) != DAT_01279320)) {
    fVar2 = *(float *)(param_1 + 0x6c);
    fVar3 = *(float *)(param_1 + 0x68);
    fVar4 = *(float *)(param_1 + 0x70);
    fStack_24 = *(float *)(param_1 + 0x2c) * fVar2 + *pfVar1 * fVar3 +
                *(float *)(param_1 + 0x38) * fVar4;
    fStack_20 = *(float *)(param_1 + 0x24) * fVar3 + *(float *)(param_1 + 0x30) * fVar2 +
                *(float *)(param_1 + 0x3c) * fVar4;
    fStack_1c = *(float *)(param_1 + 0x28) * fVar3 + *(float *)(param_1 + 0x34) * fVar2 +
                *(float *)(param_1 + 0x40) * fVar4;
    Sync_ResetEventAndEnter();
    uStack_4 = 0;
    (**(code **)(*param_2 + 0x148))(&fStack_24,*(undefined4 *)(param_1 + 0x80));
    uStack_4 = 0xffffffff;
    CriticalSection_ReleaseSignal();
    uVar8 = extraout_var_00;
  }
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0.0;
    DAT_0127931c = 0.0;
    DAT_01279320 = 0.0;
  }
  if ((*(float *)(param_1 + 0x74) == DAT_01279318) && (*(float *)(param_1 + 0x78) == DAT_0127931c))
  {
    fVar2 = *(float *)(param_1 + 0x7c);
    puVar7 = (undefined1 *)
             ((uint)CONCAT21(uVar8,(fVar2 == DAT_01279320) << 6 |
                                   (NAN(fVar2) || NAN(DAT_01279320)) << 2 | 2U |
                                   fVar2 < DAT_01279320) << 8);
    if (fVar2 != DAT_01279320) goto LAB_008de91c;
  }
  else {
LAB_008de91c:
    fVar2 = *(float *)(param_1 + 0x78);
    fVar3 = *(float *)(param_1 + 0x74);
    fVar4 = *(float *)(param_1 + 0x7c);
    fStack_18 = *(float *)(param_1 + 0x2c) * fVar2 + fVar3 * *pfVar1 +
                *(float *)(param_1 + 0x38) * fVar4;
    fStack_14 = *(float *)(param_1 + 0x24) * fVar3 + *(float *)(param_1 + 0x30) * fVar2 +
                *(float *)(param_1 + 0x3c) * fVar4;
    fStack_10 = *(float *)(param_1 + 0x28) * fVar3 + *(float *)(param_1 + 0x34) * fVar2 +
                *(float *)(param_1 + 0x40) * fVar4;
    Sync_ResetEventAndEnter();
    uStack_4 = 1;
    (**(code **)(*param_2 + 0x14c))(&fStack_18,*(undefined4 *)(param_1 + 0x84));
    uStack_4 = 0xffffffff;
    puVar7 = (undefined1 *)CriticalSection_ReleaseSignal();
  }
  fVar2 = *(float *)(param_1 + 0x88);
  if (0.0 <= fVar2) {
    *(undefined1 *)(param_2 + 0xd0) = 1;
    param_2[0x2a] = (int)fVar2;
  }
LAB_008dea54:
  ExceptionList = local_c;
  return (uint)puVar7 & 0xffffff00;
}



// 008dea70  sr::VTV::vf6A

undefined4 __thiscall sr::VTV::vf6A(VTV *this,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x180))(param_2);
  if (iVar1 < *(int *)(this + 0x154)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(this + 0x160) + (iVar1 - *(int *)(this + 0x15c)) * 4);
}



// 008deab0  sr::Biped::vf6C

void __thiscall sr::Biped::vf6C(Biped *this,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  int *piVar2;
  LONG LVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e65908;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  local_4 = 0;
  local_10 = this;
  piVar2 = (int *)Table_FindStringEntry_00469d70(&local_10,&DAT_00f5d870);
  iVar4 = *piVar2;
  if (local_10 != (Biped *)0x0) {
    LVar3 = InterlockedDecrement((LONG *)&local_10[-1].field_0xfaf);
    if (LVar3 == 0) {
      Mem_FreeOrRelease(&local_10[-1].field_0xfaf,DAT_011e86d8);
    }
  }
  if (iVar4 == 0) {
    piVar2 = (int *)Table_FindStringEntry_00469d70(&param_3,&DAT_00f5d86c);
    iVar4 = *piVar2;
    if (param_3 != (undefined4 *)0x0) {
      LVar3 = InterlockedDecrement(param_3 + -1);
      if (LVar3 == 0) {
        Mem_FreeOrRelease(param_3 + -1,DAT_011e86d8);
      }
    }
    if (iVar4 == 0) goto LAB_008deb96;
    iVar4 = (**(code **)(*(int *)this + 0x1a8))(&param_2,uVar1);
    if (iVar4 == 0) goto LAB_008deb96;
    puVar5 = param_4;
  }
  else {
    iVar4 = (**(code **)(*(int *)this + 0x1ac))(&param_2);
    if (iVar4 == 0) goto LAB_008deb96;
    puVar5 = param_3;
  }
  *puVar5 = *(undefined4 *)(iVar4 + 4);
LAB_008deb96:
  if (param_2 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(param_2 + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(param_2 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008debe0  Adept::PlayerIdentifier::ctor_dtor

void __thiscall
Adept::PlayerIdentifier::ctor_dtor
          (PlayerIdentifier *this,int param_2,int param_3,char param_4,undefined4 param_5,
          undefined4 param_6)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  LONG LVar9;
  undefined *puVar10;
  PlayerIdentifier *pPVar11;
  double dVar12;
  double dVar13;
  undefined4 local_134;
  int iStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  int local_124;
  float local_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined **local_d8;
  undefined1 local_d4;
  int local_90;
  int local_8c;
  uint local_84;
  void *local_4c;
  undefined1 *puStack_48;
  int local_44;
  
  local_44 = -1;
  puStack_48 = &LAB_00e65970;
  local_4c = ExceptionList;
  local_84 = DAT_01106d90 ^ (uint)&local_134;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x140U;
  ExceptionList = &local_4c;
  local_134 = param_3;
  local_90 = 0;
  local_8c = -0x80000000;
  local_d4 = 0;
  local_d8 = vftable;
  Class_SetHandle(0xff);
  if ((*(int *)(param_2 + 0x48) == 0) && (*(int *)(param_2 + 0x4c) == -0x80000000))
  goto LAB_008df25b;
  cVar2 = Tree_IsAncestorOf(DAT_019579e8);
  pPVar11 = (PlayerIdentifier *)0x0;
  if (cVar2 != '\0') {
    iVar5 = Table_GetEntryIfValidB(uVar4);
    pPVar11 = this;
    if (iVar5 != 0) {
      Obj_CopyStateFrom(iVar5 + 0x10);
      if (((local_90 != 0) || (local_8c != -0x80000000)) && (param_4 == '\0')) {
        HandleTable_ResolvePtr();
      }
    }
  }
  if ((*(int *)(param_2 + 0x48) == 0) && (*(int *)(param_2 + 0x4c) == -0x80000000))
  goto LAB_008df25b;
  piVar6 = (int *)Class_ValidateAndGet(param_2);
  if ((piVar6 == (int *)0x0) || (pPVar11 == (PlayerIdentifier *)0x0)) goto LAB_008df25b;
  local_134 = DAT_01279348;
  String_AssignCStr("Unknown");
  local_44 = 0;
  if (local_134 != 0) {
    iVar5 = (**(code **)(*(int *)pPVar11 + 0x124))(0);
    iVar5 = Handle_FindMatchingEntry(iVar5 + 0x24,0,0);
    if (iVar5 != 0) {
      local_134 = iVar5 + 0x20;
      iVar5 = Obf_DecodeFieldValue();
      if (iVar5 != 0) {
        uVar7 = Obf_DecodeFieldValue();
        WString_Assign(uVar7);
        local_44._0_1_ = 1;
        uVar7 = String_AssignFromWide(&uStack_12c,&local_134);
        SmartPtr_Assign(uVar7);
        RefBuf_ReleaseMember();
        local_44 = (uint)local_44._1_3_ << 8;
        StrBuf_Release();
      }
    }
  }
  iVar5 = *(int *)(param_2 + 0x48);
  iVar1 = *(int *)(param_2 + 0x4c);
  if ((((iVar5 == local_90) && (iVar1 == local_8c)) && ((iVar5 != 0 || (iVar1 != -0x80000000)))) &&
     ((param_4 == '\0' && (pPVar11[0x2d8] == (PlayerIdentifier)0x0)))) {
    iStack_130 = DAT_0127905c;
    Entity_GetPositionWithOffset(&local_120);
    Entity_GetPositionWithOffset(&fStack_e4);
    puVar10 = DAT_0195a0d8;
    if (DAT_0195a0d8 == (undefined *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0195a0d8 == (undefined *)0x0) {
        if ((DAT_0195a0d4 & 1) == 0) {
          DAT_0195a0d4 = DAT_0195a0d4 | 1;
          local_44._0_1_ = 2;
          LockFreeList_Push(1,"srm:death");
          local_44 = (uint)local_44._1_3_ << 8;
        }
        DAT_0195a0d8 = &DAT_0195a0c8;
      }
      puVar10 = DAT_0195a0d8;
      CritSection_ReleaseRef();
    }
    cVar2 = Obj_HasPendingWork();
    if (cVar2 != '\0') {
      iStack_130 = *(int *)(iStack_130 + 200);
      puVar8 = (undefined4 *)(**(code **)(*piVar6 + 0x24))();
      uStack_12c = *puVar8;
      piVar6 = (int *)(**(code **)(*(int *)pPVar11 + 0x24))();
      local_134 = *piVar6;
      uVar3 = Table_IsEntryActive();
      uVar7 = Chain_GetSlotField0x438(local_128,param_6,iStack_130,uVar3);
      uVar7 = Chain_GetSlotField0x438
                        (uStack_12c,(double)local_120,(double)fStack_11c,(double)fStack_118,uVar7);
      dVar12 = (double)fStack_dc;
      dVar13 = (double)fStack_e0;
LAB_008df216:
      Log_PrintFormatted(puVar10,"%S,%f,%f,%f,%d,%S,%f,%f,%f,%d%d,%d,%d,%d,%d",local_134,
                         (double)fStack_e4,dVar13,dVar12,uVar7);
    }
  }
  else if ((iVar5 != 0) || (iVar1 != -0x80000000)) {
    cVar2 = Cache_IsEntryTypeTwo(pPVar11 + 0x80);
    if (cVar2 != '\0') {
      cVar2 = IsDefaultSentinelState();
      if ((cVar2 == '\0') && (param_4 == '\0')) {
        iStack_130 = DAT_0127905c;
        Entity_GetPositionWithOffset(&fStack_fc);
        Entity_GetPositionWithOffset(&fStack_114);
        puVar10 = DAT_0195a0c4;
        if (DAT_0195a0c4 == (undefined *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0195a0c4 == (undefined *)0x0) {
            if ((DAT_0195a0d4 & 2) == 0) {
              DAT_0195a0d4 = DAT_0195a0d4 | 2;
              local_44._0_1_ = 3;
              LockFreeList_Push(1,"srm:death");
              local_44 = (uint)local_44._1_3_ << 8;
            }
            DAT_0195a0c4 = &DAT_0195a0b8;
          }
          puVar10 = DAT_0195a0c4;
          CritSection_ReleaseRef();
        }
        cVar2 = Obj_HasPendingWork();
        if (cVar2 != '\0') {
          iStack_130 = *(int *)(iStack_130 + 200);
          puVar8 = (undefined4 *)(**(code **)(*piVar6 + 0x24))();
          uStack_12c = *puVar8;
          piVar6 = (int *)(**(code **)(*(int *)pPVar11 + 0x24))();
          local_134 = *piVar6;
          uVar3 = Table_IsEntryActive();
          uVar7 = Chain_GetSlotField0x438(local_128,param_6,iStack_130,uVar3);
          uVar7 = Chain_GetSlotField0x438
                            (uStack_12c,(double)fStack_fc,(double)fStack_f8,(double)fStack_f4,uVar7)
          ;
          dVar12 = (double)fStack_10c;
          dVar13 = (double)fStack_110;
          fStack_e4 = fStack_114;
          goto LAB_008df216;
        }
        goto LAB_008df231;
      }
    }
    cVar2 = Table_CheckEntryFlag(pPVar11 + 0x80);
    if (cVar2 != '\0') {
      iStack_130 = DAT_0127905c;
      Entity_GetPositionWithOffset(&fStack_108);
      Entity_GetPositionWithOffset(&fStack_f0);
      puVar10 = DAT_0195a0b4;
      if (DAT_0195a0b4 == (undefined *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0195a0b4 == (undefined *)0x0) {
          if ((DAT_0195a0d4 & 4) == 0) {
            DAT_0195a0d4 = DAT_0195a0d4 | 4;
            local_44._0_1_ = 4;
            LockFreeList_Push(1,"srm:death");
            local_44 = (uint)local_44._1_3_ << 8;
          }
          DAT_0195a0b4 = &DAT_0195a0a8;
        }
        puVar10 = DAT_0195a0b4;
        CritSection_ReleaseRef();
      }
      cVar2 = Obj_HasPendingWork();
      if (cVar2 != '\0') {
        iStack_130 = *(int *)(iStack_130 + 200);
        puVar8 = (undefined4 *)(**(code **)(*piVar6 + 0x24))();
        uStack_12c = *puVar8;
        piVar6 = (int *)(**(code **)(*(int *)pPVar11 + 0x24))();
        local_134 = *piVar6;
        uVar3 = Table_IsEntryActive();
        uVar7 = Chain_GetSlotField0x438(local_128,param_6,iStack_130,uVar3);
        uVar7 = Chain_GetSlotField0x438
                          (uStack_12c,(double)fStack_108,(double)fStack_104,(double)fStack_100,uVar7
                          );
        dVar12 = (double)fStack_e8;
        dVar13 = (double)fStack_ec;
        fStack_e4 = fStack_f0;
        goto LAB_008df216;
      }
    }
  }
LAB_008df231:
  if (local_124 != 0) {
    LVar9 = InterlockedDecrement((LONG *)(local_124 + -4));
    if (LVar9 == 0) {
      Mem_FreeOrRelease(local_124 + -4,DAT_011e86d8);
    }
  }
LAB_008df25b:
  ExceptionList = local_4c;
  __security_check_cookie(local_84 ^ (uint)&local_134);
  return;
}



// 008df2e0  Entity_TryStartAnimState

/* AI guess (low): Entity_TryAction - checks two lookups and predicates, calls FUN_008c8010
   AI name (med): Checks two lookups and predicates, starts anim update */

void Entity_TryStartAnimState(void)

{
  char cVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  float10 fVar4;
  undefined4 unaff_retaddr;
  
  iVar2 = (&g_HandleTable)[(in_ECX[7] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(in_ECX[7] & 0xffffU) * 2] != in_ECX[7]) {
    iVar2 = 0;
  }
  iVar3 = (&g_HandleTable)[(in_ECX[0x8e] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(in_ECX[0x8e] & 0xffffU) * 2] != in_ECX[0x8e]) {
    iVar3 = 0;
  }
  if ((((in_ECX[0x8f] != 0) && (iVar3 != 0)) &&
      ((*(char *)(iVar2 + 0x8d) == '\0' ||
       (fVar4 = (float10)Prop_ReadFloat0x284(), (float10)*(float *)(iVar2 + 0xa4) < fVar4)))) &&
     (((cVar1 = (**(code **)(*in_ECX + 0xbc))(iVar2), cVar1 == '\0' &&
       (cVar1 = Check_StateNotIdle(), cVar1 == '\0')) && (*(int *)(iVar3 + 0x60) != 0)))) {
    AnimState_Update(unaff_retaddr);
  }
  return;
}



// 008df3d0  sr::VTV::vf69

undefined4 __thiscall sr::VTV::vf69(VTV *this)

{
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x238) & 0xffff) * 2] == *(int *)(this + 0x238)) {
    return (&g_HandleTable)[(*(uint *)(this + 0x238) & 0xffff) * 2];
  }
  return 0;
}



// 008df420  sr::VTV::vf64

void __thiscall sr::VTV::vf64(VTV *this)

{
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x238) & 0xffff) * 2] == *(int *)(this + 0x238)) &&
     ((&g_HandleTable)[(*(uint *)(this + 0x238) & 0xffff) * 2] != 0)) {
    AnimState_Update();
    return;
  }
  return;
}



// 008df4d0  List_EraseNode

/* AI name (med): erases node, frees it */

void List_EraseNode(int *param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *param_2;
  if (param_2 != *(int **)(in_ECX + 4)) {
    *(int *)param_2[1] = iVar1;
    *(int *)(*param_2 + 4) = param_2[1];
    Mem_FreeOrRelease(param_2,DAT_011e86d8);
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = iVar1;
  return;
}



// 008df510  List_ClearNodes

/* AI name (med): Clears list nodes and resets sentinel links */

void List_ClearNodes(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  piVar2 = (int *)*piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  if (piVar2 != *(int **)(in_ECX + 4)) {
    do {
      piVar1 = (int *)*piVar2;
      Mem_FreeOrRelease(piVar2,DAT_011e86d8);
      piVar2 = piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 4));
  }
  return;
}



// 008df660  Dtor_CallBaseThenFatal

/* AI name (med): calls base cleanup then fatal free helper */

void Dtor_CallBaseThenFatal(void)

{
  int in_ECX;
  
  List_ClearNodes();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 008df710  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e659a9;
  local_c = ExceptionList;
  if (0x2762762U - *(int *)(in_ECX + 8) < param_1) {
    ExceptionList = &local_c;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"list<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  *(uint *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_1;
  return;
}



// 008df810  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110581c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 008df970  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _Dst = (void *)(param_3 + iVar1 * -4);
  if (0 < iVar1) {
    memmove_s(_Dst,iVar1 * 4,param_1,iVar1 * 4);
  }
  return _Dst;
}



// 008dfa20  Obj_ScalarDeletingDtor_008dfa20

/* AI name (med): Runs cleanup, frees object when flag bit 0 set */

void Obj_ScalarDeletingDtor_008dfa20(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 4) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 4) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008dfa70  Order_CreateFormsrEventOnce

/* AI name (med): creates sr::OrderFormsrEvent once per object */

void Order_CreateFormsrEventOnce(void)

{
  int iVar1;
  int iVar2;
  OrderFormsrEvent *pOVar3;
  undefined4 uVar4;
  int *piVar5;
  int *in_ECX;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined1 auStack_12 [2];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e659db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)in_ECX + 0x345) == '\0') {
    iVar1 = Table_GetEntryField_0071eba0(DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
    if ((*(int *)(iVar1 + 0xe0) != DAT_01277b08) || (*(int *)(iVar1 + 0xe4) != DAT_01277b0c)) {
      iVar2 = Handle_ResolveObject();
      iVar2 = iVar2 + 0x90;
      pOVar3 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
      local_4 = 0;
      if (pOVar3 == (OrderFormsrEvent *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        pcVar10 = Entity_CloneFromTemplate;
        uVar9 = 0;
        uVar8 = 0;
        uVar7 = 0;
        uVar6 = 3;
        uVar4 = Havok_RayCastClosestHit(local_10);
        piVar5 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  (pOVar3,(int *)(iVar1 + 0xe0),uVar4,uVar6,uVar7,iVar2,uVar8,uVar9,
                                   pcVar10);
      }
      iVar1 = *piVar5;
      local_4 = 0xffffffff;
      uVar4 = (**(code **)(*in_ECX + 0x98))();
      (**(code **)(iVar1 + 0x18))(uVar4);
      pcVar10 = *(code **)(*piVar5 + 8);
      piVar5[0x21] = in_ECX[0x20];
      (*pcVar10)();
    }
    *(undefined1 *)((int)in_ECX + 0x345) = 1;
  }
  ExceptionList = local_c;
  return;
}



// 008dfb90  Ai_IssueOrderEvent

/* AI name (med): creates order event object and dispatches it */

void Ai_IssueOrderEvent(int param_1)

{
  int iVar1;
  OrderFormsrEvent *pOVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *in_ECX;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined1 auStack_16 [6];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e65a0b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = (&g_HandleTable)[(in_ECX[0x31] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(in_ECX[0x31] & 0xffffU) * 2] != in_ECX[0x31]) {
    iVar1 = 0;
  }
  if ((*(char *)(param_1 + 0x8d) == '\0') ||
     (fVar6 = (float10)Prop_ReadFloat0x284(DAT_01106d90 ^ (uint)(auStack_16 + -0x12)),
     (float10)*(float *)(param_1 + 0xa4) < fVar6)) {
    if (iVar1 == 0) {
      piVar4 = in_ECX + 0x2f;
      if ((char)in_ECX[0x2f] != '\0') {
        ExceptionList = local_c;
        return;
      }
      if (((uint)in_ECX[10] >> 3 & 1) != 0) {
        ExceptionList = local_c;
        return;
      }
      if ((*(int *)(param_1 + 0xe8) == DAT_01277b08) && (*(int *)(param_1 + 0xec) == DAT_01277b0c))
      {
        ExceptionList = local_c;
        return;
      }
      iVar1 = Handle_ResolveObject();
      iVar1 = iVar1 + 0x90;
      pOVar2 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
      local_4 = 0;
      if (pOVar2 == (OrderFormsrEvent *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        pcVar10 = Entity_CloneFromTemplate;
        uVar9 = 0;
        uVar8 = 0;
        uVar7 = 3;
        uVar3 = Havok_RayCastClosestHit(local_10);
        piVar4 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  (pOVar2,param_1 + 0xe8,uVar3,uVar7,uVar8,iVar1,piVar4,uVar9,
                                   pcVar10);
      }
      iVar1 = *piVar4;
      local_4 = 0xffffffff;
      uVar3 = (**(code **)(*in_ECX + 0x98))();
      (**(code **)(iVar1 + 0x18))(uVar3);
      piVar4[0x21] = in_ECX[0x20];
      (**(code **)(*piVar4 + 8))();
      ExceptionList = local_c;
      return;
    }
  }
  else if (iVar1 == 0) {
    ExceptionList = local_c;
    return;
  }
  iVar5 = Table_FindLevelEntry(in_ECX + 0x20);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar1 + 0x1a4) = *(undefined4 *)(iVar5 + 0x30);
    *(undefined4 *)(iVar1 + 0x1a8) = *(undefined4 *)(iVar5 + 0x34);
    *(undefined4 *)(iVar1 + 0x1ac) = *(undefined4 *)(iVar5 + 0x38);
  }
  ExceptionList = local_c;
  return;
}



// 008dfd60  sr::Object::vf2C

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall sr::Object::vf2C(Object *this,int param_2)

{
  double dVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  float10 fVar6;
  undefined4 uVar7;
  
  (**(code **)(*(int *)this + 0x160))(param_2);
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  *(undefined4 *)(this + 0x220) = DAT_01279318;
  *(undefined4 *)(this + 0x224) = DAT_0127931c;
  *(undefined4 *)(this + 0x228) = DAT_01279320;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  *(undefined4 *)(this + 0x22c) = DAT_01279318;
  *(undefined4 *)(this + 0x230) = DAT_0127931c;
  *(undefined4 *)(this + 0x234) = DAT_01279320;
  dVar1 = *(double *)(DAT_0126deec + 0x40);
  piVar4 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x238) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x238) & 0xffff) * 2] != *(int *)(this + 0x238)) {
    piVar4 = (int *)0x0;
  }
  iVar5 = *(int *)(param_2 + 8);
  if (*(int *)(this + 0x23c) == 0) {
    return;
  }
  if (piVar4 == (int *)0x0) {
    return;
  }
  if ((((*(char *)(iVar5 + 0x8d) != '\0') &&
       (fVar6 = (float10)Prop_ReadFloat0x284(), fVar6 <= (float10)*(float *)(iVar5 + 0xa4))) ||
      (cVar3 = (**(code **)(*(int *)this + 0xbc))(iVar5), cVar3 != '\0')) ||
     (cVar3 = Check_StateNotIdle(), cVar3 != '\0')) goto LAB_008dff20;
  if (piVar4[0x18] == 0) {
    uVar7 = 2;
LAB_008dff1b:
    AnimState_Update(uVar7);
  }
  else {
    iVar5 = Wrap_VCall74NullGuard();
    if (iVar5 == 1) {
      uVar7 = 2;
      goto LAB_008dff1b;
    }
    iVar5 = Wrap_VCall74NullGuard();
    if (iVar5 == 5) {
      if (this[0x344] == (Object)0x0) {
        uVar7 = 2;
        goto LAB_008dff1b;
      }
    }
    else {
      iVar5 = Wrap_VCall74NullGuard();
      if ((iVar5 == 2) && (this[0x344] != (Object)0x0)) {
        uVar7 = 5;
        goto LAB_008dff1b;
      }
    }
  }
LAB_008dff20:
  this[0x334] = (Object)0x0;
  if ((_DAT_0127906c & 1) == 0) {
    _DAT_0127906c = _DAT_0127906c | 1;
    DAT_01279060 = 0;
    DAT_01279064 = 0;
    DAT_01279068 = 0;
  }
  *(undefined4 *)(this + 0x174) = DAT_01279060;
  *(undefined4 *)(this + 0x178) = DAT_01279064;
  *(undefined4 *)(this + 0x17c) = DAT_01279068;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)(this + 0x180) = DAT_01279040;
  *(undefined4 *)(this + 0x184) = DAT_01279044;
  iVar5 = 0;
  *(undefined4 *)(this + 0x188) = DAT_01279048;
  if (0 < *(int *)(this + 0x16c)) {
    do {
      iVar2 = *(int *)(*(int *)(this + 0x168) + iVar5 * 4);
      cVar3 = Tree_IsAncestorOf(DAT_01279404);
      if (cVar3 != '\0') {
        *(undefined1 *)(iVar2 + 0x5d) = 0;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(this + 0x16c));
  }
  cVar3 = (**(code **)(*piVar4 + 0x90))((float)dVar1);
  if (cVar3 == '\0') {
    std::bad_alloc::ctor_dtor();
  }
  else {
    (**(code **)(*piVar4 + 0x78))(*(undefined4 *)(this + 0x23c),0x3f800000);
    Vec_ResizeEhVector();
    std::bad_alloc::ctor_dtor();
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 4;
  }
  cVar3 = Obj_GetActiveFlagByte();
  if (cVar3 == '\0') {
    if (this[0x34a] == (Object)0x0) goto LAB_008e00a8;
    this[0x34a] = (Object)0x0;
    uVar7 = 0;
  }
  else {
    if (this[0x34a] != (Object)0x0) goto LAB_008e00a8;
    this[0x34a] = (Object)0x1;
    uVar7 = 1;
  }
  Handle_SetFlagOnEntry(uVar7);
LAB_008e00a8:
  iVar5 = Wrap_VCall74NullGuard();
  if (-1 < iVar5) {
    (**(code **)(*(int *)this + 0x134))(1);
  }
  return;
}



// 008e00d0  sr::VTV::vf59

undefined4 __thiscall sr::VTV::vf59(VTV *this,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  code *pcVar8;
  float fVar9;
  float fVar10;
  bool bVar11;
  char cVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  float *pfVar17;
  undefined1 *puVar18;
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  float fStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float fStack_23c;
  float fStack_238;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float fStack_20c;
  float fStack_208;
  int iStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  int iStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  undefined1 auStack_100 [48];
  undefined1 auStack_d0 [48];
  undefined1 auStack_a0 [48];
  undefined1 auStack_70 [48];
  undefined1 auStack_40 [60];
  
  if ((*(int *)(this + 0x78) == 4) &&
     (cVar12 = (**(code **)(*(int *)this + 0x1a0))(), cVar12 != '\0')) {
    if (this[0x336] != (VTV)0x0) {
      iVar13 = (**(code **)(*(int *)this + 0x1a4))();
      if (iVar13 != 0) {
        ::Stub_Empty();
      }
      this[0x336] = (VTV)0x0;
    }
    if (this[0x337] != (VTV)0x0) {
      (**(code **)(*(int *)this + 0x18c))(*(undefined4 *)(param_2 + 8));
    }
  }
  iVar13 = (**(code **)(*(int *)this + 0x1a4))();
  iStack_1b8 = (&g_HandleTable)[(*(uint *)(this + 0xa0) & 0xffff) * 2];
  fStack_1b4 = (float)(&g_HandleTable_check)[(*(uint *)(this + 0xa0) & 0xffff) * 2];
  iStack_1f4 = iVar13;
  if ((fStack_1b4 != *(float *)(this + 0xa0)) || (iStack_1b8 == 0)) {
    iVar14 = Handle_ResolveSelfC();
    if ((iVar14 == 0) || (this[0x333] == (VTV)0x0)) {
      if (iVar13 == 0) {
        return 0;
      }
      iVar13 = Wrap_VCall74NullGuard();
      if (iVar13 < 0) {
        return 0;
      }
      if (this[0x334] == (VTV)0x0) {
        return 0;
      }
      Class_ResetCountersAt0x24(this + 0x174);
      fVar1 = *(float *)(this + 0x1c0);
      fVar2 = *(float *)(this + 0x1cc);
      fVar3 = *(float *)(this + 0x1d8);
      fVar4 = *(float *)(this + 0x180);
      fVar5 = *(float *)(this + 0x184);
      fStack_260 = fVar1 * fStack_290 + fVar2 * fStack_28c + fVar3 * fStack_288;
      fStack_254 = fVar1 * fStack_284 + fVar2 * fStack_280 + fVar3 * fStack_27c;
      fStack_248 = fVar1 * fStack_278 + fVar2 * fStack_274 + fVar3 * fStack_270;
      fVar6 = *(float *)(this + 0x1dc);
      fStack_23c = fVar1 * fVar4 + fVar2 * fVar5 + fVar3 * *(float *)(this + 0x188) +
                   *(float *)(this + 0x1e4);
      fVar1 = *(float *)(this + 0x1d0);
      fVar2 = *(float *)(this + 0x1c4);
      fStack_25c = fVar1 * fStack_28c + fVar2 * fStack_290 + fVar6 * fStack_288;
      fStack_250 = fVar1 * fStack_280 + fVar2 * fStack_284 + fVar6 * fStack_27c;
      fStack_244 = fVar1 * fStack_274 + fVar2 * fStack_278 + fVar6 * fStack_270;
      fVar3 = *(float *)(this + 0x1e0);
      fStack_238 = fVar1 * fVar5 + fVar2 * fVar4 + fVar6 * *(float *)(this + 0x188) +
                   *(float *)(this + 0x1e8);
      fVar1 = *(float *)(this + 0x1d4);
      fVar2 = *(float *)(this + 0x1c8);
      fStack_258 = fVar1 * fStack_28c + fVar2 * fStack_290 + fVar3 * fStack_288;
      fStack_24c = fVar1 * fStack_280 + fVar2 * fStack_284 + fVar3 * fStack_27c;
      fVar7 = fVar1 * fStack_274 + fVar2 * fStack_278 + fVar3 * fStack_270;
      fVar6 = *(float *)(this + 0x1a8);
      fVar5 = fVar1 * fVar5 + fVar2 * fVar4 + fVar3 * *(float *)(this + 0x188) +
              *(float *)(this + 0x1ec);
      fVar1 = *(float *)(this + 0x19c);
      fVar2 = *(float *)(this + 400);
      fStack_290 = fVar1 * fStack_25c + fVar2 * fStack_260 + fVar6 * fStack_258;
      fStack_284 = fVar1 * fStack_250 + fVar2 * fStack_254 + fVar6 * fStack_24c;
      fStack_278 = fVar1 * fStack_244 + fVar2 * fStack_248 + fVar6 * fVar7;
      fStack_26c = fVar1 * fStack_238 + fVar2 * fStack_23c + fVar6 * fVar5 +
                   *(float *)(this + 0x1b4);
      fVar1 = *(float *)(this + 0x1ac);
      fVar2 = *(float *)(this + 0x1a0);
      fStack_28c = fVar2 * fStack_25c + fStack_260 * *(float *)(this + 0x194) + fVar1 * fStack_258;
      fVar3 = *(float *)(this + 0x194);
      fStack_280 = fVar2 * fStack_250 + fVar3 * fStack_254 + fVar1 * fStack_24c;
      fStack_274 = fVar3 * fStack_248 + fVar2 * fStack_244 + fVar1 * fVar7;
      fVar4 = *(float *)(this + 0x198);
      fStack_268 = fVar3 * fStack_23c + fVar2 * fStack_238 + fVar1 * fVar5 +
                   *(float *)(this + 0x1b8);
      fVar1 = *(float *)(this + 0x1b0);
      fVar2 = *(float *)(this + 0x1a4);
      fStack_288 = fVar2 * fStack_25c + fVar4 * fStack_260 + fVar1 * fStack_258;
      fStack_27c = fVar2 * fStack_250 + fVar4 * fStack_254 + fVar1 * fStack_24c;
      fStack_270 = fVar2 * fStack_244 + fVar4 * fStack_248 + fVar1 * fVar7;
      fStack_264 = fVar2 * fStack_238 + fVar4 * fStack_23c + fVar1 * fVar5 +
                   *(float *)(this + 0x1bc);
      pfVar17 = &fStack_290;
    }
    else {
      iVar13 = Handle_ResolveObject();
      iVar14 = Handle_ResolveSlotD();
      if (iVar13 != 0) {
        return 0;
      }
      if (iVar14 == 0) {
        return 0;
      }
      iVar13 = Handle_ResolveSlotD();
      Obj_CopyState12(iVar13 + 0x10);
      Mat4_MultiplyByLookup(&fStack_160);
      Mat4_ComposeRotationStep();
      fStack_130 = fStack_154 * fStack_1ec + fStack_160 * fStack_1f0 + fStack_148 * fStack_1e8;
      fStack_124 = fStack_1e0 * fStack_154 + fStack_1e4 * fStack_160 + fStack_1dc * fStack_148;
      fStack_118 = fStack_1d4 * fStack_154 + fStack_1d8 * fStack_160 + fStack_1d0 * fStack_148;
      fStack_10c = fStack_1c8 * fStack_154 + fStack_1cc * fStack_160 + fStack_1c4 * fStack_148 +
                   fStack_13c;
      fStack_12c = fStack_150 * fStack_1ec + fStack_15c * fStack_1f0 + fStack_144 * fStack_1e8;
      fStack_120 = fStack_150 * fStack_1e0 + fStack_15c * fStack_1e4 + fStack_144 * fStack_1dc;
      fStack_114 = fStack_150 * fStack_1d4 + fStack_15c * fStack_1d8 + fStack_144 * fStack_1d0;
      fStack_108 = fStack_150 * fStack_1c8 + fStack_15c * fStack_1cc + fStack_144 * fStack_1c4 +
                   fStack_138;
      fStack_128 = fStack_14c * fStack_1ec + fStack_158 * fStack_1f0 + fStack_140 * fStack_1e8;
      fStack_11c = fStack_14c * fStack_1e0 + fStack_158 * fStack_1e4 + fStack_140 * fStack_1dc;
      fStack_110 = fStack_14c * fStack_1d4 + fStack_158 * fStack_1d8 + fStack_140 * fStack_1d0;
      fStack_104 = fStack_14c * fStack_1c8 + fStack_158 * fStack_1cc + fStack_140 * fStack_1c4 +
                   fStack_134;
      pfVar17 = &fStack_130;
    }
    (**(code **)(*(int *)this + 0x90))(pfVar17);
    pcVar8 = *(code **)(*(int *)this + 0xb8);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 4;
    (*pcVar8)(0,0xffffffdf);
    return 1;
  }
  iVar13 = Handle_ResolveObject();
  iVar14 = Handle_ResolveSlotD();
  bVar11 = false;
  cVar12 = Tree_IsAncestorOf(DAT_01279f48);
  if (cVar12 == '\0') {
    if (iVar13 != 0) {
      Obj_CopyState12(iVar13 + 0x90);
      iVar13 = *(int *)this;
      uVar16 = Singleton_GetList(0);
      uVar16 = Singleton_GetList(uVar16);
      (**(code **)(iVar13 + 0x13c))(auStack_a0,uVar16);
      *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 4;
      return 1;
    }
    if (iVar14 != 0) {
      Mat4_MultiplyByLookup(auStack_70);
      iVar13 = *(int *)this;
      uVar16 = Singleton_GetList(0);
      uVar16 = Singleton_GetList(uVar16);
      (**(code **)(iVar13 + 0x13c))(auStack_70,uVar16);
      *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 4;
      return 1;
    }
    if (iStack_1f4 == 0) {
      return 0;
    }
    iVar13 = Wrap_VCall74NullGuard();
    if (iVar13 < 0) {
      return 0;
    }
    if (this[0x334] == (VTV)0x0) {
      return 0;
    }
    uVar16 = (**(code **)(*(int *)this + 0x8c))(auStack_40);
    Mat3x4_CopyFrom(uVar16);
    Basis_Orthonormalize();
    fVar1 = *(float *)(this + 0x220);
    fVar2 = *(float *)(this + 0x224);
    fVar3 = *(float *)(this + 0x228);
    fStack_17c = fStack_1b4 * fVar1 + fStack_1a8 * fVar2 + fStack_19c * fVar3;
    fStack_178 = fStack_1b0 * fVar1 + fStack_1a4 * fVar2 + fStack_198 * fVar3;
    fVar4 = *(float *)(this + 0x234);
    fVar5 = *(float *)(this + 0x22c);
    fStack_174 = fStack_1ac * fVar1 + fStack_1a0 * fVar2 + fStack_194 * fVar3;
    fVar1 = *(float *)(this + 0x230);
    fStack_170 = fVar5 * fStack_1b4 + fVar1 * fStack_1a8 + fVar4 * fStack_19c;
    fStack_16c = fVar5 * fStack_1b0 + fVar1 * fStack_1a4 + fVar4 * fStack_198;
    fStack_168 = fVar5 * fStack_1ac + fVar1 * fStack_1a0 + fVar4 * fStack_194;
    (**(code **)(*(int *)this + 0x13c))(&fStack_1b4,&fStack_17c,&fStack_170,0);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 4;
    return 1;
  }
  if (iVar13 == 0) {
    if (iVar14 == 0) goto LAB_008e024f;
    Mat4_MultiplyByLookup(auStack_d0);
    Adept::Entity::vf25((Entity *)this,auStack_d0,0);
    puVar18 = auStack_d0;
  }
  else {
    Obj_CopyState12(iVar13 + 0x90);
    Adept::Entity::vf25((Entity *)this,auStack_100,0);
    puVar18 = auStack_100;
  }
  CopyStruct48_Assign(puVar18);
  bVar11 = true;
LAB_008e024f:
  if ((((iStack_1f4 != 0) && (iVar15 = Wrap_VCall74NullGuard(), -1 < iVar15)) &&
      (this[0x334] != (VTV)0x0)) && (((iVar13 == 0 && (iVar14 == 0)) || (this[0x332] != (VTV)0x0))))
  {
    Class_ResetCountersAt0x24(this + 0x174);
    fVar1 = *(float *)(this + 0x1c0);
    fVar2 = *(float *)(this + 0x1cc);
    fVar3 = *(float *)(this + 0x1d8);
    fVar4 = *(float *)(this + 0x180);
    fVar5 = *(float *)(this + 0x184);
    fStack_230 = fStack_2c0 * fVar1 + fStack_2bc * fVar2 + fStack_2b8 * fVar3;
    fStack_224 = fStack_2b4 * fVar1 + fStack_2b0 * fVar2 + fStack_2ac * fVar3;
    fStack_218 = fStack_2a8 * fVar1 + fStack_2a4 * fVar2 + fStack_2a0 * fVar3;
    fVar6 = *(float *)(this + 0x1dc);
    fVar7 = *(float *)(this + 0x1d0);
    fStack_20c = fVar4 * fVar1 + fVar5 * fVar2 + *(float *)(this + 0x188) * fVar3 +
                 *(float *)(this + 0x1e4);
    fVar1 = *(float *)(this + 0x1c4);
    fStack_22c = fVar7 * fStack_2bc + fVar1 * fStack_2c0 + fVar6 * fStack_2b8;
    fStack_220 = fStack_2b0 * fVar7 + fStack_2b4 * fVar1 + fStack_2ac * fVar6;
    fStack_214 = fStack_2a4 * fVar7 + fStack_2a8 * fVar1 + fStack_2a0 * fVar6;
    fVar2 = *(float *)(this + 0x1e0);
    fVar3 = *(float *)(this + 0x1d4);
    fStack_208 = fVar5 * fVar7 + fVar4 * fVar1 + *(float *)(this + 0x188) * fVar6 +
                 *(float *)(this + 0x1e8);
    fVar1 = *(float *)(this + 0x1c8);
    fStack_228 = fVar3 * fStack_2bc + fVar1 * fStack_2c0 + fVar2 * fStack_2b8;
    fStack_21c = fStack_2b0 * fVar3 + fStack_2b4 * fVar1 + fStack_2ac * fVar2;
    fVar9 = fStack_2a4 * fVar3 + fStack_2a8 * fVar1 + fStack_2a0 * fVar2;
    fVar6 = *(float *)(this + 0x1a8);
    fVar7 = *(float *)(this + 400);
    fVar10 = fVar5 * fVar3 + fVar4 * fVar1 + *(float *)(this + 0x188) * fVar2 +
             *(float *)(this + 0x1ec);
    fVar1 = *(float *)(this + 0x19c);
    fStack_2c0 = fVar7 * fStack_230 + fStack_22c * fVar1 + fStack_228 * fVar6;
    fStack_2b4 = fStack_224 * fVar7 + fStack_220 * fVar1 + fStack_21c * fVar6;
    fStack_2a8 = fStack_218 * fVar7 + fStack_214 * fVar1 + fVar9 * fVar6;
    fVar2 = *(float *)(this + 0x1ac);
    fStack_29c = fStack_20c * fVar7 + fStack_208 * fVar1 + fVar10 * fVar6 + *(float *)(this + 0x1b4)
    ;
    fVar1 = *(float *)(this + 0x1a0);
    fStack_2bc = *(float *)(this + 0x194) * fStack_230 + fStack_22c * fVar1 + fStack_228 * fVar2;
    fVar3 = *(float *)(this + 0x194);
    fStack_2b0 = fStack_224 * fVar3 + fStack_220 * fVar1 + fStack_21c * fVar2;
    fStack_2a4 = fStack_218 * fVar3 + fStack_214 * fVar1 + fVar9 * fVar2;
    fVar4 = *(float *)(this + 0x1b0);
    fVar5 = *(float *)(this + 0x1a4);
    fStack_298 = fStack_20c * fVar3 + fStack_208 * fVar1 + fVar10 * fVar2 + *(float *)(this + 0x1b8)
    ;
    fVar1 = *(float *)(this + 0x198);
    fStack_2b8 = fVar1 * fStack_230 + fStack_22c * fVar5 + fStack_228 * fVar4;
    fStack_2ac = fStack_220 * fVar5 + fStack_224 * fVar1 + fStack_21c * fVar4;
    fStack_2a0 = fStack_214 * fVar5 + fStack_218 * fVar1 + fVar9 * fVar4;
    fStack_294 = fStack_208 * fVar5 + fStack_20c * fVar1 + fVar10 * fVar4 + *(float *)(this + 0x1bc)
    ;
    Adept::Entity::vf25((Entity *)this,&fStack_2c0,0);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 4;
    return 1;
  }
  if (bVar11) {
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 4;
    return 1;
  }
  return 0;
}



// 008e1790  sr::VTV::vf61

void __thiscall sr::VTV::vf61(VTV *this,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  LONG LVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  
  DAT_01959f3d = (undefined1)param_4;
  DAT_01959f3e = (undefined1)param_3;
  cVar2 = Str_IsBlankWide();
  if (cVar2 == '\0') {
    iVar4 = 0;
    DAT_01959f3c = 1;
    if (0 < *(int *)(this + 0x154)) {
      do {
        puVar5 = (undefined4 *)String_AssignFromWide(&param_3,param_2);
        pbVar8 = (byte *)*puVar5;
        pbVar9 = *(byte **)(*(int *)(this + 0x150) + iVar4 * 4);
        if (pbVar9 == (byte *)0x0) {
          if (pbVar8 == (byte *)0x0) {
            bVar10 = false;
          }
          else {
LAB_008e1955:
            bVar10 = true;
          }
        }
        else {
          if (pbVar8 == (byte *)0x0) goto LAB_008e1955;
          do {
            bVar1 = *pbVar9;
            bVar10 = bVar1 < *pbVar8;
            if (bVar1 != *pbVar8) {
LAB_008e1949:
              bVar10 = 1 - bVar10 != (uint)(bVar10 != 0);
              goto LAB_008e1957;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar9[1];
            bVar10 = bVar1 < pbVar8[1];
            if (bVar1 != pbVar8[1]) goto LAB_008e1949;
            pbVar9 = pbVar9 + 2;
            pbVar8 = pbVar8 + 2;
          } while (bVar1 != 0);
          bVar10 = false;
        }
LAB_008e1957:
        if ((param_3 != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_3 + -4)), LVar6 == 0)) {
          Mem_FreeOrRelease(param_3 + -4,DAT_011e86d8);
        }
        if (!bVar10) {
          *(bool *)(*(int *)(this + 0x140) + iVar4) =
               *(char *)(*(int *)(this + 0x140) + iVar4) == '\0';
          break;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(this + 0x154));
    }
    iVar4 = 0;
    if (0 < *(int *)(this + 0x164)) {
      do {
        puVar5 = (undefined4 *)String_AssignFromWide(&param_4,param_2);
        puVar7 = (undefined4 *)w_InterlockedIncrement(&param_3);
        pbVar8 = (byte *)*puVar7;
        pbVar9 = (byte *)*puVar5;
        if (pbVar8 == (byte *)0x0) {
          if (pbVar9 == (byte *)0x0) {
            bVar10 = false;
          }
          else {
LAB_008e1a31:
            bVar10 = true;
          }
        }
        else {
          if (pbVar9 == (byte *)0x0) goto LAB_008e1a31;
          do {
            bVar1 = *pbVar8;
            bVar10 = bVar1 < *pbVar9;
            if (bVar1 != *pbVar9) {
LAB_008e1a25:
              bVar10 = 1 - bVar10 != (uint)(bVar10 != 0);
              goto LAB_008e1a33;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar10 = bVar1 < pbVar9[1];
            if (bVar1 != pbVar9[1]) goto LAB_008e1a25;
            pbVar8 = pbVar8 + 2;
            pbVar9 = pbVar9 + 2;
          } while (bVar1 != 0);
          bVar10 = false;
        }
LAB_008e1a33:
        if ((param_3 != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_3 + -4)), LVar6 == 0)) {
          Mem_FreeOrRelease(param_3 + -4,DAT_011e86d8);
        }
        if ((param_4 != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_4 + -4)), LVar6 == 0)) {
          Mem_FreeOrRelease(param_4 + -4,DAT_011e86d8);
        }
        if (!bVar10) {
          *(bool *)(*(int *)(this + 0x148) + iVar4) =
               *(char *)(*(int *)(this + 0x148) + iVar4) == '\0';
          return;
        }
        iVar4 = iVar4 + 1;
        if (*(int *)(this + 0x164) <= iVar4) {
          return;
        }
      } while( true );
    }
  }
  else {
    iVar4 = *(int *)(this + 0x154);
    if (iVar4 != *(int *)(this + 0x144)) {
      if (iVar4 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(this + 0x140),DAT_011e86d8);
        *(undefined4 *)(this + 0x140) = 0;
      }
      else {
        if (*(int *)(this + 0x140) != 0) {
          Mem_FreeOrRelease(*(int *)(this + 0x140),DAT_011e86d8);
        }
        *(int *)(this + 0x144) = iVar4;
        uVar3 = std::bad_alloc::ctor_dtor(iVar4,&DAT_011e86e0);
        *(undefined4 *)(this + 0x140) = uVar3;
      }
    }
    iVar4 = 0;
    if (0 < *(int *)(this + 0x144)) {
      do {
        *(undefined1 *)(iVar4 + *(int *)(this + 0x140)) = DAT_01959f3c;
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(this + 0x144));
    }
    iVar4 = *(int *)(this + 0x164);
    if (iVar4 != *(int *)(this + 0x14c)) {
      if (iVar4 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(this + 0x148),DAT_011e86d8);
        *(undefined4 *)(this + 0x148) = 0;
      }
      else {
        if (*(int *)(this + 0x148) != 0) {
          Mem_FreeOrRelease(*(int *)(this + 0x148),DAT_011e86d8);
        }
        *(int *)(this + 0x14c) = iVar4;
        uVar3 = std::bad_alloc::ctor_dtor(iVar4,&DAT_011e86e0);
        *(undefined4 *)(this + 0x148) = uVar3;
      }
    }
    iVar4 = 0;
    if (0 < *(int *)(this + 0x14c)) {
      do {
        *(undefined1 *)(iVar4 + *(int *)(this + 0x148)) = DAT_01959f3c;
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(this + 0x14c));
      return;
    }
  }
  return;
}



// 008e1ac0  sr::VTV::vf60

int __thiscall sr::VTV::vf60(VTV *this,int *param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  LONG LVar4;
  int iVar5;
  int *piVar6;
  LONG *lpAddend;
  uint uVar7;
  int iVar8;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  int local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e65a59;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(local_1c + -0x28);
  ExceptionList = &local_c;
  uVar7 = 0;
  local_20 = 0;
  local_34 = (char *)*param_2;
  iVar8 = 0;
  if (local_34 != (char *)0x0) {
    InterlockedIncrement((LONG *)(local_34 + -4));
  }
  local_4 = 0;
  if (1 < *(int *)(local_34 + -4)) {
    std::bad_alloc::ctor_dtor(local_34);
  }
  String_ToLowerInPlace(uVar3);
  cVar2 = Str_CompareBytes(&local_34,"j_gun");
  if (cVar2 == '\0') {
    if ((local_34 != (char *)0x0) &&
       (LVar4 = InterlockedDecrement((LONG *)(local_34 + -4)), LVar4 == 0)) {
      Mem_FreeOrRelease(local_34 + -4,DAT_011e86d8);
    }
    ExceptionList = local_c;
    return -1;
  }
  local_30 = -1;
  local_10 = Table_GetEntryField_0071eba0();
  local_14 = StringPool_Intern(&local_34);
  if (local_14 != -1) {
    cVar2 = Slots_GetIfNotSentinel(local_14,&local_30);
    iVar1 = local_30;
    if (cVar2 != '\0') {
      if (local_34 == (char *)0x0) {
        ExceptionList = local_c;
        return local_30;
      }
      iVar8 = InterlockedDecrement((LONG *)(local_34 + -4));
      goto joined_r0x008e1e11;
    }
  }
  iVar1 = *(int *)(this + 0x154);
  local_28 = *(int *)(this + 0x164);
  local_24 = iVar1;
  if (((iVar1 != 0) && (iVar5 = strncmp(local_34,"j_",2), iVar5 == 0)) && (0 < iVar1)) {
    do {
      local_2c = *(int *)(*(int *)(this + 0x150) + iVar8 * 4);
      if (local_2c != 0) {
        InterlockedIncrement((LONG *)(local_2c + -4));
      }
      iVar1 = local_2c;
      local_4._0_1_ = 1;
      cVar2 = Str_CompareBytes(&local_34,local_2c);
      if (cVar2 == '\0') {
        local_4 = (uint)local_4._1_3_ << 8;
        local_30 = iVar8;
        if (iVar1 == 0) goto LAB_008e1de1;
        LVar4 = InterlockedDecrement((LONG *)(iVar1 + -4));
        if (LVar4 != 0) goto LAB_008e1de1;
        lpAddend = (LONG *)(local_2c + -4);
        goto LAB_008e1ddc;
      }
      piVar6 = (int *)Table_FindStringEntry_00469d70(local_18,"_blendweight_");
      uVar7 = uVar7 | 1;
      local_4 = CONCAT31(local_4._1_3_,2);
      local_20 = uVar7;
      if (*piVar6 == 0) {
LAB_008e1ca6:
        param_2 = (int *)((uint)param_2 & 0xffffff00);
      }
      else {
        piVar6 = (int *)Wrap_FindStringEntry(local_1c,&local_2c);
        uVar7 = 3;
        param_2 = (int *)CONCAT31(param_2._1_3_,1);
        if (*piVar6 == 0) goto LAB_008e1ca6;
      }
      if ((uVar7 & 2) != 0) {
        uVar7 = uVar7 & 0xfffffffd;
        RefBuf_ReleaseMember();
      }
      local_4 = 1;
      if ((uVar7 & 1) != 0) {
        uVar7 = uVar7 & 0xfffffffe;
        RefBuf_ReleaseMember();
      }
      local_4 = local_4 & 0xffffff00;
      if ((char)param_2 != '\0') {
        local_30 = iVar8;
        RefBuf_ReleaseMember();
        goto LAB_008e1de1;
      }
      RefBuf_ReleaseMember();
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_24);
  }
  if (local_28 != 0) {
    iVar8 = strncmp(local_34,"s_",2);
    if (iVar8 == 0) {
      iVar8 = 0;
      if (0 < local_28) {
        do {
          w_InterlockedIncrement(&param_2);
          piVar6 = param_2;
          cVar2 = Str_CompareBytes(&local_34,param_2);
          if (cVar2 == '\0') {
            local_30 = iVar8 + local_24;
            if (piVar6 != (int *)0x0) {
              lpAddend = piVar6 + -1;
              LVar4 = InterlockedDecrement(lpAddend);
              if (LVar4 == 0) {
LAB_008e1ddc:
                Mem_FreeOrRelease(lpAddend,DAT_011e86d8);
              }
            }
            break;
          }
          if (piVar6 != (int *)0x0) {
            LVar4 = InterlockedDecrement(piVar6 + -1);
            if (LVar4 == 0) {
              Mem_FreeOrRelease(piVar6 + -1,DAT_011e86d8);
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < local_28);
      }
    }
  }
LAB_008e1de1:
  if (local_14 != -1) {
    Class_SetSlotValue(local_14,local_30);
  }
  iVar1 = local_30;
  if (local_34 == (char *)0x0) {
    ExceptionList = local_c;
    return local_30;
  }
  iVar8 = InterlockedDecrement((LONG *)(local_34 + -4));
joined_r0x008e1e11:
  if (iVar8 == 0) {
    Mem_FreeOrRelease(local_34 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return iVar1;
}



// 008e1e40  sr::VTV::vf14

void __thiscall sr::VTV::vf14(VTV *this)

{
  int iVar1;
  OrderFormsrEvent *pOVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined1 auStack_22 [6];
  undefined1 auStack_1c [4];
  undefined **appuStack_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e65a8b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar5 = (&g_HandleTable)[(*(uint *)(this + 0x1c) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x1c) & 0xffff) * 2] != *(int *)(this + 0x1c)) {
    iVar5 = 0;
  }
  (**(code **)(*(int *)this + 0x1e4))(DAT_01106d90 ^ (uint)(auStack_22 + -0x12));
  if ((*(int *)(iVar5 + 0x100) != DAT_01277b08) || (*(int *)(iVar5 + 0x104) != DAT_01277b0c)) {
    iVar1 = Handle_ResolveObject();
    iVar1 = iVar1 + 0x90;
    pOVar2 = (OrderFormsrEvent *)Mem_AllocWithTlsHeap(0x100,DAT_01942e4c);
    if (pOVar2 == (OrderFormsrEvent *)0x0) {
      std::exception::exception((exception *)appuStack_18,&PTR_s_bad_allocation_0110581c,1);
      appuStack_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_18,(ThrowInfo *)&DAT_01050758);
    }
    pcVar10 = Entity_CloneFromTemplate;
    uVar9 = 0;
    uVar8 = 0;
    uVar7 = 0;
    uVar6 = 3;
    uStack_4 = 0;
    uVar3 = Havok_RayCastClosestHit(auStack_1c);
    piVar4 = (int *)OrderFormsrEvent::ctor_dtor
                              (pOVar2,iVar5 + 0x100,uVar3,uVar6,uVar7,iVar1,uVar8,uVar9,pcVar10);
    piVar4[0x21] = *(int *)(this + 0x80);
    uStack_4 = 0xffffffff;
    (**(code **)(*piVar4 + 0x20))(this,this,0,0);
    (**(code **)(*piVar4 + 8))();
  }
  Adept::Entity::vf14((Entity *)this);
  ExceptionList = local_c;
  return;
}



// 008e1fa0  sr::VTV::vf15

void __thiscall sr::VTV::vf15(VTV *this)

{
  int iVar1;
  int iVar2;
  OrderFormsrEvent *pOVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined1 auStack_12 [2];
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e65abb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((*(uint *)(this + 0x28) >> 3 & 1) == 0) {
    (**(code **)(*(int *)this + 0x1e4))(DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
    iVar1 = Table_GetEntryField_0071eba0();
    if ((*(char *)(DAT_01279074 + 0x10d) != '\0') &&
       ((*(int *)(iVar1 + 0x100) != DAT_01277b08 || (*(int *)(iVar1 + 0x104) != DAT_01277b0c)))) {
      iVar2 = Handle_ResolveObject();
      iVar2 = iVar2 + 0x90;
      pOVar3 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
      uStack_4 = 0;
      if (pOVar3 == (OrderFormsrEvent *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        pcVar10 = Entity_CloneFromTemplate;
        uVar9 = 0;
        uVar8 = 0;
        uVar7 = 0;
        uVar6 = 3;
        uVar4 = Havok_RayCastClosestHit(auStack_10);
        piVar5 = (int *)OrderFormsrEvent::ctor_dtor
                                  (pOVar3,iVar1 + 0x100,uVar4,uVar6,uVar7,iVar2,uVar8,uVar9,pcVar10)
        ;
      }
      iVar1 = *piVar5;
      piVar5[0x21] = *(int *)(this + 0x80);
      uStack_4 = 0xffffffff;
      uVar4 = (**(code **)(*(int *)this + 0x98))(0,0,0,0,0,0,0,0);
      (**(code **)(iVar1 + 0x18))(uVar4);
      (**(code **)(*piVar5 + 8))();
    }
    Adept::Entity::vf15((Entity *)this);
  }
  ExceptionList = local_c;
  return;
}



// 008e20e0  sr::Biped::vf76

void __thiscall sr::Biped::vf76(Biped *this)

{
  float fVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  OrderFormsrEvent *pOVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 unaff_EBX;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  code *pcVar15;
  float local_28;
  undefined **ppuStack_24;
  float local_20;
  undefined **appuStack_1c [3];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e65aeb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar4 = *(uint *)&this->field_0x1c & 0xffff;
  iVar9 = (&g_HandleTable)[uVar4 * 2];
  if ((&g_HandleTable_check)[uVar4 * 2] != *(int *)&this->field_0x1c) {
    iVar9 = 0;
  }
  if ((this->pv_284).field_0x4 == '\0') {
    uVar4 = (this->pv_284).a;
    uVar2 = (this->pv_284).b;
    local_28 = (float)(~uVar4 & uVar2 | ~uVar2 & uVar4);
  }
  else {
    Ordinal_5020((this->pv_284).blobA,(this->pv_284).blobB,&local_20,
                 DAT_01106d90 ^ (uint)(appuStack_1c + -7));
    local_28 = local_20;
  }
  local_28 = SUB84((double)local_28,0);
  fVar10 = (float10)(**(code **)(*(int *)this + 0x1dc))(iVar9);
  if (fVar10 < (float10)(double)CONCAT44(local_28,unaff_EBX)) {
    fVar10 = (float10)(**(code **)(*(int *)this + 0x1dc))(iVar9);
    fVar1 = (float)fVar10;
    if ((this->pv_284).field_0x4 == '\0') {
      uVar4 = (this->pv_284).a;
      (this->pv_284).b = ~uVar4 & (uint)fVar1 | ~(uint)fVar1 & uVar4;
    }
    else {
      Ordinal_5021((this->pv_284).blobA,(this->pv_284).blobB,fVar1);
    }
  }
  if ((*(char *)(DAT_01279074 + 0x10d) != '\0') ||
     (cVar3 = Query_IsSpecialTypeFlag(this), cVar3 == '\0')) {
    if (DAT_0127905c != (int *)0x0) {
      (**(code **)(*DAT_0127905c + 0xf4))(this,1);
    }
    if (*(char *)(iVar9 + 0x90) != '\0') {
      if (*(int *)&this->field_0x78 == 1) {
        (**(code **)(*(int *)this + 0xdc))(2,0);
      }
      this->field_0x340 = 1;
      *(undefined4 *)&this->field_0xa8 = *(undefined4 *)(iVar9 + 0xa8);
    }
  }
  if ((*(int *)(iVar9 + 0xf8) != DAT_01277b08) || (*(int *)(iVar9 + 0xfc) != DAT_01277b0c)) {
    iVar5 = Handle_ResolveObject();
    iVar5 = iVar5 + 0x90;
    pOVar6 = (OrderFormsrEvent *)Mem_AllocWithTlsHeap(0x100,DAT_01942e4c);
    if (pOVar6 == (OrderFormsrEvent *)0x0) {
      std::exception::exception((exception *)appuStack_1c,&PTR_s_bad_allocation_0110581c,1);
      appuStack_1c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_1c,(ThrowInfo *)&DAT_01050758);
    }
    pcVar15 = Entity_CloneFromTemplate;
    uVar14 = 0;
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 3;
    puStack_8 = (undefined1 *)0x0;
    uVar7 = Havok_RayCastClosestHit(&local_20);
    piVar8 = (int *)OrderFormsrEvent::ctor_dtor
                              (pOVar6,iVar9 + 0xf8,uVar7,uVar11,uVar12,iVar5,uVar13,uVar14,pcVar15);
    iVar9 = *piVar8;
    puStack_8 = (undefined1 *)0xffffffff;
    uVar7 = (**(code **)(*(int *)this + 0x98))(this,this,0,0,0,0,0,0);
    (**(code **)(iVar9 + 0x18))(uVar7);
    piVar8[0x21] = *(int *)&this->field_0x80;
    (**(code **)(*piVar8 + 8))();
  }
  uVar4 = *(uint *)&this->field_0x238 & 0xffff;
  if (((&g_HandleTable_check)[uVar4 * 2] == *(int *)&this->field_0x238) &&
     ((&g_HandleTable)[uVar4 * 2] != 0)) {
    AnimState_Update(4);
  }
  iVar9 = (**(code **)(*(int *)this + 0x20))();
  if ((iVar9 != 0) && (DAT_01942c1c != (int *)0x0)) {
    (**(code **)(*DAT_01942c1c + 0x6c))(iVar9);
  }
  ExceptionList = pvStack_10;
  return;
}



// 008e23d0  sr::Biped::vf83

void __thiscall sr::Biped::vf83(Biped *this)

{
  uint uVar1;
  char cVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  OrderFormsrEvent *pOVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
  code *pcVar16;
  undefined1 auStack_30 [4];
  OrderFormsrEvent *local_1c;
  undefined1 auStack_18 [4];
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e65b1b;
  local_c = ExceptionList;
  pvVar3 = (void *)(DAT_01106d90 ^ (uint)(auStack_30 + 4));
  ExceptionList = &local_c;
  uVar4 = *(uint *)&this->field_0x1c & 0xffff;
  local_14 = (&g_HandleTable)[uVar4 * 2];
  local_10 = (&g_HandleTable_check)[uVar4 * 2];
  if (local_10 == *(int *)&this->field_0x1c) {
    iVar9 = local_14;
  }
  else {
    iVar9 = 0;
  }
  if (*(float *)(iVar9 + 0x118) != 0.0) {
    if ((*(char *)(iVar9 + 0x8d) == '\0') ||
       (fVar10 = (float10)Prop_ReadFloat0x284(), (float10)*(float *)(iVar9 + 0xa4) < fVar10)) {
      if ((this->pv_284).field_0x4 == '\0') {
        uVar4 = (this->pv_284).a;
        uVar1 = (this->pv_284).b;
        local_1c = (OrderFormsrEvent *)(~uVar4 & uVar1 | ~uVar1 & uVar4);
      }
      else {
        Ordinal_5020((this->pv_284).blobA,(this->pv_284).blobB,&local_1c);
      }
      if ((float)local_1c <= *(float *)(iVar9 + 0x118)) {
        puVar14 = &this->field_0x308;
        iVar5 = HandleTable_Lookup2();
        if (iVar5 != 0) {
          ExceptionList = local_c;
          return;
        }
        if (*puVar14 != '\0') {
          ExceptionList = local_c;
          return;
        }
        cVar2 = Pair_CompareNotEqual(&DAT_01277b08);
        if (cVar2 == '\0') {
          ExceptionList = local_c;
          return;
        }
        pOVar6 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
        uStack_4 = 0;
        local_1c = pOVar6;
        if (pOVar6 == (OrderFormsrEvent *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          pcVar16 = Entity_CloneFromTemplate;
          uVar15 = 0;
          uVar13 = 0;
          uVar12 = 0;
          uVar11 = 3;
          uVar7 = Havok_RayCastClosestHit(auStack_18);
          piVar8 = (int *)OrderFormsrEvent::ctor_dtor
                                    (pOVar6,iVar9 + 0x120,uVar7,uVar11,uVar12,uVar13,puVar14,uVar15,
                                     pcVar16);
        }
        iVar9 = *piVar8;
        uStack_4 = 0xffffffff;
        uVar7 = (**(code **)(*(int *)this + 0x98))(this,this,0,0,0,0,1,0);
        (**(code **)(iVar9 + 0x18))(uVar7);
        (**(code **)(*piVar8 + 8))();
        ExceptionList = pvVar3;
        return;
      }
    }
    Class_ResetStateFlags(0);
  }
  ExceptionList = local_c;
  return;
}



// 008e25c0  sr::ObjectApplyCallback::vf00

void __thiscall sr::ObjectApplyCallback::vf00(void)

{
  std::bad_alloc::ctor_dtor();
  return;
}



// 008e25d0  Timer_DecayEntries

/* AI name (med): Decrements timers and removes expired list entries */

void Timer_DecayEntries(float param_1)

{
  float fVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  int *piVar4;
  float10 fVar5;
  
  piVar2 = DAT_0127905c;
  if ((DAT_0127905c != (int *)0x0) &&
     (piVar3 = (int *)**(int **)(in_ECX + 0x2b8), piVar3 != *(int **)(in_ECX + 0x2b8))) {
    do {
      fVar5 = (float10)(**(code **)(*piVar2 + 0xc4))();
      fVar1 = (float)piVar3[2] - (float)fVar5 * param_1;
      piVar3[2] = (int)fVar1;
      if (0.0 < fVar1) {
        piVar4 = (int *)*piVar3;
      }
      else {
        piVar4 = (int *)*piVar3;
        if (piVar3 != *(int **)(in_ECX + 0x2b8)) {
          *(int *)piVar3[1] = *piVar3;
          *(int *)(*piVar3 + 4) = piVar3[1];
          Mem_FreeOrRelease(piVar3,DAT_011e86d8);
          *(int *)(in_ECX + 700) = *(int *)(in_ECX + 700) + -1;
        }
      }
      piVar3 = piVar4;
    } while (piVar4 != *(int **)(in_ECX + 0x2b8));
  }
  return;
}



// 008e2700  Mat3x4_CopyFromHandleOrDefault

/* AI guess (low): Class_ResetPtrOrDefault - Uses default pointer when null, calls helper
   AI name (med): Copies 3x4 matrix, default from handle object */

void Mat3x4_CopyFromHandleOrDefault(int param_1)

{
  if (param_1 == 0) {
    param_1 = Handle_ResolveObject();
    param_1 = param_1 + 0x90;
  }
  Mat3x4_CopyFromBlock(param_1);
  return;
}



// 008e2730  sr::VTV::vf4D

void __thiscall sr::VTV::vf4D(VTV *this,char param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e65b48;
  local_c = ExceptionList;
  piVar1 = (int *)(&g_HandleTable)[(*(uint *)(this + 0xa0) & 0xffff) * 2];
  if (((&g_HandleTable_check)[(*(uint *)(this + 0xa0) & 0xffff) * 2] != *(int *)(this + 0xa0)) ||
     (piVar1 == (int *)0x0)) {
    this[0x347] = (VTV)0x1;
    return;
  }
  ExceptionList = &local_c;
  Sync_ResetEventAndEnter(DAT_01106d90 ^ (uint)(auStack_16 + -10));
  local_4 = 0;
  cVar2 = Tree_IsAncestorOf(DAT_01279f48);
  if (cVar2 == '\0') {
    (**(code **)(*piVar1 + 0x84))(1);
  }
  else if (param_2 == '\0') {
    if ((((char)piVar1[0xf] != '\0') &&
        (*(undefined1 *)(piVar1 + 0xf) = 0, *(char *)((int)piVar1 + 0x1d) != '\0')) &&
       (Obj_ClearSubHandleFlag(), (char)piVar1[7] == '\0')) {
      Init_OnceFlag();
    }
  }
  else if ((char)piVar1[0xf] == '\0') {
    iVar3 = Handle_ResolveObject();
    Mat3x4_CopyFromBlock(iVar3 + 0x90);
    *(undefined1 *)(piVar1 + 0xf) = 1;
    if (((char)piVar1[7] != '\0') &&
       (Obj_ReleaseOptionalHandle(), *(char *)((int)piVar1 + 0x1d) == '\0')) {
      Obj_MarkDirtyOnce();
    }
  }
  local_4 = 0xffffffff;
  CriticalSection_ReleaseSignal();
  ExceptionList = local_c;
  return;
}



// 008e28a0  Obj_CopyHeaderFields

/* AI guess (low): Pair_CopyFromSelf - copies two fields from object
   AI guess (low): Obj_CopyHeaderFields - Copies three int fields from object
   AI name (med): copies three int fields from source object */

void Obj_CopyHeaderFields(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// 008e28c0  Vec_DestroyArrayB

/* AI name (med): Destroys array elements then frees */

void Vec_DestroyArrayB(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,4,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_008dbab0);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 008e2a10  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0x70,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110581c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *(int *)iVar1 = iVar1;
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}



// 008e2b00  Vec_ResetAndFreeE

/* AI name (med): frees buffer pointer and zeroes three fields */

void Vec_ResetAndFreeE(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 008e2b30  std::bad_alloc::ctor_dtor

undefined4 * std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x70,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110581c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  if ((Moniker *)(puVar1 + 2) != (Moniker *)0x0) {
    Netlib::Moniker::ctor_dtor((Moniker *)(puVar1 + 2),param_3);
  }
  return puVar1;
}



// 008e2d10  sr::VTV::vf2A

void __thiscall sr::VTV::vf2A(VTV *this)

{
  int iVar1;
  
  iVar1 = (&g_HandleTable)[(*(uint *)(this + 0x1c) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x1c) & 0xffff) * 2] != *(int *)(this + 0x1c)) {
    iVar1 = 0;
  }
  if ((*(int *)(iVar1 + 0xe0) != DAT_01277b08) || (*(int *)(iVar1 + 0xe4) != DAT_01277b0c)) {
    this[0x345] = (VTV)0x0;
    Order_CreateFormsrEventOnce();
    if (*(int *)(this + 0x78) == 1) {
      (**(code **)(*(int *)this + 0xdc))(3,0);
    }
  }
  return;
}



// 008e2da0  sr::Biped::vf03

void __thiscall sr::Biped::vf03(Biped *this,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  Adept::Entity::vf03((Entity *)this,param_2);
  uVar3 = *(uint *)&this->field_0x1c & 0xffff;
  iVar5 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)&this->field_0x1c) {
    iVar5 = 0;
  }
  Cache_ReclaimStaleNodes();
  iVar4 = Cache_FindNextEntry();
  while (iVar4 != 0) {
    Pool_ReleaseNodes();
    cVar2 = Stub_ReturnTrue2();
    if ((cVar2 != '\0') && (*(int *)&this->field_0x78 == 1)) {
      (**(code **)(*(int *)this + 0xdc))(2,0);
    }
    iVar4 = Cache_FindNextEntry();
  }
  if (*(char *)(iVar5 + 0x88) != '\0') {
    if (*(int *)&this->field_0x78 == 1) {
      (**(code **)(*(int *)this + 0xdc))(2,0);
    }
    uVar1 = *(undefined4 *)(iVar5 + 0x94);
    this->field_0x341 = 1;
    *(undefined4 *)&this->field_0xa8 = uVar1;
  }
  uVar3 = *(uint *)&this->field_0x238 & 0xffff;
  if ((((&g_HandleTable_check)[uVar3 * 2] == *(int *)&this->field_0x238) &&
      ((&g_HandleTable)[uVar3 * 2] != 0)) && (*(int *)&this->field_0x78 == 1)) {
    (**(code **)(*(int *)this + 0xdc))(2,0);
  }
  if (((*(int *)(iVar5 + 0xe0) != DAT_01277b08) || (*(int *)(iVar5 + 0xe4) != DAT_01277b0c)) &&
     (*(int *)&this->field_0x78 == 1)) {
    (**(code **)(*(int *)this + 0xdc))(3,0);
  }
  return;
}



// 008e2f20  sr::VTV::vf2E

undefined4 __thiscall sr::VTV::vf2E(VTV *this,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_22 [14];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e65b78;
  local_14 = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_22 + -0xe);
  ExceptionList = &local_14;
  uVar1 = *(uint *)(this + 0x28);
  uVar3 = Adept::Entity::vf2E((Entity *)this,param_2,param_3);
  if (((uVar1 >> 2 & 1) != 0) && (this[0x343] == (VTV)0x0)) {
    Sync_ResetEventAndEnter(uVar2);
    local_c = 0;
    Cache_ReclaimStaleNodes();
    iVar4 = Cache_FindNextEntry();
    while (iVar4 != 0) {
      Pool_ReleaseNodes();
      if (*(int *)(iVar4 + 0x70) != 0) {
        Node_UpdateWorldTransform(this);
      }
      iVar4 = Cache_FindNextEntry();
    }
    local_c = 0xffffffff;
    CriticalSection_ReleaseSignal();
  }
  ExceptionList = local_14;
  return uVar3;
}



// 008e3010  Physics_CollectBodyPairs

/* AI name (med): havok body pair collector, flags collision when active */

void Physics_CollectBodyPairs(int param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  
  *(undefined1 *)(in_ECX + 0x344) = 0;
  iVar2 = *(int *)(param_1 + 8);
  if ((*(char *)(iVar2 + 0x8d) != '\0') &&
     (fVar3 = (float10)Prop_ReadFloat0x284(), fVar3 <= (float10)*(float *)(iVar2 + 0xa4))) {
    return;
  }
  if (*(char *)(in_ECX + 0x342) != '\0') {
    Cache_ReclaimStaleNodes();
    iVar2 = Cache_FindNextEntry();
    if (iVar2 != 0) {
      do {
        Pool_ReleaseNodes();
        cVar1 = Stub_ReturnTrue2();
        if ((cVar1 != '\0') &&
           (hkAllCdBodyPairCollector::ctor_dtor(*(undefined4 *)(param_1 + 0x10),in_ECX),
           *(char *)(iVar2 + 0x28) != '\0')) {
          *(undefined1 *)(in_ECX + 0x344) = 1;
        }
        iVar2 = Cache_FindNextEntry();
      } while (iVar2 != 0);
    }
  }
  iVar2 = Table_LookupByLow16D();
  if (iVar2 != 0) {
    hkAllCdBodyPairCollector::ctor_dtor(*(undefined4 *)(param_1 + 0x10),in_ECX);
  }
  return;
}



// 008e30f0  sr::Biped::vf1C

void __thiscall sr::Biped::vf1C(void)

{
  int iVar1;
  undefined1 auStack_22 [14];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e65ba8;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  Havok::Collidable::vf1C(DAT_01106d90 ^ (uint)(auStack_22 + -6));
  Sync_ResetEventAndEnter();
  local_c = 0;
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Pool_ReleaseNodes();
    Audio_SetActiveState(1);
    iVar1 = Cache_FindNextEntry();
  }
  local_c = 0xffffffff;
  CriticalSection_ReleaseSignal();
  ExceptionList = local_14;
  return;
}



// 008e31b0  sr::Biped::vf1B

void __thiscall sr::Biped::vf1B(void)

{
  int iVar1;
  undefined1 auStack_22 [14];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e65bd8;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  Havok::Collidable::vf1B(DAT_01106d90 ^ (uint)(auStack_22 + -6));
  Sync_ResetEventAndEnter();
  local_c = 0;
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Pool_ReleaseNodes();
    Audio_SetActiveState(0);
    iVar1 = Cache_FindNextEntry();
  }
  local_c = 0xffffffff;
  CriticalSection_ReleaseSignal();
  ExceptionList = local_14;
  return;
}



// 008e3270  sr::VTV::vf6E

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
sr::VTV::vf6E(VTV *this,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
             uint param_6)

{
  VTV *pVVar1;
  uint uVar2;
  int iVar3;
  OrderFormsrEvent *pOVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  code *pcVar11;
  undefined1 local_6630 [2];
  undefined1 auStack_662e [2];
  OrderFormsrEvent *local_662c;
  undefined **local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e65c19;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_6630;
  uVar2 = DAT_01106d90 ^ (uint)(local_6630 + -0x10);
  ExceptionList = &local_c;
  if (*(uint *)(this + 0x2f0) < param_6) {
    *(undefined4 *)(this + 0x2e0) = param_2;
    *(undefined4 *)(this + 0x2e4) = param_3;
    pVVar1 = this + 0x2e8;
    *(int *)pVVar1 = param_4;
    *(undefined4 *)(this + 0x2ec) = param_5;
    *(uint *)(this + 0x2f0) = param_6;
    if (this[0x2d8] != (VTV)0x0) {
      Handle_ResetAndNotifyTarget(uVar2);
    }
    this[0x2d8] = (VTV)0x1;
    if ((*(int *)pVVar1 != DAT_01277b08) || (*(int *)(this + 0x2ec) != DAT_01277b0c)) {
      Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)&local_6628);
      local_4 = 0;
      iVar3 = Stream_SerializeRecord(0,pVVar1,&local_6628,4,DAT_01959d18);
      Obj_SetIdDerivedField(this);
      Audio_SetActiveState(1);
      if (iVar3 == 0) {
        *(undefined4 *)(this + 0x2dc) = 0;
      }
      else {
        *(undefined4 *)(this + 0x2dc) = *(undefined4 *)(iVar3 + 4);
      }
      this[0x342] = (VTV)0x1;
      local_4 = 0xffffffff;
      local_6628 = Connect::ParamErrorBase::vftable;
      if (local_6624 != (void *)0x0) {
        _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
        Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
      }
    }
    if ((*(int *)(this + 0x2e0) != DAT_01277b08) || (*(int *)(this + 0x2e4) != DAT_01277b0c)) {
      iVar3 = Handle_ResolveObject();
      iVar3 = iVar3 + 0x90;
      pOVar4 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
      local_4 = 1;
      local_662c = pOVar4;
      if (pOVar4 == (OrderFormsrEvent *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        pcVar11 = Entity_CloneFromTemplate;
        uVar10 = 0;
        uVar9 = 0;
        uVar8 = 0;
        uVar7 = 3;
        uVar5 = Havok_RayCastClosestHit(local_6630);
        piVar6 = (int *)OrderFormsrEvent::ctor_dtor
                                  (pOVar4,this + 0x2e0,uVar5,uVar7,uVar8,iVar3,uVar9,uVar10,pcVar11)
        ;
      }
      iVar3 = *piVar6;
      local_4 = 0xffffffff;
      uVar5 = (**(code **)(*(int *)this + 0x98))(this,this,0,0,0,0,1,0);
      (**(code **)(iVar3 + 0x18))(uVar5);
      piVar6[0x21] = *(int *)(this + 0x80);
      (**(code **)(*piVar6 + 8))();
    }
  }
  (**(code **)(*(int *)this + 0x1e0))();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_6630);
  return;
}



// 008e34c0  sr::VTV::vf75

void __thiscall sr::VTV::vf75(VTV *this)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  OrderFormsrEvent *pOVar4;
  undefined4 uVar5;
  int *piVar6;
  OrderFormsrEvent *pOVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  code *pcVar12;
  undefined4 local_34;
  OrderFormsrEvent *local_30;
  int local_2c;
  undefined1 auStack_28 [4];
  undefined **appuStack_24 [3];
  undefined1 auStack_18 [4];
  int iStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e65c5b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_30 = (OrderFormsrEvent *)(&g_HandleTable)[(*(uint *)(this + 0x1c) & 0xffff) * 2];
  local_2c = (&g_HandleTable_check)[(*(uint *)(this + 0x1c) & 0xffff) * 2];
  if (local_2c == *(int *)(this + 0x1c)) {
    pOVar7 = local_30;
  }
  else {
    pOVar7 = (OrderFormsrEvent *)0x0;
  }
  if (this[0x288] == (VTV)0x0) {
    local_34 = (OrderFormsrEvent *)
               (~*(uint *)(this + 0x284) & *(uint *)(this + 0x298) |
               ~*(uint *)(this + 0x298) & *(uint *)(this + 0x284));
    local_30 = local_34;
  }
  else {
    Ordinal_5020(*(undefined4 *)(this + 0x290),*(undefined4 *)(this + 0x294),&local_34,
                 DAT_01106d90 ^ (uint)(auStack_28 + -0x1c));
  }
  pOVar4 = *(OrderFormsrEvent **)(pOVar7 + 0xa4);
  if ((float)pOVar4 < (float)local_34) {
    local_30 = pOVar4;
    if (this[0x288] == (VTV)0x0) {
      *(uint *)(this + 0x298) =
           ~*(uint *)(this + 0x284) & (uint)pOVar4 | ~(uint)pOVar4 & *(uint *)(this + 0x284);
    }
    else {
      Ordinal_5021(*(undefined4 *)(this + 0x290),*(undefined4 *)(this + 0x294),pOVar4);
    }
  }
  (**(code **)(*(int *)this + 0x228))();
  Handle_ResetAndNotifyTarget();
  (**(code **)(*(int *)this + 0x1e0))();
  uVar1 = *(undefined2 *)(this + 4);
  *(undefined8 *)(this + 0x2f8) = *(undefined8 *)(DAT_0126deec + 0x30);
  iVar3 = DAT_01279278;
  *(undefined4 *)(DAT_01279278 + 4) = 9;
  *(undefined4 *)(iVar3 + 8) = 0;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(undefined2 *)(iVar3 + 0x10) = uVar1;
  EventDispatcher_Broadcast(iVar3,DAT_01279268);
  if (((*(char *)(DAT_01279074 + 0x10d) != '\0') ||
      (cVar2 = Query_IsSpecialTypeFlag(this), cVar2 == '\0')) &&
     (pOVar7[0x8e] != (OrderFormsrEvent)0x0)) {
    if (*(int *)(this + 0x78) == 1) {
      (**(code **)(*(int *)this + 0xdc))(2,0);
    }
    this[0x340] = (VTV)0x1;
    *(undefined4 *)(this + 0xa8) = *(undefined4 *)(pOVar7 + 0xa0);
  }
  if ((*(int *)(pOVar7 + 0xf0) != DAT_01277b08) || (*(int *)(pOVar7 + 0xf4) != DAT_01277b0c)) {
    iVar3 = Handle_ResolveObject();
    iVar3 = iVar3 + 0x90;
    pOVar4 = (OrderFormsrEvent *)Mem_AllocWithTlsHeap(0x100,DAT_01942e4c);
    if (pOVar4 == (OrderFormsrEvent *)0x0) {
      std::exception::exception((exception *)appuStack_24,&PTR_s_bad_allocation_0110581c,1);
      appuStack_24[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_24,(ThrowInfo *)&DAT_01050758);
    }
    pcVar12 = Entity_CloneFromTemplate;
    uVar11 = 0;
    uVar10 = 0;
    uVar9 = 0;
    uVar8 = 3;
    uStack_4 = 0;
    local_30 = pOVar4;
    uVar5 = Havok_RayCastClosestHit(auStack_28);
    piVar6 = (int *)OrderFormsrEvent::ctor_dtor
                              (pOVar4,pOVar7 + 0xf0,uVar5,uVar8,uVar9,iVar3,uVar10,uVar11,pcVar12);
    iVar3 = *piVar6;
    uStack_4 = 0xffffffff;
    uVar5 = (**(code **)(*(int *)this + 0x98))(this,this,0,0,0,0,1,0);
    (**(code **)(iVar3 + 0x18))(uVar5);
    pcVar12 = *(code **)(*piVar6 + 8);
    piVar6[0x21] = *(int *)(this + 0x80);
    (*pcVar12)();
  }
  Class_ResetStateFlags(0);
  local_30 = (OrderFormsrEvent *)(&g_HandleTable)[(*(uint *)(this + 0x238) & 0xffff) * 2];
  local_2c = (&g_HandleTable_check)[(*(uint *)(this + 0x238) & 0xffff) * 2];
  if ((local_2c == *(int *)(this + 0x238)) && (local_30 != (OrderFormsrEvent *)0x0)) {
    AnimState_Update(3);
  }
  Obj_CopyHeaderFields(auStack_18);
  if (iStack_14 == iStack_10) {
    ExceptionList = local_c;
    return;
  }
  do {
    Anim_UpdateStateTimer();
  } while( true );
}



// 008e37e0  sr::VTV::vf63

void __thiscall sr::VTV::vf63(VTV *this,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  if ((*(char *)(param_2 + 0x8d) != '\0') &&
     (fVar4 = (float10)Prop_ReadFloat0x284(), fVar4 <= (float10)*(float *)(param_2 + 0xa4))) {
    return;
  }
  pcVar1 = *(code **)(*(int *)this + 0x1a4);
  this[0x337] = (VTV)0x0;
  iVar2 = (*pcVar1)();
  if ((iVar2 != 0) && (iVar3 = Wrap_VCall74NullGuard(), iVar3 == 0)) {
    iVar2 = *(int *)(iVar2 + 0x60);
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined1 *)(iVar2 + 0x19) = 0;
  }
  iVar2 = Handle_ResolveObject();
  Mat3x4_CopyFromBlock(iVar2 + 0x90);
  if (*(int *)(this + 0x78) == 4) {
    (**(code **)(*(int *)this + 0xdc))(*(undefined4 *)(this + 0x280),1);
  }
  return;
}



// 008e3870  Lookup_FindByString

/* AI name (med): binary search of sorted wide strings */

int Lookup_FindByString(undefined4 *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  bool bVar6;
  undefined1 local_c [4];
  int *local_8;
  int *local_4;
  
  Obj_CopyHeaderFields(local_c);
  if (local_8 != local_4) {
    puVar2 = (ushort *)*param_1;
    do {
      iVar3 = *local_8;
      puVar4 = *(ushort **)(iVar3 + 4);
      local_8 = local_8 + 1;
      puVar5 = puVar2;
      if (puVar4 == (ushort *)0x0) {
LAB_008e38e8:
        if (puVar5 == (ushort *)0x0) {
          return iVar3;
        }
      }
      else if (puVar2 != (ushort *)0x0) {
        do {
          uVar1 = *puVar4;
          bVar6 = uVar1 < *puVar5;
          if (uVar1 != *puVar5) {
LAB_008e38dc:
            puVar5 = (ushort *)((1 - (uint)bVar6) - (uint)(bVar6 != 0));
            goto LAB_008e38e8;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar4[1];
          bVar6 = uVar1 < puVar5[1];
          if (uVar1 != puVar5[1]) goto LAB_008e38dc;
          puVar4 = puVar4 + 2;
          puVar5 = puVar5 + 2;
        } while (uVar1 != 0);
        puVar5 = (ushort *)0x0;
        goto LAB_008e38e8;
      }
    } while (local_8 != local_4);
  }
  return 0;
}



// 008e3900  Obj_AllocFieldAndZeroTail

/* AI guess (low): Init_AllocFieldAt4 - Allocates object and zeroes trailing field
   AI guess (low): Obj_AllocFieldAndZeroTail - Allocates object and zeroes trailing field
   AI name (med): allocates object and zeroes trailing field */

void Obj_AllocFieldAndZeroTail(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 008e3920  Container_ClearAndFree

/* AI guess (low): Wrap_FreeObjectAfterCleanup - cleanup helper then frees owned object
   AI name (med): Clears list nodes then frees owned object */

void Container_ClearAndFree(void)

{
  int in_ECX;
  
  List_ClearNodes();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 008e3950  Obj_ReleaseBufferAndReset

/* AI name (med): frees buffer and zeroes vector fields */

void Obj_ReleaseBufferAndReset(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 008e3980  Container_AllocHeadAndZeroSize

/* AI guess (low): Container_InitEmpty - Allocates container head, zeroes size
   AI name (med): Allocates container head, zeroes size field */

void Container_AllocHeadAndZeroSize(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 008e3a50  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (iVar1 != 0) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 008e3a90  List_AppendRange

/* AI name (med): Walks linked range, appends nodes to ring list */

void List_AppendRange(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e65c80;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    iVar1 = std::bad_alloc::ctor_dtor(param_1,*(undefined4 *)(param_1 + 4),param_2 + 2);
    std::length_error::ctor_dtor(1);
    *(int *)(param_1 + 4) = iVar1;
    **(int **)(iVar1 + 4) = iVar1;
  }
  ExceptionList = local_10;
  return;
}



// 008e3b01  Catch_All@008e3b01

void Catch_All_008e3b01(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  
  puVar2 = *(undefined4 **)(unaff_EBP + 0xc);
  for (puVar1 = *(undefined4 **)(unaff_EBP + -0x18); puVar1 != puVar2;
      puVar1 = (undefined4 *)*puVar1) {
    List_EraseNode(unaff_EBP + 0xc,*(undefined4 *)(*(int *)(unaff_EBP + 8) + 4));
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008e3b50  sr::Biped::vf58

void __thiscall sr::Biped::vf58(Biped *this,int param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  float unaff_EBP;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float local_c;
  float afStack_8 [2];
  
  Adept::Entity::vf2C((Entity *)this,param_2);
  local_c = (float)*(double *)(DAT_0126deec + 0x40);
  (**(code **)(*(int *)this + 0x170))(local_c);
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    cVar5 = Query_IsSpecialTypeFlag(this);
    if (cVar5 != '\0') goto LAB_008e3c38;
  }
  if (this->field_0x340 == '\0') {
    if ((this->field_0x341 != '\0') &&
       (fVar9 = *(float *)&this->field_0xa8 - unaff_EBP, *(float *)&this->field_0xa8 = fVar9,
       fVar9 < 0.0)) {
      pcVar1 = *(code **)(*(int *)this + 0x1d4);
      this->field_0x341 = 0;
      (*pcVar1)(0);
    }
  }
  else {
    fVar9 = *(float *)&this->field_0xa8 - unaff_EBP;
    *(float *)&this->field_0xa8 = fVar9;
    if (fVar9 < 0.0) {
      pcVar1 = *(code **)(*(int *)this + 0x54);
      this->field_0x340 = 0;
      (*pcVar1)();
    }
  }
LAB_008e3c38:
  Physics_CollectBodyPairs(param_2);
  iVar2 = *(int *)(param_2 + 8);
  if (DAT_01279030 != 0) {
    if (this->field_0x2a0 == '\0') {
      local_c = (float)(~*(uint *)&this->field_0x29c & *(uint *)&this->field_0x2b0 |
                       ~*(uint *)&this->field_0x2b0 & *(uint *)&this->field_0x29c);
    }
    else {
      Ordinal_5020(*(undefined4 *)&this->field_0x2a8,*(undefined4 *)&this->field_0x2ac,&local_c);
    }
    fVar9 = 0.0;
    if (0.0 < local_c - *(float *)(iVar2 + 0xa4)) {
      if ((this->pv_284).field_0x4 == '\0') {
        uVar3 = (this->pv_284).a;
        uVar4 = (this->pv_284).b;
        afStack_8[0] = (float)(~uVar3 & uVar4 | ~uVar4 & uVar3);
      }
      else {
        Ordinal_5020((this->pv_284).blobA,(this->pv_284).blobB,afStack_8);
      }
      fVar9 = (afStack_8[0] - *(float *)(iVar2 + 0xa4)) / (local_c - *(float *)(iVar2 + 0xa4));
      fVar8 = 0.0;
      if ((fVar9 < 0.0) || (fVar8 = 1.0, 1.0 < fVar9)) {
        fVar9 = fVar8;
      }
    }
    Audio_SetRtpcIfEnabled(L"health",fVar9,this);
    fVar6 = (float10)(**(code **)(*(int *)this + 0x214))();
    local_c = 0.0;
    if ((float)fVar6 != 0.0) {
      fVar7 = (float10)(**(code **)(*(int *)this + 0x210))();
      local_c = (float)(fVar7 / (float10)(float)fVar6);
    }
    Audio_SetRtpcIfEnabled(L"essence",local_c,this);
  }
  (**(code **)(*(int *)this + 0x20c))();
  Timer_DecayEntries(unaff_EBP);
  Ai_IssueOrderEvent(iVar2);
  return;
}



// 008e3df0  IO_OpenResourceStream

/* AI name (med): Builds IO resource and stream, reads into object */

undefined4 IO_OpenResourceStream(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 local_54;
  undefined4 local_50;
  void *local_4c;
  undefined4 local_48;
  Resource local_44 [56];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e65cb0;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_44 + -0x1c);
  ExceptionList = &local_c;
  IO::Resource::ctor_dtor(local_44,&param_1,1,1);
  local_4 = 0;
  uVar3 = Serial_CreateObjectFromClass(local_44,param_3,4,DAT_01277a2c,uVar2);
  local_54 = 0;
  local_50 = 0;
  local_4c = (void *)0x0;
  local_48 = 0;
  local_4._0_1_ = 1;
  Node_DispatchToChildren(in_ECX + 600,in_ECX + 0x248,&local_54);
  local_4 = (uint)local_4._1_3_ << 8;
  if (local_4c != (void *)0x0) {
    iVar1 = (int)local_4c + -4;
    _eh_vector_destructor_iterator_
              (local_4c,0x18,*(int *)((int)local_4c + -4),Dtor_ReleaseMemberAndRefs);
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  IO::Stream::ctor_dtor((Stream *)local_44);
  ExceptionList = local_c;
  return uVar3;
}



// 008e3ee0  sr::VTV::vf66

undefined1 __thiscall
sr::VTV::vf66(VTV *this,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
             undefined4 param_6,undefined4 param_7,char param_8,char param_9,VTV param_10,
             VTV param_11)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  void *pvStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e65cd8;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x2cU;
  ExceptionList = &local_c;
  if (((*param_2 == DAT_01277b08) && (param_2[1] == DAT_01277b0c)) && (param_3 == 0)) {
    uVar2 = 1;
  }
  else {
    this[0x336] = param_10;
    if (*(int *)(this + 0x78) != 4) {
      (**(code **)(*(int *)this + 0x188))(uVar3);
      this[0x337] = param_11;
    }
    cVar1 = (**(code **)(*(int *)this + 0x1a0))();
    if ((cVar1 != '\0') || (param_8 != '\0')) {
      iVar4 = (**(code **)(*(int *)this + 0x1a4))();
      if (iVar4 != 0) {
        if (param_9 != '\0') {
          ::Stub_Empty();
        }
        uStack_1c = 0;
        uStack_18 = 0;
        pvStack_14 = (void *)0x0;
        uStack_10 = 0;
        uStack_4 = 0;
        uVar2 = Sched_EnqueueWithTlsSlot
                          (param_2,param_3,this + 600,this + 0x248,&uStack_1c,param_4,param_5,
                           param_6,param_7);
        uStack_4 = 0xffffffff;
        if (pvStack_14 != (void *)0x0) {
          iVar4 = (int)pvStack_14 + -4;
          _eh_vector_destructor_iterator_
                    (pvStack_14,0x18,*(int *)((int)pvStack_14 + -4),Dtor_ReleaseMemberAndRefs);
          Mem_FreeOrRelease(iVar4,DAT_011e86d8);
        }
        ExceptionList = local_c;
        return uVar2;
      }
    }
    uVar2 = 0;
  }
  ExceptionList = local_c;
  return uVar2;
}



// 008e4060  Obj_ResetAndFreeMember4

/* AI name (med): frees member at offset 4, zeros three fields */

void Obj_ResetAndFreeMember4(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 008e4110  Copy_DwordRange

/* AI name (med): copies count dwords from source to destination */

undefined4 * Copy_DwordRange(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = param_2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    puVar2 = puVar2 + 1;
  }
  return param_1 + param_2;
}



// 008e4140  Vec_InsertRangeB

/* AI guess (low): Vec4_InsertRangeB - vector range insert with growth, sibling of 8af5e0
   AI name (med): Vector range insert with capacity growth */

void Vec_InsertRangeB(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int extraout_ECX;
  int iVar4;
  uint uVar5;
  
  param_3 = (undefined4 *)*param_3;
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x3fffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (uVar5 < iVar1 + param_2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
        }
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5);
      uVar3 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Copy_DwordRange(uVar3,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      }
      *(int *)(in_ECX + 4) = iVar1;
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar5 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 4;
      return;
    }
    iVar1 = *(int *)(in_ECX + 8);
    iVar2 = param_2 * 4;
    if ((uint)(iVar1 - param_1 >> 2) < param_2) {
      w_memmove_s(param_1,iVar1,iVar2 + param_1);
      Copy_DwordRange(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3)
      ;
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      Std_FillRangeB(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    Std_FillRangeB(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 008e4320  sr::Object::ctor_dtor

void __thiscall sr::Object::ctor_dtor(Object *this)

{
  void *pvVar1;
  uint uVar2;
  int *piVar3;
  LONG LVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_22 [10];
  undefined1 auStack_18 [4];
  int *piStack_14;
  int *piStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e65e22;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_22 + -0x12);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  iVar6 = *(int *)(this + 0x23c);
  local_4 = 0x13;
  if (iVar6 != 0) {
    Dtor_ClearObjectArrays(uVar2);
    Mem_FreeOrRelease(iVar6,DAT_011e86d8);
  }
  Class_ResetStateFlags(1);
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x238) & 0xffff) * 2] == *(int *)(this + 0x238)) &&
     ((int *)(&g_HandleTable)[(*(uint *)(this + 0x238) & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[(*(uint *)(this + 0x238) & 0xffff) * 2] + 0x1c))();
  }
  Queue_DrainAndRelease();
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x2dc) & 0xffff) * 2] == *(int *)(this + 0x2dc)) &&
     ((&g_HandleTable)[(*(uint *)(this + 0x2dc) & 0xffff) * 2] != 0)) {
    piVar3 = (int *)Table_LookupByLow16D();
    (**(code **)(*piVar3 + 0x1c))();
  }
  iVar6 = 0;
  if (0 < *(int *)(this + 0x16c)) {
    do {
      (**(code **)(**(int **)(*(int *)(this + 0x168) + iVar6 * 4) + 0x1c))();
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(this + 0x16c));
  }
  Obj_CopyHeaderFields(auStack_18);
  if (piStack_14 != piStack_10) {
    do {
      iVar6 = *piStack_14;
      piVar3 = piStack_14 + 1;
      if (iVar6 != 0) {
        if ((*(int *)(iVar6 + 4) != 0) &&
           (LVar4 = InterlockedDecrement((LONG *)(*(int *)(iVar6 + 4) + -4)), LVar4 == 0)) {
          Mem_FreeOrRelease(*(int *)(iVar6 + 4) + -4,DAT_011e86d8);
        }
        Mem_FreeOrRelease(iVar6,DAT_011e86d8);
      }
      piStack_14 = piVar3;
    } while (piVar3 != piStack_10);
  }
  if (this[0x2d8] != (Object)0x0) {
    Handle_ResetAndNotifyTarget();
  }
  if (DAT_01279030 != 0) {
    Audio_UnregisterGameObjectLocked(this);
  }
  if ((*(int *)(this + 0x32c) != 0) &&
     (LVar4 = InterlockedDecrement((LONG *)(*(int *)(this + 0x32c) + -4)), LVar4 == 0)) {
    Mem_FreeOrRelease(*(int *)(this + 0x32c) + -4,DAT_011e86d8);
  }
  if ((*(int *)(this + 0x328) != 0) &&
     (LVar4 = InterlockedDecrement((LONG *)(*(int *)(this + 0x328) + -4)), LVar4 == 0)) {
    Mem_FreeOrRelease(*(int *)(this + 0x328) + -4,DAT_011e86d8);
  }
  local_4 = CONCAT31(local_4._1_3_,0x10);
  if (this[0x308] == (Object)0x0) {
    if (((&g_HandleTable_check)[(*(uint *)(this + 0x310) & 0xffff) * 2] == *(int *)(this + 0x310))
       && ((int *)(&g_HandleTable)[(*(uint *)(this + 0x310) & 0xffff) * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&g_HandleTable)[(*(uint *)(this + 0x310) & 0xffff) * 2] + 0x1c))();
      *(undefined4 *)(this + 0x310) = 0;
    }
  }
  else {
    this[0x308] = (Object)0x0;
    if (*(int **)(this + 0x30c) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x30c) + 4))();
      *(undefined4 *)(this + 0x30c) = 0;
    }
  }
  piVar3 = *(int **)(this + 0x2b8);
  piVar5 = (int *)*piVar3;
  *piVar3 = (int)piVar3;
  *(int *)(*(int *)(this + 0x2b8) + 4) = *(int *)(this + 0x2b8);
  *(undefined4 *)(this + 700) = 0;
  if (piVar5 != *(int **)(this + 0x2b8)) {
    do {
      piVar3 = (int *)*piVar5;
      Mem_FreeOrRelease(piVar5,DAT_011e86d8);
      piVar5 = piVar3;
    } while (piVar3 != (int *)*(int *)(this + 0x2b8));
  }
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x2b8),DAT_011e86d8);
  *(undefined4 *)(this + 0x2b8) = 0;
  *(undefined ***)(this + 0x2a4) = Generic::ObfuscatedTypeOf<float>::vftable;
  local_4._0_1_ = 0x14;
  Bitset_ClearForKey(this + 0x2ac,this + 0x2a8);
  *(undefined ***)(this + 0x2a4) = Generic::Obfuscated::vftable;
  *(undefined ***)(this + 0x28c) = Generic::ObfuscatedTypeOf<float>::vftable;
  local_4 = CONCAT31(local_4._1_3_,0x15);
  Bitset_ClearForKey(this + 0x294,this + 0x290);
  *(undefined ***)(this + 0x28c) = Generic::Obfuscated::vftable;
  if (*(int *)(this + 0x270) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x270),DAT_011e86d8);
  }
  if (*(int *)(this + 0x260) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x260),DAT_011e86d8);
  }
  pvVar1 = *(void **)(this + 0x250);
  local_4._0_1_ = 10;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,0x18,*(int *)((int)pvVar1 + -4),Dtor_ReleaseMemberAndRefs);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = *(void **)(this + 0x240);
  local_4 = CONCAT31(local_4._1_3_,9);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,4,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_008dbab0);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (*(int *)(this + 0x168) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x168),DAT_011e86d8);
  }
  if (*(int *)(this + 0x160) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x160),DAT_011e86d8);
  }
  if (*(int *)(this + 0x158) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x158),DAT_011e86d8);
  }
  pvVar1 = *(void **)(this + 0x150);
  local_4 = CONCAT31(local_4._1_3_,5);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseMember);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (*(int *)(this + 0x148) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x148),DAT_011e86d8);
  }
  if (*(int *)(this + 0x140) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x140),DAT_011e86d8);
  }
  if (*(int *)(this + 0xd8) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xd8),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  local_4._0_1_ = 1;
  if (this[0xbc] == (Object)0x0) {
    if (((&g_HandleTable_check)[(*(uint *)(this + 0xc4) & 0xffff) * 2] == *(int *)(this + 0xc4)) &&
       ((int *)(&g_HandleTable)[(*(uint *)(this + 0xc4) & 0xffff) * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&g_HandleTable)[(*(uint *)(this + 0xc4) & 0xffff) * 2] + 0x1c))();
      *(undefined4 *)(this + 0xc4) = 0;
    }
  }
  else {
    this[0xbc] = (Object)0x0;
    if (*(int **)(this + 0xc0) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0xc0) + 4))();
      *(undefined4 *)(this + 0xc0) = 0;
    }
  }
  local_4 = (uint)local_4._1_3_ << 8;
  Node_UnlinkAndDelete();
  local_4 = 0xffffffff;
  Havok::Collidable::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 008e4880  sr::VTV::vf5F

/* WARNING: Removing unreachable block (ram,0x008e4b05) */
/* WARNING: Removing unreachable block (ram,0x008e4b30) */
/* WARNING: Removing unreachable block (ram,0x008e4b37) */
/* WARNING: Removing unreachable block (ram,0x008e4b39) */
/* WARNING: Removing unreachable block (ram,0x008e4b3d) */
/* WARNING: Removing unreachable block (ram,0x008e4b40) */
/* WARNING: Removing unreachable block (ram,0x008e4b4e) */
/* WARNING: Removing unreachable block (ram,0x008e4b61) */
/* WARNING: Removing unreachable block (ram,0x008e4991) */
/* WARNING: Removing unreachable block (ram,0x008e49c1) */
/* WARNING: Removing unreachable block (ram,0x008e49d9) */
/* WARNING: Removing unreachable block (ram,0x008e49ea) */
/* WARNING: Removing unreachable block (ram,0x008e49fe) */
/* WARNING: Removing unreachable block (ram,0x008e49f6) */
/* WARNING: Removing unreachable block (ram,0x008e4a02) */
/* WARNING: Removing unreachable block (ram,0x008e4a06) */
/* WARNING: Removing unreachable block (ram,0x008e4a10) */
/* WARNING: Removing unreachable block (ram,0x008e4a35) */
/* WARNING: Removing unreachable block (ram,0x008e4a43) */
/* WARNING: Removing unreachable block (ram,0x008e4a5a) */
/* WARNING: Removing unreachable block (ram,0x008e4a67) */
/* WARNING: Removing unreachable block (ram,0x008e4a71) */
/* WARNING: Removing unreachable block (ram,0x008e4a78) */
/* WARNING: Removing unreachable block (ram,0x008e4a82) */
/* WARNING: Removing unreachable block (ram,0x008e4aa3) */
/* WARNING: Removing unreachable block (ram,0x008e4b9c) */
/* WARNING: Removing unreachable block (ram,0x008e4bc3) */
/* WARNING: Removing unreachable block (ram,0x008e4bce) */
/* WARNING: Removing unreachable block (ram,0x008e4bd0) */
/* WARNING: Removing unreachable block (ram,0x008e4bd4) */
/* WARNING: Removing unreachable block (ram,0x008e4bd8) */
/* WARNING: Removing unreachable block (ram,0x008e4be6) */
/* WARNING: Removing unreachable block (ram,0x008e4bf5) */

void __thiscall sr::VTV::vf5F(VTV *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  void *pvVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  float fVar12;
  undefined1 local_cf;
  undefined1 local_ce;
  undefined1 local_cd;
  undefined4 local_cc;
  int local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e65e4e;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_c4 = (&g_HandleTable)[(*(uint *)(this + 0x1c) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x1c) & 0xffff) * 2] != *(int *)(this + 0x1c)) {
    local_c4 = 0;
  }
  local_cc = (&g_HandleTable)[(*(uint *)(this + 0x60) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x60) & 0xffff) * 2] != *(int *)(this + 0x60)) {
    local_cc = 0;
  }
  cVar7 = Tree_IsAncestorOf();
  if (cVar7 != '\0') {
    local_ce = 0;
    Tree_CountNodesRecursive();
    if (*(int *)(this + 0x154) != 0) {
      pvVar6 = *(void **)(this + 0x150);
      if (pvVar6 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar6,4,*(int *)((int)pvVar6 + -4),RefBuf_ReleaseMember);
        Mem_FreeOrRelease();
      }
      *(undefined4 *)(this + 0x150) = 0;
      *(undefined4 *)(this + 0x154) = 0;
    }
    if (*(int *)(this + 0x15c) != 0) {
      Mem_FreeOrRelease();
      *(undefined4 *)(this + 0x158) = 0;
      *(undefined4 *)(this + 0x15c) = 0;
    }
    if (*(int *)(this + 0x164) != 0) {
      Mem_FreeOrRelease();
      *(int *)(this + 0x160) = 0;
      *(undefined4 *)(this + 0x164) = 0;
    }
    local_cd = 0;
    local_cf = 0;
    SharedBuf_CopyRef(&local_cd,&local_cf);
    Table_ResizeDualArrays();
    if (-1 < *(int *)(local_c4 + 0xc4)) {
      *(undefined4 *)(this + 0x170) = *(undefined4 *)(local_c4 + 0xc4);
      Entry_GetCurrentSlot();
      Mat3x4_CopyFromBlock();
      local_7c = *(float *)(this + 0x1d4);
      local_80 = *(float *)(this + 0x1d0);
      fVar1 = *(float *)(this + 0x1ec);
      fVar2 = *(float *)(this + 0x1c8);
      local_78 = *(float *)(this + 0x1d8);
      fVar3 = *(float *)(this + 0x1c0);
      fVar4 = *(float *)(this + 0x1cc);
      local_74 = *(float *)(this + 0x1dc);
      local_70 = *(float *)(this + 0x1e0);
      local_6c = *(float *)(this + 0x1e4);
      fVar5 = *(float *)(this + 0x1e8);
      *(float *)(this + 0x1d0) = local_80;
      *(float *)(this + 0x1d4) = local_74;
      *(float *)(this + 0x1c0) = fVar3;
      *(float *)(this + 0x1dc) = local_7c;
      *(float *)(this + 0x1e0) = local_70;
      fVar12 = -0.0 - local_6c;
      *(float *)(this + 0x1cc) = *(float *)(this + 0x1c4);
      *(float *)(this + 0x1c8) = local_78;
      *(float *)(this + 0x1e4) = (fVar12 * fVar3 - fVar5 * *(float *)(this + 0x1c4)) - fVar1 * fVar2
      ;
      *(float *)(this + 0x1d8) = fVar2;
      *(float *)(this + 0x1e8) = (fVar4 * fVar12 - fVar5 * local_80) - fVar1 * local_7c;
      *(float *)(this + 0x1c4) = fVar4;
      *(float *)(this + 0x1ec) = (local_78 * fVar12 - fVar5 * local_74) - fVar1 * local_70;
    }
    if (-1 < *(int *)(local_c4 + 0xb0)) {
      iVar9 = *(int *)(*(int *)(this + 0x160) +
                      (*(int *)(local_c4 + 0xb0) - *(int *)(this + 0x15c)) * 4);
      if (iVar9 == 0) {
        *(undefined4 *)(this + 0x108) = 0;
      }
      else {
        *(undefined4 *)(this + 0x108) = *(undefined4 *)(iVar9 + 4);
        Mat4_MultiplyByLookup();
        Mat34_InvertRigid();
        *(float *)(this + 0x110) = local_54 * local_bc + local_60 * local_c0 + local_48 * local_b8;
        *(float *)(this + 0x11c) = local_b0 * local_54 + local_b4 * local_60 + local_ac * local_48;
        *(float *)(this + 0x128) = local_a4 * local_54 + local_a8 * local_60 + local_a0 * local_48;
        *(float *)(this + 0x134) =
             local_98 * local_54 + local_9c * local_60 + local_94 * local_48 + local_3c;
        *(float *)(this + 0x114) = local_50 * local_bc + local_5c * local_c0 + local_44 * local_b8;
        *(float *)(this + 0x120) = local_5c * local_b4 + local_50 * local_b0 + local_44 * local_ac;
        *(float *)(this + 300) = local_50 * local_a4 + local_5c * local_a8 + local_44 * local_a0;
        *(float *)(this + 0x138) =
             local_50 * local_98 + local_5c * local_9c + local_44 * local_94 + local_38;
        *(float *)(this + 0x118) = local_4c * local_bc + local_58 * local_c0 + local_40 * local_b8;
        *(float *)(this + 0x124) = local_4c * local_b0 + local_58 * local_b4 + local_40 * local_ac;
        *(float *)(this + 0x130) = local_4c * local_a4 + local_58 * local_a8 + local_40 * local_a0;
        *(float *)(this + 0x13c) =
             local_4c * local_98 + local_58 * local_9c + local_40 * local_94 + local_34;
      }
    }
    iVar9 = *(int *)(this + 0x154);
    if (iVar9 != *(int *)(this + 0x144)) {
      if (iVar9 < 1) {
        Mem_FreeOrRelease();
        *(undefined4 *)(this + 0x140) = 0;
      }
      else {
        if (*(int *)(this + 0x140) != 0) {
          Mem_FreeOrRelease();
        }
        *(int *)(this + 0x144) = iVar9;
        uVar8 = std::bad_alloc::ctor_dtor();
        *(undefined4 *)(this + 0x140) = uVar8;
      }
    }
    iVar9 = 0;
    if (0 < *(int *)(this + 0x144)) {
      do {
        *(undefined1 *)(iVar9 + *(int *)(this + 0x140)) = 0;
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)(this + 0x144));
    }
    iVar9 = *(int *)(this + 0x164);
    if (iVar9 != *(int *)(this + 0x14c)) {
      if (iVar9 < 1) {
        Mem_FreeOrRelease();
        *(undefined4 *)(this + 0x148) = 0;
      }
      else {
        if (*(int *)(this + 0x148) != 0) {
          Mem_FreeOrRelease();
        }
        *(int *)(this + 0x14c) = iVar9;
        uVar8 = std::bad_alloc::ctor_dtor();
        *(undefined4 *)(this + 0x148) = uVar8;
      }
    }
    iVar9 = 0;
    if (0 < *(int *)(this + 0x14c)) {
      do {
        *(undefined1 *)(iVar9 + *(int *)(this + 0x148)) = 0;
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)(this + 0x14c));
    }
  }
  if (((*(int *)(local_c4 + 0x108) != DAT_01277b08) || (*(int *)(local_c4 + 0x10c) != DAT_01277b0c))
     && (this[0x338] != (VTV)0x0)) {
    iVar9 = std::bad_alloc::ctor_dtor();
    local_14 = 0;
    if (iVar9 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = std::bad_alloc::ctor_dtor();
    }
    *(undefined4 *)(this + 0x23c) = uVar8;
    local_14 = 0xffffffff;
    piVar10 = (int *)IO_OpenResourceStream();
    if (piVar10 == (int *)0x0) {
      *(undefined4 *)(this + 0x238) = 0;
    }
    else {
      *(int *)(this + 0x238) = piVar10[1];
    }
    piVar10[0x1c] = *(int *)(this + 4);
    piVar11 = (int *)State_MapSlotToIndex();
    if (*piVar11 == 5) {
      (**(code **)(*piVar10 + 100))();
    }
    else {
      AnimState_Update();
      cVar7 = w_GetCurrentThreadId();
      if (cVar7 == '\0') {
        ExceptionList = local_1c;
        return;
      }
    }
    (**(code **)(*piVar10 + 0x74))();
    (**(code **)(*piVar10 + 0x78))();
    Vec_ResizeEhVector();
    std::bad_alloc::ctor_dtor();
  }
  ExceptionList = local_1c;
  return;
}



// 008e53c0  Adept::PlayerIdentifier::ctor_dtor

void __thiscall Adept::PlayerIdentifier::ctor_dtor(PlayerIdentifier *this,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 auStack_124 [2];
  char local_122;
  char local_121;
  int local_120;
  int local_11c;
  PlayerIdentifier *local_118;
  int local_114;
  int local_110;
  undefined **local_10c;
  undefined4 local_108 [17];
  int local_c4;
  int local_c0;
  undefined **local_bc;
  undefined4 local_b8 [17];
  int local_74;
  int local_70;
  undefined4 local_6c [2];
  undefined **local_64;
  undefined1 local_60;
  int local_1c;
  int local_18;
  undefined4 local_14;
  char local_10;
  char local_f;
  undefined8 local_c;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)auStack_124;
  piVar5 = (int *)**(int **)(this + 0x2b8);
  iVar3 = *(int *)(param_2 + 0x30);
  local_11c = param_2;
  local_74 = 0;
  local_70 = -0x80000000;
  local_b8[0]._0_1_ = 0;
  local_bc = vftable;
  local_120 = 0;
  local_122 = '\0';
  local_121 = '\0';
  local_118 = this;
  if (iVar3 == 0) goto LAB_008e54b2;
  local_122 = *(int *)(param_2 + 0x2c) == 4;
  local_121 = *(int *)(param_2 + 0x2c) == 0x14;
  cVar1 = Tree_IsAncestorOf(DAT_019579e8);
  if (cVar1 == '\0') {
    cVar1 = Tree_IsAncestorOf(DAT_01959f38);
    if (cVar1 == '\0') goto LAB_008e54b2;
LAB_008e5487:
    iVar3 = HandleTable_ResolvePtr();
    if (iVar3 == 0) goto LAB_008e54b2;
  }
  else {
    uVar2 = HandleTable_ResolveE();
    cVar1 = Accessor_GetByte0x9ca(uVar2);
    if (cVar1 != '\0') {
      local_120 = iVar3;
      goto LAB_008e5487;
    }
  }
  iVar3 = Table_GetEntryIfValidB();
  if (iVar3 != 0) {
    Obj_CopyStateFrom(iVar3 + 0x10);
  }
LAB_008e54b2:
  if (piVar5 != *(int **)(this + 0x2b8)) {
    do {
      local_c4 = local_74;
      local_c0 = local_70;
      puVar6 = local_b8;
      puVar7 = local_108;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      local_10c = vftable;
      if ((piVar5[0x16] == local_74) && (piVar5[0x17] == local_70)) {
        local_114 = (&g_HandleTable)[(piVar5[0x18] & 0xffffU) * 2];
        local_110 = (&g_HandleTable_check)[(piVar5[0x18] & 0xffffU) * 2];
        if (local_110 == piVar5[0x18]) {
          iVar3 = local_114;
        }
        else {
          iVar3 = 0;
        }
        if (((local_120 == iVar3) && ((char)piVar5[0x19] == local_121)) &&
           (*(char *)((int)piVar5 + 0x65) == local_122)) {
          piVar5[2] = (int)(*(float *)(local_11c + 0x28) + (float)piVar5[2]);
          goto LAB_008e565a;
        }
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)*(int *)(this + 0x2b8));
    param_2 = local_11c;
  }
  local_c = *(undefined8 *)(DAT_0126deec + 0x30);
  local_1c = local_74;
  local_6c[0] = *(undefined4 *)(param_2 + 0x28);
  local_64 = vftable;
  local_18 = local_70;
  local_60 = 0;
  if (local_120 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = *(undefined4 *)(local_120 + 4);
  }
  iVar3 = *(int *)(this + 0x2b8);
  local_10 = local_121;
  local_f = local_122;
  iVar4 = std::bad_alloc::ctor_dtor(iVar3,*(undefined4 *)(iVar3 + 4),local_6c);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar3 + 4) = iVar4;
  **(int **)(iVar4 + 4) = iVar4;
LAB_008e565a:
  __security_check_cookie(local_4 ^ (uint)auStack_124);
  return;
}



// 008e5680  Obj_RemoveMatchingFromList

/* AI name (med): removes list entries matching callback result */

void Obj_RemoveMatchingFromList(undefined4 param_1)

{
  int iVar1;
  rsize_t _DstSize;
  char cVar2;
  int iVar3;
  LONG LVar4;
  int in_ECX;
  int *_Dst;
  
  _Dst = *(int **)(in_ECX + 0xd8);
  if (_Dst != *(int **)(in_ECX + 0xdc)) {
    do {
      iVar1 = *_Dst;
      cVar2 = Anim_AdvanceFadeProgress(param_1);
      if (cVar2 == '\0') {
        iVar3 = *(int *)(in_ECX + 0xdc) - (int)(_Dst + 1) >> 2;
        if (0 < iVar3) {
          _DstSize = iVar3 * 4;
          memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
        }
        *(int *)(in_ECX + 0xdc) = *(int *)(in_ECX + 0xdc) + -4;
        if (iVar1 != 0) {
          if ((*(int *)(iVar1 + 4) != 0) &&
             (LVar4 = InterlockedDecrement((LONG *)(*(int *)(iVar1 + 4) + -4)), LVar4 == 0)) {
            Mem_FreeOrRelease(*(int *)(iVar1 + 4) + -4,DAT_011e86d8);
          }
          Mem_FreeOrRelease(iVar1,DAT_011e86d8);
        }
      }
      else {
        _Dst = _Dst + 1;
      }
    } while (_Dst != *(int **)(in_ECX + 0xdc));
  }
  return;
}



// 008e5730  Init_AllocWithSentinel_8e5730

/* AI name (med): Allocates and sets fields to zero and -1 */

void Init_AllocWithSentinel_8e5730(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 008e57a0  List_SpliceNodes

/* AI guess (low): List_SpliceNodes - Relinks two list nodes and swaps their links
   AI name (med): Relinks two list nodes and swaps their links */

void List_SpliceNodes(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (in_ECX != param_2) {
    std::length_error::ctor_dtor(param_5);
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) - param_5;
  }
  **(int **)(param_3 + 4) = param_4;
  **(int **)(param_4 + 4) = param_1;
  **(int **)(param_1 + 4) = param_3;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_4 + 4);
  *(undefined4 *)(param_4 + 4) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(param_3 + 4) = uVar1;
  return;
}



// 008e57f0  Array_GetSlotPtr

/* AI name (med): computes pointer to element slot */

void Array_GetSlotPtr(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(in_ECX + 8) - iVar1 >> 2 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - iVar1 >> 2;
  }
  Vec_InsertRangeB(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 008e58c0  sr::ObjectApplyCallback::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ObjectApplyCallback * __thiscall
sr::ObjectApplyCallback::ctor_dtor(ObjectApplyCallback *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_32 [22];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e65f82;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_32 + -0xe);
  ExceptionList = &local_1c;
  Havok::Collidable::ctor_dtor(param_2);
  local_14 = 0;
  *(undefined ***)this = Object::vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(this + 0xb0) = uVar2;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0xffffffff;
  this[0xbc] = (ObjectApplyCallback)0x0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0;
  *(undefined4 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x16c) = 0;
  *(undefined4 *)(this + 0x238) = 0;
  *(undefined4 *)(this + 0x240) = 0;
  *(undefined4 *)(this + 0x244) = 0;
  *(undefined4 *)(this + 0x248) = 0;
  *(undefined4 *)(this + 0x24c) = 0;
  *(undefined4 *)(this + 0x250) = 0;
  *(undefined4 *)(this + 0x254) = 0;
  *(undefined4 *)(this + 600) = 0;
  *(undefined4 *)(this + 0x25c) = 0;
  *(undefined4 *)(this + 0x260) = 0;
  *(undefined4 *)(this + 0x264) = 0;
  *(undefined4 *)(this + 0x268) = 0;
  *(undefined4 *)(this + 0x26c) = 0;
  *(undefined4 *)(this + 0x270) = 0;
  *(undefined4 *)(this + 0x274) = 0;
  local_14._0_1_ = 0xd;
  *(undefined ***)(this + 0x278) = vftable;
  *(ObjectApplyCallback **)(this + 0x27c) = this;
  Generic::ObfuscatedTypeOf<float>::ctor_dtor((ObfuscatedTypeOf<float> *)(this + 0x28c));
  this[0x288] = (ObjectApplyCallback)0x1;
  local_14._0_1_ = 0xe;
  Generic::ObfuscatedTypeOf<float>::ctor_dtor((ObfuscatedTypeOf<float> *)(this + 0x2a4));
  this[0x2a0] = (ObjectApplyCallback)0x1;
  local_14._0_1_ = 0xf;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0x2b8) = uVar2;
  *(undefined4 *)(this + 700) = 0;
  *(undefined4 *)(this + 0x2dc) = 0;
  *(undefined4 *)(this + 0x2e0) = 0;
  *(undefined4 *)(this + 0x2e4) = 0;
  *(undefined4 *)(this + 0x2e8) = 0;
  *(undefined4 *)(this + 0x2ec) = 0;
  this[0x308] = (ObjectApplyCallback)0x0;
  *(undefined4 *)(this + 0x30c) = 0;
  *(undefined4 *)(this + 0x310) = 0;
  *(undefined4 *)(this + 0x314) = 0;
  *(undefined4 *)(this + 0x318) = 0;
  *(undefined4 *)(this + 0x31c) = 0;
  *(undefined4 *)(this + 800) = 0;
  *(undefined4 *)(this + 0x328) = 0;
  *(undefined4 *)(this + 0x32c) = 0;
  *(undefined8 *)(this + 0x300) = *(undefined8 *)(DAT_0126deec + 0x30);
  this[0x348] = (ObjectApplyCallback)0x0;
  this[0x349] = (ObjectApplyCallback)0x0;
  this[0x341] = (ObjectApplyCallback)0x0;
  this[0x340] = (ObjectApplyCallback)0x0;
  *(undefined4 *)(this + 0xa8) = 0;
  this[0x339] = (ObjectApplyCallback)0x0;
  this[0x345] = (ObjectApplyCallback)0x0;
  this[0x342] = (ObjectApplyCallback)0x1;
  this[0x343] = (ObjectApplyCallback)0x0;
  *(undefined4 *)(this + 0x2c0) = 0;
  *(undefined4 *)(this + 0x2c4) = 0xbf800000;
  *(undefined4 *)(this + 0x2c8) = 0;
  *(undefined4 *)(this + 0x2d0) = 0;
  *(undefined4 *)(this + 0x2d4) = 0;
  *(undefined4 *)(this + 0x2cc) = 0;
  this[0x330] = (ObjectApplyCallback)0x0;
  this[0x331] = (ObjectApplyCallback)0x0;
  this[0x335] = (ObjectApplyCallback)0x1;
  *(undefined4 *)(this + 0x1f0) = 0x3f800000;
  *(undefined4 *)(this + 500) = 0;
  *(undefined4 *)(this + 0x1f8) = 0;
  *(undefined4 *)(this + 0x1fc) = 0;
  *(undefined4 *)(this + 0x200) = 0x3f800000;
  *(undefined4 *)(this + 0x204) = 0;
  *(undefined4 *)(this + 0x208) = 0;
  *(undefined4 *)(this + 0x20c) = 0;
  *(undefined4 *)(this + 0x210) = 0x3f800000;
  *(undefined4 *)(this + 0x214) = 0;
  *(undefined4 *)(this + 0x218) = 0;
  *(undefined4 *)(this + 0x21c) = 0;
  this[0x337] = (ObjectApplyCallback)0x0;
  this[0x336] = (ObjectApplyCallback)0x0;
  local_14 = CONCAT31(local_14._1_3_,0x13);
  if (DAT_01942c7b != '\0') {
    Bits_SetMaskedValue(CONCAT22(*(undefined2 *)(this + 4),*(undefined2 *)(this + 4)));
    Bits_SetMaskedValue(CONCAT22(*(undefined2 *)(this + 4),*(undefined2 *)(this + 4)));
  }
  if (this[0x288] == (ObjectApplyCallback)0x0) {
    *(uint *)(this + 0x298) =
         ~*(uint *)(this + 0x284) & 0x3f800000 | *(uint *)(this + 0x284) & 0xc07fffff;
  }
  else {
    Ordinal_5021(*(undefined4 *)(this + 0x290),*(undefined4 *)(this + 0x294),0x3f800000);
  }
  if (this[0x2a0] == (ObjectApplyCallback)0x0) {
    *(uint *)(this + 0x2b0) =
         ~*(uint *)(this + 0x29c) & 0x3f800000 | *(uint *)(this + 0x29c) & 0xc07fffff;
  }
  else {
    Ordinal_5021(*(undefined4 *)(this + 0x2a8),*(undefined4 *)(this + 0x2ac),0x3f800000);
  }
  this[0x347] = (ObjectApplyCallback)0x0;
  this[0x344] = (ObjectApplyCallback)0x0;
  this[0x338] = (ObjectApplyCallback)0x0;
  uVar2 = Mat3x4_GetIdentitySingleton();
  Mat3x4_CopyFromBlock(uVar2);
  this[0x334] = (ObjectApplyCallback)0x0;
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  *(undefined4 *)(this + 0x174) = DAT_01277994;
  *(undefined4 *)(this + 0x178) = DAT_01277998;
  *(undefined4 *)(this + 0x17c) = DAT_0127799c;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *(undefined4 *)(this + 0x180) = DAT_012779a8;
  *(undefined4 *)(this + 0x184) = DAT_012779ac;
  *(undefined4 *)(this + 0x188) = DAT_012779b0;
  *(undefined4 *)(this + 0x194) = 0;
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 400) = 0x3f800000;
  *(undefined4 *)(this + 0x19c) = 0;
  *(undefined4 *)(this + 0x1a4) = 0;
  *(undefined4 *)(this + 0x1a0) = 0x3f800000;
  *(undefined4 *)(this + 0x1a8) = 0;
  *(undefined4 *)(this + 0x1ac) = 0;
  *(undefined4 *)(this + 0x1b0) = 0x3f800000;
  *(undefined4 *)(this + 0x1b4) = 0;
  *(undefined4 *)(this + 0x1b8) = 0;
  *(undefined4 *)(this + 0x1bc) = 0;
  *(undefined4 *)(this + 0x1c4) = 0;
  *(undefined4 *)(this + 0x1c8) = 0;
  *(undefined4 *)(this + 0x1c0) = 0x3f800000;
  *(undefined4 *)(this + 0x1cc) = 0;
  *(undefined4 *)(this + 0x1d4) = 0;
  *(undefined4 *)(this + 0x1d0) = 0x3f800000;
  *(undefined4 *)(this + 0x1d8) = 0;
  *(undefined4 *)(this + 0x1dc) = 0;
  *(undefined4 *)(this + 0x1e0) = 0x3f800000;
  *(undefined4 *)(this + 0x1e4) = 0;
  *(undefined4 *)(this + 0x1e8) = 0;
  *(undefined4 *)(this + 0x1ec) = 0;
  *(undefined4 *)(this + 0x23c) = 0;
  this[0x2d8] = (ObjectApplyCallback)0x0;
  this[0x34a] = (ObjectApplyCallback)0x0;
  *(undefined4 *)(this + 0x2e0) = DAT_01277b08;
  *(undefined4 *)(this + 0x2e4) = DAT_01277b0c;
  *(undefined4 *)(this + 0x2e8) = DAT_01277b08;
  *(undefined4 *)(this + 0x2ec) = DAT_01277b0c;
  *(undefined4 *)(this + 0x2f0) = 0;
  *(undefined4 *)(this + 0x324) = 0xffffffff;
  *(undefined8 *)(this + 0x2f8) = 0;
  if ((_DAT_01279310 & 1) == 0) {
    _DAT_01279310 = _DAT_01279310 | 1;
    DAT_01279300 = 0x3f800000;
    DAT_01279304 = 0x3f800000;
    DAT_01279308 = 0x3f800000;
    DAT_0127930c = 0x3f800000;
  }
  *(undefined4 *)(this + 0xf0) = DAT_01279300;
  *(undefined4 *)(this + 0xf4) = DAT_01279304;
  *(undefined4 *)(this + 0xf8) = DAT_01279308;
  *(undefined4 *)(this + 0xfc) = DAT_0127930c;
  this[0x346] = (ObjectApplyCallback)0x0;
  this[0x333] = (ObjectApplyCallback)0x0;
  *(undefined4 *)(this + 0x33c) = 0;
  if (DAT_01279030 != 0) {
    SoundMgr_RegisterGameObject(this);
  }
  ExceptionList = local_1c;
  return this;
}



// 008e5f60  sr::Object::vf00

Object * __thiscall sr::Object::vf00(Object *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008e5f90  sr::Object::vf01

void __thiscall sr::Object::vf01(Object *this,int *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  int *piVar17;
  undefined4 *puVar18;
  uint *puVar19;
  int iVar20;
  int iStack_84;
  uint uStack_60;
  uint uStack_5c;
  int iStack_58;
  undefined4 local_54;
  int iStack_50;
  int aiStack_4c [3];
  undefined **appuStack_40 [3];
  undefined **local_34 [3];
  undefined **appuStack_28 [3];
  undefined **appuStack_1c [3];
  int *piStack_10;
  int iStack_4;
  
  iVar5 = param_4;
  uVar4 = Table_FindIndexBinary(param_3,DAT_01959f38);
  Havok::Collidable::vf01(param_2,uVar4,iVar5);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&local_54,4);
    if (this[0x288] == (Object)0x0) {
      *(uint *)(this + 0x298) =
           ~*(uint *)(this + 0x284) & uStack_5c | ~uStack_5c & *(uint *)(this + 0x284);
    }
    else {
      Ordinal_5021(*(undefined4 *)(this + 0x290),*(undefined4 *)(this + 0x294),uStack_5c);
    }
    (**(code **)(*param_2 + 0x18))(&iStack_58,4);
    if (this[0x2a0] == (Object)0x0) {
      *(uint *)(this + 0x2b0) =
           ~*(uint *)(this + 0x29c) & uStack_60 | ~uStack_60 & *(uint *)(this + 0x29c);
    }
    else {
      Ordinal_5021(*(undefined4 *)(this + 0x2a8),*(undefined4 *)(this + 0x2ac),uStack_60);
    }
    Stream_ReadWString(param_2,this + 0x328);
    Stream_ReadWString(param_2,this + 0x32c);
    iVar5 = Table_GetEntryField_0071eba0();
    if (*(char *)(DAT_0126de9c + 0x20) == '\0') {
      uVar1 = *(uint *)(iVar5 + 0x98);
      if (this[0x288] == (Object)0x0) {
        *(uint *)(this + 0x298) =
             ~*(uint *)(this + 0x284) & uVar1 | ~uVar1 & *(uint *)(this + 0x284);
      }
      else {
        Ordinal_5021(*(undefined4 *)(this + 0x290),*(undefined4 *)(this + 0x294),uVar1);
      }
      uVar1 = *(uint *)(iVar5 + 0x98);
      if (this[0x2a0] == (Object)0x0) {
        *(uint *)(this + 0x2b0) =
             ~*(uint *)(this + 0x29c) & uVar1 | ~uVar1 & *(uint *)(this + 0x29c);
      }
      else {
        Ordinal_5021(*(undefined4 *)(this + 0x2a8),*(undefined4 *)(this + 0x2ac),uVar1);
      }
      cVar3 = Str_IsBlankWide();
      if (cVar3 == '\0') {
        Class_InsertUnderLock(this);
      }
    }
    iVar20 = 0;
    if (0 < *(int *)(iVar5 + 0xd8)) {
      do {
        iVar6 = *(int *)(iVar5 + 0xd4) + iVar20 * 8;
        if ((*(int *)(*(int *)(iVar5 + 0xd4) + iVar20 * 8) != DAT_01277b08) ||
           (*(int *)(iVar6 + 4) != DAT_01277b0c)) {
          iVar6 = Stream_SerializeRecord(0,iVar6,param_4,4,DAT_01959d18);
          if (iVar6 == 0) {
            local_54 = 0;
          }
          else {
            local_54 = *(undefined4 *)(iVar6 + 4);
          }
          iVar6 = *(int *)(this + 0xb0);
          iVar7 = std::bad_alloc::ctor_dtor(iVar6,*(undefined4 *)(iVar6 + 4),&local_54);
          std::length_error::ctor_dtor(1);
          *(int *)(iVar6 + 4) = iVar7;
          **(int **)(iVar7 + 4) = iVar7;
          Obj_SetIdDerivedField(this);
          param_4 = iStack_4;
        }
        iVar20 = iVar20 + 1;
      } while (iVar20 < *(int *)(iVar5 + 0xd8));
    }
    *(undefined4 *)(this + 0x2dc) = 0;
    uVar1 = *(uint *)(iVar5 + 0x114);
    if (uVar1 != *(uint *)(this + 0x244)) {
      if ((int)uVar1 < 1) {
        pvVar9 = *(void **)(this + 0x240);
        if (pvVar9 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar9,4,*(int *)((int)pvVar9 + -4),(_func_void_void_ptr *)&LAB_008dbab0);
          Mem_FreeOrRelease((int)pvVar9 + -4,DAT_011e86d8);
        }
        *(undefined4 *)(this + 0x240) = 0;
      }
      else {
        uVar14 = -(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 4);
        puVar8 = (uint *)Mem_AllocWithTlsHeap
                                   (-(uint)(0xfffffffb < uVar14) | uVar14 + 4,DAT_011e86e0);
        if (puVar8 == (uint *)0x0) {
          std::exception::exception((exception *)appuStack_28,&PTR_s_bad_allocation_0110581c,1);
          appuStack_28[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(appuStack_28,(ThrowInfo *)&DAT_01050758);
        }
        puVar16 = puVar8 + 1;
        *puVar8 = uVar1;
        puVar8 = puVar16;
        _eh_vector_constructor_iterator_
                  (puVar16,4,uVar1,(_func_void_void_ptr *)&LAB_008dbd50,
                   (_func_void_void_ptr *)&LAB_008dbab0);
        if (*(int *)(this + 0x240) != 0) {
          uVar14 = uVar1;
          if ((int)*(uint *)(this + 0x244) <= (int)uVar1) {
            uVar14 = *(uint *)(this + 0x244);
          }
          for (; uVar14 != 0; uVar14 = uVar14 - 1) {
            iVar20 = (uVar14 - 1) * 4;
            uVar15 = *(uint *)(*(int *)(this + 0x240) + iVar20) & 0xffff;
            uVar4 = (&g_HandleTable)[uVar15 * 2];
            if ((&g_HandleTable_check)[uVar15 * 2] != *(int *)(*(int *)(this + 0x240) + iVar20)) {
              uVar4 = 0;
            }
            puVar19 = puVar8;
            Handle_AssignNodeRef(uVar4);
            puVar16 = puVar8;
            puVar8 = puVar19;
          }
          pvVar9 = *(void **)(this + 0x240);
          if (pvVar9 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar9,4,*(int *)((int)pvVar9 + -4),(_func_void_void_ptr *)&LAB_008dbab0);
            Mem_FreeOrRelease((int)pvVar9 + -4,DAT_011e86d8);
          }
        }
        *(uint **)(this + 0x240) = puVar16;
      }
      *(uint *)(this + 0x244) = uVar1;
    }
    iVar20 = iStack_4;
    iVar6 = 0;
    if (0 < (int)uVar1) {
      do {
        iVar7 = *(int *)(iVar5 + 0x110) + iVar6 * 8;
        if ((*(int *)(*(int *)(iVar5 + 0x110) + iVar6 * 8) != DAT_01277b08) ||
           (*(int *)(iVar7 + 4) != DAT_01277b0c)) {
          uVar4 = Resource_LoadAndPublish(iVar7,iVar20);
          Handle_AssignNodeRef(uVar4);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)uVar1);
    }
    iStack_50 = DAT_01277b08;
    iVar5 = (&g_HandleTable)[(*(uint *)(this + 0x60) & 0xffff) * 2];
    aiStack_4c[0] = DAT_01277b0c;
    if ((((&g_HandleTable_check)[(*(uint *)(this + 0x60) & 0xffff) * 2] == *(int *)(this + 0x60)) &&
        (iVar5 != 0)) && (cVar3 = Tree_IsAncestorOf(DAT_01279330), cVar3 != '\0')) {
      iStack_50 = *(int *)(iVar5 + 0x220);
      aiStack_4c[0] = *(int *)(iVar5 + 0x224);
      if ((iStack_50 != DAT_01277b08) || (aiStack_4c[0] != DAT_01277b0c)) {
        this[0x338] = (Object)0x1;
        if (*(int *)(this + 0x25c) < 1) {
          *(undefined4 *)(this + 0x25c) = 1;
        }
        if (*(int *)(this + 0x264) < 1) {
          uVar14 = *(uint *)(this + 0x25c);
          iVar5 = *(int *)(this + 600);
          if (uVar14 != *(uint *)(this + 0x264)) {
            if ((int)uVar14 < 1) {
              Mem_FreeOrRelease(*(undefined4 *)(this + 0x260),DAT_011e86d8);
              *(undefined4 *)(this + 0x260) = 0;
            }
            else {
              iVar20 = std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)uVar14 * 8 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar14 * 8),&DAT_011e86e0);
              if (*(int *)(this + 0x260) != 0) {
                iVar6 = *(int *)(this + 0x264);
                if (iVar5 < *(int *)(this + 0x264)) {
                  iVar6 = iVar5;
                }
                while (iVar6 != 0) {
                  iVar5 = *(int *)(this + 0x260);
                  iVar7 = iVar6 + -1;
                  *(undefined4 *)(iVar20 + iVar7 * 8) = *(undefined4 *)(iVar5 + -8 + iVar6 * 8);
                  *(undefined4 *)(iVar20 + 4 + iVar7 * 8) = *(undefined4 *)(iVar5 + 4 + iVar7 * 8);
                  iVar6 = iVar7;
                }
                Mem_FreeOrRelease(*(undefined4 *)(this + 0x260),DAT_011e86d8);
              }
              *(int *)(this + 0x260) = iVar20;
            }
            *(uint *)(this + 0x264) = uVar14;
          }
        }
        *(undefined4 *)(this + 600) = 1;
        iStack_84 = Resource_LoadAndPublish(&iStack_50,iStack_4);
        piVar17 = *(int **)(this + 0x260);
        piVar17[1] = iStack_84;
        *piVar17 = (int)(this + 0x278);
        iVar20 = *(int *)(this + 0x268);
        iVar5 = iVar20 + 1;
        if (*(int *)(this + 0x26c) < iVar5) {
          *(int *)(this + 0x26c) = iVar5;
        }
        if (*(int *)(this + 0x274) < iVar5) {
          uVar14 = *(uint *)(this + 0x26c);
          iVar6 = *(int *)(this + 0x268);
          if (uVar14 != *(uint *)(this + 0x274)) {
            if ((int)uVar14 < 1) {
              Mem_FreeOrRelease(*(undefined4 *)(this + 0x270),DAT_011e86d8);
              *(undefined4 *)(this + 0x270) = 0;
            }
            else {
              pvVar9 = (void *)std::bad_alloc::ctor_dtor
                                         (-(uint)((int)((ulonglong)uVar14 * 4 >> 0x20) != 0) |
                                          (uint)((ulonglong)uVar14 * 4),&DAT_011e86e0);
              if (pvVar9 == (void *)0x0) {
                pvVar9 = (void *)0x0;
              }
              else {
                _vector_constructor_iterator_
                          (pvVar9,4,uVar14,(_func_void_ptr_void_ptr *)&LAB_00888dd0);
              }
              if (*(int *)(this + 0x270) != 0) {
                iVar7 = *(int *)(this + 0x274);
                if (iVar6 < *(int *)(this + 0x274)) {
                  iVar7 = iVar6;
                }
                for (; iVar7 != 0; iVar7 = iVar7 + -1) {
                  *(undefined4 *)((int)pvVar9 + (iVar7 + -1) * 4) =
                       *(undefined4 *)(*(int *)(this + 0x270) + -4 + iVar7 * 4);
                }
                Mem_FreeOrRelease(*(undefined4 *)(this + 0x270),DAT_011e86d8);
              }
              *(void **)(this + 0x270) = pvVar9;
            }
            *(uint *)(this + 0x274) = uVar14;
          }
        }
        *(int *)(this + 0x268) = iVar5;
        puVar12 = (undefined4 *)(*(int *)(this + 0x270) + iVar20 * 4);
        if (iStack_84 == 0) {
          *puVar12 = 0;
        }
        else {
          *puVar12 = *(undefined4 *)(iStack_84 + 4);
          iVar5 = uVar1 + 2;
          if (*(int *)(this + 0x24c) < iVar5) {
            *(int *)(this + 0x24c) = iVar5;
          }
          if (*(int *)(this + 0x254) < iVar5) {
            uVar14 = *(uint *)(this + 0x24c);
            iVar5 = *(int *)(this + 0x248);
            if (uVar14 != *(uint *)(this + 0x254)) {
              if ((int)uVar14 < 1) {
                pvVar9 = *(void **)(this + 0x250);
                if (pvVar9 != (void *)0x0) {
                  _eh_vector_destructor_iterator_
                            (pvVar9,0x18,*(int *)((int)pvVar9 + -4),Dtor_ReleaseMemberAndRefs);
                  Mem_FreeOrRelease((int)pvVar9 + -4,DAT_011e86d8);
                }
                *(undefined4 *)(this + 0x250) = 0;
              }
              else {
                uVar15 = -(uint)((int)((ulonglong)uVar14 * 0x18 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar14 * 0x18);
                puVar8 = (uint *)Mem_AllocWithTlsHeap
                                           (-(uint)(0xfffffffb < uVar15) | uVar15 + 4,DAT_011e86e0);
                if (puVar8 == (uint *)0x0) {
                  std::exception::exception
                            ((exception *)appuStack_40,&PTR_s_bad_allocation_0110581c,1);
                  appuStack_40[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
                  _CxxThrowException(appuStack_40,(ThrowInfo *)&DAT_01050758);
                }
                puVar16 = puVar8 + 1;
                *puVar8 = uVar14;
                _eh_vector_constructor_iterator_
                          (puVar16,0x18,uVar14,TestNode_Release,Dtor_ReleaseMemberAndRefs);
                if (*(int *)(this + 0x250) != 0) {
                  iVar20 = *(int *)(this + 0x254);
                  if (iVar5 < *(int *)(this + 0x254)) {
                    iVar20 = iVar5;
                  }
                  if (iVar20 != 0) {
                    iVar5 = -8 - (int)puVar16;
                    puVar8 = puVar8 + iVar20 * 6 + 3;
                    while( true ) {
                      iVar20 = iVar20 + -1;
                      puVar19 = puVar8 + -6;
                      piVar17 = (int *)(*(int *)(this + 0x250) + iVar5 + (int)puVar19);
                      uVar15 = *(uint *)(*(int *)(this + 0x250) + iVar5 + (int)puVar19) & 0xffff;
                      uVar4 = (&g_HandleTable)[uVar15 * 2];
                      if ((&g_HandleTable_check)[uVar15 * 2] != *piVar17) {
                        uVar4 = 0;
                      }
                      Handle_AssignNodeRef(uVar4);
                      *(char *)(puVar8 + -7) = (char)piVar17[1];
                      *puVar19 = piVar17[2];
                      uVar4 = (&g_HandleTable)[(piVar17[3] & 0xffffU) * 2];
                      iStack_58 = (&g_HandleTable_check)[(piVar17[3] & 0xffffU) * 2];
                      if (iStack_58 != piVar17[3]) {
                        uVar4 = 0;
                      }
                      Handle_AssignNodeRef(uVar4);
                      *(char *)(puVar8 + -4) = (char)piVar17[4];
                      puVar8[-3] = piVar17[5];
                      if (iVar20 == 0) break;
                      puVar8 = puVar19;
                    }
                  }
                  pvVar9 = *(void **)(this + 0x250);
                  if (pvVar9 != (void *)0x0) {
                    _eh_vector_destructor_iterator_
                              (pvVar9,0x18,*(int *)((int)pvVar9 + -4),Dtor_ReleaseMemberAndRefs);
                    Mem_FreeOrRelease((int)pvVar9 + -4,DAT_011e86d8);
                  }
                }
                *(uint **)(this + 0x250) = puVar16;
              }
              *(uint *)(this + 0x254) = uVar14;
            }
          }
          *(uint *)(this + 0x248) = uVar1 + 2;
          Handle_AssignNodeRef(iStack_84);
          Handle_AssignNodeRef(iStack_84);
          if (0 < (int)uVar1) {
            iVar20 = 0;
            iVar5 = 0;
            do {
              uVar14 = *(uint *)(*(int *)(this + 0x240) + iVar5) & 0xffff;
              iVar6 = (&g_HandleTable)[uVar14 * 2];
              if ((&g_HandleTable_check)[uVar14 * 2] != *(uint *)(*(int *)(this + 0x240) + iVar5)) {
                iVar6 = 0;
              }
              iVar10 = Resource_LoadAndPublish(iVar6 + 0x58,iStack_4);
              iVar7 = *(int *)(this + 0x268);
              iVar11 = iVar7 + 1;
              if (*(int *)(this + 0x26c) < iVar11) {
                *(int *)(this + 0x26c) = iVar11;
              }
              if (*(int *)(this + 0x274) < iVar11) {
                uVar14 = *(uint *)(this + 0x26c);
                iVar13 = *(int *)(this + 0x268);
                if (uVar14 != *(uint *)(this + 0x274)) {
                  if ((int)uVar14 < 1) {
                    Mem_FreeOrRelease(*(undefined4 *)(this + 0x270),DAT_011e86d8);
                    *(undefined4 *)(this + 0x270) = 0;
                  }
                  else {
                    puVar12 = (undefined4 *)
                              Mem_AllocWithTlsHeap
                                        (-(uint)((int)((ulonglong)uVar14 * 4 >> 0x20) != 0) |
                                         (uint)((ulonglong)uVar14 * 4),DAT_011e86e0);
                    if (puVar12 == (undefined4 *)0x0) {
                      std::exception::exception
                                ((exception *)local_34,&PTR_s_bad_allocation_0110581c,1);
                      local_34[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
                      _CxxThrowException(local_34,(ThrowInfo *)&DAT_01050758);
                    }
                    if (-1 < (int)(uVar14 - 1)) {
                      puVar18 = puVar12;
                      for (uVar15 = uVar14; uVar15 != 0; uVar15 = uVar15 - 1) {
                        *puVar18 = 0;
                        puVar18 = puVar18 + 1;
                      }
                    }
                    if (*(int *)(this + 0x270) != 0) {
                      iVar2 = *(int *)(this + 0x274);
                      if (iVar13 < *(int *)(this + 0x274)) {
                        iVar2 = iVar13;
                      }
                      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
                        puVar12[iVar2 + -1] =
                             *(undefined4 *)(*(int *)(this + 0x270) + -4 + iVar2 * 4);
                      }
                      Mem_FreeOrRelease(*(undefined4 *)(this + 0x270),DAT_011e86d8);
                    }
                    *(undefined4 **)(this + 0x270) = puVar12;
                  }
                  *(uint *)(this + 0x274) = uVar14;
                }
              }
              *(int *)(this + 0x268) = iVar11;
              puVar12 = (undefined4 *)(*(int *)(this + 0x270) + iVar7 * 4);
              if (iVar10 == 0) {
                *puVar12 = 0;
              }
              else {
                *puVar12 = *(undefined4 *)(iVar10 + 4);
              }
              if ((*(int *)(iStack_84 + 0x10) != *(int *)(iVar6 + 0x50)) ||
                 (*(int *)(iStack_84 + 0x14) != *(int *)(iVar6 + 0x54))) {
                iStack_84 = Resource_LoadAndPublish((int *)(iVar6 + 0x50),iStack_4);
                iVar13 = iVar7 + 2;
                if (*(int *)(this + 0x26c) < iVar13) {
                  *(int *)(this + 0x26c) = iVar13;
                }
                if (*(int *)(this + 0x274) < iVar13) {
                  uVar14 = *(uint *)(this + 0x26c);
                  iVar13 = *(int *)(this + 0x268);
                  if (uVar14 != *(uint *)(this + 0x274)) {
                    if ((int)uVar14 < 1) {
                      Mem_FreeOrRelease(*(undefined4 *)(this + 0x270),DAT_011e86d8);
                      *(undefined4 *)(this + 0x270) = 0;
                    }
                    else {
                      puVar12 = (undefined4 *)
                                Mem_AllocWithTlsHeap
                                          (-(uint)((int)((ulonglong)uVar14 * 4 >> 0x20) != 0) |
                                           (uint)((ulonglong)uVar14 * 4),DAT_011e86e0);
                      if (puVar12 == (undefined4 *)0x0) {
                        std::exception::exception
                                  ((exception *)appuStack_1c,&PTR_s_bad_allocation_0110581c,1);
                        appuStack_1c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
                        _CxxThrowException(appuStack_1c,(ThrowInfo *)&DAT_01050758);
                      }
                      if (-1 < (int)(uVar14 - 1)) {
                        puVar18 = puVar12;
                        for (uVar15 = uVar14; uVar15 != 0; uVar15 = uVar15 - 1) {
                          *puVar18 = 0;
                          puVar18 = puVar18 + 1;
                        }
                      }
                      if (*(int *)(this + 0x270) != 0) {
                        iVar2 = *(int *)(this + 0x274);
                        if (iVar13 < *(int *)(this + 0x274)) {
                          iVar2 = iVar13;
                        }
                        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
                          puVar12[iVar2 + -1] =
                               *(undefined4 *)(*(int *)(this + 0x270) + -4 + iVar2 * 4);
                        }
                        Mem_FreeOrRelease(*(undefined4 *)(this + 0x270),DAT_011e86d8);
                      }
                      *(undefined4 **)(this + 0x270) = puVar12;
                    }
                    *(uint *)(this + 0x274) = uVar14;
                  }
                }
                *(int *)(this + 0x268) = iVar7 + 2;
                puVar12 = (undefined4 *)(*(int *)(this + 0x270) + iVar11 * 4);
                if (iStack_84 == 0) {
                  *puVar12 = 0;
                }
                else {
                  *puVar12 = *(undefined4 *)(iStack_84 + 4);
                }
              }
              Handle_AssignNodeRef(iStack_84);
              Handle_AssignNodeRef(iStack_84);
              FasaAnim_SetupChannel(iVar6,iVar10);
              iVar5 = iVar5 + 4;
              iVar20 = iVar20 + 1;
            } while (iVar20 < (int)uVar1);
          }
        }
      }
    }
    (**(code **)(*(int *)this + 0x17c))(iStack_4);
    if (((*(char *)(DAT_0126de9c + 0x20) != '\0') &&
        ((&g_HandleTable_check)[(*(uint *)(this + 0x238) & 0xffff) * 2] == *(int *)(this + 0x238)))
       && ((&g_HandleTable)[(*(uint *)(this + 0x238) & 0xffff) * 2] != 0)) {
      (**(code **)(*piStack_10 + 0x18))(aiStack_4c,4);
      AnimState_Update(local_54);
    }
  }
  return;
}



// 008e6d80  sr::VTV::vf2D

undefined4 __thiscall sr::VTV::vf2D(VTV *this,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = Havok::Collidable::vf2D(param_2,param_3,param_4);
  if (this[0x345] == (VTV)0x0) {
    Order_CreateFormsrEventOnce();
  }
  cVar1 = (**(code **)(*(int *)this + 0xbc))(*(undefined4 *)(param_2 + 8));
  if ((cVar1 != '\0') &&
     ((this[0x340] == (VTV)0x0 || (*(float *)(this + 0xa8) <= 0.0 && *(float *)(this + 0xa8) != 0.0)
      ))) {
    piVar3 = (int *)Handle_ResolveObject();
    if ((piVar3 != (int *)0x0) && (((byte)piVar3[0x21] & 0x18) != 0x18)) {
      piVar3[0x21] = piVar3[0x21] | 0x18;
      (**(code **)(*piVar3 + 0x6c))();
    }
  }
  (**(code **)(*(int *)this + 0x164))(param_2);
  Obj_RemoveMatchingFromList(*(undefined4 *)(param_2 + 0x10));
  return uVar2;
}



// 008e6eb0  List_MergeSortedFloatKeys

/* AI name (med): Merges two lists ordered by float key */

void List_MergeSortedFloatKeys(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int in_ECX;
  
  if (param_1 != in_ECX) {
    puVar1 = *(undefined4 **)(in_ECX + 4);
    puVar2 = *(undefined4 **)(param_1 + 4);
    puVar3 = (undefined4 *)*puVar1;
    puVar6 = (undefined4 *)*puVar2;
    while (puVar3 != puVar1) {
      if (puVar6 == puVar2) {
        return;
      }
      if ((float)puVar3[2] <= (float)puVar6[2]) {
        puVar3 = (undefined4 *)*puVar3;
      }
      else {
        puVar4 = (undefined4 *)*puVar6;
        std::length_error::ctor_dtor(1);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
        *(undefined4 **)puVar6[1] = puVar4;
        *(undefined4 **)puVar4[1] = puVar3;
        *(undefined4 **)puVar3[1] = puVar6;
        uVar5 = puVar3[1];
        puVar3[1] = puVar4[1];
        puVar4[1] = puVar6[1];
        puVar6[1] = uVar5;
        puVar6 = puVar4;
      }
    }
    if (puVar6 != puVar2) {
      List_SpliceNodes(puVar1,param_1,puVar6,puVar2,*(undefined4 *)(param_1 + 8),0);
    }
  }
  return;
}



// 008e7040  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  EntityClassData *pEVar1;
  LONG LVar2;
  int local_24 [2];
  EntityClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e65fc4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pEVar1 = (EntityClassData *)Mem_AllocWithTlsHeap(0x50,DAT_012768f0);
  if (pEVar1 == (EntityClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110581c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pEVar1;
  WString_Assign(L"sr::Object");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959f38 = Adept::EntityClassData::ctor_dtor
                           (pEVar1,local_24,DAT_01279f44,0x11,0x81,5,&DAT_00f5d82c,0,0,&LAB_008e6f60
                            ,&LAB_008e6f90);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008e7140  Vec_PushBackDwordA

/* AI name (med): push_back of dword, grows if full */

void Vec_PushBackDwordA(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xd8);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xe0) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 0xdc) - iVar1 >> 2)))
  {
    Vec_InsertRangeB(*(undefined4 *)(in_ECX + 0xdc),1,&param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0xdc);
  *puVar2 = param_1;
  *(undefined4 **)(in_ECX + 0xdc) = puVar2 + 1;
  return;
}



// 008e71a0  List_MergeSortTwelve

/* AI name (med): merge sort over list of 0xc-byte elements */

void List_MergeSortTwelve(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *in_ECX;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined4 local_15c;
  undefined4 local_154;
  int *local_150;
  int local_14c;
  undefined4 *local_148;
  undefined1 local_144 [4];
  int local_140 [2];
  undefined1 local_138 [300];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66001;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (1 < (uint)in_ECX[2]) {
    piVar5 = (int *)std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(local_144 + -0x28));
    local_14c = 0;
    local_4 = 0;
    local_150 = piVar5;
    _eh_vector_constructor_iterator_
              (local_144,0xc,0x1a,Obj_AllocFieldAndZeroTail,Container_ClearAndFree);
    local_4 = CONCAT31(local_4._1_3_,1);
    local_15c = 0;
    if (in_ECX[2] != 0) {
      do {
        piVar7 = *(int **)in_ECX[1];
        iVar6 = *piVar7;
        iVar1 = *piVar5;
        if (&local_154 != in_ECX) {
          std::length_error::ctor_dtor(1);
          in_ECX[2] = in_ECX[2] + -1;
          piVar5 = local_150;
        }
        *(int *)piVar7[1] = iVar6;
        **(int **)(iVar6 + 4) = iVar1;
        **(int **)(iVar1 + 4) = (int)piVar7;
        iVar2 = *(int *)(iVar1 + 4);
        *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar6 + 4);
        *(int *)(iVar6 + 4) = piVar7[1];
        piVar7[1] = iVar2;
        uVar9 = 0;
        if (local_15c == 0) {
LAB_008e72d4:
          local_150 = (int *)local_140[uVar9 * 3];
          local_140[uVar9 * 3] = (int)piVar5;
          iVar6 = local_140[uVar9 * 3 + 1];
          local_140[uVar9 * 3 + 1] = local_14c;
          local_14c = iVar6;
          if (uVar9 == local_15c) {
            local_15c = local_15c + 1;
          }
        }
        else {
          piVar7 = local_140 + 1;
          do {
            if (*piVar7 == 0) break;
            List_MergeSortedFloatKeys(&local_154);
            piVar5 = (int *)piVar7[-1];
            piVar7[-1] = (int)local_150;
            iVar6 = *piVar7;
            *piVar7 = local_14c;
            uVar9 = uVar9 + 1;
            piVar7 = piVar7 + 3;
            local_14c = iVar6;
            local_150 = piVar5;
          } while (uVar9 < local_15c);
          if (uVar9 != 0x19) goto LAB_008e72d4;
          List_MergeSortedFloatKeys(&local_154);
        }
        piVar5 = local_150;
      } while (in_ECX[2] != 0);
    }
    if (1 < local_15c) {
      puVar8 = local_138;
      iVar6 = local_15c - 1;
      do {
        List_MergeSortedFloatKeys(puVar8 + -0xc);
        puVar8 = puVar8 + 0xc;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    iVar1 = *(int *)in_ECX[1];
    iVar6 = local_15c * 0xc;
    local_148 = (undefined4 *)(local_144 + iVar6 + -0xc);
    if ((in_ECX != (undefined4 *)(local_144 + iVar6 + -0xc)) &&
       (iVar2 = *(int *)(local_144 + iVar6 + -4), iVar2 != 0)) {
      piVar7 = *(int **)(local_144 + iVar6 + -8);
      iVar6 = *piVar7;
      std::length_error::ctor_dtor(iVar2);
      local_148[2] = local_148[2] - iVar2;
      **(int **)(iVar6 + 4) = (int)piVar7;
      *(int *)piVar7[1] = iVar1;
      **(int **)(iVar1 + 4) = iVar6;
      uVar3 = *(undefined4 *)(iVar1 + 4);
      *(int *)(iVar1 + 4) = piVar7[1];
      piVar7[1] = *(int *)(iVar6 + 4);
      *(undefined4 *)(iVar6 + 4) = uVar3;
    }
    local_4 = local_4 & 0xffffff00;
    _eh_vector_destructor_iterator_(local_144,0xc,0x1a,Container_ClearAndFree);
    piVar7 = (int *)*piVar5;
    *piVar5 = (int)piVar5;
    piVar5[1] = (int)piVar5;
    while (piVar7 != piVar5) {
      piVar4 = (int *)*piVar7;
      Mem_FreeOrRelease(piVar7,DAT_011e86d8);
      piVar7 = piVar4;
    }
    Mem_FreeOrRelease(piVar5,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 008e7400  Ai_SelectBestCandidate

/* AI guess (low): Ai_SelectBestCandidate - scores list candidates by distance and ratio
   AI name (med): Scores list candidates by distance and ratio */

void Ai_SelectBestCandidate(float param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *in_ECX;
  int *piVar5;
  int *piVar6;
  float fVar7;
  PlayerIdentifier *pPVar8;
  float10 fVar9;
  undefined1 auStack_d0 [3];
  char cStack_cd;
  int iStack_cc;
  undefined4 *puStack_c8;
  float local_c4;
  double dStack_c0;
  int iStack_b8;
  int iStack_b4;
  float fStack_b0;
  double dStack_ac;
  undefined1 auStack_a4 [80];
  undefined1 auStack_54 [80];
  uint local_4;
  
  piVar3 = DAT_0127905c;
  local_4 = DAT_01106d90 ^ (uint)auStack_d0;
  local_c4 = param_1;
  if (DAT_0127905c != (int *)0x0) {
    (**(code **)(*DAT_0127905c + 0xf4))();
    Table_GetEntryField_0071eba0();
    List_MergeSortTwelve();
    uVar1 = in_ECX[0xaf];
    iVar2 = (**(code **)(*piVar3 + 0xbc))();
    if (uVar1 < iVar2 + 1U) {
      iVar2 = in_ECX[0xaf];
    }
    else {
      iVar2 = (**(code **)(*piVar3 + 0xbc))();
      iVar2 = iVar2 + 1;
    }
    fVar7 = local_c4;
    puStack_c8 = *(undefined4 **)in_ECX[0xae];
    cStack_cd = '\0';
    iStack_cc = iVar2;
    if (*(char *)((int)local_c4 + 0x5c) == '\0') {
      if (*(char *)((int)local_c4 + 0x5d) == '\0') {
        iStack_b8 = 0;
        if (0 < iVar2) {
          iStack_b4 = (int)local_c4 + 8;
          do {
            pPVar8 = (PlayerIdentifier *)(puStack_c8 + 2);
            if (iStack_b4 == 0) {
              piVar6 = (int *)0x0;
            }
            else {
              piVar6 = (int *)(iStack_b4 + 0x48);
            }
            if (puStack_c8 == (undefined4 *)0xfffffff0) {
              piVar5 = (int *)0x0;
            }
            else {
              piVar5 = puStack_c8 + 0x16;
            }
            if ((*piVar5 == *piVar6) && (piVar5[1] == piVar6[1])) {
              dStack_c0 = (double)CONCAT44(dStack_c0._4_4_,*(undefined4 *)pPVar8);
              if ((char)in_ECX[0xa8] == '\0') {
                local_c4 = (float)(~in_ECX[0xac] & in_ECX[0xa7] | ~in_ECX[0xa7] & in_ECX[0xac]);
              }
              else {
                Ordinal_5020(in_ECX[0xaa],in_ECX[0xab],&fStack_b0);
                local_c4 = fStack_b0;
              }
              dStack_ac = (double)(dStack_c0._0_4_ / local_c4);
              fVar9 = (float10)(**(code **)(*piVar3 + 0xc0))();
              if (fVar9 < (float10)dStack_ac) {
                IdTable_IsEntryValid(param_2);
                Adept::PlayerIdentifier::ctor_dtor(pPVar8,auStack_54);
                Adept::PlayerIdentifier::ctor_dtor();
                cStack_cd = '\x01';
                break;
              }
            }
            puStack_c8 = (undefined4 *)*puStack_c8;
            iStack_b8 = iStack_b8 + 1;
          } while (iStack_b8 < iStack_cc);
        }
        piVar6 = *(int **)in_ECX[0xae];
        if ((cStack_cd == '\0') && (piVar6 != (int *)in_ECX[0xae])) {
          IdTable_IsEntryValid(param_2);
          Adept::PlayerIdentifier::ctor_dtor((PlayerIdentifier *)(piVar6 + 2),auStack_54);
          Adept::PlayerIdentifier::ctor_dtor();
          iStack_cc = iStack_cc + -1;
        }
        iVar2 = iStack_cc;
        if (0 < iStack_cc) {
          do {
            if ((char)in_ECX[0xa8] != '\0') {
              Ordinal_5020(in_ECX[0xaa],in_ECX[0xab],&dStack_c0);
            }
            (**(code **)(*piVar3 + 0xb8))();
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
      }
      else {
        dStack_c0 = *(double *)(DAT_0126deec + 0x30);
        fVar9 = (float10)(**(code **)(*in_ECX + 0x1f0))();
        dStack_c0 = (double)((float10)dStack_c0 - fVar9);
        if (0 < iVar2) {
          while( true ) {
            if (dStack_c0 - *(double *)(puStack_c8 + 0x1a) < 7.0) {
              if (fVar7 == -NAN) {
                piVar3 = (int *)0x0;
              }
              else {
                piVar3 = (int *)((int)fVar7 + 0x50);
              }
              if (puStack_c8 == (undefined4 *)0xfffffff0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = puStack_c8 + 0x16;
              }
              if (((*piVar6 != *piVar3) || (piVar6[1] != piVar3[1])) &&
                 (0.0 <= *(float *)(puStack_c8 + 2))) {
                uVar4 = Adept::PlayerIdentifier::ctor_dtor
                                  ((PlayerIdentifier *)(puStack_c8 + 2),auStack_a4);
                Obj_CopyStateFrom(uVar4);
              }
            }
            iVar2 = iVar2 + -1;
            puStack_c8 = (undefined4 *)*puStack_c8;
            if (iVar2 == 0) break;
            fVar7 = local_c4;
          }
        }
      }
    }
  }
  piVar3 = (int *)in_ECX[0xae];
  piVar6 = (int *)*piVar3;
  *piVar3 = (int)piVar3;
  *(int *)(in_ECX[0xae] + 4) = in_ECX[0xae];
  in_ECX[0xaf] = 0;
  if (piVar6 != (int *)in_ECX[0xae]) {
    do {
      piVar3 = (int *)*piVar6;
      Mem_FreeOrRelease(piVar6,DAT_011e86d8);
      piVar6 = piVar3;
    } while (piVar3 != (int *)in_ECX[0xae]);
  }
  __security_check_cookie(local_4 ^ (uint)auStack_d0);
  return;
}



// 008e7790  sr::VTV::vf6F

undefined4 __thiscall sr::VTV::vf6F(VTV *this,float param_2,float param_3)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  undefined4 uVar7;
  float *pfVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  float unaff_EBX;
  float fVar12;
  float unaff_ESI;
  undefined4 unaff_EDI;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar13;
  float10 extraout_ST0_02;
  undefined1 uStack00000000;
  undefined4 uVar14;
  undefined4 uVar15;
  float local_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [16];
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar1 = param_3;
  fVar5 = param_2;
  local_40 = *(float *)((int)param_3 + 0x28);
  iVar2 = *(int *)((int)param_3 + 0x30);
  if (this[0x288] == (VTV)0x0) {
    param_3 = (float)(~*(uint *)(this + 0x298) & *(uint *)(this + 0x284) |
                     ~*(uint *)(this + 0x284) & *(uint *)(this + 0x298));
  }
  else {
    Ordinal_5020(*(undefined4 *)(this + 0x290),*(undefined4 *)(this + 0x294),&param_3);
  }
  if (this[0x348] != (VTV)0x0) {
    if (param_3 * 0.5 < local_40) {
      local_40 = param_3 * 0.5;
    }
    if (param_3 - local_40 < 1.0) {
      local_40 = param_3 - 1.0;
    }
  }
  if ((((*(char *)((int)param_2 + 0x8d) == '\0') ||
       (Prop_ReadFloat0x284(), (float10)*(float *)((int)param_2 + 0xa4) < extraout_ST0)) &&
      (*(char *)((int)fVar1 + 0x40) == '\0')) &&
     (param_3 - local_40 < *(float *)((int)param_2 + 0xa4))) {
    local_40 = param_3 - *(float *)((int)param_2 + 0xa4);
  }
  if (((*(char *)((int)param_2 + 0x8d) != '\0') &&
      (Prop_ReadFloat0x284(), extraout_ST0_00 <= (float10)*(float *)((int)param_2 + 0xa4))) &&
     (cVar6 = Obj_CheckActiveAndUpdate(iVar2), cVar6 == '\0')) {
    return 0;
  }
  if (this[0x349] != (VTV)0x0) {
    if ((*(char *)((int)param_2 + 0x8d) != '\0') &&
       (Prop_ReadFloat0x284(), extraout_ST0_02 <= (float10)*(float *)((int)param_2 + 0xa4))) {
      return 0;
    }
    if (*(int *)((int)fVar1 + 0x2c) == 4) {
      return 0;
    }
    piVar11 = (int *)Table_GetValueByWordKey2();
    if (piVar11 != (int *)0x0) {
      if (iVar2 == 0) {
        return 0;
      }
      iVar10 = Handle_ResolveObject();
      uStack_28 = *(undefined4 *)(iVar10 + 0x40);
      uStack_24 = *(undefined4 *)(iVar10 + 0x44);
      uStack_20 = *(undefined4 *)(iVar10 + 0x48);
      Obj_InitRecordFromParams
                (&uStack_28,iVar2 + 0x80,local_40,*(undefined4 *)((int)fVar1 + 0x2c),iVar2);
      iVar10 = *piVar11;
      uVar7 = Msg_FillRecordType13(auStack_1c,0,0);
      (**(code **)(iVar10 + 0x38))(uVar7);
    }
    if (iVar2 == 0) {
      return 0;
    }
    piVar11 = (int *)Table_GetValueByWordKey2();
    if (piVar11 == (int *)0x0) {
      return 0;
    }
    Handle_ResolveObject();
    FUN_008daf00(local_40,this,*(undefined4 *)((int)fVar1 + 0x2c));
    iVar2 = *piVar11;
    uVar7 = Record_FillFromParam(auStack_1c,0,0);
    (**(code **)(iVar2 + 0x38))(uVar7);
    return 0;
  }
  if (*(char *)((int)param_2 + 0x89) == '\0') {
    return 0;
  }
  uStack_30 = SUB84((double)param_3,0);
  uStack_2c = (undefined4)((ulonglong)(double)param_3 >> 0x20);
  (**(code **)(*(int *)this + 0x1dc))(param_2);
  if ((float10)(double)CONCAT44(uStack_30,uStack_34) <= extraout_ST0_01) {
    return 0;
  }
  cVar6 = (**(code **)(*DAT_0127905c + 0x1a8))();
  if (cVar6 == '\0') {
    return 0;
  }
  *(undefined4 *)(this + 0x2c0) = *(undefined4 *)((int)fVar1 + 0x1c);
  *(undefined4 *)(this + 0x2c4) = *(undefined4 *)((int)fVar1 + 0x20);
  *(undefined4 *)(this + 0x2c8) = *(undefined4 *)((int)fVar1 + 0x24);
  *(undefined4 *)(this + 0x2d0) = *(undefined4 *)((int)fVar1 + 0x3c);
  *(undefined4 *)(this + 0x2d4) = *(undefined4 *)((int)fVar1 + 0x2c);
  *(float *)(this + 0x2cc) = unaff_EBX;
  iVar10 = DAT_01279074;
  fVar12 = fVar5;
  if (((*(char *)(DAT_01279074 + 0x10d) != '\0') ||
      (cVar6 = Query_IsSpecialTypeFlag(this), cVar6 == '\0')) ||
     (*(char *)((int)param_2 + 0x8c) != '\0')) {
    (**(code **)(*(int *)this + 0x220))(fVar1,unaff_EBX);
    cVar6 = Class_CheckThresholdActive(param_2);
    if (cVar6 == '\0') {
      cVar6 = (**(code **)(*(int *)this + 0xbc))(param_2);
      if (cVar6 == '\0') {
        fVar3 = param_2 - unaff_EBX;
        if ((*(char *)((int)param_2 + 0x8c) == '\0') || (*(char *)(iVar10 + 0x10d) != '\0')) {
          fVar13 = (float10)(**(code **)(*(int *)this + 0x1dc))(param_2);
          if ((float)fVar13 <= fVar3) {
            param_2 = fVar3;
          }
          else {
            param_2 = (float)fVar13;
          }
        }
        else {
          fVar4 = *(float *)((int)param_2 + 0xac) + 1.0;
          param_2 = fVar3;
          if (fVar3 < fVar4) {
            param_2 = fVar4;
          }
        }
        if (this[0x288] == (VTV)0x0) {
          *(uint *)(this + 0x298) =
               ~*(uint *)(this + 0x284) & (uint)param_2 | ~(uint)param_2 & *(uint *)(this + 0x284);
        }
        else {
          Ordinal_5021(*(undefined4 *)(this + 0x290),*(undefined4 *)(this + 0x294),param_2);
        }
        cVar6 = (**(code **)(*(int *)this + 0xbc))(fVar5);
        if (((cVar6 != '\0') && ((**(code **)(*(int *)this + 0x1d8))(), iVar2 != 0)) &&
           (piVar11 = (int *)Table_GetValueByWordKey2(), iVar10 = DAT_01279278,
           piVar11 != (int *)0x0)) {
          *(undefined2 *)(DAT_01279278 + 0x10) = *(undefined2 *)(this + 4);
          *(undefined4 *)(iVar10 + 4) = 0x1e;
          *(undefined4 *)(iVar10 + 8) = 0;
          *(undefined4 *)(iVar10 + 0xc) = 0;
          (**(code **)(*piVar11 + 0x38))(iVar10);
          goto LAB_008e7d80;
        }
      }
    }
    else {
      fStack_4 = fStack_4 - unaff_ESI;
      fVar13 = (float10)(**(code **)(*(int *)this + 0x1dc))();
      if (fStack_8 < (float)fVar13) {
        fStack_8 = (float)fVar13;
      }
      unaff_EBX = fStack_8;
      if (this[0x288] == (VTV)0x0) {
        *(uint *)(this + 0x298) =
             ~*(uint *)(this + 0x284) & (uint)fStack_8 | ~(uint)fStack_8 & *(uint *)(this + 0x284);
      }
      else {
        Ordinal_5021(*(undefined4 *)(this + 0x290),*(undefined4 *)(this + 0x294),fStack_8);
      }
      uVar7 = Adept::PlayerIdentifier::ctor_dtor((PlayerIdentifier *)this,fVar1);
      if ((*(char *)((int)param_2 + 0x8c) != '\0') && (*(char *)((int)unaff_ESI + 0x10d) == '\0')) {
        fVar12 = *(float *)((int)param_2 + 0xa4) + 1.0;
        if (fStack_8 < fVar12) {
          fStack_8 = fVar12;
        }
        unaff_EBX = fStack_8;
        if (this[0x288] == (VTV)0x0) {
          *(uint *)(this + 0x298) =
               ~*(uint *)(this + 0x284) & (uint)fStack_8 | ~(uint)fStack_8 & *(uint *)(this + 0x284)
          ;
        }
        else {
          Ordinal_5021(*(undefined4 *)(this + 0x290),*(undefined4 *)(this + 0x294),fStack_8);
        }
      }
      cVar6 = Obj_IsValueBelowThreshold(param_2);
      fVar12 = param_2;
      if (cVar6 != '\0') {
        pfVar8 = (float *)Table_GetValueByWordKey2();
        if ((pfVar8 != (float *)0x0) && (iVar2 != 0)) {
          unaff_EBX = *pfVar8;
          uVar15 = 0;
          uVar14 = 0;
          uVar9 = FUN_008daf00(unaff_EDI,iVar2,*(undefined4 *)((int)fVar1 + 0x2c));
          uVar9 = Event_FillRecord(uVar9,uVar14,uVar15);
          (**(code **)((int)unaff_EBX + 0x38))(uVar9);
          iVar10 = *(int *)this;
          uVar9 = Handle_ResolveObject();
          iVar10 = (**(code **)(iVar10 + 0x124))(uVar9);
          uVar9 = Event_FillRecordFields
                            (0x41200000,iVar10 + 0x24,0x40c00000,2,0,iVar2 + 0x80,0,0,DAT_01279268);
          EventDispatcher_Broadcast(uVar9);
        }
        (**(code **)(*(int *)this + 0x1d4))(iVar2);
        Ai_SelectBestCandidate(uVar7,*(undefined4 *)((int)fVar1 + 0x2c));
        fVar12 = fStack_c;
      }
      cVar6 = (**(code **)(*(int *)this + 0xbc))(fVar12);
      if (((cVar6 != '\0') && ((**(code **)(*(int *)this + 0x1d8))(), iVar2 != 0)) &&
         (piVar11 = (int *)Table_GetValueByWordKey2(), iVar10 = DAT_01279278, piVar11 != (int *)0x0)
         ) {
        *(undefined2 *)(DAT_01279278 + 0x10) = *(undefined2 *)(this + 4);
        *(undefined4 *)(iVar10 + 4) = 0x1e;
        *(undefined4 *)(iVar10 + 8) = 0;
        *(undefined4 *)(iVar10 + 0xc) = 0;
        (**(code **)(*piVar11 + 0x38))(iVar10);
LAB_008e7d80:
        fVar12 = _uStack00000000;
      }
    }
  }
  (**(code **)(*(int *)this + 0x178))();
  if (*(int *)((int)fVar1 + 0x2c) == 4) goto LAB_008e7ec1;
  piVar11 = (int *)Table_GetValueByWordKey2();
  if (piVar11 == (int *)0x0) {
LAB_008e7e7b:
    if ((iVar2 != 0) && (piVar11 = (int *)Table_GetValueByWordKey2(), piVar11 != (int *)0x0)) {
      iVar2 = *piVar11;
      uVar14 = 0;
      uVar9 = 0;
      uVar7 = FUN_008daf00(unaff_EBX,this,*(undefined4 *)((int)fVar1 + 0x2c));
      uVar7 = Record_FillFromParam(uVar7,uVar9,uVar14);
      (**(code **)(iVar2 + 0x38))(uVar7);
    }
  }
  else if (iVar2 != 0) {
    iVar10 = Handle_ResolveObject();
    uStack_2c = *(undefined4 *)(iVar10 + 0x40);
    uStack_28 = *(undefined4 *)(iVar10 + 0x44);
    uStack_24 = *(undefined4 *)(iVar10 + 0x48);
    if (*(int *)((int)fVar1 + 0x2c) == 7) {
      uVar7 = Event_FillRecordFields
                        (0x41f00000,&uStack_2c,0x40c00000,3,0,iVar2 + 0x80,0,0,DAT_01279268);
      EventDispatcher_Broadcast(uVar7);
    }
    cVar6 = Class_CheckThresholdActive(_uStack00000000);
    if (cVar6 != '\0') {
      iVar10 = *piVar11;
      uVar14 = 0;
      uVar9 = 0;
      uVar7 = Obj_InitRecordFromParams
                        (&uStack_2c,iVar2 + 0x80,unaff_EBX,*(undefined4 *)((int)fVar1 + 0x2c),iVar2)
      ;
      uVar7 = Msg_FillRecordType13(uVar7,uVar9,uVar14);
      (**(code **)(iVar10 + 0x38))(uVar7);
    }
    goto LAB_008e7e7b;
  }
  fVar12 = _uStack00000000;
LAB_008e7ec1:
  cVar6 = Class_CheckThresholdActive(fVar12);
  if (((cVar6 != '\0') && (fVar5 != param_2)) &&
     (piVar11 = (int *)Table_GetValueByWordKey2(), piVar11 != (int *)0x0)) {
    if (this[0x2a0] == (VTV)0x0) {
      _uStack00000000 =
           (float)(~*(uint *)(this + 0x29c) & *(uint *)(this + 0x2b0) |
                  ~*(uint *)(this + 0x2b0) & *(uint *)(this + 0x29c));
    }
    else {
      Ordinal_5020(*(undefined4 *)(this + 0x2a8),*(undefined4 *)(this + 0x2ac),&uStack00000000);
    }
    fVar1 = *(float *)((int)fVar12 + 0xa4);
    iVar2 = *piVar11;
    uVar7 = Record_SetHeader((fVar5 - fVar1) / (_uStack00000000 - fVar1),
                             (param_2 - fVar1) / (_uStack00000000 - fVar1),0,0);
    (**(code **)(iVar2 + 0x38))(uVar7);
  }
  return 1;
}



// 008e80e0  Cleanup_DeleteGlobalObj_195a0dc

/* AI name (med): deletes global via vtable then nulls */

void Cleanup_DeleteGlobalObj_195a0dc(void)

{
  if (DAT_0195a0dc != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a0dc)(1);
  }
  DAT_0195a0dc = (undefined4 *)0x0;
  return;
}



// 008e8180  sr::SimpleMesh::vf15
// (thunk/external - skipped)

// 008e8190  sr::DebrisMesh::vf16

void __thiscall sr::DebrisMesh::vf16(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = Stub_ReturnZero_004811e0(0xf5db70);
  if (iVar2 == 0) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// 008e81f0  sr::DebrisMesh::vf00

DebrisMesh * __thiscall sr::DebrisMesh::vf00(DebrisMesh *this,byte param_2)

{
  *(undefined ***)this = vftable;
  SimpleMesh::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008e8220  sr::DebrisMesh::vf01

void __thiscall
sr::DebrisMesh::vf01(DebrisMesh *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_0195a0dc);
  SimpleMesh::vf01((SimpleMesh *)this,param_2,uVar1,param_4);
  return;
}



// 008e8250  sr::SimpleMesh::vf02
// (thunk/external - skipped)

// 008e8270  Phys_RayCastHitTest

/* AI name (med): Ray caster and hit collector objects */

bool Phys_RayCastHitTest(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined1 auStack_12a [14];
  undefined1 local_11c [12];
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  SightCasterHitCollector local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6603b;
  local_1c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_12a + -6);
  ExceptionList = &local_1c;
  Bounds_GetCenterForIndex(*(undefined4 *)(param_1 + 0x74),local_11c);
  Struct_CopyWithZeroTail(local_100,param_2,uVar2);
  Struct_CopyWithZeroTail(local_110,local_11c);
  sr::SightCasterHitCollector::ctor_dtor(local_f0,0xffff,local_100,local_110);
  local_14 = 0;
  cVar1 = Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
  local_14 = 0xffffffff;
  hkRayHitCollector::ctor_dtor();
  ExceptionList = local_1c;
  return cVar1 != '\0';
}



// 008e8340  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66084;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110594c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::DebrisMesh");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195a0dc = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_0195a0e4,0x11,0x22c,0,&DAT_00f5db0c,0,0,
                            &LAB_008e8120);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008e8440  sr::DebrisMesh::vf14

void __thiscall sr::DebrisMesh::vf14(DebrisMesh *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x34) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x34) & 0xffff) * 2] != *(int *)(this + 0x34)) {
    iVar3 = 0;
  }
  uVar4 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
  piVar5 = (int *)(&g_HandleTable)[uVar4 * 2];
  if ((&g_HandleTable_check)[uVar4 * 2] != *(int *)(DAT_012790c4 + 0x9c)) {
    piVar5 = (int *)0x0;
  }
  local_c = *(undefined4 *)(iVar3 + 0x40);
  local_8 = *(undefined4 *)(iVar3 + 0x44);
  local_4 = *(undefined4 *)(iVar3 + 0x48);
  iVar2 = (**(code **)(*piVar5 + 0xb0))(&local_c);
  iVar3 = Obj_FindCollidingEntry(iVar3);
  if ((iVar3 == 0) || (cVar1 = Tree_IsAncestorOf(DAT_0195a0f4), cVar1 == '\0')) {
    Map_InsertPlainKeyed(this);
    *(uint *)(this + 0x30) = (uint)*(ushort *)(iVar2 + 0x140);
    return;
  }
  FUN_008f04c0(this);
  *(uint *)(this + 0x30) = (uint)*(ushort *)(iVar2 + 0x140);
  return;
}



// 008e8610  Debris_ProcessAtom

/* AI name (high): Routes atom into debris primitive, reports invalid atom type */

void Debris_ProcessAtom(undefined4 param_1,int param_2,uint *param_3,undefined4 param_4,
                       void *param_5,undefined4 param_6)

{
  void *pvVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  undefined4 local_18;
  uint local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar8 = param_3;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e660b0;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  cVar3 = Tree_IsAncestorOf(DAT_01279b90);
  uVar7 = param_6;
  if (cVar3 == '\0') {
    cVar3 = Tree_IsAncestorOf(DAT_01279bac);
    if (cVar3 == '\0') {
      iVar11 = Stub_ReturnZero_004811e0
                         (L"What kind of Atom is being sent into debris?  It\'s not an AtomList or an IndexedPrimitive."
                          ,uVar4);
      if (iVar11 != 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    else if ((puVar8[0x36] != DAT_01277b08) || (puVar8[0x37] != DAT_01277b0c)) {
      iVar11 = 0;
      if (0 < *(int *)(param_2 + 0x74)) {
        do {
          puVar10 = (uint *)(*(int *)(param_2 + 0x70) + iVar11 * 4);
          uVar4 = *puVar10 & 0xffff;
          local_14 = (&g_HandleTable)[uVar4 * 2];
          local_10 = (&g_HandleTable_check)[uVar4 * 2];
          if (local_10 == *puVar10) {
            iVar6 = local_14;
          }
          else {
            iVar6 = 0;
          }
          if ((*(uint *)(iVar6 + 0xd8) == puVar8[0x36]) && (*(uint *)(iVar6 + 0xdc) == puVar8[0x37])
             ) goto LAB_008e891d;
          iVar11 = iVar11 + 1;
        } while (iVar11 < *(int *)(param_2 + 0x74));
      }
      iVar6 = sr::srAggregateDebrisPrimitive::ctor_dtor();
      uVar4 = puVar8[0x36];
      *(uint *)(iVar6 + 0xdc) = puVar8[0x37];
      *(uint *)(iVar6 + 0xd8) = uVar4;
      uVar7 = Table_LookupByHandle();
      Wrap_HandleAssignNodeRef(uVar7);
      if (iVar6 == 0) {
        local_18 = 0;
      }
      else {
        local_18 = *(undefined4 *)(iVar6 + 4);
        InterlockedIncrement((LONG *)(iVar6 + 0xc));
      }
      local_14 = *(uint *)(param_2 + 0x74);
      local_4 = 0;
      uVar4 = local_14 + 1;
      if (uVar4 != local_14) {
        if ((int)uVar4 < 1) {
          pvVar1 = *(void **)(param_2 + 0x70);
          if (pvVar1 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry);
            Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
          }
          *(undefined4 *)(param_2 + 0x70) = 0;
        }
        else {
          uVar9 = -(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar4 * 4);
          param_3 = (uint *)std::bad_alloc::ctor_dtor
                                      (-(uint)(0xfffffffb < uVar9) | uVar9 + 4,&DAT_011e86e0);
          if (param_3 == (uint *)0x0) {
            param_3 = (uint *)0x0;
          }
          else {
            *param_3 = uVar4;
            param_3 = param_3 + 1;
            _eh_vector_constructor_iterator_
                      (param_3,4,uVar4,(_func_void_void_ptr *)&LAB_00511750,TableRef_ReleaseEntry);
          }
          if (*(int *)(param_2 + 0x70) != 0) {
            if ((int)*(uint *)(param_2 + 0x74) <= (int)uVar4) {
              uVar4 = *(uint *)(param_2 + 0x74);
            }
            while (uVar4 != 0) {
              Handle_AssignNodeRefChecked(*(int *)(param_2 + 0x70) + (uVar4 - 1) * 4);
              uVar4 = uVar4 - 1;
            }
            pvVar1 = *(void **)(param_2 + 0x70);
            if (pvVar1 != (void *)0x0) {
              _eh_vector_destructor_iterator_
                        (pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry);
              Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
            }
          }
          *(uint **)(param_2 + 0x70) = param_3;
        }
        *(uint *)(param_2 + 0x74) = local_14 + 1;
      }
      Handle_AssignNodeRefChecked(&local_18);
      local_4 = 0xffffffff;
      TableRef_ReleaseEntry();
LAB_008e891d:
      uVar9 = *(uint *)(iVar6 + 0xf4);
      uVar4 = uVar9 + 1;
      local_14 = uVar9;
      if (uVar4 != uVar9) {
        if ((int)uVar4 < 1) {
          Mem_FreeOrRelease(*(undefined4 *)(iVar6 + 0xf0),DAT_011e86d8);
          *(undefined4 *)(iVar6 + 0xf0) = 0;
        }
        else {
          param_3 = (uint *)std::bad_alloc::ctor_dtor
                                      (-(uint)((int)((ulonglong)uVar4 * 0xc0 >> 0x20) != 0) |
                                       (uint)((ulonglong)uVar4 * 0xc0),&DAT_011e86e0);
          if (*(int *)(iVar6 + 0xf0) != 0) {
            if ((int)*(uint *)(iVar6 + 0xf4) <= (int)uVar4) {
              uVar4 = *(uint *)(iVar6 + 0xf4);
            }
            if (uVar4 != 0) {
              iVar11 = uVar4 * 0xc0;
              do {
                iVar11 = iVar11 + -0xc0;
                uVar4 = uVar4 - 1;
                Struct_CopyFromBase(*(int *)(iVar6 + 0xf0) + iVar11);
              } while (uVar4 != 0);
            }
            Mem_FreeOrRelease(*(undefined4 *)(iVar6 + 0xf0),DAT_011e86d8);
            uVar9 = local_14;
          }
          *(uint **)(iVar6 + 0xf0) = param_3;
        }
        *(uint *)(iVar6 + 0xf4) = uVar9 + 1;
      }
      iVar11 = uVar9 * 0xc0 + *(int *)(iVar6 + 0xf0);
      Mat3x4_CopyFromBlock(param_4);
      *(uint *)(iVar11 + 0x30) = puVar8[0x24];
      *(uint *)(iVar11 + 0x34) = puVar8[0x25];
      *(uint *)(iVar11 + 0x38) = puVar8[0x26];
      *(uint *)(iVar11 + 0x3c) = puVar8[0x27];
      *(undefined4 *)(iVar11 + 0x40) = param_1;
      memcpy_s((void *)(iVar11 + 0x50),0x70,param_5,0x70);
      param_3 = (uint *)puVar8[1];
      InterlockedIncrement((LONG *)(puVar8 + 3));
      local_14 = *(uint *)(iVar6 + 0xe4);
      uVar4 = local_14 + 1;
      local_4 = 1;
      if (uVar4 != local_14) {
        if ((int)uVar4 < 1) {
          pvVar1 = *(void **)(iVar6 + 0xe0);
          if (pvVar1 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry);
            Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
          }
          *(undefined4 *)(iVar6 + 0xe0) = 0;
        }
        else {
          uVar9 = -(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar4 * 4);
          puVar8 = (uint *)std::bad_alloc::ctor_dtor
                                     (-(uint)(0xfffffffb < uVar9) | uVar9 + 4,&DAT_011e86e0);
          if (puVar8 == (uint *)0x0) {
            puVar10 = (uint *)0x0;
          }
          else {
            puVar10 = puVar8 + 1;
            *puVar8 = uVar4;
            _eh_vector_constructor_iterator_
                      (puVar10,4,uVar4,(_func_void_void_ptr *)&LAB_006fd890,TableRef_ReleaseEntry);
          }
          if (*(int *)(iVar6 + 0xe0) != 0) {
            uVar9 = *(uint *)(iVar6 + 0xe4);
            if ((int)uVar4 < (int)*(uint *)(iVar6 + 0xe4)) {
              uVar9 = uVar4;
            }
            while (uVar9 != 0) {
              Handle_AssignNodeRefChecked(*(int *)(iVar6 + 0xe0) + (uVar9 - 1) * 4);
              uVar9 = uVar9 - 1;
            }
            pvVar1 = *(void **)(iVar6 + 0xe0);
            if (pvVar1 != (void *)0x0) {
              _eh_vector_destructor_iterator_
                        (pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry);
              Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
            }
          }
          *(uint **)(iVar6 + 0xe0) = puVar10;
        }
        *(uint *)(iVar6 + 0xe4) = uVar4;
      }
      Handle_AssignNodeRefChecked(&param_3);
      local_4 = 0xffffffff;
      TableRef_ReleaseEntry();
      ExceptionList = local_c;
      return;
    }
  }
  else {
    iVar11 = 0;
    if (0 < (int)puVar8[0x1d]) {
      do {
        puVar10 = (uint *)(puVar8[0x1c] + iVar11 * 4);
        uVar4 = *puVar10 & 0xffff;
        local_14 = (&g_HandleTable)[uVar4 * 2];
        local_10 = (&g_HandleTable_check)[uVar4 * 2];
        if (local_10 == *puVar10) {
          uVar5 = local_14;
        }
        else {
          uVar5 = 0;
        }
        Debris_ProcessAtom(param_1,param_2,uVar5,param_4,param_5,uVar7);
        iVar11 = iVar11 + 1;
      } while (iVar11 < (int)puVar8[0x1d]);
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}



// 008e8bd0  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  code *pcVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  int iVar8;
  char cVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  ParamErrorBase *pPVar13;
  uint *puVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int *piVar18;
  srAggregateShape *in_ECX;
  undefined4 *puVar19;
  uint uVar20;
  int iVar21;
  float fVar22;
  undefined4 uVar23;
  undefined1 auStack_2c2 [10];
  int iStack_2b8;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  int local_280;
  int local_27c;
  undefined4 local_278;
  undefined4 local_268;
  float local_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  undefined **appuStack_218 [3];
  undefined **appuStack_20c [3];
  int local_200;
  undefined4 local_1fc;
  int local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1b0;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [144];
  undefined1 auStack_100 [112];
  undefined1 auStack_90 [108];
  void *pvStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  piVar18 = DAT_01942c1c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e660db;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  piVar10 = (int *)sr::srAggregateShape::ctor_dtor
                             (in_ECX,4,DAT_01106d90 ^ (uint)(auStack_2c2 + -0xe));
  bVar7 = true;
  uVar11 = Elemental::AtomList::ctor_dtor();
  uVar23 = 0xffffffff;
  uVar12 = Vec_ResizeRefcounted(uVar11);
  Input_SetSlotBitOrValue(uVar12,uVar23);
  if ((_DAT_01279260 & 1) == 0) {
    _DAT_01279260 = _DAT_01279260 | 1;
    DAT_01279250 = 0.0;
    DAT_01279254 = 0.0;
    DAT_01279258 = 0.0;
    DAT_0127925c = 0.0;
  }
  local_2a0 = DAT_01279250;
  local_29c = DAT_01279254;
  local_298 = DAT_01279258;
  local_294 = DAT_0127925c;
  if ((_DAT_01268d20 & 1) == 0) {
    _DAT_01268d20 = _DAT_01268d20 | 1;
    DAT_01268d10 = 0.0;
    DAT_01268d14 = 0.0;
    DAT_01268d18 = 0.0;
    DAT_01268d1c = 1.0;
  }
  local_290 = DAT_01268d10;
  local_28c = DAT_01268d14;
  local_288 = DAT_01268d18;
  local_284 = DAT_01268d1c;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  local_280 = DAT_012779f8;
  local_27c = DAT_012779fc;
  local_278 = DAT_01277a00;
  local_268 = param_3;
  local_264 = 0.0;
  Cache_ReclaimStaleNodes();
  pPVar13 = (ParamErrorBase *)Cache_FindNextEntry();
  if (pPVar13 != (ParamErrorBase *)0x0) {
    do {
      Pool_ReleaseNodes();
      cVar9 = Tree_IsAncestorOf(DAT_0127933c);
      if (cVar9 != '\0') {
        local_200 = 0;
        local_1fc = 0;
        local_1f8 = 0;
        local_1f4 = 0;
        local_1f0 = 0;
        local_1ec = 0;
        local_14 = 0;
        local_1b0 = 0;
        (**(code **)(*piVar18 + 4))(pPVar13,0,0,0,0);
        (**(code **)(*piVar18 + 0x18))(1);
        Snapshot_FillBuffer(pPVar13,param_1,appuStack_218);
        (**(code **)(*piVar18 + 0x10))(pPVar13);
        Sphere_MergeOrCopy(&local_2a0,pPVar13 + 0x40);
        bVar7 = false;
        puVar14 = (uint *)Connect::ParamErrorBase::ctor_dtor(pPVar13);
        iVar21 = (&g_HandleTable)[(*puVar14 & 0xffff) * 2];
        if (((&g_HandleTable_check)[(*puVar14 & 0xffff) * 2] == *puVar14) && (iVar21 != 0)) {
          uVar3 = piVar10[0x5d];
          uVar20 = uVar3 + 1;
          if (uVar20 != uVar3) {
            if ((int)uVar20 < 1) {
              Mem_FreeOrRelease(piVar10[0x5c],DAT_011e86d8);
              piVar10[0x5c] = 0;
            }
            else {
              iVar15 = Mem_AllocWithTlsHeap
                                 ((uint)((ulonglong)uVar20 * 0x30) |
                                  -(uint)((int)((ulonglong)uVar20 * 0x30 >> 0x20) != 0),DAT_011e86e0
                                 );
              if (iVar15 == 0) {
                std::exception::exception
                          ((exception *)appuStack_20c,&PTR_s_bad_allocation_0110594c,1);
                appuStack_20c[0] = vftable;
                    /* WARNING: Subroutine does not return */
                _CxxThrowException(appuStack_20c,(ThrowInfo *)&DAT_01050758);
              }
              if (piVar10[0x5c] != 0) {
                iStack_2b8 = piVar10[0x5d];
                if ((int)(uVar3 + 1) < iStack_2b8) {
                  iStack_2b8 = uVar3 + 1;
                }
                if (iStack_2b8 != 0) {
                  puVar17 = (undefined4 *)(iStack_2b8 * 0x30 + 0x18 + iVar15);
                  do {
                    puVar19 = puVar17 + -0xc;
                    puVar16 = (undefined4 *)((int)puVar19 + piVar10[0x5c] + (-0x18 - iVar15));
                    iStack_2b8 = iStack_2b8 + -1;
                    puVar17[-0x12] = *puVar16;
                    puVar17[-0x11] = puVar16[1];
                    puVar17[-0x10] = puVar16[2];
                    puVar17[-0xf] = puVar16[3];
                    puVar17[-0xe] = puVar16[4];
                    puVar17[-0xd] = puVar16[5];
                    *puVar19 = puVar16[6];
                    puVar17[-0xb] = puVar16[7];
                    puVar17[-10] = puVar16[8];
                    puVar17[-9] = puVar16[9];
                    puVar17[-8] = puVar16[10];
                    puVar17 = puVar19;
                  } while (iStack_2b8 != 0);
                }
                Mem_FreeOrRelease(piVar10[0x5c],DAT_011e86d8);
              }
              piVar10[0x5c] = iVar15;
            }
            piVar10[0x5d] = uVar3 + 1;
          }
          puVar17 = (undefined4 *)(uVar3 * 0x30 + piVar10[0x5c]);
          *puVar17 = *(undefined4 *)(pPVar13 + 0x40);
          puVar17[1] = *(undefined4 *)(pPVar13 + 0x44);
          puVar17[2] = *(undefined4 *)(pPVar13 + 0x48);
          puVar17[3] = *(undefined4 *)(pPVar13 + 0x4c);
          puVar17[4] = *(undefined4 *)(pPVar13 + 0x50);
          puVar17[5] = *(undefined4 *)(pPVar13 + 0x54);
          puVar17[6] = *(undefined4 *)(pPVar13 + 0x58);
          puVar17[7] = *(undefined4 *)(pPVar13 + 0x5c);
          puVar17[8] = *(undefined4 *)(pPVar13 + 0x60);
          puVar17[9] = *(undefined4 *)(pPVar13 + 100);
          uVar20 = uVar3 + 1;
          puVar17[10] = *(undefined4 *)(pPVar13 + 0x68);
          if (uVar20 != piVar10[0x5f]) {
            if ((int)uVar20 < 1) {
              Mem_FreeOrRelease(piVar10[0x5e],DAT_011e86d8);
              piVar10[0x5e] = 0;
            }
            else {
              iVar15 = Mem_AllocWithTlsHeap
                                 ((uint)((ulonglong)uVar20 * 4) |
                                  -(uint)((int)((ulonglong)uVar20 * 4 >> 0x20) != 0),DAT_011e86e0);
              if (iVar15 == 0) {
                std::exception::exception
                          ((exception *)appuStack_218,&PTR_s_bad_allocation_0110594c,1);
                appuStack_218[0] = vftable;
                    /* WARNING: Subroutine does not return */
                _CxxThrowException(appuStack_218,(ThrowInfo *)&DAT_01050758);
              }
              if (piVar10[0x5e] != 0) {
                iVar8 = piVar10[0x5f];
                if ((int)(uVar3 + 1) < piVar10[0x5f]) {
                  iVar8 = uVar3 + 1;
                }
                for (; iVar8 != 0; iVar8 = iVar8 + -1) {
                  *(undefined4 *)(iVar15 + (iVar8 + -1) * 4) =
                       *(undefined4 *)(piVar10[0x5e] + -4 + iVar8 * 4);
                }
                Mem_FreeOrRelease(piVar10[0x5e],DAT_011e86d8);
              }
              piVar10[0x5e] = iVar15;
            }
            piVar10[0x5f] = uVar3 + 1;
          }
          *(uint *)(piVar10[0x5e] + uVar3 * 4) = *(uint *)(pPVar13 + 0x84) & 0x18;
          memcpy_s(auStack_100,0x6c,auStack_190,0x6c);
          SH_BuildBandCoefficients(auStack_90,auStack_100,auStack_1a0);
          Debris_ProcessAtom(uVar3,uVar11,iVar21,pPVar13 + 0x90,auStack_90,&local_200);
        }
        local_14 = 0xffffffff;
        if (local_1f8 != 0) {
          Mem_FreeOrRelease(local_1f8,DAT_011e86d8);
        }
        if (local_200 != 0) {
          Mem_FreeOrRelease(local_200,DAT_011e86d8);
        }
      }
      pPVar13 = (ParamErrorBase *)Cache_FindNextEntry();
    } while (pPVar13 != (ParamErrorBase *)0x0);
  }
  cVar9 = Queue_EnqueueUnlessFlagged_00480980();
  while (cVar9 == '\0') {
    piVar18 = (int *)ObjList_FindCached();
    (**(code **)(*piVar18 + 0x1c))();
    cVar9 = Queue_EnqueueUnlessFlagged_00480980();
  }
  if (bVar7) {
    (**(code **)(*piVar10 + 0x1c))();
  }
  else {
    pcVar4 = *(code **)(*piVar10 + 0x6c);
    piVar10[0x21] = piVar10[0x21] & 0xffffffe7;
    (*pcVar4)();
    fVar5 = local_284 * local_290;
    fVar6 = local_290 * local_290;
    fVar1 = local_28c * local_28c;
    fStack_240 = local_288 * local_288;
    fStack_260 = ((fVar6 + local_284 * local_284) - fVar1) - fStack_240;
    fStack_254 = (local_28c * local_290 - local_284 * local_288) * 2.0;
    fStack_248 = (local_284 * local_28c + local_288 * local_290) * 2.0;
    fStack_25c = (local_284 * local_288 + local_28c * local_290) * 2.0;
    fVar2 = local_284 * local_284 - fVar6;
    fStack_250 = (fVar1 + fVar2) - fStack_240;
    fStack_244 = (local_288 * local_28c - fVar5) * 2.0;
    fStack_24c = (fVar5 + local_288 * local_28c) * 2.0;
    fStack_240 = (fVar2 - fVar1) + fStack_240;
    fStack_23c = local_2a0;
    fStack_258 = (local_288 * local_290 - local_284 * local_28c) * 2.0;
    fStack_238 = local_29c;
    fStack_234 = local_298;
    Obj_SetMatrix3x4FromArray(&fStack_260);
    (**(code **)(*piVar10 + 0x5c))(0xffffffff);
    fStack_254 = (float)piVar10[0x40];
    local_264 = (float)piVar10[0x3c];
    fStack_260 = (float)piVar10[0x3f];
    fStack_25c = (float)piVar10[0x42];
    fStack_258 = (float)piVar10[0x3d];
    fVar1 = (float)piVar10[0x46];
    fVar2 = (float)piVar10[0x47];
    fStack_250 = (float)piVar10[0x43];
    fStack_24c = (float)piVar10[0x3e];
    fStack_248 = (float)piVar10[0x41];
    fStack_244 = (float)piVar10[0x44];
    fVar22 = -0.0 - (float)piVar10[0x45];
    fStack_240 = (fVar22 * local_264 - fVar1 * fStack_258) - fVar2 * (float)piVar10[0x3e];
    fStack_23c = (fVar22 * fStack_260 - fVar1 * (float)piVar10[0x40]) - fVar2 * (float)piVar10[0x41]
    ;
    fStack_238 = (fVar22 * fStack_25c - fVar1 * (float)piVar10[0x43]) - fVar2 * (float)piVar10[0x44]
    ;
    piVar10[0x48] =
         (int)(local_264 * fVar6 + fStack_258 * local_2a0 + fStack_24c * local_29c + fStack_240);
    piVar10[0x49] =
         (int)(fStack_260 * fVar6 + fStack_254 * local_2a0 + fStack_248 * local_29c + fStack_23c);
    piVar10[0x4a] =
         (int)(fStack_25c * fVar6 + fStack_250 * local_2a0 + fStack_244 * local_29c + fStack_238);
    piVar10[0x4b] = (int)local_298;
    Matrix3x3_ToQuaternion(&local_264);
    piVar10[0x4c] =
         (int)((fStack_228 * local_294 + local_288 * fStack_234 + fStack_230 * local_28c) -
              fStack_22c * local_290);
    piVar10[0x4d] =
         (int)((fStack_230 * local_288 + fStack_228 * local_290 + fStack_22c * local_294) -
              local_28c * fStack_234);
    piVar10[0x4e] =
         (int)((fStack_22c * local_288 + fStack_228 * local_28c + local_290 * fStack_234) -
              fStack_230 * local_294);
    piVar10[0x4f] =
         (int)(((fStack_228 * local_288 - fStack_234 * local_294) - fStack_230 * local_290) -
              fStack_22c * local_28c);
    piVar10[0x50] = (int)local_284;
    piVar10[0x51] = local_280;
    piVar10[0x52] = local_27c;
    (**(code **)(*piVar10 + 0x5c))(0xffffffff);
    List_InsertAfter(piVar10);
    iVar21 = 0;
    if (0 < *(int *)((int)fVar5 + 0x74)) {
      do {
        uVar20 = *(uint *)(*(int *)((int)fVar5 + 0x70) + iVar21 * 4) & 0xffff;
        piVar18 = (int *)(&g_HandleTable)[uVar20 * 2];
        if ((&g_HandleTable_check)[uVar20 * 2] != *(int *)(*(int *)((int)fVar5 + 0x70) + iVar21 * 4)
           ) {
          piVar18 = (int *)0x0;
        }
        (**(code **)(*piVar18 + 100))();
        iVar21 = iVar21 + 1;
        piVar18[0x3e] = (int)piVar10;
      } while (iVar21 < *(int *)((int)fVar5 + 0x74));
      ExceptionList = pvStack_24;
      return;
    }
  }
  ExceptionList = pvStack_24;
  return;
}



// 008e9940  Global_ReleaseObjVtbl0

/* AI guess (low): Global_ReleaseObj195a0e0 - Releases global pointer via vtable slot 0
   AI name (med): Releases global pointer via vtable slot 0 */

void Global_ReleaseObjVtbl0(void)

{
  if (DAT_0195a0e0 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a0e0)(1);
  }
  DAT_0195a0e0 = (undefined4 *)0x0;
  return;
}



// 008e9a20  sr::StaticMesh::vf00

StaticMesh * __thiscall sr::StaticMesh::vf00(StaticMesh *this,byte param_2)

{
  *(undefined ***)this = vftable;
  SimpleMesh::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008e9a50  sr::StaticMesh::vf01

void __thiscall
sr::StaticMesh::vf01(StaticMesh *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_0195a0e0);
  SimpleMesh::vf01((SimpleMesh *)this,param_2,uVar1,param_4);
  return;
}



// 008e9a80  sr::SimpleMesh::vf02
// (thunk/external - skipped)

// 008e9aa0  Obj_ReleaseThreeOwnedRefs

/* AI name (med): releases three owned references via helper calls */

void Obj_ReleaseThreeOwnedRefs(void)

{
  undefined4 uVar1;
  uint uVar2;
  int in_ECX;
  undefined1 auStackY_ac [128];
  undefined1 local_d;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66118;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x38) != 0) {
    Sync_ResetEventAndEnter(uVar2);
    local_4 = 0;
    Sim_RunGuardedUpdate(&local_d,*(undefined4 *)(in_ECX + 0x38));
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x38) + 0x10);
    Obj_DecrementRefAndRelease();
    Ref_ReleaseWithCsAndDelete(uVar1);
    *(undefined4 *)(in_ECX + 0x38) = 0;
    local_4 = 0xffffffff;
    CriticalSection_ReleaseSignal();
  }
  if (*(int *)(in_ECX + 0x3c) != 0) {
    Sync_ResetEventAndEnter(uVar2);
    local_4 = 1;
    Sim_RunGuardedUpdate(&local_d,*(undefined4 *)(in_ECX + 0x3c));
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x3c) + 0x10);
    Obj_DecrementRefAndRelease();
    Ref_ReleaseWithCsAndDelete(uVar1);
    *(undefined4 *)(in_ECX + 0x3c) = 0;
    local_4 = 0xffffffff;
    CriticalSection_ReleaseSignal();
  }
  if (*(int *)(in_ECX + 0x40) != 0) {
    Sync_ResetEventAndEnter(uVar2);
    local_4 = 2;
    Sim_RunGuardedUpdate(&local_d,*(undefined4 *)(in_ECX + 0x40));
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x40) + 0x10);
    Obj_DecrementRefAndRelease();
    Ref_ReleaseWithCsAndDelete(uVar1);
    *(undefined4 *)(in_ECX + 0x40) = 0;
    local_4 = 0xffffffff;
    CriticalSection_ReleaseSignal();
  }
  ExceptionList = local_c;
  return;
}



// 008e9c00  HandleTable_Lookup

/* AI name (med): resolves handle via 16-bit indexed table (same as 004e6450) */

undefined4 HandleTable_Lookup(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 008e9c50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66164;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105988,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::StaticMesh");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195a0e0 = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_0195a0e4,0x11,0xd4,1,&DAT_00f5dbf0,0,0,&LAB_008e9990
                           );
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008e9d50  sr::StaticMesh::vf15

void __thiscall sr::StaticMesh::vf15(void)

{
  SimpleMesh::vf15();
  Obj_ReleaseThreeOwnedRefs();
  return;
}



// 008e9d60  Physics_CreateRigidBodies

/* AI name (med): creates three hkRigidBody objects for object slots */

void Physics_CreateRigidBodies(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined1 auStack_112 [18];
  int local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined1 local_f0 [16];
  undefined4 local_e0;
  undefined4 local_dc;
  undefined1 local_d0 [16];
  undefined1 local_c0 [144];
  undefined1 local_30;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e661aa;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_112 + -0xe);
  ExceptionList = &local_1c;
  uVar2 = *(uint *)(in_ECX + 0x34) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x34)) {
    iVar3 = 0;
  }
  local_fc = *(undefined4 *)(iVar3 + 0xb4);
  local_f8 = *(undefined4 *)(iVar3 + 0xb8);
  local_f4 = *(undefined4 *)(iVar3 + 0xbc);
  Matrix3x3_ToQuaternion(iVar3 + 0x90);
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_100 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_100 = 0;
  }
  Config_InitDefaults(uVar1);
  Vec4_Copy(local_c0,local_f0);
  Struct_CopyWithZeroTail(local_d0,&local_fc);
  local_30 = 7;
  if ((*(int *)(local_100 + 0x58) != DAT_01277b08) || (*(int *)(local_100 + 0x5c) != DAT_01277b0c))
  {
    local_dc = Connect::ParamErrorBase::ctor_dtor();
    local_e0 = 10;
    TlsGetValue(DAT_0195b754);
    iVar3 = Alloc_FreeSized(0x200,0x2b);
    *(undefined2 *)(iVar3 + 4) = 0x200;
    local_14 = 0;
    uVar4 = hkRigidBody::ctor_dtor(&local_e0);
    *(undefined4 *)(in_ECX + 0x38) = uVar4;
    local_14 = 0xffffffff;
    Sim_StepBodyGuarded(uVar4,1);
  }
  if ((*(int *)(local_100 + 0x60) != DAT_01277b08) || (*(int *)(local_100 + 100) != DAT_01277b0c)) {
    local_dc = Connect::ParamErrorBase::ctor_dtor();
    local_e0 = 0x14;
    TlsGetValue(DAT_0195b754);
    iVar3 = Alloc_FreeSized(0x200,0x2b);
    *(undefined2 *)(iVar3 + 4) = 0x200;
    local_14 = 1;
    uVar4 = hkRigidBody::ctor_dtor(&local_e0);
    *(undefined4 *)(in_ECX + 0x3c) = uVar4;
    local_14 = 0xffffffff;
    Sim_StepBodyGuarded(uVar4,1);
  }
  if ((*(int *)(local_100 + 0x68) != DAT_01277b08) || (*(int *)(local_100 + 0x6c) != DAT_01277b0c))
  {
    local_dc = Connect::ParamErrorBase::ctor_dtor();
    local_e0 = 0x15;
    TlsGetValue(DAT_0195b754);
    iVar3 = Alloc_FreeSized(0x200,0x2b);
    *(undefined2 *)(iVar3 + 4) = 0x200;
    local_14 = 2;
    uVar4 = hkRigidBody::ctor_dtor(&local_e0);
    *(undefined4 *)(in_ECX + 0x40) = uVar4;
    local_14 = 0xffffffff;
    Sim_StepBodyGuarded(uVar4,1);
  }
  ExceptionList = local_1c;
  return;
}



// 008ea040  sr::StaticMesh::vf14

void __thiscall sr::StaticMesh::vf14(StaticMesh *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e661d8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  SimpleMesh::vf14((SimpleMesh *)this,param_2);
  Sync_ResetEventAndEnter(uVar1);
  local_4 = 0;
  Physics_CreateRigidBodies();
  local_4 = 0xffffffff;
  CriticalSection_ReleaseSignal();
  ExceptionList = local_c;
  return;
}



// 008ea0d0  Global_ReleaseObject_008ea0d0

/* AI name (med): releases global object and clears pointer */

void Global_ReleaseObject_008ea0d0(void)

{
  if (DAT_0195a0e4 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a0e4)(1);
  }
  DAT_0195a0e4 = (undefined4 *)0x0;
  return;
}



// 008ea0f0  sr::DebrisMesh::vf07

void __thiscall sr::DebrisMesh::vf07(DebrisMesh *this)

{
  (**(code **)(*(int *)this + 0x54))();
  ::TestNode::vf07((TestNode *)this);
  return;
}



// 008ea150  sr::SimpleMesh::ctor_dtor

void __thiscall sr::SimpleMesh::ctor_dtor(SimpleMesh *this)

{
  uint uVar1;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e66208;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x84);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x34) & 0xffff) * 2] == *(int *)(this + 0x34)) &&
     ((int *)(&g_HandleTable)[(*(uint *)(this + 0x34) & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[(*(uint *)(this + 0x34) & 0xffff) * 2] + 0x1c))(uVar1);
  }
  local_4 = 0xffffffff;
  Adept::Component::ctor_dtor((Component *)this);
  ExceptionList = local_c;
  return;
}



// 008ea1f0  sr::SimpleMesh::vf15

void __thiscall sr::SimpleMesh::vf15(SimpleMesh *this)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x34) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x34) & 0xffff) * 2] != *(int *)(this + 0x34)) {
    iVar3 = 0;
  }
  uVar2 = *(uint *)(iVar3 + 0x10) & 0xffff;
  piVar4 = (int *)(&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(iVar3 + 0x10)) {
    piVar4 = (int *)0x0;
  }
  cVar1 = Tree_IsAncestorOf(DAT_01957964);
  if (cVar1 == '\0') {
    cVar1 = Tree_IsAncestorOf(DAT_0195a0f4);
    if (cVar1 != '\0') {
      (**(code **)(*piVar4 + 200))(this);
      return;
    }
    cVar1 = Tree_IsAncestorOf(DAT_01957a18);
    if (cVar1 == '\0') {
      return;
    }
  }
  (**(code **)(*piVar4 + 0xd4))(this);
  return;
}



// 008ea2d0  sr::StaticMesh::vf16

void __thiscall sr::StaticMesh::vf16(StaticMesh *this,undefined4 param_2)

{
  int *piVar1;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x34) & 0xffff) * 2];
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x34) & 0xffff) * 2] == *(int *)(this + 0x34)) &&
     (piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x58))(param_2);
    (**(code **)(*piVar1 + 0x5c))(0xffffffff);
    (**(code **)(*(int *)this + 0x54))();
    (**(code **)(*(int *)this + 0x50))(unaff_retaddr);
  }
  return;
}



// 008ea350  Handle_ResolveF

/* AI name (med): same handle table lookup as sibling functions */

undefined4 Handle_ResolveF(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 008ea3a0  sr::SimpleMesh::ctor_dtor

SimpleMesh * __thiscall sr::SimpleMesh::ctor_dtor(SimpleMesh *this,undefined4 param_2)

{
  Adept::Component::ctor_dtor((Component *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  return this;
}



// 008ea3d0  sr::SimpleMesh::vf00

SimpleMesh * __thiscall sr::SimpleMesh::vf00(SimpleMesh *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008ea450  sr::SimpleMesh::vf01

void __thiscall sr::SimpleMesh::vf01(SimpleMesh *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int unaff_ESI;
  int iVar3;
  undefined1 auStack_42 [2];
  undefined1 local_40 [60];
  
  iVar3 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_0195a0e4);
  Adept::Component::vf01((Component *)this,param_2,uVar1,iVar3);
  if (*(int *)(param_4 + 0xc) < 1) {
    *(undefined4 *)(this + 0x34) = 0;
    Handle_ResolveF();
    (**(code **)(*param_2 + 0x18))(local_40,0x30);
    piVar2 = *(int **)(unaff_ESI + 0x50);
    (**(code **)(*piVar2 + 0xc))(0);
    piVar2[1] = -0x14;
    piVar2 = (int *)Serial_CreateObjectFromClass(piVar2,param_4,4,DAT_012799bc);
    if (piVar2 == (int *)0x0) {
      *(undefined4 *)(this + 0x34) = 0;
    }
    else {
      *(int *)(this + 0x34) = piVar2[1];
    }
    (**(code **)(*piVar2 + 0x58))(auStack_42 + -10);
    (**(code **)(*piVar2 + 0x5c))(0xffffffff);
  }
  return;
}



// 008ea510  sr::SimpleMesh::vf02

void __thiscall sr::SimpleMesh::vf02(SimpleMesh *this,int *param_2,int param_3)

{
  int iVar1;
  
  Adept::Component::vf02((Component *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    iVar1 = Handle_ResolveObject();
    (**(code **)(*param_2 + 0x1c))(iVar1 + 0x90,0x30);
  }
  return;
}



// 008ea550  Stream_WriteRecordDispatch

/* AI guess (low): Stream_WriteRecordDispatch - serialises record via DynamicStream
   AI name (med): Serialises record via dynamic stream object */

undefined4
Stream_WriteRecordDispatch
          (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,int *param_5
          )

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_74;
  int local_70 [8];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  void *local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e66238;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_70 + -4);
  ExceptionList = &local_1c;
  std::bad_alloc::ctor_dtor(0x100);
  local_14 = 0;
  if (param_5 == (int *)0x0) {
    param_5 = &local_74;
  }
  Stream_SerializeRecord(param_5,param_1,param_3,param_4,DAT_01279658,uVar1);
  Resource_LoadMaskedCount(param_1,param_3);
  local_50 = *param_2;
  local_4c = param_2[1];
  local_48 = param_2[2];
  local_44 = param_2[3];
  local_40 = param_2[4];
  local_3c = param_2[5];
  local_38 = param_2[6];
  local_34 = param_2[7];
  local_30 = param_2[8];
  local_2c = param_2[9];
  local_28 = param_2[10];
  local_24 = (void *)param_2[0xb];
  (**(code **)(*param_5 + 0x1c))(&local_50,0x30);
  uVar2 = 0;
  if (param_5 == local_70 + -3) {
    (**(code **)(*param_5 + 0xc))(0);
    param_5[1] = -0x14;
    uVar2 = Serial_CreateObjectFromClass(param_5,param_3,param_4,DAT_0195a0e4);
  }
  local_1c = (void *)0xffffffff;
  IO::DynamicStream::ctor_dtor((DynamicStream *)(local_70 + -3));
  ExceptionList = local_24;
  return uVar2;
}



// 008ea6b0  Matrix_InitIdentity3x4AndSend

/* AI name (med): writes identity floats to buffer, sends 0x30 bytes */

void Matrix_InitIdentity3x4AndSend(int *param_1,undefined4 param_2)

{
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  Serialize_WriteHeader(param_1,param_2);
  local_40 = 0x3f800000;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0x3f800000;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0x3f800000;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  (**(code **)(*param_1 + 0x1c))(&local_40,0x30);
  return;
}



// 008ea740  Entry_GetFloatFieldOrOne

/* AI guess (low): Get_FloatFieldOr1 - returns float field from entry or 1.0
   AI name (med): Returns float field from entry or 1.0 */

float10 Entry_GetFloatFieldOrOne(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    return (float10)*(float *)((&g_HandleTable)[uVar1 * 2] + 0x54);
  }
  return (float10)1.0;
}



// 008ea7b0  sr::SimpleMesh::vf14

void __thiscall sr::SimpleMesh::vf14(SimpleMesh *this,uint param_2)

{
  char cVar1;
  Component *pCVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  code *pcVar9;
  int *local_48;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  piVar5 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x34) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x34) & 0xffff) * 2] != *(int *)(this + 0x34)) {
    piVar5 = (int *)0x0;
  }
  uVar6 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
  local_48 = (int *)(&g_HandleTable)[uVar6 * 2];
  if ((&g_HandleTable_check)[uVar6 * 2] != *(int *)(DAT_012790c4 + 0x9c)) {
    local_48 = (int *)0x0;
  }
  cVar1 = Tree_IsAncestorOf(DAT_01279338);
  if ((cVar1 == '\0') || (cVar1 = Tree_IsAncestorOf(DAT_01278c74), cVar1 == '\0')) {
    if (param_2 == 0) {
      local_c = piVar5[0x2d];
      local_8 = piVar5[0x2e];
      local_4 = piVar5[0x2f];
      piVar5 = &local_c;
    }
    else {
      if (param_2 != 1) {
        if (param_2 != 2) {
          return;
        }
        piVar8 = (int *)(**(code **)(*local_48 + 0xac))(piVar5,1);
        cVar1 = Tree_IsAncestorOf(DAT_01957964);
        if (cVar1 == '\0') {
          (**(code **)(*local_48 + 0xd0))(this);
          iStack_30 = piVar5[0x10];
          iStack_2c = piVar5[0x11];
          iStack_28 = piVar5[0x12];
          iVar4 = (**(code **)(*local_48 + 0xb0))(&iStack_30);
          *(uint *)(this + 0x30) = (uint)*(ushort *)(iVar4 + 0x140);
          return;
        }
        (**(code **)(*piVar8 + 0xd0))();
        *(uint *)(this + 0x30) = (uint)*(ushort *)(piVar8 + 0x50);
        return;
      }
      local_18 = piVar5[0x10];
      local_14 = piVar5[0x11];
      local_10 = piVar5[0x12];
      piVar5 = &local_18;
    }
    pcVar9 = *(code **)(*local_48 + 0xb0);
  }
  else {
    param_2 = 0;
    if (0 < piVar5[0x55]) {
      do {
        pCVar2 = (Component *)std::bad_alloc::ctor_dtor(0x38,4);
        if (pCVar2 == (Component *)0x0) {
          pCVar2 = (Component *)0x0;
        }
        else {
          Adept::Component::ctor_dtor(pCVar2,DAT_0195a0e4);
          (pCVar2->base).vftable = vftable;
          *(undefined4 *)&pCVar2[1].base.field_0xc = 0;
          pCVar2[1].base.vftable = (void *)0x0;
          *(undefined4 *)&pCVar2[1].base.field_0x4 = 0;
          pCVar2[1].base.id_08 = 0xffffffff;
        }
        uVar6 = param_2 + *(uint *)(this + 0x28);
        iVar4 = param_2 * 4;
        *(uint *)&pCVar2[1].base.field_0x4 =
             ((int)param_2 >> 0x1f) + *(int *)(this + 0x2c) +
             (uint)CARRY4(param_2,*(uint *)(this + 0x28)) + (uint)(0xfffffffe < uVar6);
        pCVar2[1].base.vftable = (void *)(uVar6 + 1);
        pCVar2[1].base.id_08 = *(uint *)(iVar4 + piVar5[0x54]);
        uVar6 = *(uint *)(piVar5[0x56] + iVar4) & 0xffff;
        iVar3 = (&g_HandleTable)[uVar6 * 2];
        if ((&g_HandleTable_check)[uVar6 * 2] != *(int *)(piVar5[0x56] + iVar4)) {
          iVar3 = 0;
        }
        if (iVar3 == 0) {
          *(undefined4 *)&pCVar2[1].base.field_0xc = 0;
        }
        else {
          *(undefined4 *)&pCVar2[1].base.field_0xc = *(undefined4 *)(iVar3 + 4);
        }
        *(undefined4 *)(iVar4 + piVar5[0x56]) = 0;
        uVar6 = pCVar2[1].base.id_08;
        uVar7 = *(uint *)(local_48[0x5d] + uVar6 * 4) & 0xffff;
        piVar8 = (int *)(&g_HandleTable)[uVar7 * 2];
        if ((&g_HandleTable_check)[uVar7 * 2] != *(int *)(local_48[0x5d] + uVar6 * 4)) {
          piVar8 = (int *)0x0;
        }
        (**(code **)(*piVar8 + 0xd0))(pCVar2);
        param_2 = param_2 + 1;
      } while ((int)param_2 < piVar5[0x55]);
    }
    pcVar9 = *(code **)(*piVar5 + 0x6c);
    piVar5[0x21] = piVar5[0x21] | 0x18;
    (*pcVar9)();
    iStack_30 = piVar5[0x10];
    pcVar9 = *(code **)(*local_48 + 0xb0);
    iStack_2c = piVar5[0x11];
    iStack_28 = piVar5[0x12];
    piVar5 = &iStack_30;
  }
  piVar5 = (int *)(*pcVar9)(piVar5);
  (**(code **)(*piVar5 + 0xd0))(this);
  *(uint *)(this + 0x30) = (uint)*(ushort *)(piVar5 + 0x50);
  return;
}



// 008eab50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66284;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011059a8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::SimpleMesh");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195a0e4 = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01279658,0x11,0x229,0,&DAT_00f5dc78,0,0,
                            &LAB_008ea400);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008eac50  Global_ReleaseSingleton_0195a0e8

/* AI name (med): calls vtable slot 0 on global, clears pointer */

void Global_ReleaseSingleton_0195a0e8(void)

{
  if (DAT_0195a0e8 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a0e8)(1);
  }
  DAT_0195a0e8 = (undefined4 *)0x0;
  return;
}



// 008eb140  Wrap_BitstreamWrite32

/* AI guess (low): Wrap_Forward_008eb140 - forwards to helper with size 0x20
   AI name (med): Forwards to bit writer with 32-bit width */

void Wrap_BitstreamWrite32(undefined4 param_1,undefined4 param_2)

{
  Bitstream_WriteBits(&param_2,0x20);
  return;
}



// 008eb160  Bitstream_ReadWord32Out

/* AI guess (low): Buffer_AllocateOut0x20 - Allocates 0x20-byte buffer and returns handle
   AI name (med): Reads 32 bits and stores into output pointer */

void Bitstream_ReadWord32Out(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_4;
  
  local_4 = 0;
  BitStream_ReadBitsChecked(&local_4,0x20);
  *param_2 = local_4;
  return;
}



// 008eb190  Obj_ResetDefaults

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Obj_InitDefaultRect - Zeroes fields, sets default pair from globals
   AI name (med): Zeroes fields and sets default pair from globals */

void Obj_ResetDefaults(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  in_ECX[7] = DAT_01279318;
  in_ECX[8] = DAT_0127931c;
  in_ECX[9] = DAT_01279320;
  in_ECX[10] = 0;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  *(undefined1 *)((int)in_ECX + 0x43) = 0;
  *(undefined1 *)((int)in_ECX + 0x41) = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x11] = 0;
  *in_ECX = DAT_01277b08;
  in_ECX[1] = DAT_01277b0c;
  in_ECX[2] = DAT_01277b08;
  in_ECX[3] = DAT_01277b0c;
  return;
}



// 008eb280  HandleTable_GetPtrF

/* AI name (med): returns table entry when handle id matches */

undefined4 HandleTable_GetPtrF(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 008eb2e0  Obj_DeletePtrField

/* AI name (med): deletes pointer field if non-null */

void Obj_DeletePtrField(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 008eb330  Handle_Resolve

/* AI name (med): Validates handle generation, returns pointer */

undefined4 Handle_Resolve(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 008eb390  Vec_FreeBufferC

/* AI name (med): frees pointer at this if nonzero */

void Vec_FreeBufferC(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 008eb3d0  sr::Damage::ctor_dtor

Damage * __thiscall sr::Damage::ctor_dtor(Damage *this,undefined4 param_2)

{
  Class_InitDefaults(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  this[0x40] = (Damage)0x0;
  this[0x41] = (Damage)0x0;
  this[0x42] = (Damage)0x0;
  this[0x43] = (Damage)0x0;
  this[0x44] = (Damage)0x0;
  this[0x49] = (Damage)0x0;
  this[0x4a] = (Damage)0x0;
  this[0x4b] = (Damage)0x0;
  this[0x4d] = (Damage)0x0;
  this[0x4e] = (Damage)0x0;
  this[0x4f] = (Damage)0x0;
  this[0x50] = (Damage)0x0;
  this[0x52] = (Damage)0x0;
  this[0x51] = (Damage)0x1;
  this[0x53] = (Damage)0x1;
  this[0x4c] = (Damage)0x1;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x58) = 0x3f800000;
  *(undefined4 *)(this + 0x5c) = 0x3f800000;
  *(undefined4 *)(this + 0x60) = 0x3f800000;
  *(undefined4 *)(this + 100) = 0x3f800000;
  this[0x55] = (Damage)0x0;
  *(undefined4 *)(this + 0x90) = 0;
  this[0x54] = (Damage)0x0;
  this[0x45] = (Damage)0x0;
  this[0x46] = (Damage)0x0;
  this[0x47] = (Damage)0x0;
  this[0x48] = (Damage)0x0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  return this;
}



// 008eb490  sr::Damage::vf02

void __thiscall sr::Damage::vf02(Damage *this,int *param_2,Damage *param_3)

{
  Damage *pDVar1;
  int iVar2;
  uint uVar3;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  Damage *pDStack_a0;
  int iStack_9c;
  Damage *pDStack_98;
  undefined4 uStack_94;
  Damage *pDStack_90;
  undefined4 uStack_8c;
  Damage *pDStack_88;
  Damage *pDStack_84;
  int *piStack_80;
  Damage *pDStack_7c;
  uint *puStack_78;
  undefined4 uStack_74;
  Damage *pDStack_70;
  int iStack_6c;
  Damage *pDStack_68;
  int iStack_64;
  Damage *pDStack_60;
  undefined4 uStack_5c;
  Damage *pDStack_58;
  undefined4 uStack_54;
  Damage *pDStack_50;
  uint uStack_4c;
  Damage *pDStack_48;
  undefined4 uStack_44;
  Damage *pDStack_40;
  undefined4 uStack_3c;
  Damage *pDStack_38;
  undefined4 uStack_34;
  Damage *pDStack_30;
  undefined4 uStack_2c;
  Damage *pDStack_28;
  int *piStack_24;
  
  piStack_24 = param_2;
  pDStack_28 = (Damage *)0x8eb4a7;
  Serialize_WriteSizeWord();
  if (*(int *)(param_3 + 0xc) < 1) {
    piStack_24 = (int *)0x1;
    pDStack_28 = this + 0x40;
    uStack_2c = 0x8eb4c1;
    (**(code **)(*param_2 + 0x1c))();
    uStack_2c = 4;
    pDStack_30 = this + 0x90;
    uStack_34 = 0x8eb4d3;
    (**(code **)(*param_2 + 0x1c))();
    uStack_34 = 1;
    pDStack_38 = this + 0x41;
    uStack_3c = 0x8eb4e2;
    (**(code **)(*param_2 + 0x1c))();
    uStack_3c = 1;
    pDStack_40 = this + 0x54;
    uStack_44 = 0x8eb4f1;
    (**(code **)(*param_2 + 0x1c))();
    uStack_44 = 1;
    pDStack_48 = this + 0x43;
    uStack_4c = 0x8eb500;
    (**(code **)(*param_2 + 0x1c))();
    uStack_4c = 1;
    pDStack_50 = this + 0x44;
    uStack_54 = 0x8eb50f;
    (**(code **)(*param_2 + 0x1c))();
    uStack_54 = 1;
    pDStack_58 = this + 0x4a;
    uStack_5c = 0x8eb51e;
    (**(code **)(*param_2 + 0x1c))();
    uStack_5c = 1;
    pDStack_60 = this + 0x4d;
    iStack_64 = 0x8eb52d;
    (**(code **)(*param_2 + 0x1c))();
    iStack_64 = 1;
    pDStack_68 = this + 0x4e;
    iStack_6c = 0x8eb53c;
    (**(code **)(*param_2 + 0x1c))();
    iStack_6c = 1;
    pDStack_70 = this + 0x50;
    uStack_74 = 0x8eb54b;
    (**(code **)(*param_2 + 0x1c))();
    uStack_4c = uStack_4c & 0xffffff00;
    uStack_74 = 0x8eb55a;
    iVar2 = HandleTable_GetPtrF();
    puStack_78 = &uStack_4c;
    uStack_74 = 1;
    if (iVar2 == 0) {
      pDStack_7c = (Damage *)0x8eb587;
      (**(code **)(*param_2 + 0x1c))();
    }
    else {
      uStack_4c = CONCAT31(uStack_4c._1_3_,1);
      pDStack_7c = (Damage *)0x8eb573;
      (**(code **)(*param_2 + 0x1c))();
      pDStack_7c = param_3;
      piStack_80 = param_2;
      pDStack_84 = (Damage *)0x8eb57c;
      HandleTable_GetPtrF();
      pDStack_84 = (Damage *)0x8eb583;
      Serialize_WriteRange();
    }
    iStack_64 = *(int *)(this + 0x80);
    pDStack_7c = (Damage *)0x4;
    piStack_80 = &iStack_64;
    pDStack_84 = (Damage *)0x8eb5a1;
    (**(code **)(*param_2 + 0x1c))();
    iVar2 = 0;
    if (0 < iStack_6c) {
      do {
        param_3 = pDStack_58;
        uVar3 = *(uint *)(*(int *)(this + 0x7c) + iVar2 * 4) & 0xffff;
        pDStack_68 = (Damage *)(&g_HandleTable)[uVar3 * 2];
        iStack_64 = (&g_HandleTable_check)[uVar3 * 2];
        pDStack_84 = pDStack_58;
        pDStack_88 = (Damage *)param_2;
        uStack_8c = 0x8eb5fd;
        Serialize_WriteRange();
        iVar2 = iVar2 + 1;
      } while (iVar2 < iStack_6c);
    }
    pDStack_84 = (Damage *)0x1;
    pDStack_88 = this + 0x42;
    uStack_8c = 0x8eb615;
    (**(code **)(*param_2 + 0x1c))();
    uStack_8c = 1;
    pDStack_90 = this + 0x4b;
    uStack_94 = 0x8eb624;
    (**(code **)(*param_2 + 0x1c))();
    uStack_94 = 1;
    pDStack_98 = this + 0x4c;
    iStack_9c = 0x8eb633;
    (**(code **)(*param_2 + 0x1c))();
    iStack_9c = 1;
    pDStack_a0 = this + 0x45;
    iStack_a4 = 0x8eb642;
    (**(code **)(*param_2 + 0x1c))();
    iStack_a4 = 1;
    uStack_a8 = this + 0x46;
    iStack_ac = 0x8eb651;
    (**(code **)(*param_2 + 0x1c))();
    iStack_ac = 1;
    (**(code **)(*param_2 + 0x1c))(this + 0x47);
    (**(code **)(*param_2 + 0x1c))(this + 0x48);
    pDVar1 = uStack_a8;
    pDStack_a0 = (Damage *)(&g_HandleTable)[(*(uint *)(this + 0x84) & 0xffff) * 2];
    iStack_9c = (&g_HandleTable_check)[(*(uint *)(this + 0x84) & 0xffff) * 2];
    uStack_a8 = (Damage *)((uint)uStack_a8 & 0xffffff);
    if ((iStack_9c == *(int *)(this + 0x84)) && (pDStack_a0 != (Damage *)0x0)) {
      uStack_a8 = (Damage *)CONCAT13(1,(int3)pDVar1);
      (**(code **)(*param_2 + 0x1c))((int)&uStack_a8 + 3,1);
      uStack_a8 = (Damage *)(&g_HandleTable)[(*(uint *)(this + 0x84) & 0xffff) * 2];
      iStack_a4 = (&g_HandleTable_check)[(*(uint *)(this + 0x84) & 0xffff) * 2];
      if (iStack_a4 == *(int *)(this + 0x84)) {
        Serialize_WriteRange(param_2,param_3);
      }
      else {
        Serialize_WriteRange(param_2,param_3);
      }
    }
    else {
      (**(code **)(*param_2 + 0x1c))((int)&uStack_a8 + 3,1);
    }
    iStack_ac = *(int *)(this + 0x8c);
    (**(code **)(*param_2 + 0x1c))(&iStack_ac,4);
    iVar2 = 0;
    do {
      iStack_ac = (&g_HandleTable_check)
                  [(*(uint *)(*(int *)(this + 0x88) + iVar2 * 4) & 0xffff) * 2];
      Serialize_WriteRange(param_2,pDStack_a0);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 1);
    (**(code **)(*param_2 + 0x1c))(this + 0x51,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x52,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x49,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x53,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x58,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x4f,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x5c,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x60,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x74,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x68,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x6c,4);
    (**(code **)(*param_2 + 0x1c))(this + 100,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x70,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x55,1);
  }
  return;
}



// 008eb890  sr::Damage::ctor_dtor

void __thiscall sr::Damage::ctor_dtor(Damage *this)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStackY_b4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e662c1;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x8c);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 2;
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x78) & 0xffff) * 2] == *(int *)(this + 0x78)) &&
     ((int *)(&g_HandleTable)[(*(uint *)(this + 0x78) & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[(*(uint *)(this + 0x78) & 0xffff) * 2] + 0x1c))(uVar3);
  }
  iVar2 = *(int *)(this + 0x80);
  iVar5 = 0;
  if (0 < iVar2) {
    do {
      uVar3 = *(uint *)(*(int *)(this + 0x7c) + iVar5 * 4) & 0xffff;
      piVar4 = (int *)(&g_HandleTable)[uVar3 * 2];
      if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(*(int *)(this + 0x7c) + iVar5 * 4)) {
        piVar4 = (int *)0x0;
      }
      (**(code **)(*piVar4 + 0x1c))();
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x84) & 0xffff) * 2] == *(int *)(this + 0x84)) &&
     ((int *)(&g_HandleTable)[(*(uint *)(this + 0x84) & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[(*(uint *)(this + 0x84) & 0xffff) * 2] + 0x1c))();
  }
  iVar2 = *(int *)(this + 0x8c);
  iVar5 = 0;
  if (0 < iVar2) {
    do {
      puVar1 = (uint *)(*(int *)(this + 0x88) + iVar5 * 4);
      uVar3 = *puVar1 & 0xffff;
      piVar4 = (int *)(&g_HandleTable)[uVar3 * 2];
      if ((&g_HandleTable_check)[uVar3 * 2] != *puVar1) {
        piVar4 = (int *)0x0;
      }
      (**(code **)(*piVar4 + 0x1c))();
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  if (*(int *)(this + 0x88) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x88),DAT_011e86d8);
  }
  if (*(int *)(this + 0x7c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x7c),DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Class_ClearTwoArraysRelease();
  ExceptionList = local_c;
  return;
}



// 008eba60  FUN_008eba60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Ai_EvaluateCandidateCost - evaluates candidate with weights, purpose partly
   unclear
   AI guess (low): Ai_EvaluateCandidateCost - Evaluates candidate with weights, purpose partly
   unclear
   AI guess (low): Ai_EvaluateCandidateCost - evaluates candidate with weights, purpose unclear */

uint FUN_008eba60(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 float *param_5,float *param_6,undefined4 param_7,undefined4 param_8,char param_9,
                 float param_10)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  float local_9c;
  float local_98;
  float local_94;
  uint local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_44;
  undefined4 local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e662eb;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar3 = *(uint *)(in_ECX + 0x84) & 0xffff;
  iVar4 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(in_ECX + 0x84)) {
    iVar4 = 0;
  }
  uVar3 = *(uint *)(in_ECX + 0x8c);
  iVar6 = 0;
  iVar5 = iVar4;
  local_90 = uVar3;
  if (0 < (int)uVar3) {
    do {
      uVar3 = *(uint *)(*(int *)(in_ECX + 0x88) + iVar6 * 4) & 0xffff;
      iVar5 = (&g_HandleTable)[uVar3 * 2];
      if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(*(int *)(in_ECX + 0x88) + iVar6 * 4)) {
        iVar5 = 0;
      }
      uVar3 = List_ContainsValue();
      if ((char)uVar3 != '\0') goto LAB_008ebb4d;
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)local_90);
    iVar5 = iVar4;
  }
LAB_008ebb4d:
  if (iVar5 != 0) {
    if ((DAT_01277a14 & 1) == 0) {
      DAT_01277a14 = DAT_01277a14 | 1;
      _DAT_01277a08 = 0.0001;
      _DAT_01277a0c = 0.0001;
      _DAT_01277a10 = 0.0001;
    }
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0.0;
      DAT_012779fc = 0.0;
      DAT_01277a00 = 0.0;
    }
    if (((ABS(*param_6 - DAT_012779f8) <= _DAT_01277a08) &&
        (ABS(param_6[1] - DAT_012779fc) <= _DAT_01277a0c)) &&
       (ABS(param_6[2] - DAT_01277a00) <= _DAT_01277a10)) {
      iVar4 = (&g_HandleTable)[(param_2[0x18] & 0xffffU) * 2];
      if ((&g_HandleTable_check)[(param_2[0x18] & 0xffffU) * 2] != param_2[0x18]) {
        iVar4 = 0;
      }
      if ((DAT_01277a14 & 1) == 0) {
        DAT_01277a14 = DAT_01277a14 | 1;
        _DAT_01277a08 = 0.0001;
        _DAT_01277a0c = 0.0001;
        _DAT_01277a10 = 0.0001;
      }
      if ((DAT_01277a04 & 1) == 0) {
        DAT_01277a04 = DAT_01277a04 | 1;
        DAT_012779f8 = 0.0;
        DAT_012779fc = 0.0;
        DAT_01277a00 = 0.0;
      }
      if (((ABS((*(float *)(iVar4 + 0xb4) - *param_5) - DAT_012779f8) <= _DAT_01277a08) &&
          (ABS((*(float *)(iVar4 + 0xb8) - param_5[1]) - DAT_012779fc) <= _DAT_01277a0c)) &&
         ((ABS((*(float *)(iVar4 + 0xbc) - param_5[2]) - DAT_01277a00) <= _DAT_01277a10 &&
          ((_DAT_01279958 & 1) == 0)))) {
        _DAT_01279958 = _DAT_01279958 | 1;
        DAT_0127994c = 0;
        DAT_01279950 = 0x3f800000;
        DAT_01279954 = 0;
      }
    }
    if (*(char *)(iVar5 + 0x38) != '\0') {
      if ((DAT_01277a14 & 1) == 0) {
        DAT_01277a14 = DAT_01277a14 | 1;
        _DAT_01277a08 = 0.0001;
        _DAT_01277a0c = 0.0001;
        _DAT_01277a10 = 0.0001;
      }
      if ((DAT_01277a04 & 1) == 0) {
        DAT_01277a04 = DAT_01277a04 | 1;
        DAT_012779f8 = 0.0;
        DAT_012779fc = 0.0;
        DAT_01277a00 = 0.0;
      }
    }
    Vec3_ToYawPitch();
    Vec3_ToYawPitch();
    local_8c = (1.0 - *(float *)(iVar5 + 0x20)) * local_44 + *(float *)(iVar5 + 0x20) * local_2c;
    local_7c = 0;
    local_78 = 0;
    local_74 = 0;
    local_6c = 0;
    local_68 = 0.0;
    local_64 = 0.0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_88 = local_40;
    local_80 = 0x3f800000;
    local_70 = 0x3f800000;
    local_60 = 1.0;
    local_84 = 0;
    Mat3_SetFromEulerAngles();
    local_38 = local_68;
    fVar1 = (1.0 - param_10) * *(float *)(iVar5 + 0xc) + *(float *)(iVar5 + 0x10) * param_10;
    local_30 = local_60;
    local_34 = local_64;
    local_9c = *(float *)(iVar5 + 0x14) * local_68 * fVar1;
    local_98 = *(float *)(iVar5 + 0x18) * local_64 * fVar1;
    local_94 = *(float *)(iVar5 + 0x1c) * local_60 * fVar1;
    cVar2 = Tree_IsAncestorOf();
    if ((cVar2 == '\0') || (uVar3 = GetFlag0x9C9(), (char)uVar3 == '\0')) {
      Sync_ResetEventAndEnter();
      local_14 = 0;
      if (param_9 != '\0') {
        (**(code **)(*param_2 + 0x144))();
      }
      (**(code **)(*param_2 + 0x158))(&local_9c);
      local_14 = 0xffffffff;
      uVar3 = CriticalSection_ReleaseSignal();
    }
  }
  ExceptionList = local_1c;
  return uVar3 & 0xffffff00;
}



// 008ec570  sr::Damage::vf00

Damage * __thiscall sr::Damage::vf00(Damage *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008ec5a0  sr::Damage::vf01

/* WARNING: Removing unreachable block (ram,0x008ec75d) */

void __thiscall sr::Damage::vf01(Damage *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  Damage *pDVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  undefined4 uStack_b4;
  Damage *pDStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined **ppuStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  Damage *pDStack_98;
  uint uStack_94;
  undefined4 uVar8;
  int iStack_6c;
  char cStack_66;
  
  Table_FindIndexBinary();
  Resource_LoadStreamPos();
  if (*(int *)(param_4 + 0xc) < 1) {
    if (0x5fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))();
    }
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    iStack_6c = 1;
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    cStack_66 = (char)((uint)(this + 0x4e) >> 0x10);
    if (cStack_66 != '\0') {
      iVar5 = Serial_CreateObjectFromClass();
      if (iVar5 == 0) {
        *(undefined4 *)(this + 0x78) = 0;
      }
      else {
        *(undefined4 *)(this + 0x78) = *(undefined4 *)(iVar5 + 4);
      }
    }
    (**(code **)(*param_2 + 0x18))();
    if (*(int *)(this + 0x80) != 1) {
      pvVar6 = (void *)std::bad_alloc::ctor_dtor();
      if (pvVar6 == (void *)0x0) {
        pvVar6 = (void *)0x0;
      }
      else {
        uStack_94 = 0x8ec71a;
        _vector_constructor_iterator_(pvVar6,4,1,(_func_void_ptr_void_ptr *)&LAB_008eb250);
      }
      if (*(int *)(this + 0x7c) != 0) {
        iVar5 = *(int *)(this + 0x80);
        if (1 < *(int *)(this + 0x80)) {
          iVar5 = iStack_6c;
        }
        while (iVar5 != 0) {
          *(undefined4 *)((int)pvVar6 + (iVar5 + -1) * 4) =
               *(undefined4 *)(*(int *)(this + 0x7c) + -4 + iVar5 * 4);
          iVar5 = iVar5 + -1;
        }
        Mem_FreeOrRelease();
      }
      *(void **)(this + 0x7c) = pvVar6;
      *(undefined4 *)(this + 0x80) = 1;
    }
    iVar5 = 0;
    do {
      puVar1 = (undefined4 *)(*(int *)(this + 0x7c) + iVar5 * 4);
      uStack_94 = 0x8ec7a9;
      iVar7 = Serial_CreateObjectFromClass();
      if (iVar7 == 0) {
        *puVar1 = 0;
      }
      else {
        *puVar1 = *(undefined4 *)(iVar7 + 4);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 1);
    (**(code **)(*param_2 + 0x18))();
    uVar8 = 1;
    uStack_94 = 0x8ec7ea;
    (**(code **)(*param_2 + 0x18))();
    uStack_94 = 1;
    pDStack_98 = this + 0x4c;
    uStack_9c = 0x8ec7f9;
    (**(code **)(*param_2 + 0x18))();
    uStack_9c = 1;
    uStack_a0 = this + 0x45;
    ppuStack_a4 = (undefined **)0x8ec808;
    (**(code **)(*param_2 + 0x18))();
    if (0x4fffff < (*(uint *)(this + 0x50) & 0xfff00000)) {
      ppuStack_a4 = (undefined **)0x1;
      uStack_a8 = this + 0x46;
      uStack_ac = 0x8ec82b;
      (**(code **)(*param_2 + 0x18))();
    }
    ppuStack_a4 = (undefined **)0x1;
    uStack_a8 = this + 0x47;
    uStack_ac = 0x8ec83a;
    (**(code **)(*param_2 + 0x18))();
    uStack_ac = 1;
    pDStack_b0 = this + 0x48;
    uStack_b4 = 0x8ec849;
    (**(code **)(*param_2 + 0x18))();
    uStack_b4 = 1;
    (**(code **)(*param_2 + 0x18))((int)&uStack_a0 + 3);
    if (uStack_a8._3_1_ != '\0') {
      iVar5 = Serial_CreateObjectFromClass(param_2,1,4,DAT_01268cf0);
      if (iVar5 == 0) {
        *(undefined4 *)(this + 0x84) = 0;
      }
      else {
        *(undefined4 *)(this + 0x84) = *(undefined4 *)(iVar5 + 4);
      }
    }
    (**(code **)(*param_2 + 0x18))(&ppuStack_a4,4);
    uVar3 = uStack_ac;
    uStack_94 = uStack_ac;
    if (uStack_ac != *(uint *)(this + 0x8c)) {
      if ((int)uStack_ac < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(this + 0x88),DAT_011e86d8);
        *(undefined4 *)(this + 0x88) = 0;
      }
      else {
        pvVar6 = (void *)Mem_AllocWithTlsHeap
                                   (-(uint)((int)((ulonglong)uStack_ac * 4 >> 0x20) != 0) |
                                    (uint)((ulonglong)uStack_ac * 4),DAT_011e86e0);
        if (pvVar6 == (void *)0x0) {
          std::exception::exception((exception *)&ppuStack_a4,&PTR_s_bad_allocation_011059ac,1);
          ppuStack_a4 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&ppuStack_a4,(ThrowInfo *)&DAT_01050758);
        }
        _vector_constructor_iterator_(pvVar6,4,uVar3,(_func_void_ptr_void_ptr *)&LAB_008eb300);
        if (*(int *)(this + 0x88) != 0) {
          uVar2 = *(uint *)(this + 0x8c);
          if ((int)uVar3 < (int)*(uint *)(this + 0x8c)) {
            uVar2 = uVar3;
          }
          while (uVar2 != 0) {
            *(undefined4 *)((int)pvVar6 + (uVar2 - 1) * 4) =
                 *(undefined4 *)(*(int *)(this + 0x88) + -4 + uVar2 * 4);
            uVar2 = uVar2 - 1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(this + 0x88),DAT_011e86d8);
        }
        *(void **)(this + 0x88) = pvVar6;
      }
      *(uint *)(this + 0x8c) = uStack_94;
    }
    iVar5 = 0;
    if (0 < (int)uStack_ac) {
      do {
        puVar1 = (undefined4 *)(*(int *)(this + 0x88) + iVar5 * 4);
        iVar7 = Serial_CreateObjectFromClass(param_2,uVar8,4,DAT_01268cf0);
        if (iVar7 == 0) {
          *puVar1 = 0;
        }
        else {
          *puVar1 = *(undefined4 *)(iVar7 + 4);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)uStack_ac);
    }
    (**(code **)(*param_2 + 0x18))(this + 0x51,1);
    (**(code **)(*param_2 + 0x18))(this + 0x52,1);
    pDVar4 = uStack_a0;
    if (0x8fffff < (*(uint *)uStack_a0 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x49,1);
    }
    if (0x4fffff < (*(uint *)pDVar4 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x53,1);
    }
    if (0x3fffff < (*(uint *)pDVar4 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x58,4);
    }
    if (0x6fffff < (*(uint *)pDVar4 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x4f,1);
      (**(code **)(*param_2 + 0x18))(this + 0x5c,4);
      (**(code **)(*param_2 + 0x18))(this + 0x60,4);
      if ((*(uint *)pDVar4 & 0xfff00000) < 0x800000) {
        (**(code **)(*param_2 + 0x18))(&uStack_b4,4);
      }
      (**(code **)(*param_2 + 0x18))(this + 0x74,4);
    }
    if (0x7fffff < (*(uint *)pDVar4 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x68,4);
      (**(code **)(*param_2 + 0x18))(this + 0x6c,4);
    }
    if ((*(uint *)pDVar4 & 0xfff00000) < 0xa00000) {
      *(undefined4 *)(this + 100) = *(undefined4 *)(this + 0x60);
      *(undefined4 *)(this + 0x70) = *(undefined4 *)(this + 0x6c);
    }
    else {
      (**(code **)(*param_2 + 0x18))(this + 100,4);
      (**(code **)(*param_2 + 0x18))(this + 0x70,4);
    }
    if (0xafffff < (*(uint *)pDVar4 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x55,1);
    }
  }
  return;
}



// 008ecb40  Anim_ComputeMatrixPose

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Anim_ComputeMatrixPose - large float matrix math, pose and transform solver
   AI name (med): Large float matrix math for pose and transform */

undefined4 Anim_ComputeMatrixPose(int param_1,int *param_2,float *param_3,float *param_4)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  undefined2 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  undefined1 *puVar13;
  undefined1 auStack_1f2 [18];
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float fStack_194;
  float local_18c;
  float afStack_188 [6];
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float afStack_14c [6];
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined1 local_110 [48];
  undefined1 local_e0 [60];
  float afStack_a4 [3];
  undefined1 auStack_98 [12];
  undefined1 auStack_8c [12];
  undefined1 auStack_80 [12];
  undefined1 auStack_74 [12];
  float afStack_68 [3];
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [12];
  undefined1 local_2c [16];
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6633c;
  local_1c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_1f2 + -0xe);
  ExceptionList = &local_1c;
  uVar8 = 0;
  if (param_2 != (int *)0x0) {
    cVar2 = Tree_IsAncestorOf(DAT_019579e8);
    if (cVar2 != '\0') {
      Sync_WaitCountZero(uVar3);
      pfVar6 = &local_18c;
      puVar13 = local_2c;
      pfVar12 = &local_1a4;
      local_14 = 0;
      uVar4 = HandleTable_ResolveE(pfVar12,puVar13,pfVar6);
      Transform_ComputeWorldPoints(uVar4,pfVar12,puVar13,pfVar6);
      local_1bc = local_1a4;
      local_1b8 = local_1a0;
      local_1b4 = local_19c;
      iVar5 = (**(code **)(*param_2 + 0x8c))(local_110);
      fStack_1d4 = *(float *)(iVar5 + 0x24);
      fStack_1cc = *(float *)(iVar5 + 0x2c);
      fStack_1d0 = *(float *)(iVar5 + 0x28) + 0.2;
      if ((_DAT_01279958 & 1) == 0) {
        _DAT_01279958 = _DAT_01279958 | 1;
        DAT_0127994c = 0.0;
        DAT_01279950 = 1.0;
        DAT_01279954 = 0.0;
      }
      fStack_194 = (local_1b8 - fStack_1d0) * 0.5 + fStack_1d0;
      fStack_1e0 = (param_3[1] * DAT_01279954 - param_3[2] * DAT_01279950) * local_18c * 0.3;
      fStack_1c8 = fStack_1d4 + fStack_1e0;
      fStack_1dc = (param_3[2] * DAT_0127994c - *param_3 * DAT_01279954) * local_18c * 0.3;
      fStack_1c4 = fStack_194 + fStack_1dc;
      fStack_1d8 = (*param_3 * DAT_01279950 - param_3[1] * DAT_0127994c) * local_18c * 0.3;
      fStack_1c0 = fStack_1cc + fStack_1d8;
      fStack_1e0 = fStack_1d4 - fStack_1e0;
      fStack_1dc = fStack_194 - fStack_1dc;
      fStack_1d8 = fStack_1cc - fStack_1d8;
      uVar8 = 0;
      if (((param_1 != 0) && (cVar2 = Tree_IsAncestorOf(DAT_01279f44), cVar2 != '\0')) &&
         (iVar5 = Table_GetEntryPtrByKey_005bb620(), iVar5 != 0)) {
        uVar8 = *(undefined2 *)(iVar5 + 0x10);
      }
      afStack_188[3] = fStack_1c8;
      afStack_188[4] = fStack_1c4;
      afStack_188[5] = fStack_1c0;
      fStack_170 = local_1bc;
      fStack_16c = local_1b8;
      fStack_168 = local_1b4;
      fStack_164 = fStack_1e0;
      fStack_160 = fStack_1dc;
      afStack_188[0] = fStack_1d4;
      afStack_188[1] = fStack_194;
      afStack_188[2] = fStack_1cc;
      fStack_15c = fStack_1d8;
      fStack_158 = fStack_1d4;
      fStack_154 = fStack_1d0;
      fStack_150 = fStack_1cc;
      iVar5 = 0;
      uVar3 = DAT_01277a14;
      uVar7 = DAT_01277a04;
      do {
        fVar9 = *(float *)((int)afStack_188 + iVar5) - *param_4;
        fVar1 = *(float *)((int)afStack_188 + iVar5 + 4) - param_4[1];
        fVar10 = *(float *)((int)afStack_188 + iVar5 + 8) - param_4[2];
        fVar11 = 0.0;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          _DAT_01277a08 = 0.0001;
          _DAT_01277a0c = 0.0001;
          _DAT_01277a10 = 0.0001;
          DAT_01277a14 = uVar3;
        }
        if ((uVar7 & 1) == 0) {
          uVar7 = uVar7 | 1;
          DAT_012779f8 = 0.0;
          DAT_012779fc = 0.0;
          DAT_01277a00 = 0.0;
          DAT_01277a04 = uVar7;
        }
        fStack_1ac = fVar9 - DAT_012779f8;
        if (((_DAT_01277a08 < ABS(fStack_1ac)) ||
            (fStack_1a8 = fVar1 - DAT_012779fc, _DAT_01277a0c < ABS(fStack_1a8))) ||
           (fStack_1b0 = fVar10 - DAT_01277a00, _DAT_01277a10 < ABS(fStack_1b0))) {
          fVar11 = SQRT(fVar1 * fVar1 + fVar9 * fVar9 + fVar10 * fVar10);
        }
        fVar9 = 0.0;
        if (0.0 < fVar11) {
          fVar9 = 0.3 / fVar11;
          if (0.0 <= fVar9) {
            if (1.0 < fVar9) {
              fVar9 = 1.0;
            }
          }
          else {
            fVar9 = 0.0;
          }
        }
        fVar1 = 1.0 - fVar9;
        *(float *)((int)afStack_68 + iVar5) =
             *(float *)((int)afStack_188 + iVar5) * fVar9 + fVar1 * *param_4;
        *(float *)((int)afStack_68 + iVar5 + 4) =
             *(float *)((int)afStack_188 + iVar5 + 4) * fVar9 + param_4[1] * fVar1;
        *(float *)((int)afStack_68 + iVar5 + 8) =
             *(float *)((int)afStack_188 + iVar5 + 8) * fVar9 + fVar1 * param_4[2];
        iVar5 = iVar5 + 0xc;
      } while (iVar5 < 0x3c);
      Havok::GroupRayCaster::ctor_dtor(5);
      local_14 = CONCAT31(local_14._1_3_,1);
      AIMap_SetNodeEntry(0,5,uVar8);
      AIMap_SetNodeEntry(1,5,uVar8);
      AIMap_SetNodeEntry(2,5,uVar8);
      AIMap_SetNodeEntry(3,5,uVar8);
      AIMap_SetNodeEntry(4,5,uVar8);
      Obj_SetPairAtIndex(0,afStack_68,afStack_188);
      Obj_SetPairAtIndex(1,auStack_5c,afStack_188 + 3);
      Obj_SetPairAtIndex(2,auStack_50,&fStack_170);
      Obj_SetPairAtIndex(3,auStack_44,&fStack_164);
      Obj_SetPairAtIndex(4,auStack_38,&fStack_158);
      Havok::AdeptWorldRayCaster::ctor_dtor(local_e0);
      iVar5 = 0;
      pfVar6 = afStack_188 + 2;
      do {
        Anim_LerpPoseAndApply(iVar5,&fStack_1e0);
        if ((fStack_1e0 - pfVar6[-2]) * (fStack_1e0 - pfVar6[-2]) +
            (fStack_1dc - pfVar6[-1]) * (fStack_1dc - pfVar6[-1]) +
            (fStack_1d8 - *pfVar6) * (fStack_1d8 - *pfVar6) < 0.25) {
          local_14 = (uint)local_14._1_3_ << 8;
          goto LAB_008ed393;
        }
        iVar5 = iVar5 + 1;
        pfVar6 = pfVar6 + 3;
      } while (iVar5 < 5);
      local_14 = (uint)local_14._1_3_ << 8;
      goto LAB_008ed34b;
    }
    cVar2 = Tree_IsAncestorOf(DAT_01959d38);
    if (cVar2 != '\0') {
      Sync_WaitCountZero(uVar3);
      local_14 = 2;
      if ((char)param_2[0x10a] != '\0') {
        iVar5 = (**(code **)(*param_2 + 0x8c))(local_e0);
        fStack_1d4 = *(float *)(iVar5 + 0x24);
        fStack_1cc = *(float *)(iVar5 + 0x2c);
        fStack_1d0 = *(float *)(iVar5 + 0x28);
        local_1a0 = fStack_1d0 + 0.8;
        pfVar6 = (float *)Singleton_GetDefaultVec();
        fStack_194 = (local_1a0 - fStack_1d0) * 0.5 + fStack_1d0;
        fStack_1c8 = (param_3[1] * pfVar6[2] - param_3[2] * pfVar6[1]) * 0.3;
        fStack_1e0 = fStack_1d4 + fStack_1c8;
        fStack_1c4 = (*pfVar6 * param_3[2] - pfVar6[2] * *param_3) * 0.3;
        fStack_1dc = fStack_194 + fStack_1c4;
        fStack_1c0 = (pfVar6[1] * *param_3 - *pfVar6 * param_3[1]) * 0.3;
        fStack_1d8 = fStack_1cc + fStack_1c0;
        fStack_1c8 = fStack_1d4 - fStack_1c8;
        fStack_1c4 = fStack_194 - fStack_1c4;
        fStack_1c0 = fStack_1cc - fStack_1c0;
        if (((param_1 != 0) && (cVar2 = Tree_IsAncestorOf(DAT_01279f44), cVar2 != '\0')) &&
           (iVar5 = Table_GetEntryPtrByKey_005bb620(), iVar5 != 0)) {
          uVar8 = *(undefined2 *)(iVar5 + 0x10);
        }
        afStack_14c[3] = fStack_1e0;
        afStack_14c[4] = fStack_1dc;
        afStack_14c[5] = fStack_1d8;
        fStack_130 = local_1a0;
        fStack_128 = fStack_1c8;
        fStack_124 = fStack_1c4;
        fStack_120 = fStack_1c0;
        afStack_14c[0] = fStack_1d4;
        afStack_14c[1] = fStack_194;
        afStack_14c[2] = fStack_1cc;
        fStack_134 = fStack_1d4;
        fStack_12c = fStack_1cc;
        fStack_11c = fStack_1d4;
        fStack_118 = fStack_1d0;
        fStack_114 = fStack_1cc;
        iVar5 = 0;
        do {
          fStack_1a8 = *(float *)((int)afStack_14c + iVar5);
          fStack_1b0 = 0.0;
          local_1bc = fStack_1a8 - *param_4;
          fVar9 = *(float *)((int)afStack_14c + iVar5 + 4);
          local_1b8 = fVar9 - param_4[1];
          fStack_1ac = *(float *)((int)afStack_14c + iVar5 + 8);
          local_1b4 = fStack_1ac - param_4[2];
          if ((DAT_01277a14 & 1) == 0) {
            DAT_01277a14 = DAT_01277a14 | 1;
            _DAT_01277a08 = 0.0001;
            _DAT_01277a0c = 0.0001;
            _DAT_01277a10 = 0.0001;
          }
          if ((DAT_01277a04 & 1) == 0) {
            DAT_01277a04 = DAT_01277a04 | 1;
            DAT_012779f8 = 0.0;
            DAT_012779fc = 0.0;
            DAT_01277a00 = 0.0;
          }
          cVar2 = Vec3_NearEqual(&DAT_012779f8,&DAT_01277a08);
          if (cVar2 == '\0') {
            fVar1 = SQRT(local_1bc * local_1bc + local_1b8 * local_1b8 + local_1b4 * local_1b4);
          }
          else {
            fVar1 = fStack_1b0;
          }
          fVar10 = 0.0;
          if (0.0 < fVar1) {
            fVar10 = 0.3 / fVar1;
            if (0.0 <= fVar10) {
              if (1.0 < fVar10) {
                fVar10 = 1.0;
              }
            }
            else {
              fVar10 = 0.0;
            }
          }
          fVar1 = 1.0 - fVar10;
          *(float *)((int)afStack_a4 + iVar5) = fVar1 * *param_4 + fStack_1a8 * fVar10;
          *(float *)((int)afStack_a4 + iVar5 + 4) = param_4[1] * fVar1 + fVar9 * fVar10;
          *(float *)((int)afStack_a4 + iVar5 + 8) = fVar1 * param_4[2] + fStack_1ac * fVar10;
          iVar5 = iVar5 + 0xc;
        } while (iVar5 < 0x3c);
        Havok::GroupRayCaster::ctor_dtor(5);
        local_14 = CONCAT31(local_14._1_3_,3);
        AIMap_SetNodeEntry(0,5,uVar8);
        AIMap_SetNodeEntry(1,5,uVar8);
        AIMap_SetNodeEntry(2,5,uVar8);
        AIMap_SetNodeEntry(3,5,uVar8);
        AIMap_SetNodeEntry(4,5,uVar8);
        Obj_SetPairAtIndex(0,afStack_a4,afStack_14c);
        Obj_SetPairAtIndex(1,auStack_98,afStack_14c + 3);
        Obj_SetPairAtIndex(2,auStack_8c,&fStack_134);
        Obj_SetPairAtIndex(3,auStack_80,&fStack_128);
        Obj_SetPairAtIndex(4,auStack_74,&fStack_11c);
        Havok::AdeptWorldRayCaster::ctor_dtor(local_110);
        iVar5 = 0;
        pfVar6 = afStack_14c + 2;
LAB_008ed9d0:
        Anim_LerpPoseAndApply(iVar5,&fStack_1c8);
        if (0.25 <= (fStack_1c8 - pfVar6[-2]) * (fStack_1c8 - pfVar6[-2]) +
                    (fStack_1c4 - pfVar6[-1]) * (fStack_1c4 - pfVar6[-1]) +
                    (fStack_1c0 - *pfVar6) * (fStack_1c0 - *pfVar6)) goto code_r0x008eda69;
        local_14 = CONCAT31(local_14._1_3_,2);
LAB_008ed393:
        Havok::BaseGroupRayCaster::ctor_dtor();
      }
      local_14 = 0xffffffff;
      w_InterlockedExchangeAdd();
    }
  }
  ExceptionList = local_1c;
  return 1;
code_r0x008eda69:
  iVar5 = iVar5 + 1;
  pfVar6 = pfVar6 + 3;
  if (4 < iVar5) goto code_r0x008eda78;
  goto LAB_008ed9d0;
code_r0x008eda78:
  local_14 = CONCAT31(local_14._1_3_,2);
LAB_008ed34b:
  Havok::BaseGroupRayCaster::ctor_dtor();
  local_14 = 0xffffffff;
  w_InterlockedExchangeAdd();
  ExceptionList = local_1c;
  return 0;
}



// 008edaa0  FUN_008edaa0

/* AI guess (low): Unk_EvaluateStateTransition - evaluates transition with many parameters,
   structural only
   AI guess (low): Unk_EvaluateStateTransition - Evaluates transition with many parameters,
   structural only
   AI guess (low): Unk_EvaluateStateTransition - evaluates transition with many parameters,
   structure only */

undefined1
FUN_008edaa0(int *param_1,int *param_2,int param_3,float param_4,undefined4 *param_5,
            undefined4 *param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            float param_10,float param_11,undefined4 param_12,float param_13,undefined4 param_14)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int in_ECX;
  undefined1 uVar8;
  float10 fVar9;
  undefined4 uVar10;
  char local_8a;
  float fStack_88;
  int *piStack_80;
  float fStack_7c;
  int iStack_78;
  int *piStack_74;
  float fStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  int local_60;
  float fStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined8 uStack_8;
  
  bVar3 = false;
  bVar2 = false;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  local_8a = '\x01';
  local_60 = 1;
  cVar4 = Tree_IsAncestorOf(DAT_019579e8);
  if (cVar4 != '\0') {
    piVar5 = (int *)Table_GetEntryIfValidB();
    piVar6 = (int *)Table_GetValueByWordKey2();
    if (piVar5 == (int *)0x0) {
      if (piVar6 != (int *)0x0) {
        local_8a = (**(code **)(*piVar6 + 0x28c))(param_1);
        goto LAB_008edb5c;
      }
    }
    else {
      cVar4 = Obj_IsTypeEligible();
      if (cVar4 == '\0') {
        local_8a = (**(code **)(*piVar5 + 0x128))(param_1);
      }
      else {
        local_8a = '\x01';
      }
      cVar4 = (**(code **)(*piVar5 + 0x80))();
      if (cVar4 == '\0') {
LAB_008edb5c:
        bVar3 = true;
      }
      else {
        bVar2 = true;
      }
    }
    if ((*(char *)(in_ECX + 0x48) != '\0') && (cVar4 = Table_IsEntryInactive(), cVar4 != '\0')) {
      return 0;
    }
    if ((*(char *)(in_ECX + 0x47) != '\0') && (cVar4 = Table_IsEntryActive(), cVar4 != '\0')) {
      return 0;
    }
    if ((char)param_2[0x2ee] != '\0') {
      return 0;
    }
  }
  if ((*(char *)(in_ECX + 0x43) != '\0') && (param_1 == param_2)) {
    return 0;
  }
  if ((*(char *)(in_ECX + 0x40) != '\0') &&
     (cVar4 = Anim_ComputeMatrixPose(param_1,param_2,param_6,param_7), cVar4 == '\0')) {
    return 0;
  }
  cVar4 = Tree_IsAncestorOf(DAT_019579e8);
  if ((cVar4 != '\0') && (Table_GetEntryIfValidB(), *(int *)(in_ECX + 0x90) == 0x15)) {
    param_2[0x2f0] = param_2[0x2f0] + 1;
    local_60 = param_2[0x2f0];
  }
  Class_SetHandle(1);
  if (param_1 != (int *)0x0) {
    iStack_78 = param_1[0x20];
    if (*(char *)(in_ECX + 0x45) != '\0') {
      iVar7 = Map_LookupTwoByteKey(param_2 + 0x20);
      if (iVar7 == 2) {
        return 0;
      }
      iVar7 = Map_LookupTwoByteKey(param_2 + 0x20);
      if (iVar7 == 0) {
        return 0;
      }
    }
    if ((*(char *)(in_ECX + 0x46) != '\0') &&
       (iVar7 = Map_LookupTwoByteKey(param_2 + 0x20), iVar7 == 1)) {
      return 0;
    }
  }
  cVar4 = Tree_IsAncestorOf(DAT_01959f38);
  if (cVar4 == '\0') {
    FUN_008eba60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_14,param_10,
                 param_11);
    return 0;
  }
  uStack_68 = Table_GetEntryField_0071eba0();
  piStack_80 = (int *)HandleTable_GetPtrF();
  piStack_6c = *(int **)(in_ECX + 0x80);
  iVar7 = 0;
  piStack_74 = piStack_80;
  if (0 < (int)piStack_6c) {
    do {
      piVar5 = (int *)HandleTable_GetPtrF();
      cVar4 = Array_ContainsDword(param_8);
      if (cVar4 != '\0') {
        piStack_74 = piVar5;
        break;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)piStack_6c);
  }
  piVar5 = piStack_74;
  if (piStack_74 == (int *)0x0) {
    return 0;
  }
  piStack_6c = (int *)0x3f800000;
  if ((piStack_80 != (int *)0x0) &&
     (cVar4 = Array_FindPairValue(param_9,&piStack_80), cVar4 != '\0')) {
    piStack_6c = piStack_80;
  }
  cVar4 = Array_FindPairValue(param_9,&piStack_80);
  if (cVar4 != '\0') {
    piStack_6c = piStack_80;
  }
  piStack_80 = (int *)0x0;
  piVar6 = (int *)0x0;
  if ((param_1 != (int *)0x0) && (cVar4 = Tree_IsAncestorOf(DAT_019579e8), cVar4 != '\0')) {
    piStack_80 = param_1;
    piVar6 = param_1;
  }
  if ((((*(char *)(in_ECX + 0x55) != '\0') && (local_8a == '\0')) &&
      (cVar4 = Tree_IsAncestorOf(DAT_019579e8), cVar4 != '\0')) &&
     ((iVar7 = Table_GetEntryIfValidB(), iVar7 != 0 && (piVar6 != (int *)0x0)))) {
    Timer_MarkEntryByType(piVar6);
  }
  fStack_70 = 1.0;
  if (((local_8a == '\0') && (fStack_70 = *(float *)(in_ECX + 0x58), bVar2)) &&
     ((1.0 < fStack_70 && ((piVar6 != (int *)0x0 && (cVar4 = Table_IsEntryActive(), cVar4 == '\0')))
      ))) {
    fVar9 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(0x16,&iStack_78);
    fStack_70 = (float)(fVar9 * ((float10)*(float *)(in_ECX + 0x58) - (float10)1) + (float10)1);
    if (fStack_70 < 0.0) {
      fStack_70 = 0.0;
    }
  }
  if ((((*(int *)(in_ECX + 0x90) == 0x13) && (bVar2)) && (piVar6 != (int *)0x0)) &&
     (cVar4 = Table_IsEntryActive(), cVar4 == '\0')) {
    fVar9 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(0x17,&iStack_78);
    fStack_70 = (float)(fVar9 * (float10)fStack_70);
  }
  fStack_7c = 1.0;
  piStack_74 = (int *)0x0;
  switch(param_3) {
  case 1:
  case 2:
    fStack_7c = *(float *)(in_ECX + 0x5c);
    piStack_74 = *(int **)(in_ECX + 0x68);
    break;
  case 3:
  case 4:
    fStack_7c = *(float *)(in_ECX + 0x60);
    piStack_74 = *(int **)(in_ECX + 0x6c);
    break;
  case 5:
  case 6:
    fStack_7c = *(float *)(in_ECX + 100);
    piStack_74 = *(int **)(in_ECX + 0x70);
  }
  if (0.0 <= param_10) {
    if (1.0 < param_10) {
      param_10 = 1.0;
    }
  }
  else {
    param_10 = 0.0;
  }
  uStack_8 = 1.0 - (double)param_10;
  fStack_88 = (float)((double)(float)piVar5[3] * (double)param_10 +
                     (double)(float)piVar5[5] * uStack_8);
  fStack_64 = (float)((double)(float)piVar5[4] * (double)param_10 +
                     (double)(float)piVar5[6] * uStack_8);
  if (fStack_64 < fStack_88) {
    fStack_88 = fStack_64;
  }
  if ((char)param_12 == '\0') {
    fVar9 = (float10)Math_LerpRandom(fStack_88,fStack_64);
    fStack_88 = (float)fVar9;
  }
  else {
    fStack_88 = (1.0 - param_13) * fStack_88 + fStack_64 * param_13;
  }
  if ((param_1 != (int *)0x0) && ((short)param_1[0x21] != 0)) {
    cVar4 = Tree_IsAncestorOf(DAT_019579e8);
    if ((cVar4 == '\0') || (cVar4 = Table_IsEntryActive(), cVar4 == '\0')) {
      if (bVar3) {
        piVar6 = &iStack_78;
        uVar10 = 0;
        goto LAB_008ee0bc;
      }
      if (!bVar2) goto LAB_008ee0d4;
      fVar9 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(1,&iStack_78);
    }
    else {
      if (!bVar3) goto LAB_008ee0d4;
      piVar6 = param_2 + 0x20;
      uVar10 = 0xf;
LAB_008ee0bc:
      fVar9 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(uVar10,piVar6);
    }
    fStack_88 = (float)(fVar9 * (float10)fStack_88);
  }
LAB_008ee0d4:
  fStack_64 = (float)piVar5[9] * fStack_7c * param_11;
  fStack_5c = (float)piVar5[10] * fStack_7c * param_11;
  fVar1 = (float)((double)(float)piVar5[8] * (double)param_10 + (double)(float)piVar5[7] * uStack_8)
          * fStack_7c * param_11;
  fStack_88 = fStack_88 * fStack_70 * fStack_7c * param_4 * (float)piStack_6c * param_11 *
              (1.0 / (float)local_60);
  fStack_7c = fVar1;
  if (*(char *)(in_ECX + 0x4d) == '\0') {
    fVar9 = (float10)(**(code **)(*param_2 + 500))();
    fStack_88 = (float)(fVar9 * (float10)fStack_88);
  }
  if (*(char *)(in_ECX + 0x4e) == '\0') {
    fVar9 = (float10)(**(code **)(*param_2 + 0x1f8))();
    fStack_88 = (float)(fVar9 * (float10)fStack_88);
  }
  if (*(char *)(in_ECX + 0x4f) == '\0') {
    fVar9 = (float10)(**(code **)(*param_2 + 0x200))();
    fStack_88 = (float)(fVar9 * (float10)fStack_88);
  }
  Obj_ResetDefaults();
  uStack_2c = *(undefined4 *)(in_ECX + 0x90);
  fStack_30 = fStack_88;
  uStack_48 = *param_5;
  uStack_44 = param_5[1];
  uStack_40 = param_5[2];
  uStack_3c = *param_6;
  uStack_38 = param_6[1];
  uStack_34 = param_6[2];
  uStack_18 = *(undefined1 *)(in_ECX + 0x50);
  fStack_24 = fStack_64;
  uStack_16 = *(undefined1 *)(in_ECX + 0x51);
  fStack_20 = fStack_5c;
  uStack_1c = param_9;
  uStack_15 = *(undefined1 *)(in_ECX + 0x52);
  piStack_28 = param_1;
  uStack_17 = *(undefined1 *)(in_ECX + 0x49);
  uStack_c = piStack_74;
  uStack_14 = *(undefined4 *)(in_ECX + 0x74);
  iStack_10 = param_3;
  if (local_8a == '\0') {
    if ((((!bVar2) || (param_1 == (int *)0x0)) ||
        ((piStack_80 != (int *)0x0 && (cVar4 = Table_IsEntryActive(), cVar4 != '\0')))) ||
       (fVar9 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(0x16,&iStack_78), (float10)0 < fVar9))
    {
      iStack_58 = piVar5[0x16];
      iStack_54 = piVar5[0x17];
      iStack_50 = piVar5[0x18];
      iStack_4c = piVar5[0x19];
    }
  }
  else {
    iStack_58 = piVar5[0x12];
    iStack_54 = piVar5[0x13];
    iStack_50 = piVar5[0x14];
    iStack_4c = piVar5[0x15];
  }
  uVar8 = 0;
  if (((0.0 < fStack_88) || (*(char *)(in_ECX + 0x4a) != '\0')) || (param_3 != 0)) {
    if (*(char *)(in_ECX + 0x41) == '\0') {
      cVar4 = (**(code **)(*param_2 + 0x1bc))(uStack_68,&iStack_58);
      if (cVar4 != '\0') goto LAB_008ee427;
    }
    else {
      cVar4 = (**(code **)(*param_2 + 0x1c4))(uStack_68,&iStack_58);
      if ((cVar4 != '\0') || (*(int *)(in_ECX + 0x90) == 1)) {
LAB_008ee427:
        uVar8 = 1;
      }
    }
  }
  if (((fStack_7c <= 0.0) && (*(char *)(in_ECX + 0x4b) == '\0')) ||
     (cVar4 = Tree_IsAncestorOf(DAT_019579e8), cVar4 == '\0')) goto LAB_008ee4d5;
  if (*(char *)(in_ECX + 0x42) == '\0') {
    if ((*(char *)(in_ECX + 0x4c) == '\0') ||
       (cVar4 = (**(code **)(*param_2 + 0x2ac))(), cVar4 == '\0')) {
      cVar4 = (**(code **)(*param_2 + 0x2c0))(fStack_7c,1,*(undefined1 *)(in_ECX + 0x53));
      goto LAB_008ee4cf;
    }
    (**(code **)(*param_2 + 0x2c0))(fStack_7c,1,*(undefined1 *)(in_ECX + 0x53));
  }
  else if (*(char *)(in_ECX + 0x4c) == '\0') {
    cVar4 = (**(code **)(*param_2 + 0x2b8))(fStack_7c,0);
LAB_008ee4cf:
    if (cVar4 == '\0') goto LAB_008ee4d5;
  }
  else {
    (**(code **)(*param_2 + 0x2b8))(fStack_7c,0);
  }
  uVar8 = 1;
LAB_008ee4d5:
  (**(code **)(*param_2 + 0x1c0))(uStack_68,&iStack_58);
  FUN_008eba60(uStack_8._4_4_,param_2,param_1,param_2,param_5,param_4,param_5,param_6,param_12,
               param_8,param_9);
  return uVar8;
}



// 008ee580  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66384;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011059ac,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Damage");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277960,0x11,0x31,0xb,&DAT_00f5dd00);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008ec540;
  DAT_0195a0e8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008ee680  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
Connect::ParamErrorBase::ctor_dtor
          (ParamErrorBase *this,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
          ,float *param_6,float param_7,uint param_8,float param_9,undefined4 param_10,
          undefined4 param_11,undefined4 param_12,undefined4 param_13)

{
  char cVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  undefined1 auStack_6844 [2];
  undefined1 auStack_6842 [9];
  undefined1 uStack_6839;
  uint uStack_6838;
  float fStack_6834;
  ParamErrorBase *pPStack_6830;
  ParamErrorBase *local_682c;
  float fStack_6828;
  float fStack_6824;
  int iStack_6820;
  int *piStack_681c;
  uint local_6818;
  int local_6814;
  float local_6810;
  int iStack_680c;
  undefined4 local_6808;
  undefined4 local_6804;
  float local_6800;
  float local_67fc;
  float local_67f8;
  float local_67f4;
  float local_67f0;
  float local_67ec;
  int iStack_67e8;
  float fStack_67e0;
  undefined4 uStack_67dc;
  int iStack_67d8;
  float fStack_67d0;
  float fStack_67cc;
  float fStack_67c8;
  float fStack_67c4;
  float fStack_67c0;
  float fStack_67bc;
  float fStack_67b8;
  float fStack_67b4;
  float fStack_67b0;
  float fStack_67a8;
  float fStack_67a4;
  float fStack_679c;
  float fStack_6798;
  float fStack_6794;
  float fStack_6790;
  float fStack_678c;
  float fStack_6788;
  float fStack_6784;
  float fStack_6780;
  float fStack_677c;
  float fStack_6778;
  float fStack_6774;
  float local_676c;
  float local_6768;
  float local_6764;
  float local_6760;
  float local_675c;
  float local_6758 [2];
  undefined1 local_6750 [16];
  undefined1 local_6740 [16];
  undefined1 local_6730 [28];
  int aiStack_6714 [50];
  uint uStack_664c;
  undefined4 uStack_6648;
  undefined **ppuStack_6644;
  void *pvStack_6640;
  uint uStack_28;
  uint local_24;
  ParamErrorBase *pPStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e663da;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)auStack_6844;
  ExceptionList = &local_1c;
  local_67ec = -0.0 - param_7;
  local_67f4 = local_67ec + *param_6;
  local_67f0 = local_67ec + param_6[1];
  local_67ec = local_67ec + param_6[2];
  local_6800 = param_7 + *param_6;
  local_67fc = param_6[1] + param_7;
  local_6808 = param_2;
  local_6818 = param_8;
  local_67f8 = param_6[2] + param_7;
  local_6804 = DAT_012790c4;
  local_682c = this;
  pPStack_20 = this;
  Struct_CopyWithZeroTail(local_6750,&local_67f4,DAT_01106d90 ^ (uint)(auStack_6844 + -0xc));
  Struct_CopyWithZeroTail(local_6740,&local_6800);
  TlsGetValue(DAT_0195b754);
  local_6814 = Alloc_FreeSized(0xa0,0x2f);
  *(undefined2 *)(local_6814 + 4) = 0xa0;
  local_14 = 0;
  fVar2 = (float)hkAabbPhantom::ctor_dtor(local_6750,0x13);
  local_676c = local_67f4;
  local_14 = 0xffffffff;
  local_6768 = local_67f0;
  local_6764 = local_67ec;
  local_6760 = local_6800;
  local_675c = local_67fc;
  local_6758[0] = local_67f8;
  local_6810 = fVar2;
  Struct_CopyResetFlags(local_6730,&local_676c);
  Setter_Copy8DwordsAndRefresh(local_6730);
  uStack_6839 = 0;
  Sync_ResetEventAndEnter();
  puStack_18 = (undefined1 *)0x1;
  Obj_RegisterChild(fVar2);
  puStack_18 = (undefined1 *)0xffffffff;
  CriticalSection_ReleaseSignal();
  ctor_dtor((ParamErrorBase *)&ppuStack_6644);
  puStack_18 = (undefined1 *)0x2;
  uStack_664c = 0;
  uStack_6648 = 0x32;
  Sync_WaitCountZero();
  uStack_6838 = *(uint *)((int)fVar2 + 0x94);
  puStack_18._0_1_ = 3;
  if ((int)uStack_6838 < 0x33) {
    if (0x32 < uStack_6838) goto LAB_008ee937;
  }
  else {
    uStack_6838 = 0x32;
  }
  uStack_664c = uStack_6838;
LAB_008ee937:
  iVar6 = 0;
  if (0 < (int)uStack_6838) {
    do {
      iVar3 = Check_MatchTypeAndDispatch(*(undefined4 *)(*(int *)(local_6814 + 0x90) + iVar6 * 4));
      iVar7 = iVar6 + 1;
      aiStack_6714[iVar6] = iVar3;
      iVar6 = iVar7;
    } while (iVar7 < (int)uStack_6838);
    this = pPStack_6830;
  }
  puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,2);
  w_InterlockedExchangeAdd();
  iStack_6820 = 0;
  if (0 < (int)uStack_6838) {
    do {
      iVar6 = aiStack_6714[iStack_6820];
      local_6810 = param_9;
      if (((iVar6 != 0) && ((this[0x43] == (ParamErrorBase)0x0 || (iStack_680c != iVar6)))) &&
         ((this[0x44] == (ParamErrorBase)0x0 || (param_3 != iVar6)))) {
        Handle_ResolveAndQuery(&local_6818);
        uVar4 = *(uint *)(iVar6 + 0x60) & 0xffff;
        local_67ec = (float)(&g_HandleTable)[uVar4 * 2];
        iStack_67e8 = (&g_HandleTable_check)[uVar4 * 2];
        if (iStack_67e8 == *(int *)(iVar6 + 0x60)) {
          fVar2 = local_67ec;
        }
        else {
          fVar2 = 0.0;
        }
        local_682c = *(ParamErrorBase **)((int)fVar2 + 0xb4);
        fStack_6828 = *(float *)((int)fVar2 + 0xb8);
        fStack_6824 = *(float *)((int)fVar2 + 0xbc);
        cVar1 = Tree_IsAncestorOf(DAT_019579e8);
        if (cVar1 != '\0') {
          uVar4 = *(uint *)(iVar6 + 0x1c) & 0xffff;
          uStack_67dc = (&g_HandleTable)[uVar4 * 2];
          iStack_67d8 = (&g_HandleTable_check)[uVar4 * 2];
          if (iStack_67d8 == *(int *)(iVar6 + 0x1c)) {
            uVar5 = uStack_67dc;
          }
          else {
            uVar5 = 0;
          }
          Transform_ComputeWorldPoints(uVar5,&fStack_6788,&fStack_677c,local_6758);
          fVar2 = fStack_677c - fStack_6788;
          fStack_67a8 = fStack_6778 - fStack_6784;
          fStack_67a4 = fStack_6774 - fStack_6780;
          fStack_67bc = SQRT(fVar2 * fVar2 + fStack_67a8 * fStack_67a8 + fStack_67a4 * fStack_67a4);
          fStack_67b8 = fStack_6788;
          fStack_67b4 = fStack_6784;
          fStack_67b0 = fStack_6780;
          if (fStack_67bc <= 0.0001) {
            fStack_67bc = 0.0;
          }
          else {
            fStack_67c0 = 1.0 / fStack_67bc;
            fStack_67c8 = fVar2 * fStack_67c0;
            fStack_67c4 = fStack_67a8 * fStack_67c0;
            fStack_67c0 = fStack_67a4 * fStack_67c0;
          }
          fStack_679c = param_6[1] - fStack_6784;
          fStack_6798 = param_6[2] - fStack_6780;
          fVar2 = (*param_6 - fStack_6788) * fStack_67c8 + fStack_679c * fStack_67c4 +
                  fStack_6798 * fStack_67c0;
          fVar9 = fStack_67bc;
          if (fStack_67bc - fVar2 < 0.0) {
            fVar9 = fVar2;
          }
          if (fVar2 < 0.0) {
            fVar9 = 0.0;
          }
          local_682c = (ParamErrorBase *)(fVar9 * fStack_67c8 + fStack_6788);
          fStack_6828 = fStack_67c4 * fVar9 + fStack_6784;
          fStack_6824 = fStack_67c0 * fVar9 + fStack_6780;
        }
        this = pPStack_6830;
        fVar2 = 0.0;
        fStack_6794 = (float)local_682c - *param_6;
        fStack_6790 = fStack_6828 - param_6[1];
        fStack_678c = fStack_6824 - param_6[2];
        if ((DAT_01277a14 & 1) == 0) {
          DAT_01277a14 = DAT_01277a14 | 1;
          _DAT_01277a08 = 0.0001;
          _DAT_01277a0c = 0.0001;
          _DAT_01277a10 = 0.0001;
        }
        if ((DAT_01277a04 & 1) == 0) {
          DAT_01277a04 = DAT_01277a04 | 1;
          DAT_012779f8 = 0.0;
          DAT_012779fc = 0.0;
          DAT_01277a00 = 0.0;
        }
        fStack_67cc = fStack_6794 - DAT_012779f8;
        fStack_6834 = ABS(fStack_67cc);
        if (_DAT_01277a08 < fStack_6834) {
LAB_008eef01:
          fVar2 = SQRT(fStack_6790 * fStack_6790 + fStack_6794 * fStack_6794 +
                       fStack_678c * fStack_678c);
        }
        else {
          fStack_67d0 = fStack_6790 - DAT_012779fc;
          fStack_6834 = ABS(fStack_67d0);
          if (_DAT_01277a0c < fStack_6834) goto LAB_008eef01;
          fStack_67e0 = fStack_678c - DAT_01277a00;
          fStack_6834 = ABS(fStack_67e0);
          if (_DAT_01277a10 < fStack_6834) goto LAB_008eef01;
        }
        if (fVar2 < param_7) {
          if (piStack_681c != (int *)0x0) {
            fVar8 = (float10)(**(code **)(*piStack_681c + 0x2c))(fVar2 / param_7);
            local_6810 = (float)(fVar8 * (float10)param_9);
          }
          cVar1 = FUN_008edaa0(iStack_680c,iVar6,param_4,param_5,&local_682c,&fStack_6794,param_6,
                               local_6818 >> 2 & 0xffff,local_6818 >> 0x12 & 0x1fff,local_6810,
                               param_10,param_11,param_12,param_13);
          if (cVar1 != '\0') {
            uStack_6839 = 1;
          }
        }
      }
      iStack_6820 = iStack_6820 + 1;
    } while (iStack_6820 < (int)uStack_6838);
  }
  Sync_ResetEventAndEnter();
  puStack_18._0_1_ = 4;
  Class_RemoveListener(local_6814);
  puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,2);
  CriticalSection_ReleaseSignal();
  puStack_18 = (undefined1 *)0xffffffff;
  ppuStack_6644 = vftable;
  if (pvStack_6640 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvStack_6640,4,*(int *)((int)pvStack_6640 + -4),StrBuf_Release);
    Mem_FreeOrRelease((int)pvStack_6640 + -4,DAT_011e86d8);
  }
  ExceptionList = pPStack_20;
  __security_check_cookie(uStack_28 ^ (uint)(auStack_6844 + -4));
  return;
}



// 008ef0b0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
Connect::ParamErrorBase::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,int *param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
          undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
          undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
          undefined4 param_18)

{
  ParamErrorBase *pPVar1;
  undefined4 local_6634;
  undefined4 local_6630;
  undefined4 local_662c;
  undefined **local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6641b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6634;
  ExceptionList = &local_c;
  local_6630 = param_8;
  local_6634 = param_9;
  local_662c = param_11;
  if ((*param_6 != DAT_01277b08) || (param_6[1] != DAT_01277b0c)) {
    ctor_dtor((ParamErrorBase *)&local_6628,DAT_01106d90 ^ (int)register0x00000010 - 0x6644U);
    local_4 = 0;
    pPVar1 = (ParamErrorBase *)Resource_LoadAndPublish(param_6,&local_6628);
    if (pPVar1[0x54] == (ParamErrorBase)0x0) {
      FUN_008edaa0(param_2,param_3,param_4,param_5,param_7,local_6630,local_6634,param_12,param_13,
                   param_14,param_15,param_16,param_17,param_18);
    }
    else {
      ctor_dtor(pPVar1,param_2,param_3,param_4,param_5,param_7,param_10,local_662c,param_14,param_15
                ,param_16,param_17,param_18);
    }
    local_6628 = vftable;
    local_4 = 0xffffffff;
    if (local_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
      Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6634);
  return;
}



// 008ef270  Global_ReleaseObjectN

/* AI name (med): Deletes global object at DAT_0195A0F0 if set */

void Global_ReleaseObjectN(void)

{
  if (DAT_0195a0f0 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a0f0)(1);
  }
  DAT_0195a0f0 = (undefined4 *)0x0;
  return;
}



// 008ef310  Array_ContainsDword

/* AI name (med): linear search returns found flag */

uint Array_ContainsDword(int param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x30)) {
    piVar2 = *(int **)(in_ECX + 0x2c);
    do {
      if (*piVar2 == param_1) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while ((int)uVar1 < *(int *)(in_ECX + 0x30));
  }
  return uVar1 & 0xffffff00;
}



// 008ef340  Array_FindPairValue

/* AI name (med): searches array for key, returns mapped value and flag */

uint Array_FindPairValue(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x38)) {
    piVar2 = *(int **)(in_ECX + 0x34);
    do {
      if (*piVar2 == param_1) {
        *param_2 = *(undefined4 *)(*(int *)(in_ECX + 0x3c) + uVar1 * 4);
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while ((int)uVar1 < *(int *)(in_ECX + 0x38));
  }
  return uVar1 & 0xffffff00;
}



// 008ef460  sr::MaterialDamage::ctor_dtor

MaterialDamage * __thiscall sr::MaterialDamage::ctor_dtor(MaterialDamage *this,undefined4 param_2)

{
  Obj_SetField8(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0xc) = 0x41200000;
  *(undefined4 *)(this + 0x10) = 0x41200000;
  *(undefined4 *)(this + 0x14) = 0x41200000;
  *(undefined4 *)(this + 0x18) = 0x41200000;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0x3dcccccd;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x48) = DAT_01277b08;
  *(undefined4 *)(this + 0x4c) = DAT_01277b0c;
  *(undefined4 *)(this + 0x50) = DAT_01277b08;
  *(undefined4 *)(this + 0x54) = DAT_01277b0c;
  *(undefined4 *)(this + 0x58) = DAT_01277b08;
  *(undefined4 *)(this + 0x5c) = DAT_01277b0c;
  *(undefined4 *)(this + 0x60) = DAT_01277b08;
  *(undefined4 *)(this + 100) = DAT_01277b0c;
  return this;
}



// 008ef530  sr::MaterialDamage::ctor_dtor

void __thiscall sr::MaterialDamage::ctor_dtor(MaterialDamage *this)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x3c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x3c),DAT_011e86d8);
  }
  if (*(int *)(this + 0x34) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x34),DAT_011e86d8);
  }
  if (*(int *)(this + 0x2c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x2c),DAT_011e86d8);
  }
  Pool_ReleaseSlotLocked();
  return;
}



// 008ef580  Vec_ResizeTo4ByteItems

/* AI guess (low): Obj_ReleaseFail - Releases object, fails on error
   AI name (med): Resizes pointer vector with 4-byte items, copies old */

int * Vec_ResizeTo4ByteItems(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint unaff_EBX;
  int *unaff_retaddr;
  
  piVar2 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_EBX != unaff_retaddr[1]) {
    if ((int)unaff_EBX < 1) {
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
      *unaff_retaddr = 0;
    }
    else {
      iVar3 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)unaff_EBX * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)unaff_EBX * 4),&DAT_011e86e0);
      if (*unaff_retaddr != 0) {
        uVar1 = unaff_retaddr[1];
        if ((int)unaff_EBX < unaff_retaddr[1]) {
          uVar1 = unaff_EBX;
        }
        while (uVar1 != 0) {
          *(undefined4 *)(iVar3 + (uVar1 - 1) * 4) =
               *(undefined4 *)(*unaff_retaddr + -4 + uVar1 * 4);
          uVar1 = uVar1 - 1;
        }
        Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
      }
      *unaff_retaddr = iVar3;
    }
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < (int)unaff_EBX) {
    (**(code **)(*piVar2 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 4);
  }
  return piVar2;
}



// 008ef640  Serial_WriteIntArray

/* AI name (med): Writes count and int elements via stream vtable */

int * Serial_WriteIntArray(int *param_1,int *param_2)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] * 4);
  iVar2 = 0;
  if (0 < unaff_EBX) {
    do {
      (**(code **)(*param_1 + 0x1c))(*piVar1 + iVar2 * 4,4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return param_1;
}



// 008ef6d0  sr::MaterialDamage::vf00

MaterialDamage * __thiscall sr::MaterialDamage::vf00(MaterialDamage *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008ef720  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66474;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011059c8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::MaterialDamage");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0xa2,2,&DAT_00f5dd6c);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008ef6a0;
  DAT_0195a0f0 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008ef820  sr::MaterialDamage::vf01

void __thiscall
sr::MaterialDamage::vf01(MaterialDamage *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_0195a0f0);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0xc,8);
    (**(code **)(*param_2 + 0x18))(this + 0x14,8);
    (**(code **)(*param_2 + 0x18))(this + 0x24,4);
    Vec4_Resize(param_2,this + 0x2c);
    Vec_ResizeTo4ByteItems(param_2,this + 0x34);
    Vector_ResizeDwords(param_2,this + 0x3c);
    (**(code **)(*param_2 + 0x18))(this + 0x1c,8);
    if (0xfffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x28,4);
    }
    if (0x1fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x48,8);
      (**(code **)(*param_2 + 0x18))(this + 0x50,8);
      (**(code **)(*param_2 + 0x18))(this + 0x58,8);
      (**(code **)(*param_2 + 0x18))(this + 0x60,8);
    }
  }
  return;
}



// 008ef930  sr::MaterialDamage::vf02

void __thiscall sr::MaterialDamage::vf02(MaterialDamage *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Obj_CallVirt1CArg8(param_2,this + 0xc);
    Obj_CallVirt1CArg8(param_2,this + 0x14);
    (**(code **)(*param_2 + 0x1c))(this + 0x24,4);
    Archive_WriteIntArray(param_2,this + 0x2c);
    Serial_WriteIntArray(param_2,this + 0x34);
    IntArray_SerializeB(param_2,this + 0x3c);
    Obj_CallVirt1CArg8(param_2,this + 0x1c);
    (**(code **)(*param_2 + 0x1c))(this + 0x28,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x48,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x50,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x58,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x60,8);
  }
  return;
}



// 008efa20  Global_ReleaseHandle

/* AI name (med): calls global object destructor and clears pointer */

void Global_ReleaseHandle(void)

{
  if (DAT_0195a0f4 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a0f4)(1);
  }
  DAT_0195a0f4 = (undefined4 *)0x0;
  return;
}



// 008efa50  sr::srPortal::vf26

void __thiscall sr::srPortal::vf26(srPortal *this)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = Stub_ReturnZero_004811e0(L"[bhouse] Why is this being called");
  if (iVar2 != 0) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (*(int *)(this + 0x10c) != 0x30) {
    (**(code **)(*(int *)this + 0x94))(0x30);
  }
  return;
}



// 008efa80  sr::srPortal::vf27

void __thiscall sr::srPortal::vf27(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = Stub_ReturnZero_004811e0(L"[bhouse] Not Implemented");
  if (iVar2 == 0) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// 008efaa0  sr::srPortal::vf28

void __thiscall sr::srPortal::vf28(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = Stub_ReturnZero_004811e0(L"[bhouse] Not Implemented");
  if (iVar2 == 0) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// 008efac0  sr::srPortal::vf29

void __thiscall sr::srPortal::vf29(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = Stub_ReturnZero_004811e0(L"[bhouse] Not Implemented");
  if (iVar2 == 0) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// 008efae0  sr::srPortal::vf2C

srPortal * __thiscall sr::srPortal::vf2C(srPortal *this)

{
  return this;
}



// 008efaf0  sr::srPortal::vf2B

srPortal * __thiscall sr::srPortal::vf2B(srPortal *this)

{
  return this;
}



// 008efb70  sr::srPortal::vf30

void __thiscall sr::srPortal::vf30(srPortal *this,undefined4 param_2)

{
  std::bad_alloc::ctor_dtor(param_2,this + 0x134,this + 0x144,this + 0x154);
  return;
}



// 008efba0  sr::srPortal::ctor_dtor

void __thiscall sr::srPortal::ctor_dtor(srPortal *this)

{
  uint uVar1;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e664c2;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x84);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 3;
  Queue_DrainAndRelease(uVar1);
  Queue_DrainAndRelease();
  Queue_DrainAndRelease();
  local_4._0_1_ = 2;
  Node_UnlinkAndDelete();
  local_4._0_1_ = 1;
  Node_UnlinkAndDelete();
  local_4 = (uint)local_4._1_3_ << 8;
  Node_UnlinkAndDelete();
  local_4 = 0xffffffff;
  Queue_DrainAndDestroy();
  ExceptionList = local_c;
  return;
}



// 008efc50  sr::srPortal::vf1E

undefined1 __thiscall sr::srPortal::vf1E(void)

{
  return 0;
}



// 008efc60  sr::srPortal::vf01

void __thiscall
sr::srPortal::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_0195a0f4);
  UI_ApplyLayoutParams(param_2,uVar1,param_4);
  return;
}



// 008efc90  Class_SetFromParam
// (thunk/external - skipped)

// 008efca0  Adept::SectorMap::vf25
// (thunk/external - skipped)

// 008efcb0  Obj_AdjustCounterAndNotify

/* AI guess (low): Obj_AdjustCounterAndNotify - adjusts counter then notifies via vtable on change
   AI name (med): Adjusts counter, notifies via vtable on change */

void Obj_AdjustCounterAndNotify(undefined4 param_1,int param_2)

{
  int *in_ECX;
  uint uVar1;
  
  in_ECX[0x4c] = in_ECX[0x4c] + (uint)(param_2 == 0x30) * 2 + -1;
  uVar1 = (in_ECX[0x4c] < 1) - 1 & 0x30;
  if (in_ECX[0x43] != uVar1) {
    (**(code **)(*in_ECX + 0x94))(uVar1);
  }
  return;
}



// 008efcf0  sr::srPortal::vf00

srPortal * __thiscall sr::srPortal::vf00(srPortal *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008efd20  sr::srPortal::vf32

void __thiscall sr::srPortal::vf32(undefined4 param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = *(uint *)(param_2 + 0x34) & 0xffff;
  iVar5 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(param_2 + 0x34)) {
    iVar5 = 0;
  }
  cVar2 = Tree_IsAncestorOf(DAT_0195a0dc);
  if (cVar2 == '\0') {
    iVar4 = Stub_ReturnZero_004811e0(L"Cannot have a real simple mesh attached to a portal");
    if (iVar4 != 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  else {
    Pool_ReleaseNodeByKey(param_2);
    Pool_ReleaseNodeByKey(iVar5);
  }
  *(undefined4 *)(iVar5 + 0x10) = 0;
  (**(code **)(*DAT_012799ac + 0x10))(iVar5);
  return;
}



// 008efe30  Trigger_CheckAndActivate

/* AI name (med): checks flag type, tests conditions, activates target */

undefined4
Trigger_CheckAndActivate
          (int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined1 local_40 [60];
  
  uVar2 = param_1[0x21] & 0x18;
  if (uVar2 == 0) {
    local_50 = param_1[0x10];
    local_4c = param_1[0x11];
    local_48 = param_1[0x12];
    local_44 = param_1[0x13];
    if ((param_4 != 0) &&
       ((**(int **)(param_4 + 4) == 0 ||
        (cVar1 = Frustum_ComputeOutcodes(&local_50,param_5), cVar1 == '\0')))) {
      if (**(int **)(param_4 + 8) == 0) {
        return 0;
      }
      cVar1 = Frustum_ComputeOutcodes(&local_50,param_5);
      if (cVar1 == '\0') {
        return 0;
      }
    }
  }
  else {
    if (uVar2 == 8) {
      Obj_CopyElevenDwords(local_40);
      if ((param_4 != 0) &&
         ((**(int **)(param_4 + 4) == 0 ||
          (cVar1 = Geom_ClassifyOBBPlanes(local_40,param_5), cVar1 == '\0')))) {
        if (**(int **)(param_4 + 8) == 0) {
          return 0;
        }
        cVar1 = Geom_ClassifyOBBPlanes(local_40,param_5);
        if (cVar1 == '\0') {
          return 0;
        }
      }
      iVar3 = (**(code **)(*param_1 + 0x70))(param_2,param_3,1);
      if (iVar3 == 0) {
        return 0;
      }
      Obj_InitOnce(param_2);
      (**(code **)(*param_1 + 0x74))(param_2,iVar3,0);
      return 1;
    }
    if (uVar2 != 0x10) {
      return 0;
    }
  }
  iVar3 = (**(code **)(*param_1 + 0x70))(param_2,param_3,1);
  if (iVar3 == 0) {
    return 0;
  }
  Obj_InitOnce(param_2);
  (**(code **)(*param_1 + 0x74))(param_2,iVar3,0);
  return 1;
}



// 008effa0  sr::srPortal::vf1D

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall sr::srPortal::vf1D(srPortal *this,int param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_44;
  undefined4 local_40;
  LPCRITICAL_SECTION local_3c;
  srPortal *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e664e8;
  local_1c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x50U;
  ExceptionList = &local_1c;
  if (DAT_01102258 != '\0') {
    *(uint *)(param_2 + 0x2cc) = (uint)*(ushort *)(this + 0x120);
    uVar1 = *(ushort *)(this + 0x122);
    uVar2 = *(ushort *)(this + 0x124);
    *(uint *)(param_2 + 0x2c4) = (uint)uVar1;
    *(uint *)(param_2 + 0x2c8) = (uint)(uVar2 ^ uVar1);
  }
  local_30 = 0x38d1b717;
  local_2c = 0x38d1b717;
  local_28 = 0x38d1b717;
  local_24 = 0x38d1b717;
  if (DAT_01102254 != '\0') {
    if (DAT_01102258 != '\0') {
      *(undefined1 *)(param_2 + 0x2c1) = 1;
    }
    local_3c = (LPCRITICAL_SECTION)(this + 0xf0);
    EnterCriticalSection(local_3c);
    local_44 = this + 0xe0;
    local_14 = 0;
    local_40 = 0;
    List_RemoveMatchingEntries();
    iVar5 = List_PruneAndGetFirst();
    while (iVar5 != 0) {
      Table_PruneInvalidNodes();
      cVar3 = Trigger_CheckAndActivate(iVar5,param_2,param_3,0,&local_30);
      if (cVar3 == '\0') {
        _DAT_01957948 = _DAT_01957948 + 1;
      }
      else {
        _DAT_01957944 = _DAT_01957944 + 1;
      }
      iVar5 = List_PruneAndGetFirst();
    }
    local_14 = 0xffffffff;
    LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0xf0));
    if (DAT_01102258 != '\0') {
      *(undefined1 *)(param_2 + 0x2c1) = 0;
    }
  }
  if (DAT_01102256 != '\0') {
    local_38 = this + 0x154;
    local_34 = 0;
    Cache_ReclaimStaleNodes(uVar4);
    piVar6 = (int *)Cache_FindNextEntry();
    while (piVar6 != (int *)0x0) {
      Pool_ReleaseNodes();
      local_44 = (srPortal *)0x0;
      local_3c = (LPCRITICAL_SECTION)0x0;
      iVar5 = (**(code **)(*piVar6 + 0x70))(param_2,param_3,0);
      if ((iVar5 != 0) &&
         (cVar3 = Frustum_FilterEntryList(param_2,iVar5,0,&local_30,&local_44,&local_3c),
         cVar3 != '\0')) {
        Obj_InitOnce(param_2);
        (**(code **)(*piVar6 + 0x74))(param_2,iVar5,0);
        _DAT_0195794c = _DAT_0195794c + (int)local_44;
        _DAT_01957950 = (int)&local_3c->DebugInfo + _DAT_01957950;
      }
      piVar6 = (int *)Cache_FindNextEntry();
    }
  }
  if (DAT_01102258 != '\0') {
    *(undefined4 *)(param_2 + 0x2cc) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x2c4) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x2c8) = 0xffffffff;
  }
  ExceptionList = local_1c;
  return;
}



// 008f01e0  sr::srPortal::vf31

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
sr::srPortal::vf31(srPortal *this,int param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_2c;
  undefined4 local_28;
  LPCRITICAL_SECTION local_24;
  srPortal *local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e66518;
  local_14 = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x38U;
  ExceptionList = &local_14;
  if (DAT_01102258 != '\0') {
    *(uint *)(param_2 + 0x2cc) = (uint)*(ushort *)(this + 0x120);
    uVar1 = *(ushort *)(this + 0x122);
    uVar2 = *(ushort *)(this + 0x124);
    *(uint *)(param_2 + 0x2c4) = (uint)uVar1;
    *(uint *)(param_2 + 0x2c8) = (uint)(uVar2 ^ uVar1);
  }
  if (DAT_01102254 != '\0') {
    if (DAT_01102258 != '\0') {
      *(undefined1 *)(param_2 + 0x2c1) = 1;
    }
    local_24 = (LPCRITICAL_SECTION)(this + 0xf0);
    EnterCriticalSection(local_24);
    local_2c = this + 0xe0;
    local_c = 0;
    local_28 = 0;
    List_RemoveMatchingEntries();
    iVar5 = List_PruneAndGetFirst();
    while (iVar5 != 0) {
      Table_PruneInvalidNodes();
      cVar3 = Trigger_CheckAndActivate(iVar5,param_2,param_3,param_4,param_5);
      if (cVar3 == '\0') {
        _DAT_01957948 = _DAT_01957948 + 1;
      }
      else {
        _DAT_01957944 = _DAT_01957944 + 1;
      }
      iVar5 = List_PruneAndGetFirst();
    }
    local_c = 0xffffffff;
    LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0xf0));
    if (DAT_01102258 != '\0') {
      *(undefined1 *)(param_2 + 0x2c1) = 0;
    }
  }
  if (DAT_01102256 != '\0') {
    local_20 = this + 0x154;
    local_1c = 0;
    Cache_ReclaimStaleNodes(uVar4);
    piVar6 = (int *)Cache_FindNextEntry();
    while (piVar6 != (int *)0x0) {
      Pool_ReleaseNodes();
      local_2c = (srPortal *)0x0;
      local_24 = (LPCRITICAL_SECTION)0x0;
      iVar5 = (**(code **)(*piVar6 + 0x70))(param_2,param_3,0);
      if ((iVar5 != 0) &&
         (cVar3 = Frustum_FilterEntryList(param_2,iVar5,param_4,param_5,&local_2c,&local_24),
         cVar3 != '\0')) {
        Obj_InitOnce(param_2);
        (**(code **)(*piVar6 + 0x74))(param_2,iVar5,0);
        _DAT_0195794c = _DAT_0195794c + (int)local_2c;
        _DAT_01957950 = (int)&local_24->DebugInfo + _DAT_01957950;
      }
      piVar6 = (int *)Cache_FindNextEntry();
    }
  }
  if (DAT_01102258 != '\0') {
    *(undefined4 *)(param_2 + 0x2cc) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x2c4) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x2c8) = 0xffffffff;
  }
  ExceptionList = local_14;
  return;
}



// 008f0400  sr::srPortal::ctor_dtor

srPortal * __thiscall sr::srPortal::ctor_dtor(srPortal *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66564;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  Wrap_InitObj_004f8640(param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(this + 0x138) = uVar2;
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x140) = 0xffffffff;
  local_4._0_1_ = 1;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0x148) = uVar2;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x150) = 0xffffffff;
  local_4 = CONCAT31(local_4._1_3_,2);
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0x158) = uVar2;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined4 *)(this + 0x160) = 0xffffffff;
  *(undefined4 *)(this + 0x130) = 0;
  ExceptionList = local_c;
  return this;
}



// 008f04c0  FUN_008f04c0

/* AI guess (low): Vec_InsertWithGrow - Vector insert with length_error check
   AI guess (low): Obj_InsertNodeAndLinkFields - Inserts list node, sets fields, calls vtable
   helpers
   AI guess (low): List_InsertNodeAndLink - inserts list node, sets fields, calls vtable helpers */

void FUN_008f04c0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  int unaff_EBX;
  int *piVar7;
  undefined4 local_20;
  int local_1c;
  int *local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66588;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x30U;
  ExceptionList = &local_c;
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(undefined4 *)(param_1 + 4);
  }
  iVar5 = *(int *)(in_ECX + 0x138);
  local_1c = in_ECX;
  iVar3 = std::bad_alloc::ctor_dtor(iVar5,*(undefined4 *)(iVar5 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar5 + 4) = iVar3;
  **(int **)(iVar3 + 4) = iVar3;
  uVar4 = *(uint *)(iVar1 + 0x34) & 0xffff;
  local_14 = (int *)(&g_HandleTable)[uVar4 * 2];
  local_10 = (&g_HandleTable_check)[uVar4 * 2];
  if (local_10 == *(int *)(iVar1 + 0x34)) {
    piVar7 = local_14;
  }
  else {
    piVar7 = (int *)0x0;
  }
  if (piVar7 == (int *)0x0) {
    local_20 = 0;
  }
  else {
    local_20 = piVar7[1];
  }
  iVar1 = *(int *)(local_1c + 0x148);
  iVar5 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_20);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar5;
  **(int **)(iVar5 + 4) = iVar5;
  uVar6 = Obj_ClearPtrField(uVar2);
  local_4 = 0;
  (**(code **)(*piVar7 + 0x48))(uVar6);
  puStack_8 = (undefined1 *)0xffffffff;
  RefTable_ReleaseThis();
  (**(code **)(*piVar7 + 0x5c))(0xffffffff);
  if (unaff_EBX == 0) {
    piVar7[4] = 0;
  }
  else {
    piVar7[4] = *(int *)(unaff_EBX + 4);
  }
  ExceptionList = local_14;
  return;
}



// 008f0640  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e665d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011059ec,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::srPortal");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_0127923c,0x11,0x11,6,&DAT_00f5de14);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008f0610;
  DAT_0195a0f4 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008f07c0  Global_ReleaseSingletonM

/* AI name (med): deletes global object via vtable slot 0 */

void Global_ReleaseSingletonM(void)

{
  if (DAT_0195a0f8 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a0f8)(1);
  }
  DAT_0195a0f8 = (undefined4 *)0x0;
  return;
}



// 008f07e0  Havok::hk_008f07e0

float10 Havok::hk_008f07e0(float param_1,float param_2,float param_3,float param_4)

{
  int in_ECX;
  float10 fVar1;
  float local_4;
  
  local_4 = 0.0;
  if (param_2 <= param_1) {
    if (param_1 <= param_3) {
      return (float10)1.0;
    }
    if (param_4 <= param_1) goto LAB_008f0837;
    local_4 = 1.0 - (param_1 - param_3) / (param_4 - param_3);
  }
  else {
    local_4 = param_1 / param_2;
  }
  if (*(int *)(in_ECX + 0xd8) != 0) {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0xd8) + 0x2c))(local_4);
    local_4 = (float)fVar1;
  }
LAB_008f0837:
  return (float10)local_4;
}



// 008f0be0  D3D_PlaneIntersectLineSafe

/* AI name (med): Intersects plane and line, zeroing result on failure */

void D3D_PlaneIntersectLineSafe(undefined4 *param_1)

{
  int iVar1;
  undefined4 in_ECX;
  
  iVar1 = D3DXPlaneIntersectLine(param_1);
  if (iVar1 == 0) {
    *param_1 = in_ECX;
    param_1[1] = in_ECX;
    param_1[2] = in_ECX;
  }
  return;
}



// 008f0f80  Havok::hk_008f0f80

void Havok::hk_008f0f80(float param_1)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  float10 fVar3;
  float10 fVar4;
  float local_14;
  
  if (0.0 < param_1) {
    do {
      local_14 = in_ECX[0xb];
      if (param_1 < local_14) {
        local_14 = param_1;
      }
      param_1 = param_1 - local_14;
      fVar1 = in_ECX[1];
      fVar2 = in_ECX[7];
      fVar3 = (float10)Math_ModFloat(*in_ECX - in_ECX[6]);
      fVar4 = (float10)Math_ModFloat(fVar1 - fVar2);
      fVar1 = ((-0.0 - in_ECX[9]) * (float)fVar4 - in_ECX[10] * in_ECX[4]) * local_14 + in_ECX[4];
      in_ECX[4] = fVar1;
      in_ECX[3] = ((-0.0 - in_ECX[9]) * (float)fVar3 - in_ECX[3] * in_ECX[10]) * local_14 +
                  in_ECX[3];
      in_ECX[1] = fVar1 * local_14 + in_ECX[1];
      fVar1 = in_ECX[3] * local_14 + *in_ECX;
      *in_ECX = fVar1;
      fVar3 = (float10)Math_ModFloat(fVar1);
      *in_ECX = (float)fVar3;
      fVar3 = (float10)Math_ModFloat(in_ECX[1]);
      in_ECX[1] = (float)fVar3;
    } while (0.0 < param_1);
  }
  return;
}



// 008f1140  Havok::hk_008f1140

void Havok::hk_008f1140(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x11] = param_1[0x11];
  in_ECX[0x12] = param_1[0x12];
  in_ECX[0x13] = param_1[0x13];
  in_ECX[0x14] = param_1[0x14];
  in_ECX[0x15] = param_1[0x15];
  in_ECX[0x16] = param_1[0x16];
  *(undefined1 *)(in_ECX + 0x17) = *(undefined1 *)(param_1 + 0x17);
  *(undefined1 *)((int)in_ECX + 0x5d) = *(undefined1 *)((int)param_1 + 0x5d);
  return;
}



// 008f1270  Wrap_FreeMemberPtr3

/* AI name (med): frees member pointer if nonzero */

void Wrap_FreeMemberPtr3(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 008f1410  Math_IntersectTwoPlanes

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Computes intersection line of two planes */

void Math_IntersectTwoPlanes(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *in_ECX;
  
  fVar1 = in_ECX[1];
  fVar2 = in_ECX[2];
  fVar3 = *in_ECX;
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  fVar7 = fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2;
  fVar6 = *param_2;
  fVar1 = fVar4 * fVar1 + fVar6 * fVar3 + fVar5 * fVar2;
  fVar2 = fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5;
  fVar4 = fVar2 * fVar7 - fVar1 * fVar1;
  if (ABS(fVar4) < 0.0001) {
    if ((DAT_012779b4 & 1) == 0) {
      DAT_012779b4 = DAT_012779b4 | 1;
      DAT_012779a8 = 0.0;
      DAT_012779ac = 0.0;
      DAT_012779b0 = 0.0;
    }
    param_1[4] = DAT_012779a8;
    param_1[5] = DAT_012779ac;
    param_1[6] = DAT_012779b0;
    if ((_DAT_01279938 & 1) == 0) {
      _DAT_01279938 = _DAT_01279938 | 1;
      DAT_0127992c = 0.0;
      DAT_01279930 = 0.0;
      DAT_01279934 = 1.0;
    }
    *param_1 = DAT_0127992c;
    param_1[1] = DAT_01279930;
    param_1[2] = DAT_01279934;
    param_1[3] = 1.0;
    return;
  }
  fVar4 = 1.0 / fVar4;
  fVar8 = (in_ECX[3] * fVar2 - param_2[3] * fVar1) * fVar4;
  fVar4 = (param_2[3] * fVar7 - in_ECX[3] * fVar1) * fVar4;
  fVar1 = in_ECX[1] * param_2[2] - in_ECX[2] * param_2[1];
  fVar2 = in_ECX[2] * fVar6 - param_2[2] * fVar3;
  fVar3 = param_2[1] * fVar3 - in_ECX[1] * fVar6;
  fVar5 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  *param_1 = fVar5 * fVar1;
  param_1[2] = fVar3 * fVar5;
  param_1[1] = fVar2 * fVar5;
  fVar1 = in_ECX[2];
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar5 = in_ECX[1];
  param_1[4] = *param_2 * fVar4 + *in_ECX * fVar8;
  param_1[5] = fVar5 * fVar8 + fVar2 * fVar4;
  param_1[6] = fVar1 * fVar8 + fVar3 * fVar4;
  return;
}



// 008f17f0  Vec3_SetDefaults

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): initializes vector from globals and constant */

void Vec3_SetDefaults(void)

{
  undefined4 *in_ECX;
  
  if ((_DAT_0195a10c & 1) == 0) {
    _DAT_0195a10c = _DAT_0195a10c | 1;
    DAT_0195a100 = 0;
    DAT_0195a104 = 0;
    DAT_0195a108 = 0;
  }
  *in_ECX = DAT_0195a100;
  in_ECX[1] = DAT_0195a104;
  in_ECX[2] = DAT_0195a108;
  if ((_DAT_0195a10c & 1) == 0) {
    _DAT_0195a10c = _DAT_0195a10c | 1;
    DAT_0195a100 = 0;
    DAT_0195a104 = 0;
    DAT_0195a108 = 0;
  }
  in_ECX[3] = DAT_0195a100;
  in_ECX[4] = DAT_0195a104;
  in_ECX[5] = DAT_0195a108;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0x42700000;
  return;
}



// 008f18b0  Obj_CopyVec3ToPairFields

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Class_SetVec3Pair - copies vec3 into two field groups
   AI name (med): Copies vec3 into two field groups */

void Obj_CopyVec3ToPairFields(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  if ((_DAT_0195a10c & 1) == 0) {
    _DAT_0195a10c = _DAT_0195a10c | 1;
    DAT_0195a100 = 0;
    DAT_0195a104 = 0;
    DAT_0195a108 = 0;
  }
  in_ECX[3] = DAT_0195a100;
  in_ECX[4] = DAT_0195a104;
  in_ECX[5] = DAT_0195a108;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[6] = *param_1;
  in_ECX[7] = param_1[1];
  in_ECX[8] = param_1[2];
  return;
}



// 008f1930  Adept::PlayerIdentifier::ctor_dtor

PlayerIdentifier * __thiscall
Adept::PlayerIdentifier::ctor_dtor(PlayerIdentifier *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66614;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88);
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  *(undefined ***)this = sr::CameraManager::vftable;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0x80000000;
  this[0x1c] = (PlayerIdentifier)0x0;
  *(undefined ***)(this + 0x18) = vftable;
  *(undefined4 *)(this + 0xf8) = 0;
  local_4 = 1;
  Class_SetHandle(0xff);
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  this[0x108] = (PlayerIdentifier)0x1;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  Vec3_SetDefaults(uVar1);
  *(undefined4 *)(this + 0x1c0) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x78) = 0x3fc90fdb;
  *(undefined4 *)(this + 0x74) = 0xbfc90fdb;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0xbf800000;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xc4) = 0x3e800000;
  *(undefined4 *)(this + 0xcc) = 0xc0400000;
  local_4 = CONCAT31(local_4._1_3_,2);
  this[0xd0] = (PlayerIdentifier)0x1;
  this[0xd1] = (PlayerIdentifier)0x0;
  this[0xd3] = (PlayerIdentifier)0x0;
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  this[0xf4] = (PlayerIdentifier)0x0;
  this[0x105] = (PlayerIdentifier)0x0;
  this[0x106] = (PlayerIdentifier)0x0;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *(undefined4 *)(this + 0xdc) = DAT_012779a8;
  *(undefined4 *)(this + 0xe0) = DAT_012779ac;
  *(undefined4 *)(this + 0xe4) = DAT_012779b0;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *(undefined4 *)(this + 0xe8) = DAT_012779a8;
  *(undefined4 *)(this + 0xec) = DAT_012779ac;
  *(undefined4 *)(this + 0xf0) = DAT_012779b0;
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  *(undefined4 *)(this + 0x120) = 0x3e800000;
  this[0xd2] = (PlayerIdentifier)0x1;
  *(undefined4 *)(this + 0xac) = *(undefined4 *)(this + 0xb8);
  *(undefined4 *)(this + 0xb0) = *(undefined4 *)(this + 0xbc);
  *(undefined4 *)(this + 0xb4) = *(undefined4 *)(this + 0xc0);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x128) = 0x3f800000;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  this[0x124] = (PlayerIdentifier)0x0;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x138) = DAT_01277b08;
  *(undefined4 *)(this + 0x13c) = DAT_01277b0c;
  *(undefined4 *)(this + 0x140) = DAT_01277b08;
  *(undefined4 *)(this + 0x144) = DAT_01277b0c;
  *(undefined4 *)(this + 0x158) = 0x3f800000;
  *(undefined4 *)(this + 0x198) = 0x3e99999a;
  *(undefined4 *)(this + 0x19c) = 0x3f000000;
  *(undefined4 *)(this + 0x1a0) = 0x40800000;
  *(undefined4 *)(this + 0x1a4) = 0x40800000;
  *(undefined4 *)(this + 0x1a8) = 0x41f00000;
  *(undefined4 *)(this + 0x1ac) = 0x412f456f;
  *(undefined4 *)(this + 0x1b0) = 0x41700000;
  *(undefined4 *)(this + 0x1b4) = 0x40f7def6;
  *(undefined4 *)(this + 0x1b8) = 0x40a00000;
  *(undefined4 *)(this + 0x154) = 0;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined4 *)(this + 0x160) = 3;
  *(undefined4 *)(this + 0x1bc) = 0;
  this[0x68] = (PlayerIdentifier)0x0;
  *(undefined4 *)(this + 400) = 0x3c888889;
  ExceptionList = local_c;
  return this;
}



// 008f1d20  sr::CameraManager::vf01

void __thiscall
sr::CameraManager::vf01(CameraManager *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  char cVar2;
  CameraManager *pCVar3;
  CameraManager *pCStack_2c;
  undefined4 uStack_28;
  CameraManager *pCStack_24;
  undefined4 uStack_20;
  CameraManager *pCStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = DAT_0195a0f8;
  pCStack_1c = (CameraManager *)param_3;
  uStack_20 = 0x8f1d3f;
  uStack_18 = Table_FindIndexBinary();
  pCStack_1c = (CameraManager *)param_2;
  uStack_20 = 0x8f1d4c;
  Stub_NoOp_46d8a0();
  if (*(int *)(param_4 + 0xc) < 1) {
    uStack_18 = 4;
    pCStack_1c = this + 0x70;
    uStack_20 = 0x8f1d66;
    (**(code **)(*param_2 + 0x18))();
    uStack_20 = 4;
    pCStack_24 = this + 0x6c;
    uStack_28 = 0x8f1d75;
    (**(code **)(*param_2 + 0x18))();
    uStack_28 = 4;
    pCStack_2c = this + 0x78;
    (**(code **)(*param_2 + 0x18))();
    pCVar3 = this + 0x74;
    (**(code **)(*param_2 + 0x18))(pCVar3,4);
    cVar2 = (char)pCVar3;
    (**(code **)(*param_2 + 0x18))(this + 0xc4);
    (**(code **)(*param_2 + 0x18))(this + 0xb8,0xc);
    (**(code **)(*param_2 + 0x18))(this + 0x120,4);
    *(undefined4 *)(this + 0xac) = *(undefined4 *)(this + 0xb8);
    *(undefined4 *)(this + 0xb0) = *(undefined4 *)(this + 0xbc);
    *(undefined4 *)(this + 0xb4) = *(undefined4 *)(this + 0xc0);
    this[0xd0] = (CameraManager)0x1;
    *(undefined4 *)(this + 0x7c) = 0;
    *(undefined4 *)(this + 0x80) = 0x40490fdb;
    *(undefined4 *)(this + 0x84) = 0;
    *(undefined4 *)(this + 0x90) = 0;
    *(undefined4 *)(this + 0x94) = 0x40490fdb;
    *(undefined4 *)(this + 0x98) = 0;
    *(undefined4 *)(this + 0x9c) = 0;
    *(undefined4 *)(this + 0xa0) = 0;
    (**(code **)(*param_2 + 0x18))(&pCStack_2c,1);
    if (cVar2 != '\0') {
      uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a2c);
      *(undefined4 *)(this + 0xd8) = uVar1;
    }
    if (0x2fffff < (uRam0000000c & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x198,4);
      (**(code **)(*param_2 + 0x18))(this + 0x19c,4);
      (**(code **)(*param_2 + 0x18))(this + 0x1a0,4);
      (**(code **)(*param_2 + 0x18))(this + 0x1a4,4);
      (**(code **)(*param_2 + 0x18))(this + 0x1a8,4);
      (**(code **)(*param_2 + 0x18))(this + 0x1ac,4);
      (**(code **)(*param_2 + 0x18))(this + 0x1b0,4);
      (**(code **)(*param_2 + 0x18))(this + 0x1b4,4);
      (**(code **)(*param_2 + 0x18))(this + 0x1b8,4);
    }
  }
  return;
}



// 008f1f30  sr::CameraManager::vf02

void __thiscall sr::CameraManager::vf02(CameraManager *this,int *param_2,int param_3)

{
  undefined4 uStack_30;
  CameraManager *pCStack_2c;
  undefined4 uStack_28;
  CameraManager *pCStack_24;
  undefined4 uStack_20;
  CameraManager *pCStack_1c;
  undefined4 uStack_18;
  CameraManager *pCStack_14;
  int iStack_10;
  
  iStack_10 = param_3;
  pCStack_14 = (CameraManager *)param_2;
  uStack_18 = 0x8f1f44;
  Serialize_WriteSizeWord();
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_10 = 4;
    pCStack_14 = this + 0x70;
    uStack_18 = 0x8f1f5d;
    (**(code **)(*param_2 + 0x1c))();
    uStack_18 = 4;
    pCStack_1c = this + 0x6c;
    uStack_20 = 0x8f1f6c;
    (**(code **)(*param_2 + 0x1c))();
    uStack_20 = 4;
    pCStack_24 = this + 0x78;
    uStack_28 = 0x8f1f7b;
    (**(code **)(*param_2 + 0x1c))();
    uStack_28 = 4;
    pCStack_2c = this + 0x74;
    uStack_30 = 0x8f1f8a;
    (**(code **)(*param_2 + 0x1c))();
    uStack_30 = 0xc;
    (**(code **)(*param_2 + 0x1c))(this + 0xc4);
    (**(code **)(*param_2 + 0x1c))(this + 0xb8);
    (**(code **)(*param_2 + 0x1c))(this + 0x120,4);
    uStack_30 = CONCAT31(uStack_30._1_3_,*(int *)(this + 0xd8) != 0);
    (**(code **)(*param_2 + 0x1c))(&uStack_30,1);
    Stream_WriteLengthPrefixed(param_2,param_3);
    (**(code **)(*param_2 + 0x1c))(this + 0x198,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x19c,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x1a0,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x1a4,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x1a8,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x1ac,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x1b0,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x1b4,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x1b8,4);
  }
  return;
}



// 008f20a0  sr::CameraManager::ctor_dtor

void __thiscall sr::CameraManager::ctor_dtor(CameraManager *this)

{
  undefined4 *puVar1;
  uint uVar2;
  LONG LVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e66654;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 2;
  if (*(int **)(this + 0xd8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xd8) + 0x10))(uVar2);
  }
  if (*(int **)(this + 300) != (int *)0x0) {
    (**(code **)(**(int **)(this + 300) + 0x1c))();
  }
  if (*(int **)(this + 0x130) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x130) + 0x1c))();
  }
  if (*(int *)(this + 0x150) != 0) {
    ReleaseOwnedPtr8(*(int *)(this + 0x150));
    Obj_DecrementRefAndRelease();
    puVar1 = *(undefined4 **)(this + 0x150);
    if ((*(short *)(puVar1 + 1) != 0) &&
       (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
       *(short *)((int)puVar1 + 6) == 0)) {
      (**(code **)*puVar1)(1);
    }
  }
  if (*(int *)(this + 0x1c0) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0x1c0) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x1c0) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(this + 0xf8) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0xf8) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xf8) + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 008f21d0  Query_IsHandleEqual

/* AI guess (low): Query_IsHandleEqual - compares handle state with param
   AI name (med): Compares resolved handle state against parameter */

uint Query_IsHandleEqual(int param_1)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = *(uint *)(in_ECX + 0xc) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0xc)) {
    iVar2 = 0;
  }
  uVar1 = *(uint *)(iVar2 + 0x11c) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(iVar2 + 0x11c)) {
    return CONCAT31((int3)((uint)(&g_HandleTable)[uVar1 * 2] >> 8),
                    param_1 == (&g_HandleTable)[uVar1 * 2]);
  }
  return (uint)(param_1 == 0);
}



// 008f2270  Class_CanActivateChild

/* AI guess (low): Class_CanActivateChild - looks up child and checks virtual 0x9c
   AI name (med): Looks up child, checks threshold and virtual 0x9C */

undefined4 Class_CanActivateChild(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  
  uVar3 = *(uint *)(in_ECX + 0xc) & 0xffff;
  iVar5 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(in_ECX + 0xc)) {
    iVar5 = 0;
  }
  uVar3 = *(uint *)(iVar5 + 0x11c) & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar3 * 2];
  if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)(iVar5 + 0x11c)) && (piVar1 != (int *)0x0)) {
    uVar4 = HandleTable_ResolveE();
    cVar2 = Class_CheckThresholdActive(uVar4);
    if ((cVar2 != '\0') && (cVar2 = (**(code **)(*piVar1 + 0x9c))(), cVar2 == '\0')) {
      return 1;
    }
  }
  return 0;
}



// 008f2330  Obj_ResetCounters

/* AI guess (low): Obj_ResetCounters - resets fields and calls helper with zero
   AI name (med): Resets counters and calls helper with zero */

void Obj_ResetCounters(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 100) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if ((&g_HandleTable_check)[(*(uint *)(in_ECX + 0xc) & 0xffff) * 2] == *(int *)(in_ECX + 0xc)) {
    Obj_SetActiveTarget(0);
    return;
  }
  Obj_SetActiveTarget(0);
  return;
}



// 008f23a0  Geom_ClosestPointOnRay

/* AI name (med): Projects point on line, clamps, computes offset */

void Geom_ClosestPointOnRay
               (float *param_1,float *param_2,undefined4 param_3,float *param_4,float *param_5,
               float param_6,float *param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar1 = *param_4;
  fVar3 = *param_5 - fVar1;
  fVar4 = param_5[1] - param_4[1];
  fVar5 = param_5[2] - param_4[2];
  fVar11 = param_2[2] * fVar4 - param_2[1] * fVar5;
  fVar2 = *param_2;
  fVar6 = fVar2 * fVar5 - param_2[2] * fVar3;
  fVar7 = param_2[1] * fVar3 - fVar2 * fVar4;
  fVar10 = fVar11 * fVar11 + fVar6 * fVar6 + fVar7 * fVar7;
  if (fVar10 <= 0.0) {
    *param_8 = fVar1;
    param_8[1] = param_4[1];
    param_8[2] = param_4[2];
  }
  else {
    fVar8 = param_1[1] - param_4[1];
    fVar9 = param_1[2] - param_4[2];
    fVar10 = (fVar6 * (fVar2 * fVar9 - param_2[2] * (*param_1 - fVar1)) +
              fVar11 * (param_2[2] * fVar8 - param_2[1] * fVar9) +
             fVar7 * (param_2[1] * (*param_1 - fVar1) - fVar2 * fVar8)) / fVar10;
    fVar1 = 0.0;
    if ((fVar10 < 0.0) || (fVar1 = 1.0, 1.0 < fVar10)) {
      fVar10 = fVar1;
    }
    *param_8 = fVar3 * fVar10;
    param_8[1] = fVar4 * fVar10;
    param_8[2] = fVar5 * fVar10;
    *param_8 = fVar3 * fVar10 + *param_4;
    param_8[1] = fVar4 * fVar10 + param_4[1];
    param_8[2] = fVar5 * fVar10 + param_4[2];
  }
  fVar3 = *param_8 - *param_1;
  fVar1 = param_8[1];
  fVar4 = fVar1 - param_1[1];
  fVar2 = param_8[2];
  fVar5 = fVar2 - param_1[2];
  fVar11 = -0.0 - (*param_2 * fVar3 + param_2[1] * fVar4 + param_2[2] * fVar5);
  fVar3 = *param_2 * fVar11 + fVar3;
  fVar4 = param_2[1] * fVar11 + fVar4;
  fVar5 = param_2[2] * fVar11 + fVar5;
  fVar11 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5);
  if (param_6 < fVar11) {
    param_6 = param_6 / fVar11;
    fVar3 = fVar3 * param_6;
    fVar4 = fVar4 * param_6;
    fVar5 = fVar5 * param_6;
  }
  *param_7 = *param_8 - fVar3;
  param_7[1] = fVar1 - fVar4;
  param_7[2] = fVar2 - fVar5;
  return;
}



// 008f2860  Obj_SetFieldFromNodeOrNull

/* AI guess (low): Obj_SetFieldFromNodeOrNull - stores node value into field or zero
   AI name (med): Stores node value into field or zero */

void Obj_SetFieldFromNodeOrNull(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0xc) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 4);
  return;
}



// 008f2880  Obj_SetStateWithDelay

/* AI guess (low): Obj_SetStateWithDelay - Sets state flags and delay timing on object
   AI name (med): Sets state flags and delay timing on object */

void Obj_SetStateWithDelay(char param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  uVar1 = *(uint *)(in_ECX + 0xc) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0xc)) {
    iVar3 = 0;
  }
  uVar1 = *(uint *)(iVar3 + 0x11c) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(iVar3 + 0x11c)) {
    iVar2 = 0;
  }
  if (param_1 == '\0') {
    *(undefined1 *)(in_ECX + 0xd0) = 1;
    *(undefined1 *)(in_ECX + 0xd1) = 0;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xf9c) = 2;
    }
    *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)(in_ECX + 0xb8);
    *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)(in_ECX + 0xbc);
    *(undefined4 *)(in_ECX + 0xb4) = *(undefined4 *)(in_ECX + 0xc0);
  }
  else if (*(int *)(in_ECX + 0x15c) != 1) {
    *(undefined4 *)(in_ECX + 0x15c) = 1;
    *(undefined4 *)(in_ECX + 0x160) = 3;
    if (0.0 < param_2) {
      *(float *)(in_ECX + 0x194) = param_2;
      return;
    }
    *(undefined4 *)(in_ECX + 0x194) = *(undefined4 *)(in_ECX + 0x1a0);
    return;
  }
  return;
}



// 008f29b0  Entity_ComputeBoundingSphere

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): computes center and radius from entity bounds */

undefined4 Entity_ComputeBoundingSphere(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar5 = *(uint *)(param_1 + 0xa0) & 0xffff;
  if (((&g_HandleTable_check)[uVar5 * 2] == *(int *)(param_1 + 0xa0)) &&
     ((&g_HandleTable)[uVar5 * 2] != 0)) {
    iVar6 = Get_Field30();
    iVar6 = *(int *)(iVar6 + 0x10);
    if (*(int *)(iVar6 + 0xc) == 7) {
      if ((_DAT_0195a120 & 1) == 0) {
        _DAT_0195a120 = _DAT_0195a120 | 1;
        _DAT_0195a110 = 0;
        _DAT_0195a114 = 0;
        _DAT_0195a118 = 0;
        _DAT_0195a11c = 0x3df5c28f;
      }
      local_30 = *(undefined4 *)(iVar6 + 0x20);
      local_2c = *(undefined4 *)(iVar6 + 0x24);
      local_28 = *(undefined4 *)(iVar6 + 0x28);
      local_24 = *(undefined4 *)(iVar6 + 0x2c);
      local_20 = *(undefined4 *)(iVar6 + 0x30);
      local_1c = *(undefined4 *)(iVar6 + 0x34);
      local_18 = *(undefined4 *)(iVar6 + 0x38);
      local_14 = *(undefined4 *)(iVar6 + 0x3c);
      fVar1 = *(float *)(iVar6 + 0x10);
      Vec3_Copy(&local_3c,&local_30);
      Vec3_Copy(&local_48,&local_20);
      fVar2 = (local_48 - local_3c) * 0.5;
      fVar3 = (local_44 - local_38) * 0.5;
      *param_2 = local_3c + fVar2;
      param_2[1] = fVar3 + local_38;
      fVar4 = (local_40 - local_34) * 0.5;
      param_2[2] = fVar4 + local_34;
      *param_3 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4) * 0.5 + fVar1;
      return 1;
    }
  }
  return 0;
}



// 008f2c50  List_DestroySentinelB

/* AI name (med): Unlinks nodes, frees sentinel head */

void List_DestroySentinelB(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  piVar2 = (int *)*piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  if (piVar2 != *(int **)(in_ECX + 4)) {
    do {
      piVar1 = (int *)*piVar2;
      Mem_FreeOrRelease(piVar2,DAT_011e86d8);
      piVar2 = piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 4));
  }
  return;
}



// 008f2c90  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66679;
  local_c = ExceptionList;
  if (0x2aaaaaaU - *(int *)(in_ECX + 8) < param_1) {
    ExceptionList = &local_c;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"list<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  *(uint *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_1;
  return;
}



// 008f2d80  Pool_ReleaseTlsBlock

/* AI guess (low): Log_ReleaseTlsEntryTable - TlsGetValue then formatted release with code 0x15
   AI name (med): TLS lookup then pool free with fixed tag */

void Pool_ReleaseTlsBlock(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 4,0x15);
  }
  return;
}



// 008f2e10  Tls_ReleaseSlotBuffer

/* AI name (med): TlsGetValue then frees buffer by size */

void Tls_ReleaseSlotBuffer(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 4,0x15);
  }
  return;
}



// 008f2e70  sr::CameraManager::vf00

CameraManager * __thiscall sr::CameraManager::vf00(CameraManager *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008f2ea0  Obj_ActivateAndNotify

/* AI guess (low): Unk_Calls_4dbae0 - Calls two helpers, purpose unclear
   AI guess (low): Obj_ActivateAndNotify - Sets active flags, calls field setter on success
   AI name (med): sets active flags, calls field setter on success */

void Obj_ActivateAndNotify(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0xc) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0xc)) {
    iVar3 = 0;
  }
  if ((0 < *(int *)(iVar3 + 0x108)) && (iVar3 = HandleTable_Resolve(), iVar3 != 0)) {
    *(undefined1 *)(in_ECX + 0x124) = 1;
    *(undefined4 *)(in_ECX + 0x128) = param_1;
    if (param_2 != '\0') {
      uVar1 = *(undefined4 *)(iVar3 + 0x188);
      *(undefined4 *)(in_ECX + 0x10c) = 0;
      *(undefined4 *)(in_ECX + 0x114) = uVar1;
      *(undefined4 *)(in_ECX + 0x118) = uVar1;
      *(undefined4 *)(in_ECX + 0x11c) = param_1;
      *(undefined4 *)(in_ECX + 0x110) = *(undefined4 *)(in_ECX + 0x120);
      *(undefined1 *)(in_ECX + 0x108) = 1;
      return;
    }
    Class_SetFieldAndNotifyAll(param_1,0);
  }
  return;
}



// 008f2f90  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0x68,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01105a28,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *(int *)iVar1 = iVar1;
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}



// 008f2fe0  List_DestroyAndFree

/* AI guess (low): Obj_ReleaseAndFreeB - Calls cleanup helper, frees member, does not return
   AI name (med): Destroys sentinel list then frees member */

void List_DestroyAndFree(void)

{
  int in_ECX;
  
  List_DestroySentinelB();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 008f3010  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x68,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01105a28,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1 = puVar1 + 2;
    for (iVar2 = 0x18; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *param_3;
      param_3 = param_3 + 1;
      puVar1 = puVar1 + 1;
    }
  }
  return;
}



// 008f30c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e666c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105a28,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::CameraManager");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0x13,3,&DAT_00f5dfc8);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008f2e40;
  DAT_0195a0f8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008f31e0  Pool_FreeTlsArrays

/* AI name (med): frees two arrays through TLS-allocated memory helper */

void Pool_FreeTlsArrays(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e666e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = in_ECX[5];
  local_4 = 0;
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar1 & 0x3fffffff) * 0xc,0x15);
  }
  iVar2 = in_ECX[2];
  local_4 = 0xffffffff;
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar2 << 4,0x15);
  }
  ExceptionList = local_c;
  return;
}



// 008f3290  Wrap_ResetScaleDefault

/* AI guess (low): Wrap_ResetScaleDefault_008f3290 - Calls two helpers with constant defaults
   AI name (med): Calls two helpers with constant default values */

void Wrap_ResetScaleDefault(void)

{
  Obj_SetStateAndNotify(0);
  Obj_ActivateAndNotify(0x3f800000,0);
  return;
}



// 008f3340  Obj_AllocFieldAndZeroTailB

/* AI guess (low): Init_AllocFieldAt4B - Same shape as sibling allocation init
   AI guess (low): Obj_AllocFieldAndZeroTailB - Allocates object and zeroes trailing field, sibling
   shape
   AI name (med): allocates object and zeroes trailing field */

void Obj_AllocFieldAndZeroTailB(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 008f3360  Dtor_CallBaseThenFatalB

/* AI name (med): calls base cleanup then fatal free helper */

void Dtor_CallBaseThenFatalB(void)

{
  int in_ECX;
  
  List_DestroySentinelB();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 008f33c0  FUN_008f33c0

/* AI guess (low): Render_ProcessMeshBatch - large float math with many locals, body cut
   AI guess (low): Render_ProcessMeshBatch - Large float math over mesh batch, body cut
   AI guess (low): Render_ProcessMeshBatch - large float math over mesh batch, body cut */

void FUN_008f33c0(undefined4 ***param_1,int param_2,ushort param_3)

{
  float fVar1;
  int iVar2;
  undefined4 ***pppuVar3;
  undefined4 uVar4;
  int in_ECX;
  float10 fVar5;
  float *pfStack_460;
  undefined4 ****ppppuStack_45c;
  undefined4 ****ppppuStack_458;
  undefined4 **ppuStack_454;
  undefined4 ***pppuStack_450;
  undefined4 **ppuStack_44c;
  undefined4 ****ppppuStack_448;
  undefined4 **ppuStack_444;
  undefined4 **ppuStack_440;
  float **ppfStack_43c;
  undefined4 **ppuStack_438;
  undefined4 ****ppppuStack_434;
  undefined4 ****ppppuStack_430;
  undefined4 ****ppppuStack_42c;
  undefined4 ****ppppuStack_428;
  undefined4 ****ppppuStack_424;
  undefined4 ****ppppuStack_420;
  undefined4 ****ppppuStack_41c;
  undefined4 ****ppppuStack_418;
  undefined4 uStack_414;
  undefined4 **ppuStack_404;
  undefined4 ***pppuStack_400;
  undefined4 **ppuStack_3fc;
  undefined4 ***local_3f8;
  undefined4 ***local_3f4;
  undefined4 **ppuStack_3f0;
  float fStack_3ec;
  undefined4 ****ppppuStack_3e8;
  undefined4 ****ppppuStack_3e4;
  undefined4 ****ppppuStack_3e0;
  undefined4 ****ppppuStack_3dc;
  undefined4 **ppuStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 ****ppppuStack_3c4;
  undefined4 **ppuStack_3c0;
  undefined4 **ppuStack_3bc;
  undefined4 uStack_3b4;
  float *pfStack_3b0;
  float fStack_3ac;
  undefined4 **ppuStack_3a8;
  undefined4 ****ppppuStack_3a4;
  undefined4 ****ppppuStack_3a0;
  undefined4 ****ppppuStack_39c;
  undefined4 ****ppppuStack_398;
  undefined4 ***pppuStack_394;
  undefined4 ***pppuStack_390;
  undefined4 ****ppppuStack_38c;
  undefined4 **ppuStack_388;
  undefined4 **ppuStack_384;
  undefined4 **ppuStack_380;
  undefined4 **ppuStack_37c;
  float fStack_378;
  undefined4 ****ppppuStack_370;
  float fStack_36c;
  undefined4 ***pppuStack_368;
  undefined4 **ppuStack_364;
  undefined4 ****ppppuStack_35c;
  undefined1 auStack_350 [8];
  float fStack_348;
  float fStack_344;
  undefined4 ***pppuStack_340;
  undefined4 **ppuStack_330;
  undefined4 ***pppuStack_328;
  undefined4 ***pppuStack_324;
  undefined4 uStack_320;
  undefined4 ****ppppuStack_31c;
  undefined4 *puStack_318;
  uint local_314;
  undefined4 **ppuStack_310;
  undefined4 **ppuStack_30c;
  undefined4 uStack_308;
  undefined4 **ppuStack_304;
  undefined1 auStack_300 [12];
  float fStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  undefined4 **ppuStack_2e4;
  float fStack_2e0;
  undefined4 ****ppppuStack_2dc;
  undefined4 ****ppppuStack_2d8;
  undefined4 ****ppppuStack_2d4;
  undefined4 *puStack_2d0;
  float *pfStack_2cc;
  float fStack_2c8;
  undefined4 **ppuStack_2c4;
  undefined4 uStack_2c0;
  undefined1 auStack_2bc [12];
  undefined4 **appuStack_2b0 [4];
  undefined4 **appuStack_2a0 [8];
  undefined4 **appuStack_280 [4];
  undefined4 **appuStack_270 [4];
  undefined4 **appuStack_260 [4];
  undefined4 **appuStack_250 [92];
  undefined1 auStack_e0 [68];
  void *pvStack_9c;
  int iStack_94;
  undefined1 local_60 [68];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e66758;
  local_1c = ExceptionList;
  uStack_414 = (undefined4 ****)(DAT_01106d90 ^ (int)register0x00000010 - 0x410U);
  ExceptionList = &local_1c;
  local_314 = (uint)param_3 << 0x10 | 5;
  ppppuStack_418 = (undefined4 ****)param_1;
  ppppuStack_41c = (undefined4 ****)local_60;
  ppppuStack_420 = (undefined4 ****)0x8f3416;
  Matrix_CopyTransform();
  local_3f8 = *(undefined4 ****)(*(int *)(param_2 + 0x164) + 0x40);
  local_3f4 = (undefined4 ***)(*(float *)(*(int *)(param_2 + 0x164) + 0x5c) * 0.5);
  ppppuStack_418 = (undefined4 ****)0x8f344b;
  fVar5 = (float10)_CItan();
  ppppuStack_424 = (undefined4 ****)((float)fVar5 * 0.001);
  ppppuStack_418 = (undefined4 ****)0x3dcccccd;
  ppppuStack_420 = (undefined4 ****)((float)ppppuStack_424 / (float)local_3f8);
  ppppuStack_41c = (undefined4 ****)0x3a83126f;
  ppppuStack_428 = (undefined4 ****)0x8f34ac;
  local_3f8 = ppppuStack_420;
  local_3f4 = ppppuStack_424;
  Geom_BuildPlaneBasis();
  ppppuStack_418 = (undefined4 ****)appuStack_280;
  ppppuStack_41c = (undefined4 ****)auStack_350;
  ppppuStack_420 = (undefined4 ****)0x8f34c8;
  Math_IntersectTwoPlanes();
  ppppuStack_418 = (undefined4 ****)appuStack_270;
  ppppuStack_41c = (undefined4 ****)auStack_350;
  ppppuStack_420 = (undefined4 ****)0x8f34e4;
  Math_IntersectTwoPlanes();
  ppppuStack_418 = (undefined4 ****)appuStack_260;
  ppppuStack_41c = (undefined4 ****)auStack_350;
  ppppuStack_420 = (undefined4 ****)0x8f3500;
  Math_IntersectTwoPlanes();
  ppppuStack_418 = (undefined4 ****)appuStack_250;
  ppppuStack_41c = (undefined4 ****)auStack_350;
  ppppuStack_420 = (undefined4 ****)0x8f351c;
  Math_IntersectTwoPlanes();
  ppppuStack_418 = (undefined4 ****)appuStack_280;
  ppppuStack_41c = (undefined4 ****)auStack_350;
  ppppuStack_420 = (undefined4 ****)0x8f3538;
  Math_IntersectTwoPlanes();
  ppppuStack_418 = (undefined4 ****)appuStack_270;
  ppppuStack_41c = (undefined4 ****)auStack_350;
  ppppuStack_420 = (undefined4 ****)0x8f3554;
  Math_IntersectTwoPlanes();
  ppppuStack_418 = (undefined4 ****)appuStack_260;
  ppppuStack_41c = (undefined4 ****)auStack_350;
  ppppuStack_420 = (undefined4 ****)0x8f3570;
  Math_IntersectTwoPlanes();
  ppppuStack_418 = (undefined4 ****)appuStack_250;
  ppppuStack_41c = (undefined4 ****)auStack_350;
  ppppuStack_420 = (undefined4 ****)0x8f358c;
  Math_IntersectTwoPlanes();
  ppppuStack_418 = (undefined4 ****)appuStack_260;
  ppppuStack_41c = (undefined4 ****)&fStack_2f4;
  ppppuStack_420 = (undefined4 ****)0x8f35a8;
  Math_IntersectTwoPlanes();
  ppppuStack_418 = (undefined4 ****)appuStack_250;
  ppppuStack_41c = &ppppuStack_2d8;
  ppppuStack_420 = (undefined4 ****)0x8f35c4;
  Math_IntersectTwoPlanes();
  ppppuStack_418 = (undefined4 ****)appuStack_260;
  ppppuStack_41c = (undefined4 ****)auStack_2bc;
  ppppuStack_420 = (undefined4 ****)0x8f35e0;
  Math_IntersectTwoPlanes();
  ppppuStack_418 = (undefined4 ****)appuStack_250;
  ppppuStack_41c = (undefined4 ****)auStack_350;
  ppppuStack_420 = (undefined4 ****)0x8f35fc;
  Math_IntersectTwoPlanes();
  local_3f8 = (undefined4 ***)0x0;
  ppuStack_3f0 = ppuStack_2e4;
  local_3f4 = (undefined4 ***)((float)ppuStack_2e4 + fStack_2f4);
  fStack_3ec = fStack_2e0;
  ppppuStack_38c = (undefined4 ****)(fStack_2e0 + fStack_2f0);
  ppppuStack_418 = &pppuStack_390;
  ppppuStack_41c = (undefined4 ****)&ppuStack_3f0;
  ppppuStack_420 = (undefined4 ****)appuStack_2a0;
  ppppuStack_424 = (undefined4 ****)&ppuStack_3a8;
  ppuStack_388 = (undefined4 **)(fStack_2ec + (float)ppppuStack_2dc);
  ppppuStack_3e8 = ppppuStack_2dc;
  ppppuStack_428 = (undefined4 ****)0x8f36ce;
  pppuStack_390 = local_3f4;
  ppuStack_364 = ppuStack_388;
  ppppuStack_31c = ppppuStack_38c;
  D3DXPlaneIntersectLine();
  ppppuStack_3a0 = ppppuStack_2d8;
  pppuStack_400 = (undefined4 ***)(fStack_2e8 + (float)ppppuStack_2d8);
  ppppuStack_39c = ppppuStack_2d4;
  ppuStack_3fc = (undefined4 **)((float)ppuStack_2e4 + (float)ppppuStack_2d4);
  ppppuStack_428 = &pppuStack_400;
  ppppuStack_42c = &ppppuStack_3a0;
  ppppuStack_430 = (undefined4 ****)appuStack_2b0;
  ppppuStack_434 = &pppuStack_394;
  local_3f8 = (undefined4 ***)(fStack_2e0 + (float)puStack_2d0);
  ppppuStack_398 = (undefined4 ****)puStack_2d0;
  ppuStack_438 = (undefined4 **)0x8f37c2;
  ppuStack_37c = local_3f8;
  ppuStack_330 = ppuStack_3fc;
  pppuStack_328 = pppuStack_400;
  iVar2 = D3DXPlaneIntersectLine();
  if (iVar2 == 0) {
    ppppuStack_3a4 = ppppuStack_418;
    ppppuStack_3a0 = ppppuStack_418;
    ppppuStack_39c = ppppuStack_418;
  }
  ppppuStack_418 = (undefined4 ****)0x0;
  pfStack_3b0 = pfStack_2cc;
  fStack_344 = (float)ppppuStack_2dc + (float)pfStack_2cc;
  fStack_3ac = fStack_2c8;
  fStack_348 = (float)ppppuStack_2d8 + fStack_2c8;
  ppuStack_438 = (undefined4 **)((int)register0x00000010 + -0x410);
  ppfStack_43c = &pfStack_3b0;
  ppuStack_440 = (undefined4 **)&uStack_2c0;
  ppuStack_444 = (undefined4 **)&uStack_3d4;
  ppuStack_380 = (undefined4 **)((float)ppppuStack_2d4 + (float)ppuStack_2c4);
  ppuStack_3a8 = ppuStack_2c4;
  ppppuStack_448 = (undefined4 ****)0x8f38bc;
  iVar2 = D3DXPlaneIntersectLine();
  if (iVar2 == 0) {
    ppppuStack_3e4 = ppppuStack_428;
    ppppuStack_3e0 = ppppuStack_428;
    ppppuStack_3dc = ppppuStack_428;
  }
  ppppuStack_428 = (undefined4 ****)0x0;
  uStack_414 = ppppuStack_370;
  ppppuStack_420 = (undefined4 ****)((float)ppuStack_380 + (float)ppppuStack_370);
  ppppuStack_41c = (undefined4 ****)((float)ppuStack_37c + fStack_36c);
  ppppuStack_448 = &ppppuStack_420;
  ppuStack_44c = (undefined4 **)&uStack_414;
  pppuStack_450 = (undefined4 ***)&puStack_2d0;
  ppuStack_454 = &ppuStack_3fc;
  ppppuStack_418 = (undefined4 ****)(fStack_378 + (float)pppuStack_368);
  ppppuStack_458 = (undefined4 ****)0x8f39a1;
  ppuStack_3c0 = ppppuStack_41c;
  ppppuStack_398 = ppppuStack_418;
  pppuStack_340 = ppppuStack_420;
  iVar2 = D3DXPlaneIntersectLine();
  if (iVar2 == 0) {
    ppuStack_404 = ppuStack_438;
  }
  ppuStack_438 = (undefined4 **)0x0;
  ppppuStack_430 = (undefined4 ****)pppuStack_324;
  ppppuStack_42c = (undefined4 ****)uStack_320;
  ppppuStack_458 = &ppppuStack_424;
  ppppuStack_428 = ppppuStack_31c;
  ppppuStack_45c = &ppppuStack_430;
  ppppuStack_424 = ppppuStack_434;
  pfStack_460 = (float *)&puStack_2d0;
  ppppuStack_420 = ppppuStack_35c;
  ppppuStack_41c = ppppuStack_3a4;
  iVar2 = D3DXPlaneIntersectLine(&ppppuStack_418);
  if (iVar2 == 0) {
    ppppuStack_428 = ppppuStack_448;
    ppppuStack_424 = ppppuStack_448;
    ppppuStack_420 = ppppuStack_448;
  }
  uStack_3b4 = 0;
  ppuStack_440 = (undefined4 **)puStack_318;
  ppfStack_43c = (float **)local_314;
  ppuStack_438 = ppuStack_310;
  ppppuStack_434 = (undefined4 ****)pppuStack_368;
  ppppuStack_430 = ppppuStack_370;
  ppppuStack_42c = (undefined4 ****)ppuStack_3bc;
  iVar2 = D3DXPlaneIntersectLine
                    ((int)register0x00000010 + -0x410,&fStack_2e0,&ppuStack_440,&ppppuStack_434);
  if (iVar2 == 0) {
    ppppuStack_420 = ppppuStack_3c4;
    ppppuStack_41c = ppppuStack_3c4;
    ppppuStack_418 = ppppuStack_3c4;
  }
  uStack_3cc = 0;
  pppuStack_450 = (undefined4 ***)ppuStack_30c;
  ppuStack_44c = (undefined4 **)uStack_308;
  ppppuStack_448 = (undefined4 ****)ppuStack_304;
  ppuStack_444 = ppuStack_384;
  ppuStack_440 = ppuStack_388;
  ppfStack_43c = (float **)ppuStack_3c0;
  iVar2 = D3DXPlaneIntersectLine(&ppuStack_3d8,&fStack_2f0,&pppuStack_450,&ppuStack_444);
  if (iVar2 == 0) {
    ppppuStack_3e8 = ppppuStack_3dc;
    ppppuStack_3e4 = ppppuStack_3dc;
    ppppuStack_3e0 = ppppuStack_3dc;
  }
  uStack_3d0 = 0;
  pfStack_460 = pfStack_3b0;
  ppppuStack_45c = (undefined4 ****)fStack_3ac;
  ppppuStack_458 = (undefined4 ****)ppuStack_3a8;
  ppuStack_454 = ppuStack_380;
  pppuStack_450 = pppuStack_400;
  ppuStack_44c = ppuStack_3d8;
  iVar2 = D3DXPlaneIntersectLine
                    ((int)register0x00000010 + -0x40c,auStack_300,&pfStack_460,&ppuStack_454);
  if (iVar2 == 0) {
    ppppuStack_41c = ppppuStack_3e0;
    ppppuStack_418 = ppppuStack_3e0;
    uStack_414 = ppppuStack_3e0;
  }
  iStack_94 = 0;
  pppuVar3 = (undefined4 ***)std::bad_alloc::ctor_dtor(0x1b0,&DAT_011e86e0);
  *pppuVar3 = ppppuStack_434;
  pppuVar3[1] = ppppuStack_430;
  pppuVar3[2] = ppppuStack_42c;
  pppuVar3[3] = ppuStack_44c;
  pppuVar3[4] = ppppuStack_448;
  pppuVar3[5] = ppuStack_444;
  pppuVar3[6] = ppppuStack_428;
  pppuVar3[7] = ppppuStack_424;
  pppuVar3[8] = ppppuStack_420;
  pppuVar3[9] = ppppuStack_428;
  pppuVar3[10] = ppppuStack_424;
  pppuVar3[0xb] = ppppuStack_420;
  pppuVar3[0xc] = ppuStack_404;
  pppuVar3[0xd] = pppuStack_400;
  pppuVar3[0xe] = ppuStack_3fc;
  pppuVar3[0xf] = ppuStack_44c;
  pppuVar3[0x10] = ppppuStack_448;
  pppuVar3[0x11] = ppuStack_444;
  pppuVar3[0x12] = local_3f8;
  pppuVar3[0x13] = local_3f4;
  pppuVar3[0x14] = ppuStack_3f0;
  pppuVar3[0x15] = ppppuStack_41c;
  pppuVar3[0x16] = ppppuStack_418;
  pppuVar3[0x17] = uStack_414;
  pppuVar3[0x18] = ppppuStack_458;
  pppuVar3[0x19] = ppuStack_454;
  pppuVar3[0x1a] = pppuStack_450;
  pppuVar3[0x1b] = ppppuStack_458;
  pppuVar3[0x1c] = ppuStack_454;
  pppuVar3[0x1d] = pppuStack_450;
  pppuVar3[0x1e] = ppuStack_440;
  pppuVar3[0x1f] = ppfStack_43c;
  pppuVar3[0x20] = ppuStack_438;
  pppuVar3[0x21] = ppppuStack_41c;
  pppuVar3[0x22] = ppppuStack_418;
  pppuVar3[0x23] = uStack_414;
  pppuVar3[0x24] = ppppuStack_428;
  pppuVar3[0x25] = ppppuStack_424;
  pppuVar3[0x26] = ppppuStack_420;
  pppuVar3[0x27] = ppppuStack_458;
  pppuVar3[0x28] = ppuStack_454;
  pppuVar3[0x29] = pppuStack_450;
  pppuVar3[0x2a] = ppuStack_440;
  pppuVar3[0x2b] = ppfStack_43c;
  pppuVar3[0x2c] = ppuStack_438;
  pppuVar3[0x2d] = ppuStack_440;
  pppuVar3[0x2e] = ppfStack_43c;
  pppuVar3[0x2f] = ppuStack_438;
  pppuVar3[0x30] = ppppuStack_428;
  pppuVar3[0x31] = ppppuStack_424;
  pppuVar3[0x32] = ppppuStack_420;
  pppuVar3[0x33] = ppuStack_404;
  pppuVar3[0x34] = pppuStack_400;
  pppuVar3[0x35] = ppuStack_3fc;
  pppuVar3[0x36] = ppppuStack_434;
  pppuVar3[0x37] = ppppuStack_430;
  pppuVar3[0x38] = ppppuStack_42c;
  pppuVar3[0x39] = local_3f8;
  pppuVar3[0x3a] = local_3f4;
  pppuVar3[0x3b] = ppuStack_3f0;
  pppuVar3[0x3c] = ppppuStack_41c;
  pppuVar3[0x3d] = ppppuStack_418;
  pppuVar3[0x3e] = uStack_414;
  pppuVar3[0x3f] = ppppuStack_41c;
  pppuVar3[0x40] = ppppuStack_418;
  pppuVar3[0x41] = uStack_414;
  pppuVar3[0x42] = ppppuStack_434;
  pppuVar3[0x43] = ppppuStack_430;
  pppuVar3[0x44] = ppppuStack_42c;
  pppuVar3[0x45] = ppuStack_44c;
  pppuVar3[0x46] = ppppuStack_448;
  pppuVar3[0x47] = ppuStack_444;
  pppuVar3[0x48] = ppppuStack_434;
  pppuVar3[0x49] = ppppuStack_430;
  pppuVar3[0x4a] = ppppuStack_42c;
  pppuVar3[0x4b] = local_3f8;
  pppuVar3[0x4c] = local_3f4;
  pppuVar3[0x4d] = ppuStack_3f0;
  pppuVar3[0x4e] = ppppuStack_458;
  pppuVar3[0x4f] = ppuStack_454;
  pppuVar3[0x50] = pppuStack_450;
  pppuVar3[0x51] = ppppuStack_434;
  pppuVar3[0x52] = ppppuStack_430;
  pppuVar3[0x53] = ppppuStack_42c;
  pppuVar3[0x54] = ppppuStack_428;
  pppuVar3[0x55] = ppppuStack_424;
  pppuVar3[0x56] = ppppuStack_420;
  pppuVar3[0x57] = ppppuStack_458;
  pppuVar3[0x58] = ppuStack_454;
  pppuVar3[0x59] = pppuStack_450;
  pppuVar3[0x5a] = ppuStack_44c;
  pppuVar3[0x5b] = ppppuStack_448;
  pppuVar3[0x5c] = ppuStack_444;
  pppuVar3[0x5d] = ppppuStack_41c;
  pppuVar3[0x5e] = ppppuStack_418;
  pppuVar3[0x5f] = uStack_414;
  pppuVar3[0x60] = ppuStack_440;
  pppuVar3[0x61] = ppfStack_43c;
  pppuVar3[0x62] = ppuStack_438;
  pppuVar3[99] = ppuStack_44c;
  pppuVar3[100] = ppppuStack_448;
  pppuVar3[0x65] = ppuStack_444;
  pppuVar3[0x66] = ppuStack_404;
  pppuVar3[0x67] = pppuStack_400;
  pppuVar3[0x68] = ppuStack_3fc;
  pppuVar3[0x69] = ppuStack_440;
  pppuVar3[0x6a] = ppfStack_43c;
  pppuVar3[0x6b] = ppuStack_438;
  uStack_3b4 = 0;
  pfStack_3b0 = (float *)0x0;
  fStack_3ac = -0.0;
  pfStack_460 = (float *)0x0;
  ppppuStack_45c = (undefined4 ****)0x80000000;
  ppuStack_3d8 = (undefined4 **)0x24;
  uStack_3d4 = 0xc;
  ppppuStack_38c = (undefined4 ****)0x0;
  ppuStack_388 = (undefined4 **)0x0;
  ppuStack_384 = (undefined4 **)0x80000000;
  ppuStack_380 = (undefined4 **)0x0;
  ppuStack_37c = (undefined4 **)0x0;
  fStack_378 = -0.0;
  iStack_94._0_1_ = 3;
  ppppuStack_3dc = (undefined4 ****)pppuVar3;
  Havok_CreateConvexHull(&ppppuStack_3dc,&ppppuStack_38c,&uStack_3b4,1);
  ppppuStack_3dc = ppppuStack_38c;
  ppuStack_3d8 = ppuStack_388;
  uStack_3d4 = 0x10;
  TlsGetValue(DAT_0195b754);
  ppppuStack_3e8 = (undefined4 ****)Alloc_FreeSized(0x60,0x25);
  *(undefined2 *)((int)ppppuStack_3e8 + 4) = 0x60;
  iStack_94._0_1_ = 4;
  uVar4 = hkConvexVerticesShape::ctor_dtor
                    (CONCAT44(ppuStack_3d8,ppppuStack_3dc),uStack_3d4,&uStack_3b4,0x3a83126f);
  *(undefined4 *)(in_ECX + 0x150) = uVar4;
  iStack_94._0_1_ = 3;
  TlsGetValue(DAT_0195b754);
  ppppuStack_3e8 = (undefined4 ****)Alloc_FreeSized(0x140,0x2f);
  *(undefined2 *)((int)ppppuStack_3e8 + 4) = 0x140;
  iStack_94._0_1_ = 5;
  uVar4 = hkSimpleShapePhantom::ctor_dtor(*(undefined4 *)(in_ECX + 0x150),auStack_e0,pppuStack_394);
  iStack_94._0_1_ = 3;
  *(undefined4 *)(in_ECX + 0x14c) = uVar4;
  std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 0x150));
  iStack_94._0_1_ = 2;
  Pool_FreeTlsArrays();
  fVar1 = fStack_3ac;
  iStack_94 = (uint)iStack_94._1_3_ << 8;
  if (-1 < (int)fStack_3ac) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(uStack_3b4,(int)fVar1 << 4,0x15);
  }
  Mem_FreeOrRelease(pppuVar3,DAT_011e86d8);
  ExceptionList = pvStack_9c;
  return;
}



// 008f44a0  Net_ApplyConnectParams

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI guess (low): Net_ApplyConnectParams - compares connect parameters, applies changes
   AI name (med): Compares connect parameters and applies changes */

void Net_ApplyConnectParams(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined1 uVar5;
  undefined4 *puVar6;
  undefined1 auStack_66c4 [2];
  undefined1 auStack_66c2 [2];
  int local_66c0;
  undefined4 uStack_66bc;
  undefined4 uStack_66b8;
  undefined4 uStack_66b4;
  undefined4 uStack_66b0;
  undefined4 uStack_66ac;
  undefined4 uStack_66a8;
  undefined4 uStack_66a4;
  undefined4 uStack_66a0;
  undefined4 uStack_669c;
  undefined4 uStack_6698;
  undefined4 uStack_6694;
  undefined4 uStack_6690;
  undefined4 uStack_668c;
  undefined4 uStack_6688;
  undefined4 uStack_6684;
  Resource aRStack_6678 [56];
  ParamErrorBase local_6640 [26140];
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  int iStack_14;
  
  iStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e667d8;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)auStack_66c4;
  ExceptionList = &local_1c;
  local_66c0 = param_1;
  if (param_1 == 0) goto LAB_008f48e6;
  iVar2 = HandleTable_ResolveE(DAT_01106d90 ^ (uint)(auStack_66c4 + -0xc));
  cVar1 = Obj_IsValueBelowThreshold(iVar2);
  if (cVar1 == '\0') {
    if (((*(int *)(iVar2 + 0x880) != DAT_01277b08) || (*(int *)(iVar2 + 0x884) != DAT_01277b0c)) &&
       ((*(int *)(in_ECX + 0x138) != *(int *)(iVar2 + 0x880) ||
        (*(int *)(in_ECX + 0x13c) != *(int *)(iVar2 + 0x884))))) {
      if (*(int **)(in_ECX + 300) != (int *)0x0) {
        (**(code **)(**(int **)(in_ECX + 300) + 0x1c))();
      }
      Connect::ParamErrorBase::ctor_dtor(local_6640);
      iStack_14 = 4;
      IO::Resource::ctor_dtor(aRStack_6678,(undefined4 *)(iVar2 + 0x880),1,1);
      iStack_14._0_1_ = 5;
      uVar3 = Serial_CreateObjectFromClass(aRStack_6678,local_6640,4,DAT_01959e08);
      *(undefined4 *)(in_ECX + 300) = uVar3;
      *(undefined4 *)(in_ECX + 0x138) = *(undefined4 *)(iVar2 + 0x880);
      *(undefined4 *)(in_ECX + 0x13c) = *(undefined4 *)(iVar2 + 0x884);
      iStack_14 = CONCAT31(iStack_14._1_3_,4);
      IO::Stream::ctor_dtor((Stream *)aRStack_6678);
      iStack_14 = 0xffffffff;
      Connect::ParamErrorBase::ctor_dtor(local_6640);
    }
    puVar6 = (undefined4 *)(iVar2 + 0x888);
    if (((*(int *)(iVar2 + 0x888) != DAT_01277b08) || (*(int *)(iVar2 + 0x88c) != DAT_01277b0c)) &&
       ((*(int *)(in_ECX + 0x140) != *(int *)(iVar2 + 0x888) ||
        (*(int *)(in_ECX + 0x144) != *(int *)(iVar2 + 0x88c))))) {
      if (*(int **)(in_ECX + 0x130) != (int *)0x0) {
        (**(code **)(**(int **)(in_ECX + 0x130) + 0x1c))();
      }
      Connect::ParamErrorBase::ctor_dtor(local_6640);
      uVar5 = 6;
      iStack_14 = 6;
      IO::Resource::ctor_dtor(aRStack_6678,puVar6,1,1);
      iStack_14._0_1_ = 7;
      goto LAB_008f47b0;
    }
  }
  else {
    if (((*(int *)(iVar2 + 0x890) != DAT_01277b08) || (*(int *)(iVar2 + 0x894) != DAT_01277b0c)) &&
       ((*(int *)(in_ECX + 0x138) != *(int *)(iVar2 + 0x890) ||
        (*(int *)(in_ECX + 0x13c) != *(int *)(iVar2 + 0x894))))) {
      if (*(int **)(in_ECX + 300) != (int *)0x0) {
        (**(code **)(**(int **)(in_ECX + 300) + 0x1c))();
      }
      Connect::ParamErrorBase::ctor_dtor(local_6640);
      iStack_14 = 0;
      IO::Resource::ctor_dtor(aRStack_6678,iVar2 + 0x890,1,1);
      iStack_14._0_1_ = 1;
      uVar3 = Serial_CreateObjectFromClass(aRStack_6678,local_6640,4,DAT_01959e08);
      *(undefined4 *)(in_ECX + 300) = uVar3;
      iStack_14 = (uint)iStack_14._1_3_ << 8;
      IO::Stream::ctor_dtor((Stream *)aRStack_6678);
      iStack_14 = 0xffffffff;
      Connect::ParamErrorBase::ctor_dtor(local_6640);
    }
    puVar6 = (undefined4 *)(iVar2 + 0x898);
    if (((*(int *)(iVar2 + 0x898) != DAT_01277b08) || (*(int *)(iVar2 + 0x89c) != DAT_01277b0c)) &&
       ((*(int *)(in_ECX + 0x140) != *(int *)(iVar2 + 0x898) ||
        (*(int *)(in_ECX + 0x144) != *(int *)(iVar2 + 0x89c))))) {
      if (*(int **)(in_ECX + 0x130) != (int *)0x0) {
        (**(code **)(**(int **)(in_ECX + 0x130) + 0x1c))();
      }
      Connect::ParamErrorBase::ctor_dtor(local_6640);
      uVar5 = 2;
      iStack_14 = 2;
      IO::Resource::ctor_dtor(aRStack_6678,puVar6,1,1);
      iStack_14._0_1_ = 3;
LAB_008f47b0:
      uVar3 = Serial_CreateObjectFromClass(aRStack_6678,local_6640,4,DAT_01959e08);
      *(undefined4 *)(in_ECX + 0x130) = uVar3;
      *(undefined4 *)(in_ECX + 0x140) = *puVar6;
      *(undefined4 *)(in_ECX + 0x144) = puVar6[1];
      iStack_14 = CONCAT31(iStack_14._1_3_,uVar5);
      IO::Stream::ctor_dtor((Stream *)aRStack_6678);
      iStack_14 = 0xffffffff;
      Connect::ParamErrorBase::ctor_dtor(local_6640);
    }
  }
  if (*(int *)(in_ECX + 0x14c) == 0) {
    iVar2 = Table_LookupByHandle_C();
    if ((iVar2 != 0) && (0 < *(int *)(iVar2 + 0x108))) {
      iVar2 = HandleTable_Resolve();
      if (iVar2 != 0) {
        Entity_GetPositionWithOffset(&uStack_66bc);
        uStack_66ac = 0;
        uStack_66a8 = 0;
        uStack_66a4 = 0;
        uStack_669c = 0;
        uStack_6698 = 0;
        uStack_6694 = 0;
        uStack_668c = uStack_66bc;
        uStack_6688 = uStack_66b8;
        uStack_66b0 = 0x3f800000;
        uStack_66a0 = 0x3f800000;
        uStack_6690 = 0x3f800000;
        uStack_6684 = uStack_66b4;
        iVar4 = Table_GetEntryPtrByKey_005bb620();
        if (iVar4 != 0) {
          FUN_008f33c0(&uStack_66b0,iVar2,*(undefined2 *)(iVar4 + 0x10));
        }
      }
    }
  }
LAB_008f48e6:
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)auStack_66c4);
  return;
}



// 008f4910  Havok::hk_008f4910

void Havok::hk_008f4910(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 008f4950  Ai_FindMatchingTarget

/* AI guess (low): Ai_FindMatchingTarget - Scans list for matching target, updates selection fields
   AI name (med): Scans cache list for matching target, updates selection */

void Ai_FindMatchingTarget(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int in_ECX;
  int iVar9;
  int local_20;
  
  uVar3 = *(uint *)(in_ECX + 0xc) & 0xffff;
  local_20 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(in_ECX + 0xc)) {
    local_20 = 0;
  }
  iVar9 = 0;
  bVar1 = false;
  bVar2 = false;
  if ((*(int *)(in_ECX + 0x60) == 0) && (*(int *)(in_ECX + 100) == -0x80000000)) {
    bVar1 = true;
  }
  *(float *)(in_ECX + 0x1bc) = *(float *)(in_ECX + 0x1b8) + 1.0;
  *(undefined4 *)(in_ECX + 0x158) = 0x3f800000;
  Cache_ReclaimStaleNodes();
  iVar4 = Cache_FindNextEntry();
  while (iVar4 != 0) {
    Pool_ReleaseNodes();
    if (bVar1) {
      uVar3 = *(uint *)(iVar4 + 0x11c) & 0xffff;
      iVar8 = (&g_HandleTable)[uVar3 * 2];
      if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)(iVar4 + 0x11c)) && (iVar8 != 0)) {
        if (iVar9 == 0) {
          iVar9 = iVar4;
        }
        if (*(int *)(iVar8 + 0x80) == *(int *)(local_20 + 0x128)) {
          if (iVar4 == -0x10) {
            puVar6 = (undefined4 *)0x0;
          }
          else {
            puVar6 = (undefined4 *)(iVar4 + 0x58);
          }
          *(undefined4 *)(in_ECX + 0x60) = *puVar6;
          *(undefined4 *)(in_ECX + 100) = puVar6[1];
          *(undefined1 *)(in_ECX + 0x1c) = 0;
          if (iVar4 == 0) {
            *(undefined4 *)(in_ECX + 0x10) = 0;
            Obj_SetActiveTarget(iVar8);
          }
          else {
            *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(iVar4 + 4);
            Obj_SetActiveTarget(iVar8);
          }
          goto LAB_008f4c72;
        }
        if (!bVar2) {
          bVar2 = true;
          iVar9 = iVar4;
        }
      }
    }
    else {
      if (in_ECX == -0x18) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(in_ECX + 0x60);
      }
      if ((*(int *)(iVar4 + 0x58) == *piVar5) && (*(int *)(iVar4 + 0x5c) == piVar5[1])) {
        bVar1 = true;
      }
    }
    iVar4 = Cache_FindNextEntry();
  }
  Cache_ReclaimStaleNodes();
  iVar4 = Cache_FindNextEntry();
  if (iVar4 != 0) {
    do {
      Pool_ReleaseNodes();
      uVar3 = *(uint *)(iVar4 + 0x11c) & 0xffff;
      iVar8 = (&g_HandleTable)[uVar3 * 2];
      if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)(iVar4 + 0x11c)) && (iVar8 != 0)) {
        if (iVar9 == 0) {
          iVar9 = iVar4;
        }
        if (*(int *)(iVar8 + 0x80) == *(int *)(local_20 + 0x128)) {
          Obj_CopyStateFrom(iVar4 + 0x10);
          if (iVar4 == 0) {
            *(undefined4 *)(in_ECX + 0x10) = 0;
            Obj_SetActiveTarget(iVar8);
          }
          else {
            *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(iVar4 + 4);
            Obj_SetActiveTarget(iVar8);
          }
          goto LAB_008f4c72;
        }
        if (!bVar2) {
          bVar2 = true;
          iVar9 = iVar4;
        }
      }
      if (in_ECX == -0x18) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(in_ECX + 0x60);
      }
    } while (((*(int *)(iVar4 + 0x58) != *piVar5) || (*(int *)(iVar4 + 0x5c) != piVar5[1])) &&
            (iVar4 = Cache_FindNextEntry(), iVar4 != 0));
  }
  if (iVar9 == 0) {
    *(undefined4 *)(in_ECX + 0x60) = 0;
    *(undefined4 *)(in_ECX + 100) = 0x80000000;
    *(undefined4 *)(in_ECX + 0x10) = 0;
    uVar7 = 0;
  }
  else {
    Obj_CopyStateFrom(iVar9 + 0x10);
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(iVar9 + 4);
    uVar7 = HandleTable_ResolvePtr();
  }
  Obj_SetActiveTarget(uVar7);
  iVar9 = Table_GetEntryIfValidB();
  if (iVar9 != 0) {
    iVar8 = HandleTable_ResolvePtr();
LAB_008f4c72:
    Net_ApplyConnectParams(iVar8);
    Camera_UpdateFromTarget();
  }
  return;
}



// 008f4c90  Havok::hk_008f4c90

void Havok::hk_008f4c90(float *param_1,float *param_2,float param_3,int param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int in_ECX;
  int *piVar12;
  float10 fVar13;
  undefined1 auStack_1d2 [6];
  undefined4 local_1cc;
  int local_1c0;
  int *piStack_1b8;
  int *piStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  undefined1 auStack_1a4 [12];
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  undefined1 uStack_15c;
  undefined1 uStack_15b;
  int *local_158;
  int local_154;
  float fStack_150;
  float fStack_14c;
  undefined4 local_148;
  int local_144;
  undefined4 uStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e6681b;
  local_1c = ExceptionList;
  uVar7 = DAT_01106d90 ^ (uint)(auStack_1d2 + -0xe);
  ExceptionList = &local_1c;
  uVar8 = *(uint *)(in_ECX + 0xc) & 0xffff;
  local_1c0 = (&g_HandleTable)[uVar8 * 2];
  if ((&g_HandleTable_check)[uVar8 * 2] != *(int *)(in_ECX + 0xc)) {
    local_1c0 = 0;
  }
  uVar8 = *(uint *)(local_1c0 + 0x11c) & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar8 * 2];
  if ((((&g_HandleTable_check)[uVar8 * 2] == *(int *)(local_1c0 + 0x11c)) && (piVar1 != (int *)0x0))
     && (piVar12 = *(int **)(local_1c0 + 0x2d4), piVar12 != *(int **)(local_1c0 + 0x2d8))) {
    do {
      iVar9 = *piVar12;
      uVar8 = *(uint *)(iVar9 + 4) & 0xffff;
      piVar11 = (int *)(&g_HandleTable)[uVar8 * 2];
      local_154 = (&g_HandleTable_check)[uVar8 * 2];
      piVar12 = piVar12 + 1;
      if ((local_154 == *(int *)(iVar9 + 4)) && (piVar11 != (int *)0x0)) {
        local_148 = (&g_HandleTable)[(piVar11[7] & 0xffffU) * 2];
        local_144 = (&g_HandleTable_check)[(piVar11[7] & 0xffffU) * 2];
        if (local_144 == piVar11[7]) {
          local_1cc = local_148;
        }
        else {
          local_1cc = 0;
        }
        local_158 = piVar11;
        cVar6 = GetFlag0x9C9(local_1cc);
        if ((((cVar6 == '\0') && (piVar11 != piVar1)) &&
            ((cVar6 = (**(code **)(*piVar11 + 0x9c))(uVar7), cVar6 == '\0' &&
             (((cVar6 = Obj_IsValueBelowThreshold(local_1cc), cVar6 == '\0' ||
               (cVar6 = hk_007d35f0(), cVar6 != '\0')) && (piVar11[0x3e6] != 6)))))) &&
           (iVar9 = Map_LookupTwoByteKey(piVar1 + 0x20), iVar9 == param_4)) {
          piStack_1b8 = piVar11;
          piStack_1b4 = piVar11;
          cVar6 = Class_CheckThresholdActive(local_1cc);
          uStack_15c = cVar6 != '\0';
          uStack_15b = 1.0 <= (float)piVar11[0x261];
          iVar9 = Handle_ResolveObject();
          uStack_11c = *(undefined4 *)(iVar9 + 0xb4);
          uStack_118 = *(undefined4 *)(iVar9 + 0xb8);
          uStack_114 = *(undefined4 *)(iVar9 + 0xbc);
          uVar10 = HandleTable_ResolveE();
          Transform_ComputeWorldPoints(uVar10,&fStack_128,&fStack_134,&uStack_13c);
          fVar2 = (fStack_128 + fStack_134) * 0.5 - *param_1;
          fVar4 = (fStack_124 + fStack_130) * 0.5 - param_1[1];
          fVar3 = (fStack_120 + fStack_12c) * 0.5 - param_1[2];
          fVar5 = 1.0 / SQRT(fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3);
          fStack_198 = param_2[1] * fVar4 * fVar5 + *param_2 * fVar2 * fVar5 +
                       param_2[2] * fVar3 * fVar5;
          if (0.6 < fStack_198) {
            Geom_ClosestPointOnRay
                      (param_1,param_2,&uStack_11c,&fStack_134,&fStack_128,uStack_13c,&fStack_1b0,
                       auStack_1a4);
            fStack_150 = *param_1;
            fStack_194 = fStack_1b0 - fStack_150;
            fStack_14c = param_1[1];
            fStack_190 = fStack_1ac - fStack_14c;
            fStack_138 = param_1[2];
            fStack_18c = fStack_1a8 - fStack_138;
            fVar13 = (float10)w__CIsqrt();
            fStack_17c = (float)fVar13;
            fStack_180 = 1.0 / fStack_17c;
            fStack_188 = fStack_194 * fStack_180;
            fStack_184 = fStack_190 * fStack_180;
            fStack_180 = fStack_18c * fStack_180;
            fStack_178 = *param_2 * fStack_17c + fStack_150;
            fStack_174 = param_2[1] * fStack_17c + fStack_14c;
            fStack_170 = param_2[2] * fStack_17c + fStack_138;
            fStack_16c = fStack_1b0 - fStack_178;
            fStack_168 = fStack_1ac - fStack_174;
            fStack_164 = fStack_1a8 - fStack_170;
            fVar13 = (float10)w__CIsqrt();
            fStack_160 = (float)fVar13;
            if (0.0001 < ABS(fStack_160)) {
              fVar2 = 1.0 / fStack_160;
              fStack_16c = fStack_16c * fVar2;
              fStack_168 = fStack_168 * fVar2;
              fStack_164 = fStack_164 * fVar2;
            }
            if (fStack_160 < fStack_17c * param_3) {
              iVar9 = Table_GetEntryPtrByKey_005bb620();
              Struct_CopyWithZeroTail(auStack_110,param_1);
              Struct_CopyWithZeroTail(auStack_100,&fStack_1b0);
              ClosestHitCollector::ctor_dtor
                        (2,*(undefined2 *)(iVar9 + 0x10),auStack_110,auStack_100);
              uStack_14 = 0;
              if (piVar1[0x202] == 0) {
                cVar6 = AdeptWorldRayCaster::ctor_dtor(auStack_f0);
                if (cVar6 != '\0') goto LAB_008f53df;
LAB_008f53f1:
                hk_008f4910(&piStack_1b8);
              }
              else {
                cVar6 = AdeptWorldRayCaster::ctor_dtor(auStack_f0);
                if (cVar6 != '\0') {
LAB_008f53df:
                  piVar11 = (int *)Wrap_ReleaseMember0xB0();
                  if (piVar11 == piStack_1b4) goto LAB_008f53f1;
                }
              }
              uStack_14 = 0xffffffff;
              BaseRayCaster::ctor_dtor();
            }
          }
        }
      }
    } while (piVar12 != *(int **)(local_1c0 + 0x2d8));
  }
  ExceptionList = local_1c;
  return;
}



// 008f5450  Havok::hk_008f5450

undefined1 Havok::hk_008f5450(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  undefined1 uStack_1a;
  undefined1 local_19;
  undefined1 local_18 [4];
  int *local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66848;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_19 = 0;
  local_14 = (int *)std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(local_18 + -0x14));
  local_10 = 0;
  local_4 = 0;
  hk_008f4c90(param_1,param_2,param_3,1,local_18);
  if (local_10 == 0) {
    hk_008f4c90(param_1,param_2,param_3,2,local_18);
  }
  piVar1 = (int *)0x0;
  if ((local_10 != 0) && (piVar2 = (int *)*local_14, piVar2 != local_14)) {
    do {
      if (((piVar1 == (int *)0x0) || ((float)piVar2[0x18] < (float)piVar1[0x16])) ||
         ((ABS((float)piVar2[0x18]) <= 0.0001 && ((float)piVar2[0x11] < (float)piVar1[0xf])))) {
        piVar1 = piVar2 + 2;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != local_14);
    if (piVar1 != (int *)0x0) {
      hk_008f1140(piVar1);
      local_19 = 1;
    }
  }
  List_DestroySentinelB();
  Mem_FreeOrRelease(local_14,DAT_011e86d8);
  ExceptionList = local_c;
  return local_19;
}



// 008f55a0  Havok::hk_008f55a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Havok::hk_008f55a0(float param_1,float *param_2,char param_3,float *param_4,float *param_5,
                       float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  undefined1 uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  undefined4 uVar14;
  float *pfVar15;
  int in_ECX;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float fVar20;
  undefined1 auStack_182 [14];
  float fStack_174;
  float fStack_170;
  float fStack_168;
  float fStack_164;
  int iStack_15c;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  int iStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  int *piStack_110;
  float fStack_10c;
  int *piStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  int *piStack_f8;
  int iStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  char cStack_9c;
  char cStack_9b;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e66886;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_182 + -0xe));
  if ((DAT_0193f658 != 0) && ((*(uint *)(DAT_0193f658 + 0xb28) >> 3 & 1) == 0)) {
    uStack_14 = 0xffffffff;
    Network_CheckLockHoldTime();
    ExceptionList = local_1c;
    return;
  }
  uStack_14 = 0xffffffff;
  Network_CheckLockHoldTime();
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  *(undefined1 *)(in_ECX + 0xf4) = 0;
  *(undefined1 *)(in_ECX + 0x105) = 0;
  *(undefined1 *)(in_ECX + 0x106) = 1;
  uVar10 = *(uint *)(in_ECX + 0xc) & 0xffff;
  iVar12 = (&g_HandleTable)[uVar10 * 2];
  piStack_110 = (int *)0x0;
  if ((&g_HandleTable_check)[uVar10 * 2] != *(int *)(in_ECX + 0xc)) {
    iVar12 = 0;
  }
  uVar10 = *(uint *)(iVar12 + 0x2e0) & 0xffff;
  iStack_15c = (&g_HandleTable)[uVar10 * 2];
  if ((&g_HandleTable_check)[uVar10 * 2] != *(int *)(iVar12 + 0x2e0)) {
    iStack_15c = 0;
  }
  *param_6 = *param_2;
  param_6[1] = param_2[1];
  fStack_164 = 1.0;
  param_6[2] = param_2[2];
  fStack_120 = 0.0;
  fStack_10c = 0.0;
  cVar6 = Handle_CallVirtual50();
  if (*(char *)(iStack_15c + 0x1a8) != '\0') goto LAB_008f688e;
  piVar11 = (int *)HandleTable_ResolvePtr();
  iVar12 = 0;
  if (piVar11 != (int *)0x0) {
    iVar12 = Table_GetEntryPtrByKey_005bb620();
  }
  *(undefined4 *)(in_ECX + 0x100) = 0;
  if (iVar12 != 0) {
    fVar20 = *(float *)(iStack_15c + 0x194);
    Mat3_SetFromEulerAngles(param_2);
    if ((_DAT_01279938 & 1) == 0) {
      _DAT_01279938 = _DAT_01279938 | 1;
      DAT_0127992c = 0.0;
      DAT_01279930 = 0.0;
      DAT_01279934 = 1.0;
    }
    fStack_12c = fStack_74 * DAT_01279930 + fStack_80 * DAT_0127992c + fStack_68 * DAT_01279934;
    fStack_128 = fStack_70 * DAT_01279930 + fStack_7c * DAT_0127992c + fStack_64 * DAT_01279934;
    fStack_124 = fStack_6c * DAT_01279930 + fStack_78 * DAT_0127992c + fStack_60 * DAT_01279934;
    Entity_GetPositionWithOffset(&fStack_11c);
    iVar12 = Slots_GetCurrentPtr();
    iStack_130 = 0;
    if (iVar12 != 0) {
      iStack_130 = HandleTable_Lookup();
    }
    iVar12 = iStack_130;
    cVar7 = hk_007d35f0();
    bVar5 = false;
    if (iVar12 != 0) {
      iVar12 = Table_LookupIdValue_5();
      uStack_88 = *(undefined4 *)(iVar12 + 0x3b4);
      fVar3 = *(float *)(iVar12 + 0x3b0);
      fVar16 = (float10)_CItan();
      fVar1 = *(float *)(iVar12 + 0x3b8);
      fVar4 = *(float *)(iVar12 + 0x3c0);
      fVar17 = (float10)_CItan();
      uVar14 = *(undefined4 *)(iVar12 + 0x3c4);
      fVar2 = *(float *)(iVar12 + 0x3c8);
      bVar5 = 0.0 < *(float *)(iVar12 + 0x394);
      fStack_168 = (fVar2 * (float)fVar17 * fVar4) / fVar4;
      fStack_84 = (fVar1 * (float)fVar16 * fVar3) / fVar3;
      Sync_WaitCountZero();
      uStack_14 = 1;
      if (fStack_168 <= fStack_84) {
        fStack_168 = fStack_84;
      }
      cVar8 = hk_008f5450(&fStack_11c,&fStack_12c,fStack_168,&piStack_f8);
      if (cVar8 != '\0') {
        *(float *)(in_ECX + 0xdc) = fStack_f0;
        *(float *)(in_ECX + 0xe0) = fStack_ec;
        *(float *)(in_ECX + 0xe4) = fStack_e8;
        *(undefined4 *)(in_ECX + 0xe8) = uStack_e4;
        *(undefined4 *)(in_ECX + 0xec) = uStack_e0;
        *(undefined4 *)(in_ECX + 0xf0) = uStack_dc;
        if (0.0 <= fStack_bc) {
          fVar18 = (float10)hk_008f07e0(fStack_bc,uStack_88,fVar3,fVar3 * 2.0);
          fVar3 = (fStack_bc * (float)fVar16 * fVar3) / fVar3;
          fVar1 = fVar3 * fVar1;
          piStack_108 = (int *)0x0;
          *(undefined1 *)(in_ECX + 0x105) = 0;
          if (cStack_9c == '\0') {
            *(undefined1 *)(in_ECX + 0x106) = 0;
          }
          else {
            pfVar13 = (float *)Connect_ParamErrorInit(&fStack_13c);
            if (*pfVar13 < pfVar13[1]) {
              pfVar13 = pfVar13 + 1;
            }
            cVar8 = Physics_RaycastClosestHit
                              (&fStack_11c,&fStack_12c,(short)piVar11[1],0,&piStack_108,2,*pfVar13,0
                               ,0);
            if ((cVar8 != '\0') && (piStack_108 == piStack_f8)) {
              *(undefined1 *)(in_ECX + 0x105) = 1;
            }
          }
          fVar16 = (float10)hk_008f07e0(fStack_a0,0,fVar3 * fVar20,fVar1);
          if (0.0 < (float)fVar16) {
            iVar12 = (**(code **)(*piStack_f8 + 0x24))();
            if (iVar12 == 0) {
              std::bad_alloc::ctor_dtor(L"(unknown)");
            }
            else {
              SmartPtr_AssignRefcounted(iVar12);
            }
            FUN_004dbac0(piStack_f8);
            piStack_110 = piStack_f8;
            if (((cStack_9b == '\0') && (fStack_a0 < fVar3)) && (0.0 < (float)fVar18)) {
              *(undefined1 *)(in_ECX + 0xf4) = 1;
            }
          }
          *(int *)(in_ECX + 0xfc) = piStack_f8[0x20];
          cVar8 = Table_CheckEntryFlag(piVar11 + 0x20);
          *(char *)(in_ECX + 0x104) = cVar8;
          if ((cVar8 != '\0') && (cStack_9b == '\0')) {
            fVar16 = (float10)hk_008f07e0(fStack_bc,uVar14,fVar4,fVar4 * 2.0);
            fVar4 = (fStack_bc * (float)fVar17 * fVar4) / fVar4;
            fVar17 = (float10)hk_008f07e0(fStack_a0,0,fVar4,fVar4 * fVar2);
            pfVar13 = (float *)(**(code **)(*piVar11 + 0x114))();
            fStack_13c = *pfVar13;
            fStack_138 = pfVar13[1];
            fStack_134 = pfVar13[2];
            pfVar13 = (float *)(**(code **)(*piStack_f8 + 0x114))();
            fStack_94 = *pfVar13;
            fStack_90 = pfVar13[1];
            fStack_8c = pfVar13[2];
            fStack_104 = fStack_13c * param_1;
            fStack_100 = fStack_138 * param_1;
            fStack_fc = fStack_134 * param_1;
            fVar19 = (float10)Vec3_LengthSquared();
            fStack_13c = fStack_94 * param_1 - fStack_104;
            fStack_138 = fStack_90 * param_1 - fStack_100;
            fStack_134 = fStack_8c * param_1 - fStack_fc;
            fStack_174 = 1.0;
            if (cVar6 != '\0') {
              fStack_174 = *(float *)(iStack_15c + 0x1a0);
            }
            if ((0.0001 < ABS((float)fVar19)) || (param_3 == '\0')) {
              fStack_170 = (float)fVar17 * (float)fVar16 *
                           (1.0 - ABS((float)piVar11[0xee]) / 1.5707964);
              if (cVar6 == '\0') {
                fStack_164 = 1.0 - *(float *)(iStack_15c + 0x18c) * fStack_170;
                fStack_170 = *(float *)(iStack_15c + 400) * fStack_170;
                fVar16 = (float10)hk_007d82c0();
                if ((*(char *)(in_ECX + 0x105) != '\0') && ((float)fVar16 != 0.0)) {
                  if (iStack_f4 != 0) {
                    cVar6 = Obj_IsRoleFourActive();
                    if (cVar6 != '\0') goto LAB_008f61de;
                  }
                  fVar17 = (float10)hk_007d8320();
                  fStack_170 = (float)fVar17;
                  fVar17 = (float10)hk_007d8380();
                  fStack_174 = (float)fVar17;
                  fStack_164 = (float)fVar16;
                }
              }
              else if (*(char *)(in_ECX + 0x68) == '\0') {
                fStack_170 = fStack_170 * 0.0;
                fStack_164 = 1.0 - fStack_170;
                fVar16 = (float10)hk_007d81a0();
                if ((*(char *)(in_ECX + 0x105) != '\0') && ((float)fVar16 != 0.0)) {
                  if (iStack_f4 != 0) {
                    cVar6 = Obj_IsRoleFourActive();
                    if (cVar6 != '\0') goto LAB_008f61de;
                  }
                  fVar17 = (float10)hk_007d8200();
                  fStack_170 = (float)fVar17;
                  fStack_174 = 0.0;
                  fStack_164 = (float)fVar16;
                }
              }
              else {
                fStack_164 = 1.0 - *(float *)(iStack_15c + 0x198) * fStack_170;
                fStack_170 = *(float *)(iStack_15c + 0x19c) * fStack_170;
                fVar16 = (float10)hk_007d81a0();
                if ((*(char *)(in_ECX + 0x105) != '\0') && ((float)fVar16 != 0.0)) {
                  if (iStack_f4 != 0) {
                    cVar6 = Obj_IsRoleFourActive();
                    if (cVar6 != '\0') goto LAB_008f61de;
                  }
                  fVar17 = (float10)hk_007d8200();
                  fStack_170 = (float)fVar17;
                  fVar17 = (float10)hk_007d8260();
                  fStack_174 = (float)fVar17;
                  fStack_164 = (float)fVar16;
                }
              }
LAB_008f61de:
              if (cVar7 != '\0') {
                fStack_174 = 1.0;
              }
              fVar20 = fStack_d4 * fStack_d4 + fStack_cc * fStack_cc;
              if (0.0001 < ABS(fVar20)) {
                fStack_10c = ((fStack_138 * SQRT(fVar20) -
                              (fStack_d4 * fStack_13c + fStack_cc * fStack_134) *
                              (fStack_d0 / SQRT(fVar20))) / (fStack_d0 * fStack_d0 + fVar20)) * -1.0
                             * fStack_170;
                fStack_120 = ((fStack_d4 * fStack_134 - fStack_cc * fStack_13c) / fVar20) * -1.0 *
                             fStack_170;
                param_6[1] = param_6[1] + fStack_120;
                *param_6 = *param_6 + fStack_10c;
                Angle_WrapVec3ToTau();
                cVar6 = Class_CanActivateChild();
                if (cVar6 != '\0') {
                  pfVar13 = param_6;
                  uVar14 = HandleTable_ResolveE(param_6);
                  Class_PushPositionHistory(uVar14,pfVar13);
                }
                pfVar13 = (float *)Class_ResetCountersAt0x24(param_6);
                pfVar15 = (float *)Singleton_InitVec3Default();
                fStack_12c = pfVar13[3] * pfVar15[1] + *pfVar15 * *pfVar13 + pfVar13[6] * pfVar15[2]
                ;
                fStack_128 = pfVar13[4] * pfVar15[1] + pfVar13[1] * *pfVar15 +
                             pfVar13[7] * pfVar15[2];
                fStack_124 = pfVar13[5] * pfVar15[1] + pfVar13[2] * *pfVar15 +
                             pfVar13[8] * pfVar15[2];
                fStack_b8 = fStack_12c * fStack_bc + fStack_11c;
                fStack_b4 = fStack_128 * fStack_bc + fStack_118;
                fStack_b0 = fStack_124 * fStack_bc + fStack_114;
                fStack_ac = fStack_f0 - fStack_b8;
                fStack_a8 = fStack_ec - fStack_b4;
                fStack_a4 = fStack_e8 - fStack_b0;
                fVar16 = (float10)w__CIsqrt();
                fStack_a0 = (float)fVar16;
                if (0.0001 < ABS(fStack_a0)) {
                  fVar20 = 1.0 / fStack_a0;
                  fStack_ac = fVar20 * fStack_ac;
                  fStack_a8 = fStack_a8 * fVar20;
                  fStack_a4 = fStack_a4 * fVar20;
                }
              }
            }
            else if (cVar7 != '\0') {
              fStack_174 = 1.0;
            }
            if ((0.0 <= fStack_a0) && (fStack_a0 <= fVar1)) {
              fVar20 = fStack_a0;
              if (fVar3 < fStack_a0) {
                fVar20 = (fStack_a0 - fVar3) / (fVar1 - fVar3);
                fVar20 = (1.0 - fVar20) * fVar3 + fVar20 * 0.0;
              }
              fStack_174 = fVar20 * (float)fVar18 * fStack_174;
              if (0.0 <= fStack_174) {
                if (1.0 < fStack_174) {
                  fStack_174 = 1.0;
                }
              }
              else {
                fStack_174 = 0.0;
              }
              fStack_11c = (fStack_ac * fStack_174 + fStack_b8) - fStack_11c;
              fStack_118 = (fStack_a8 * fStack_174 + fStack_b4) - fStack_118;
              fStack_114 = (fStack_a4 * fStack_174 + fStack_b0) - fStack_114;
              fStack_124 = 1.0 / SQRT(fStack_118 * fStack_118 + fStack_11c * fStack_11c +
                                      fStack_114 * fStack_114);
              fStack_12c = fStack_124 * fStack_11c;
              fStack_128 = fStack_118 * fStack_124;
              fStack_124 = fStack_114 * fStack_124;
            }
          }
        }
      }
      uStack_14 = 0xffffffff;
      w_InterlockedExchangeAdd();
    }
    hk_007ab650(piStack_110);
    piVar11[0x2f4] = (int)fStack_12c;
    piVar11[0x2f5] = (int)fStack_128;
    piVar11[0x2f6] = (int)fStack_124;
    if ((*(char *)(in_ECX + 0x105) != '\0') ||
       (((*(char *)(in_ECX + 0xf4) != '\0' && (*(char *)(in_ECX + 0x106) != '\0')) &&
        ((cVar7 == '\0' || (bVar5)))))) {
      uVar9 = 1;
    }
    else {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar11 + 0x2f7) = uVar9;
  }
  *(undefined1 *)(in_ECX + 0x68) = 0;
  Array_SetAtIndex(fStack_164,0);
LAB_008f688e:
  if (param_1 <= 0.0) {
    *param_5 = 0.0;
    *param_4 = 0.0;
    ExceptionList = local_1c;
    return;
  }
  *param_4 = fStack_120 / param_1;
  *param_5 = fStack_10c / param_1;
  ExceptionList = local_1c;
  return;
}



// 008f6910  Obj_ResolveOrCreateLinked

/* AI guess (low): Obj_ResolveOrCreateLinked - resolves linked object, falls back to creation
   helpers
   AI name (med): Resolves linked object, falls back to creation helpers */

int Obj_ResolveOrCreateLinked(void)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0xc) & 0xffff;
  iVar5 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0xc)) {
    iVar5 = 0;
  }
  uVar2 = *(uint *)(iVar5 + 0x11c) & 0xffff;
  iVar4 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] == *(int *)(iVar5 + 0x11c)) {
    if ((iVar4 != 0) && (cVar1 = Class_CanActivateChild(), cVar1 != '\0')) {
      Obj_ResetCounters();
      if (iVar5 == -0x10) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)(iVar5 + 0x58);
      }
      *(undefined4 *)(in_ECX + 0x60) = *puVar3;
      *(undefined4 *)(in_ECX + 100) = puVar3[1];
      *(undefined1 *)(in_ECX + 0x1c) = 0;
      return iVar4;
    }
  }
  else {
    iVar4 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x10) & 0xffff;
  if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 0x10)) &&
     ((&g_HandleTable)[uVar2 * 2] != 0)) {
    iVar4 = HandleTable_ResolvePtr();
  }
  if (iVar4 == 0) {
    Ai_FindMatchingTarget();
    iVar5 = Table_GetEntryIfValidB();
    if (iVar5 != 0) {
      iVar4 = HandleTable_ResolvePtr();
    }
  }
  return iVar4;
}



// 008f6a50  FPStateSaver::ctor_dtor

void __thiscall
FPStateSaver::ctor_dtor
          (FPStateSaver *this,undefined4 *param_2,float param_3,undefined4 param_4,
          undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  FPStateSaver FVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  FPStateSaver *pFVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auStackY_c0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e668b8;
  local_c = ExceptionList;
  uVar7 = DAT_01106d90 ^ (uint)(auStackY_c0 + 0x8c);
  ExceptionList = &local_c;
  *(undefined4 *)(this + 0x88) = param_2[1];
  local_4 = 0;
  *(undefined4 *)(this + 0x8c) = *param_2;
  fVar1 = (float)param_2[2];
  cVar5 = Handle_CallVirtual50(uVar7);
  iVar8 = Obj_ResolveOrCreateLinked();
  if (iVar8 == 0) {
LAB_008f6f06:
    if (cVar5 != '\0') {
      fVar14 = *(float *)(this + 0x8c) * 0.0333 + *(float *)(this + 0x7c);
      fVar2 = *(float *)(this + 0x74);
      *(float *)(this + 0x90) = fVar14;
      fVar3 = fVar2;
      if (fVar2 < fVar14) {
        fVar3 = fVar14;
      }
      fVar15 = *(float *)(this + 0x78);
      if ((fVar3 < fVar15) && (fVar15 = fVar14, fVar14 <= fVar2)) {
        fVar15 = fVar2;
      }
      *(float *)(this + 0x90) = fVar15;
      *(float *)(this + 0x94) = *(float *)(this + 0x88) * 0.0333 + *(float *)(this + 0x80);
      fVar1 = fVar1 * 0.0333;
      goto LAB_008f706e;
    }
  }
  else {
    iVar9 = HandleTable_ResolveE();
    fVar2 = *(float *)(this + 0x9c);
    if (-0.0001 <= fVar2) {
      if (fVar2 <= 0.0001) {
        fVar14 = 0.0;
      }
      else {
        fVar14 = 1.0;
      }
    }
    else {
      fVar14 = -1.0;
    }
    fVar2 = ABS(fVar2);
    fVar3 = *(float *)(this + 0xa0);
    if (-0.0001 <= fVar3) {
      if (fVar3 <= 0.0001) {
        fVar15 = 0.0;
      }
      else {
        fVar15 = 1.0;
      }
    }
    else {
      fVar15 = -1.0;
    }
    fVar3 = ABS(fVar3);
    if (cVar5 != '\0') {
      if (DAT_0195792e != '\0') {
        fVar2 = *(float *)(iVar9 + 0x5b8);
        if (fVar2 * param_3 < ABS(*(float *)(this + 0x88)) * 0.0333) {
          fVar12 = (float10)Math_SignWithEpsilon(*(float *)(this + 0x88),0x38d1b717);
          *(float *)(this + 0x88) =
               (float)((fVar12 * (float10)fVar2 * (float10)param_3) / (float10)0.0333000011742115);
        }
        fVar2 = *(float *)(iVar9 + 0x5bc);
        if (fVar2 * param_3 < ABS(*(float *)(this + 0x8c)) * 0.0333) {
          fVar12 = (float10)Math_SignWithEpsilon(*(float *)(this + 0x8c),0x38d1b717);
          *(float *)(this + 0x8c) =
               (float)((fVar12 * (float10)fVar2 * (float10)param_3) / (float10)0.0333000011742115);
        }
      }
      goto LAB_008f6f06;
    }
    fVar4 = *(float *)(this + 0x88);
    if (-0.0001 <= fVar4) {
      if (fVar4 <= 0.0001) {
        fVar13 = 0.0;
      }
      else {
        fVar13 = 1.0;
      }
    }
    else {
      fVar13 = -1.0;
    }
    if ((fVar14 != fVar13) || (ABS(fVar4) < fVar2)) {
      fVar13 = fVar2 - fVar4 * fVar14;
      fVar4 = *(float *)(iVar9 + 0x5b8);
      if (fVar13 <= fVar4) {
        if (fVar13 < -0.0 - fVar4) {
          *(float *)(this + 0x88) = (fVar4 + fVar2) * fVar14;
        }
      }
      else {
        *(float *)(this + 0x88) = (fVar2 - fVar4) * fVar14;
      }
    }
    fVar2 = *(float *)(this + 0x8c);
    if (-0.0001 <= fVar2) {
      if (fVar2 <= 0.0001) {
        fVar14 = 0.0;
      }
      else {
        fVar14 = 1.0;
      }
    }
    else {
      fVar14 = -1.0;
    }
    if ((fVar15 != fVar14) || (ABS(fVar2) < fVar3)) {
      fVar14 = fVar3 - fVar2 * fVar15;
      fVar2 = *(float *)(iVar9 + 0x5bc);
      if (fVar14 <= fVar2) {
        if (fVar14 < -0.0 - fVar2) {
          *(float *)(this + 0x8c) = (fVar2 + fVar3) * fVar15;
        }
      }
      else {
        *(float *)(this + 0x8c) = (fVar3 - fVar2) * fVar15;
      }
    }
  }
  fVar14 = *(float *)(this + 0x8c) * param_3 + *(float *)(this + 0x7c);
  fVar2 = *(float *)(this + 0x74);
  *(float *)(this + 0x90) = fVar14;
  fVar3 = fVar2;
  if (fVar2 < fVar14) {
    fVar3 = fVar14;
  }
  fVar15 = *(float *)(this + 0x78);
  if ((fVar3 < fVar15) && (fVar15 = fVar14, fVar14 <= fVar2)) {
    fVar15 = fVar2;
  }
  *(float *)(this + 0x90) = fVar15;
  *(float *)(this + 0x94) = *(float *)(this + 0x88) * param_3 + *(float *)(this + 0x80);
  fVar1 = fVar1 * param_3;
LAB_008f706e:
  pFVar11 = this + 0x90;
  *(float *)(this + 0x98) = fVar1 + *(float *)(this + 0x84);
  Angle_WrapVec3ToTau();
  if ((0.0001 < ABS(*(float *)(this + 0x8c))) || (0.0001 < ABS(*(float *)(this + 0x88)))) {
    FVar6 = (FPStateSaver)0x0;
  }
  else {
    FVar6 = (FPStateSaver)0x1;
  }
  this[0xd2] = FVar6;
  cVar5 = Class_CanActivateChild();
  if (cVar5 != '\0') {
    uVar10 = HandleTable_ResolveE(pFVar11);
    Class_PushPositionHistory(uVar10,pFVar11);
  }
  *(undefined4 *)(this + 0xa0) = *(undefined4 *)(this + 0x8c);
  *(undefined4 *)(this + 0x9c) = *(undefined4 *)(this + 0x88);
  if (iVar8 != 0) {
    *(undefined4 *)(iVar8 + 0xc7c) = *(undefined4 *)(this + 0x88);
  }
  *(undefined4 *)(this + 0x1bc) = param_5;
  ExceptionList = local_c;
  return;
}



// 008f7160  hkCdPointCollector::ctor_dtor

void hkCdPointCollector::ctor_dtor(float param_1,float param_2)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  byte bVar11;
  byte bVar12;
  int in_ECX;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  undefined4 *puVar16;
  float10 fVar17;
  float10 fVar18;
  float fVar19;
  float fVar20;
  undefined1 auStack_412 [2];
  undefined4 uStack_410;
  byte bStack_408;
  float fStack_404;
  float fStack_400;
  float fStack_3fc;
  char cStack_3f5;
  float fStack_3f4;
  float fStack_3f0;
  float fStack_3ec;
  undefined8 uStack_3e8;
  float fStack_3e0;
  float fStack_3d8;
  float fStack_3d4;
  float fStack_3d0;
  float fStack_3cc;
  undefined1 auStack_3c8 [4];
  float fStack_3c4;
  float fStack_3c0;
  float fStack_3bc;
  float fStack_3b8;
  float fStack_3b4;
  float fStack_3b0;
  float fStack_3ac;
  float fStack_3a8;
  int iStack_39c;
  int local_398;
  float fStack_394;
  float fStack_390;
  float fStack_38c;
  undefined4 uStack_388;
  int *local_384;
  float fStack_380;
  float fStack_37c;
  float fStack_378;
  float fStack_374;
  float fStack_370;
  float fStack_36c;
  float fStack_368;
  float fStack_364;
  float fStack_360;
  float fStack_350;
  float fStack_34c;
  float fStack_348;
  float fStack_344;
  float fStack_340;
  float fStack_33c;
  float fStack_338;
  float fStack_334;
  float fStack_330;
  float fStack_32c;
  float fStack_328;
  float fStack_324;
  int local_318;
  int local_314;
  float fStack_30c;
  float fStack_308;
  float fStack_304;
  float fStack_300;
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  float fStack_2d8;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  float fStack_2c8;
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  float fStack_2b4;
  float fStack_2b0;
  undefined1 auStack_298 [4];
  undefined4 uStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  float fStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  float fStack_248;
  float fStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  float fStack_224;
  float fStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined1 auStack_1d0 [16];
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  undefined1 auStack_f4 [4];
  undefined1 auStack_f0 [28];
  undefined1 auStack_d4 [20];
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  undefined **ppuStack_60;
  undefined4 uStack_5c;
  float fStack_34;
  int iStack_30;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e668f3;
  local_1c = ExceptionList;
  local_398 = DAT_01277b7c;
  uVar5 = *(uint *)(in_ECX + 0xc) & 0xffff;
  local_318 = (&g_HandleTable)[uVar5 * 2];
  local_314 = (&g_HandleTable_check)[uVar5 * 2];
  if (local_314 != *(int *)(in_ECX + 0xc)) {
    return;
  }
  if (local_318 == 0) {
    return;
  }
  if (*(int *)(local_318 + 0x108) < 1) {
    return;
  }
  ExceptionList = &local_1c;
  local_384 = (int *)HandleTable_Resolve(DAT_01106d90 ^ (uint)(auStack_412 + -0xe));
  if (local_384 == (int *)0x0) {
    ExceptionList = local_1c;
    return;
  }
  piVar6 = (int *)Obj_ResolveOrCreateLinked();
  if (piVar6 == (int *)0x0) {
    ExceptionList = local_1c;
    return;
  }
  cVar3 = Set_ContainsByte();
  if (cVar3 != '\0') {
    piVar7 = (int *)Map_CompareRangeThenCall();
    (**(code **)(*piVar7 + 0xf4))();
  }
  Net_ApplyConnectParams();
  if (3 < piVar6[0x3e6]) {
    (**(code **)(*piVar6 + 0xb8))(0,0xffffffdf);
  }
  cStack_3f5 = Query_IsHandleEqual();
  HandleTable_ResolveE();
  cVar3 = Obj_IsValueBelowThreshold();
  uStack_3e8 = *(double *)(DAT_0126deec + 0x30) - *(double *)(piVar6 + 0xbe);
  if (cStack_3f5 == '\0') {
LAB_008f72cf:
    bVar2 = *(float *)(in_ECX + 0x1bc) < *(float *)(in_ECX + 0x1b8);
    if ((cVar3 != '\0') && (uStack_3e8 < 2.0)) {
      bVar2 = false;
    }
  }
  else {
    HandleTable_ResolveE();
    cVar4 = Class_CheckThresholdActive();
    if (cVar4 == '\0') goto LAB_008f72cf;
    bVar2 = true;
  }
  iVar8 = Handle_ResolveObject();
  cVar4 = Class_CanActivateChild();
  if (cVar4 == '\0') {
    *(undefined4 *)(in_ECX + 0xa8) = 0;
    *(undefined4 *)(in_ECX + 0xa4) = 0;
    *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(in_ECX + 0x90);
    *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(in_ECX + 0x94);
    *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(in_ECX + 0x98);
  }
  else if (*(char *)(local_398 + 0x11c) == '\0') {
    Havok::hk_008f55a0(param_2,in_ECX + 0x90,*(undefined1 *)(in_ECX + 0xd2),in_ECX + 0xa4,
                       in_ECX + 0xa8,in_ECX + 0x7c);
  }
  fVar20 = 0.0;
  if (*(int *)(in_ECX + 0x15c) == 1) {
    fVar19 = *(float *)(in_ECX + 0x158) - *(float *)(in_ECX + 0x194) * param_2;
    *(undefined4 *)(in_ECX + 0x154) = 0;
    *(float *)(in_ECX + 0x158) = fVar19;
    if (fVar19 < 0.0) {
      fVar19 = 0.0;
    }
    *(int *)(in_ECX + 0x160) = *(int *)(in_ECX + 0x160) + -1;
    *(float *)(in_ECX + 0x158) = fVar19;
    uVar5 = *(uint *)(in_ECX + 0x160) & ((int)*(uint *)(in_ECX + 0x160) < 0) - 1;
    *(uint *)(in_ECX + 0x160) = uVar5;
    if ((fVar19 <= 0.0) && ((int)uVar5 < 1)) {
      *(undefined4 *)(in_ECX + 0x15c) = 0;
      fVar20 = 0.0;
      Obj_SetStateWithDelay(0,0);
    }
  }
  else if (*(int *)(in_ECX + 0x15c) == 2) {
    fVar19 = *(float *)(in_ECX + 0x194) * param_2 + *(float *)(in_ECX + 0x158);
    *(float *)(in_ECX + 0x158) = fVar19;
    if (1.0 < fVar19) {
      fVar19 = 1.0;
    }
    *(float *)(in_ECX + 0x158) = fVar19;
    if (1.0 <= fVar19) {
      *(undefined4 *)(in_ECX + 0x15c) = 0;
    }
  }
  if (*(char *)(in_ECX + 0x124) != '\0') {
    piVar7 = (int *)Table_LookupByHandle_C();
    cVar4 = (**(code **)(*piVar7 + 0xec))();
    if ((cVar4 != '\0') && (iVar9 = HandleTable_ResolvePtr(), iVar9 != 0)) {
      if (*(float *)(in_ECX + 0x128) == 1.0) {
        *(undefined4 *)(iVar9 + 0xf9c) = 2;
      }
      else {
        *(undefined4 *)(iVar9 + 0xf9c) = 3;
      }
    }
    fVar20 = 0.0;
    *(undefined1 *)(in_ECX + 0x124) = 0;
  }
  if (((*(char *)(in_ECX + 0xd0) != '\0') || (*(int *)(in_ECX + 300) == 0)) ||
     (*(int *)(in_ECX + 0x130) == 0)) {
    fStack_3f4 = *(float *)(iVar8 + 0xb4);
    fStack_3f0 = *(float *)(iVar8 + 0xb8);
    fStack_3ec = *(float *)(iVar8 + 0xbc);
    Mat3_SetFromEulerAngles();
    Singleton_GetGlobalTable();
    uStack_1d8 = *(undefined4 *)(in_ECX + 0x80);
    uStack_1dc = 0;
    uStack_1d4 = 0;
    Mat3_SetFromEulerAngles();
    fVar20 = *(float *)(in_ECX + 0xac);
    fVar19 = *(float *)(in_ECX + 0xb0);
    fVar1 = *(float *)(in_ECX + 0xb4);
    fStack_3d4 = fVar20 * fStack_90 + fVar19 * fStack_84 + fVar1 * fStack_78;
    fStack_3d0 = fVar20 * fStack_8c + fVar19 * fStack_80 + fVar1 * fStack_74;
    fStack_3cc = fVar20 * fStack_88 + fVar19 * fStack_7c + fVar1 * fStack_70;
    pfVar10 = (float *)Singleton_GetGlobalTable();
    fStack_400 = pfVar10[1];
    fStack_404 = *pfVar10;
    fStack_3fc = pfVar10[2];
    fVar17 = (float10)(**(code **)(*piVar6 + 0x2f4))();
    fStack_404 = fStack_404 + fStack_3d4;
    fStack_400 = fStack_3d0 + (float)(fVar17 + (float10)fStack_400);
    fStack_3fc = fStack_3fc + fStack_3cc;
    Static_GetInitBlock();
    Mat3_SetFromEulerAngles();
    fStack_300 = fStack_b4 * fStack_28c + fStack_c0 * fStack_290 + fStack_a8 * fStack_288;
    fStack_2f4 = fStack_280 * fStack_b4 + fStack_284 * fStack_c0 + fStack_27c * fStack_a8;
    fStack_2e8 = fStack_274 * fStack_b4 + fStack_278 * fStack_c0 + fStack_270 * fStack_a8;
    fStack_2dc = fStack_3f4 * fStack_c0 + fStack_3f0 * fStack_b4 + fStack_3ec * fStack_a8 +
                 fStack_404;
    fStack_2fc = fStack_b0 * fStack_28c + fStack_bc * fStack_290 + fStack_a4 * fStack_288;
    fStack_2f0 = fStack_b0 * fStack_280 + fStack_bc * fStack_284 + fStack_a4 * fStack_27c;
    fStack_2e4 = fStack_b0 * fStack_274 + fStack_bc * fStack_278 + fStack_a4 * fStack_270;
    fStack_2d8 = fStack_3f4 * fStack_bc + fStack_3f0 * fStack_b0 + fStack_3ec * fStack_a4 +
                 fStack_400;
    fStack_2f8 = fStack_ac * fStack_28c + fStack_b8 * fStack_290 + fStack_a0 * fStack_288;
    fStack_2ec = fStack_ac * fStack_280 + fStack_b8 * fStack_284 + fStack_a0 * fStack_27c;
    fStack_2e0 = fStack_ac * fStack_274 + fStack_b8 * fStack_278 + fStack_a0 * fStack_270;
    fStack_2d4 = fStack_3f4 * fStack_b8 + fStack_3f0 * fStack_ac + fStack_3ec * fStack_a0;
    fVar20 = fStack_3fc;
    goto LAB_008f8f14;
  }
  iStack_39c = *(int *)(DAT_012790c4 + 0x154);
  fStack_3d8 = *(float *)(in_ECX + 0x80);
  fStack_3ec = fVar20;
  fStack_3c4 = fStack_3d8;
  if (bVar2) {
    uStack_410 = *(undefined4 *)(in_ECX + 0x1a8);
    uStack_388 = *(undefined4 *)(in_ECX + 0x1ac);
    fStack_3f4 = *(float *)(in_ECX + 0x7c);
  }
  else {
    uStack_410 = *(undefined4 *)(in_ECX + 0x1b0);
    uStack_388 = *(undefined4 *)(in_ECX + 0x1b4);
    if (cVar3 == '\0') {
      Obj_CopyVec3Field0xBD0();
      Vec3_ToYawPitch();
LAB_008f75c9:
      fVar20 = 0.0;
      fStack_3d8 = fStack_3f0;
    }
    else {
      if (uStack_3e8 < 4.0) {
        fStack_308 = (float)piVar6[0xb1] * -1.0;
        fStack_30c = (float)piVar6[0xb0] * -1.0;
        fStack_304 = (float)piVar6[0xb2] * -1.0;
        Vec3_ToYawPitch();
        if (ABS(fStack_308) <= 0.85) goto LAB_008f75c9;
        fVar20 = 0.0;
      }
      fStack_3d8 = fStack_3c4;
      fStack_3f4 = fVar20;
    }
    *(float *)(in_ECX + 0x7c) = fStack_3f4;
    *(float *)(in_ECX + 0x80) = fStack_3d8;
    *(float *)(in_ECX + 0x84) = fVar20;
  }
  fStack_3d8 = *(float *)(in_ECX + 0x148) + fStack_3d8;
  Math_Fmod();
  *(undefined4 *)(in_ECX + 0x188) = uStack_410;
  *(undefined4 *)(in_ECX + 0x18c) = uStack_388;
  *(float *)(in_ECX + 0x17c) = fStack_3f4;
  *(float *)(in_ECX + 0x180) = fStack_3d8;
  *(float *)(in_ECX + 0x184) = fStack_3ec;
  Havok::hk_008f0f80();
  fStack_3c4 = *(float *)(in_ECX + 0x168);
  Class_SetScaledField();
  Class_SetScaledField();
  FUN_008b2e70(&fStack_404,auStack_1d0);
  FUN_008b2e70(&fStack_3d4,auStack_f0);
  fVar20 = *(float *)(in_ECX + 0x158);
  Quat_Slerp(auStack_1d0,auStack_f0,fVar20);
  fVar19 = *(float *)(in_ECX + 0x154) + param_2;
  *(float *)(in_ECX + 0x154) = fVar19;
  if (*(float *)(in_ECX + 0x198) < fVar19) {
    fVar20 = *(float *)(in_ECX + 0x19c) * param_2 + fVar20;
    *(float *)(in_ECX + 0x158) = fVar20;
    if (1.0 < fVar20) {
      fVar20 = 1.0;
    }
    *(float *)(in_ECX + 0x158) = fVar20;
  }
  uStack_3e8 = *(double *)(iVar8 + 0xb4);
  fStack_3e0 = *(float *)(iVar8 + 0xbc);
  fVar17 = (float10)(**(code **)(*piVar6 + 0x2f8))();
  fVar18 = (float10)(**(code **)(*piVar6 + 0x2f4))();
  fStack_3d8 = (float)fVar18;
  uStack_3e8 = (double)CONCAT44(uStack_3e8._4_4_ - ((float)fVar17 - fStack_3d8),(float)uStack_3e8);
  uStack_1e8 = 0;
  uStack_1e4 = fStack_3c4;
  uStack_1e0 = 0;
  Mat3_SetFromEulerAngles();
  Quat_ToMatrix3x3();
  fStack_130 = fStack_374 * fStack_2cc + fStack_380 * fStack_2d0 + fStack_368 * fStack_2c8;
  fStack_124 = fStack_2c0 * fStack_374 + fStack_2c4 * fStack_380 + fStack_2bc * fStack_368;
  fStack_118 = fStack_2b4 * fStack_374 + fStack_2b8 * fStack_380 + fStack_2b0 * fStack_368;
  fStack_10c = fStack_400 * fStack_374 + fStack_404 * fStack_380 + fStack_3fc * fStack_368 +
               (float)uStack_3e8;
  fStack_12c = fStack_370 * fStack_2cc + fStack_37c * fStack_2d0 + fStack_364 * fStack_2c8;
  fStack_120 = fStack_370 * fStack_2c0 + fStack_37c * fStack_2c4 + fStack_364 * fStack_2bc;
  fStack_114 = fStack_370 * fStack_2b4 + fStack_37c * fStack_2b8 + fStack_364 * fStack_2b0;
  fStack_108 = fStack_400 * fStack_370 + fStack_404 * fStack_37c + fStack_3fc * fStack_364 +
               uStack_3e8._4_4_;
  fStack_128 = fStack_36c * fStack_2cc + fStack_378 * fStack_2d0 + fStack_360 * fStack_2c8;
  fStack_11c = fStack_36c * fStack_2c0 + fStack_378 * fStack_2c4 + fStack_360 * fStack_2bc;
  fStack_110 = fStack_36c * fStack_2b4 + fStack_378 * fStack_2b8 + fStack_360 * fStack_2b0;
  fStack_104 = fStack_400 * fStack_36c + fStack_404 * fStack_378 + fStack_3fc * fStack_360 +
               fStack_3e0;
  fStack_1f4 = fStack_3d0 * fStack_374 + fStack_3d4 * fStack_380 + fStack_3cc * fStack_368 +
               (float)uStack_3e8;
  fStack_1f0 = fStack_3d0 * fStack_370 + fStack_3d4 * fStack_37c + fStack_3cc * fStack_364 +
               uStack_3e8._4_4_;
  fStack_1ec = fStack_3d0 * fStack_36c + fStack_3d4 * fStack_378 + fStack_3cc * fStack_360 +
               fStack_3e0;
  if (*(int *)(in_ECX + 0x14c) == 0) {
    *(undefined4 *)(in_ECX + 0x158) = 0x3f800000;
    fStack_394 = fStack_404 * 0.0 + fStack_3d4;
    fStack_390 = fStack_400 * 0.0 + fStack_3d0;
    fStack_38c = fStack_3fc * 0.0 + fStack_3cc;
    Quat_Slerp(auStack_1d0,auStack_f0,0x3f800000);
  }
  else {
    Thunk_Sync_ResetEventAndEnter();
    uStack_14 = 0;
    Matrix_CopyTransform(&uStack_170,&fStack_130);
    Obj_ApplyHalfScaleTransform();
    Struct_CopyWithZeroTail(&uStack_1c0,&fStack_1f4);
    uStack_250 = 0x34000000;
    uStack_24c = 0x34000000;
    uStack_260 = uStack_1c0;
    uStack_25c = uStack_1bc;
    uStack_258 = uStack_1b8;
    uStack_254 = uStack_1b4;
    puVar16 = (undefined4 *)(*(int *)(in_ECX + 0x14c) + 0x10);
    ppuStack_60 = hkClosestCdPointCollector::vftable;
    iStack_30 = 0;
    fStack_34 = 3.40282e+38;
    uStack_5c = 0x7f7fffee;
    uStack_14 = CONCAT31(uStack_14._1_3_,1);
    (**(code **)(**(int **)(iStack_39c + 0x54) + 0x2c))(&fStack_1b0,&fStack_1a0);
    fStack_248 = fStack_178;
    fStack_244 = fStack_174;
    uStack_240 = uStack_170;
    uStack_23c = uStack_16c;
    uStack_238 = uStack_168;
    uStack_234 = uStack_164;
    uStack_230 = uStack_160;
    uStack_22c = uStack_15c;
    uStack_228 = uStack_158;
    fStack_224 = (float)uStack_154;
    fStack_220 = (float)uStack_150;
    uStack_21c = uStack_14c;
    uStack_218 = uStack_148;
    uStack_214 = uStack_144;
    uStack_210 = uStack_140;
    uStack_20c = uStack_13c;
    (**(code **)(*(int *)*puVar16 + 0x18))(&fStack_248,0x34000000,auStack_3c8);
    fStack_224 = fStack_274;
    fStack_220 = fStack_270;
    uStack_21c = uStack_26c;
    uStack_218 = uStack_268;
    (**(code **)(*(int *)*puVar16 + 0x18))(&uStack_254,0x34000000,&fStack_1a4);
    if (fStack_190 <= fStack_3c0) {
      fStack_3c0 = fStack_190;
    }
    if (fStack_18c <= fStack_3bc) {
      fStack_3bc = fStack_18c;
    }
    if (fStack_188 <= fStack_3b8) {
      fStack_3b8 = fStack_188;
    }
    if (fStack_184 <= fStack_3b4) {
      fStack_3b4 = fStack_184;
    }
    if (fStack_190 < fStack_3b0) {
      fStack_190 = fStack_3b0;
    }
    if (fStack_18c < fStack_3ac) {
      fStack_18c = fStack_3ac;
    }
    if (fStack_3a8 <= fStack_188) {
      fStack_3a8 = fStack_188;
    }
    if (fStack_180 <= fStack_3c0) {
      fStack_3c0 = fStack_180;
    }
    if (fStack_17c <= fStack_3bc) {
      fStack_3bc = fStack_17c;
    }
    if (fStack_178 <= fStack_3b8) {
      fStack_3b8 = fStack_178;
    }
    if (fStack_174 <= fStack_3b4) {
      fStack_3b4 = fStack_174;
    }
    if (fStack_180 < fStack_190) {
      fStack_180 = fStack_190;
    }
    if (fStack_17c < fStack_18c) {
      fStack_17c = fStack_18c;
    }
    if (fStack_3a8 <= fStack_178) {
      fStack_3a8 = fStack_178;
    }
    bStack_408 = 8;
    if (fStack_3c0 < fStack_1b0) {
      bStack_408 = 0;
    }
    if (fStack_3bc < fStack_1ac) {
      bVar13 = 0;
    }
    else {
      bVar13 = 4;
    }
    if (fStack_3b8 < fStack_1a8) {
      bVar11 = 0;
    }
    else {
      bVar11 = 2;
    }
    if (fStack_1a0 < fStack_180) {
      bVar15 = 0;
    }
    else {
      bVar15 = 8;
    }
    if (fStack_19c < fStack_17c) {
      bVar14 = 0;
    }
    else {
      bVar14 = 4;
    }
    if (fStack_198 < fStack_3a8) {
      bVar12 = 0;
    }
    else {
      bVar12 = 2;
    }
    if ((((byte)((bVar12 | bVar14 | bVar15) & (bVar11 | bVar13 | bStack_408)) == 0xe) &&
        (hkWorldLinearCaster::ctor_dtor(puVar16,&uStack_260,&ppuStack_60,0), iStack_30 != 0)) &&
       (fStack_34 < *(float *)(in_ECX + 0x158))) {
      if (*(int *)(in_ECX + 0x15c) == 2) {
        *(undefined4 *)(in_ECX + 0x15c) = 0;
      }
      *(float *)(in_ECX + 0x158) = fStack_34;
      *(undefined4 *)(in_ECX + 0x154) = 0;
    }
    fVar20 = *(float *)(in_ECX + 0x158);
    fVar19 = 1.0 - fVar20;
    fStack_394 = fVar19 * fStack_404 + fVar20 * fStack_3d4;
    fStack_390 = fVar19 * fStack_400 + fVar20 * fStack_3d0;
    fStack_38c = fVar19 * fStack_3fc + fVar20 * fStack_3cc;
    Quat_Slerp(auStack_1d0,auStack_f0,fVar20);
    ppuStack_60 = vftable;
    uStack_14 = 0xffffffff;
    CriticalSection_ReleaseSignal();
  }
  fStack_32c = fStack_394;
  fStack_328 = fStack_390;
  fStack_324 = fStack_38c;
  Quat_ToMatrix3x3();
  fStack_300 = fStack_34c * fStack_374 + fStack_350 * fStack_380 + fStack_348 * fStack_368;
  fStack_2f4 = fStack_340 * fStack_374 + fStack_344 * fStack_380 + fStack_33c * fStack_368;
  fStack_2e8 = fStack_334 * fStack_374 + fStack_338 * fStack_380 + fStack_330 * fStack_368;
  fStack_2dc = fStack_328 * fStack_374 + fStack_32c * fStack_380 + fStack_324 * fStack_368 +
               (float)uStack_3e8;
  fStack_2fc = fStack_34c * fStack_370 + fStack_350 * fStack_37c + fStack_348 * fStack_364;
  fStack_2f0 = fStack_340 * fStack_370 + fStack_344 * fStack_37c + fStack_33c * fStack_364;
  fStack_2e4 = fStack_334 * fStack_370 + fStack_338 * fStack_37c + fStack_330 * fStack_364;
  fStack_2d8 = fStack_328 * fStack_370 + fStack_32c * fStack_37c + fStack_324 * fStack_364 +
               uStack_3e8._4_4_;
  fStack_2f8 = fStack_34c * fStack_36c + fStack_350 * fStack_378 + fStack_348 * fStack_360;
  fStack_2ec = fStack_340 * fStack_36c + fStack_344 * fStack_378 + fStack_33c * fStack_360;
  fStack_2e0 = fStack_334 * fStack_36c + fStack_338 * fStack_378 + fStack_330 * fStack_360;
  fStack_2d4 = fStack_328 * fStack_36c + fStack_32c * fStack_378 + fStack_324 * fStack_360;
  fVar20 = fStack_3e0;
LAB_008f8f14:
  piVar6 = local_384;
  fStack_2d4 = fStack_2d4 + fVar20;
  Obj_SetMatrix3x4FromArray();
  if (2 < piVar6[0x5a]) {
    iVar8 = Connect_EnsureInitAndGet();
    Table_GetRecordFields(auStack_d4,auStack_f4,auStack_298,&uStack_294,0);
    Camera_BuildPerspective
              (*(undefined4 *)(iVar8 + 0x98),*(undefined4 *)(iVar8 + 0x9c),auStack_298,uStack_294,2)
    ;
  }
  cVar3 = Class_CanActivateChild();
  if (cVar3 != '\0') {
    Havok::hk_007c6250();
  }
  (**(code **)(*piVar6 + 0x5c))();
  if (*(float *)(in_ECX + 0x10c) < *(float *)(in_ECX + 0x110)) {
    if (*(float *)(in_ECX + 0x10c) < *(float *)(in_ECX + 0x110)) {
      *(float *)(in_ECX + 0x10c) = *(float *)(in_ECX + 0x10c) + param_1;
      *(char *)(in_ECX + 0x108) = '\x01';
    }
    if (*(char *)(in_ECX + 0x108) != '\0') {
      Interp_LerpByRatio();
    }
    Class_SetFieldAndNotifyAll(*(undefined4 *)(in_ECX + 0x114),0);
  }
  iVar8 = local_398;
  cVar3 = Check_OwnedFlagNonZero();
  if (cVar3 != '\0') {
    (**(code **)**(undefined4 **)(iVar8 + 0x230))(piVar6,(double)param_1);
  }
  ExceptionList = local_1c;
  return;
}



// 008f9080  Camera_UpdateFromTarget

/* AI name (med): updates view from target position and flags */

void Camera_UpdateFromTarget(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c [3];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar2 = Obj_ResolveOrCreateLinked();
  if (iVar2 != 0) {
    HandleTable_ResolveE();
    cVar1 = Query_IsHandleEqual(iVar2);
    if (cVar1 == '\0') {
      local_58 = *(undefined4 *)(iVar2 + 0xbd0);
      local_54 = *(undefined4 *)(iVar2 + 0xbd4);
      local_50 = *(undefined4 *)(iVar2 + 0xbd8);
      Vec3_ToYawPitch(&local_58);
      puVar4 = local_4c;
    }
    else {
      local_50 = 0;
      local_54 = *(undefined4 *)(in_ECX + 0x80);
      local_58 = *(undefined4 *)(in_ECX + 0x7c);
      puVar4 = &local_58;
    }
    Obj_CopyVec3ToPairFields(puVar4);
    iVar2 = Table_LookupByHandle_C();
    if ((iVar2 != 0) && (0 < *(int *)(iVar2 + 0x108))) {
      iVar2 = HandleTable_Resolve();
      if (iVar2 != 0) {
        if (*(int *)(in_ECX + 0x14c) == 0) {
          Entity_GetPositionWithOffset(&local_58);
          local_3c = 0;
          local_38 = 0;
          local_34 = 0;
          local_2c = 0;
          local_28 = 0;
          local_24 = 0;
          local_1c = local_58;
          local_18 = local_54;
          local_40 = 0x3f800000;
          local_30 = 0x3f800000;
          local_20 = 0x3f800000;
          local_14 = local_50;
          iVar3 = Table_GetEntryPtrByKey_005bb620();
          if (iVar3 != 0) {
            FUN_008f33c0(&local_40,iVar2,*(undefined2 *)(iVar3 + 0x10));
            return;
          }
        }
        else {
          iVar2 = Table_GetEntryPtrByKey_005bb620();
          if (iVar2 != 0) {
            *(uint *)(*(int *)(in_ECX + 0x14c) + 0x2c) = (uint)*(ushort *)(iVar2 + 0x10) << 0x10 | 5
            ;
          }
        }
      }
    }
  }
  return;
}



// 008f9230  Anim_SetBlendAndStart

/* AI guess (low): Anim_SetBlendAndStart - sets blend state and time
   AI name (med): Sets blend state and start time, then camera update */

void Anim_SetBlendAndStart(char param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  *(undefined1 *)(in_ECX + 0xd0) = 0;
  *(undefined1 *)(in_ECX + 0xd1) = 0;
  uVar1 = *(uint *)(in_ECX + 0xc) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0xc)) {
    iVar3 = 0;
  }
  uVar1 = *(uint *)(iVar3 + 0x11c) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(iVar3 + 0x11c)) {
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xf9c) = 4;
    }
  }
  else {
    iVar2 = 0;
  }
  if (param_1 == '\0') {
    *(undefined4 *)(in_ECX + 0x158) = 0x3f800000;
  }
  else {
    *(undefined4 *)(in_ECX + 0x15c) = 2;
    *(undefined4 *)(in_ECX + 0x158) = 0;
    if (param_2 <= 0.0) {
      *(undefined4 *)(in_ECX + 0x194) = *(undefined4 *)(in_ECX + 0x1a4);
    }
    else {
      *(float *)(in_ECX + 0x194) = param_2;
    }
  }
  Net_ApplyConnectParams(iVar2);
  Camera_UpdateFromTarget();
  return;
}



// 008f9340  Anim_SetBlendAndRefresh

/* AI guess (low): Anim_SetBlendAndRefresh - Sets blend state and refresh fields; calls helpers
   AI name (med): Sets blend state and refresh fields, then camera update */

void Anim_SetBlendAndRefresh(char param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  *(undefined1 *)(in_ECX + 0xd0) = 0;
  *(undefined1 *)(in_ECX + 0xd1) = 1;
  uVar1 = *(uint *)(in_ECX + 0xc) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0xc)) {
    iVar3 = 0;
  }
  uVar1 = *(uint *)(iVar3 + 0x11c) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(iVar3 + 0x11c)) {
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xf9c) = 4;
    }
  }
  else {
    iVar2 = 0;
  }
  if (param_1 == '\0') {
    *(undefined4 *)(in_ECX + 0x158) = 0x3f800000;
  }
  else {
    *(undefined4 *)(in_ECX + 0x15c) = 2;
    *(undefined4 *)(in_ECX + 0x158) = 0;
    if (param_2 <= 0.0) {
      *(undefined4 *)(in_ECX + 0x194) = *(undefined4 *)(in_ECX + 0x1a4);
    }
    else {
      *(float *)(in_ECX + 0x194) = param_2;
    }
  }
  Net_ApplyConnectParams(iVar2);
  Camera_UpdateFromTarget();
  return;
}



// 008f9450  Dispatch_ByFlagWithOptionalSet

/* AI guess (low): Dispatch_ByFlagWithOptionalSet - Optionally sets flag, dispatches by field 0xD0
   AI name (med): Optionally sets flag, dispatches by field 0xD0 */

void Dispatch_ByFlagWithOptionalSet(undefined4 param_1,char param_2)

{
  int iVar1;
  int in_ECX;
  
  if (param_2 != '\0') {
    iVar1 = Table_LookupByHandle_C();
    *(undefined1 *)(iVar1 + 0x556) = 1;
  }
  if (*(char *)(in_ECX + 0xd0) == '\0') {
    Obj_SetStateWithDelay(param_1,0);
    return;
  }
  Anim_SetBlendAndStart(param_1,0);
  return;
}



// 008f94e0  CollisionFilter::ctor_dtor

CollisionFilter * __thiscall CollisionFilter::ctor_dtor(CollisionFilter *this)

{
  hkShapeCollectionFilter::ctor_dtor();
  *(undefined ***)this = vftable;
  *(undefined ***)(this + 8) = vftable;
  *(undefined ***)(this + 0xc) = vftable;
  *(undefined ***)(this + 0x10) = vftable;
  *(undefined ***)(this + 0x14) = vftable;
  return this;
}



// 008f9520  Singleton_ReleaseObjVtbl0

/* AI guess (low): Singleton_Release0195a124 - Releases global object if set, clears pointer
   AI name (med): Releases global object via vtable slot 0, clears pointer */

void Singleton_ReleaseObjVtbl0(void)

{
  if (DAT_0195a124 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a124)(1);
  }
  DAT_0195a124 = (undefined4 *)0x0;
  return;
}



// 008f9550  gaia::gaiaWorld::vf2E
// (thunk/external - skipped)

// 008f9560  Thunk_ReleasePoolNodes

/* AI guess (low): Thunk_ClearC - calls FUN_00480d20 only
   AI name (med): Single call wrapper to pool node release */

void Thunk_ReleasePoolNodes(void)

{
  Pool_ReleaseNodes();
  return;
}



// 008f95b0  Class_DestroyCriticalSection

/* AI name (high): DeleteCriticalSection then unnamed cleanup */

void Class_DestroyCriticalSection(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  Node_UnlinkAndDelete();
  return;
}



// 008f95d0  gaia::gaiaWorld::vf02
// (thunk/external - skipped)

// 008f9630  sr::srWorld::vf01

void __thiscall sr::srWorld::vf01(srWorld *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6692b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Table_FindIndexBinary();
  gaia::gaiaWorld::vf01((gaiaWorld *)this);
  if (*(int *)(param_4 + 0xc) < 1) {
    TlsGetValue(DAT_0195b754);
    puVar1 = (undefined4 *)Alloc_FreeSized();
    *(undefined2 *)(puVar1 + 1) = 0x100;
    local_4 = 0;
    hkShapeCollectionFilter::ctor_dtor();
    *puVar1 = CollisionFilter::vftable;
    puVar1[2] = CollisionFilter::vftable;
    puVar1[3] = CollisionFilter::vftable;
    puVar1[4] = CollisionFilter::vftable;
    puVar1[5] = CollisionFilter::vftable;
    local_4 = 0xffffffff;
    Bitset_ClearMutualFlags();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Graph_SetAdjacencyBit();
    Sync_ResetEventAndEnter();
    Obj_SetOwnedRef(puVar1);
    CriticalSection_ReleaseSignal();
    if ((*(short *)(puVar1 + 1) != 0) &&
       (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
       *(short *)((int)puVar1 + 6) == 0)) {
      (**(code **)*puVar1)();
    }
  }
  ExceptionList = local_c;
  return;
}



// 008f9b00  sr::srWorld::vf4D

void __thiscall sr::srWorld::vf4D(srWorld *this)

{
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x9c) & 0xffff) * 2] == *(int *)(this + 0x9c)) {
    Container_ShutdownIfMatch();
    gaia::gaiaWorld::vf4D((gaiaWorld *)this);
    return;
  }
  Container_ShutdownIfMatch();
  gaia::gaiaWorld::vf4D((gaiaWorld *)this);
  return;
}



// 008f9b70  Connect_ForwardIfValidObj

/* AI guess (low): Call_IfObjectValid - Forwards call when object id slot is valid
   AI name (med): Forwards parameter error report when object slot valid */

void Connect_ForwardIfValidObj
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x9c) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x9c)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    Connect_ReportParamErrorIfValid(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8)
    ;
  }
  return;
}



// 008f9bf0  sr::srWorld::vf54

void __thiscall sr::srWorld::vf54(srWorld *this)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 auStack_132 [18];
  undefined4 local_120;
  int local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  void *pvStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6695b;
  local_1c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_132 + -0xe);
  ExceptionList = &local_1c;
  piVar3 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x9c) & 0xffff) * 2];
  iVar1 = (&g_HandleTable_check)[(*(uint *)(this + 0x9c) & 0xffff) * 2];
  if (iVar1 != *(int *)(this + 0x9c)) {
    piVar3 = (int *)0x0;
  }
  std::bad_alloc::ctor_dtor(1);
  Lookup_RefreshAllEntries(uVar2);
  local_120 = 0;
  local_11c = 0;
  local_118 = 0;
  local_114 = 0;
  local_110 = 0;
  local_10c = 0;
  local_14 = 0;
  (**(code **)(*piVar3 + 0xc0))(&local_120);
  if (local_11c != 0) {
    Mem_FreeOrRelease(local_11c,DAT_011e86d8);
  }
  if (iVar1 != 0) {
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  ExceptionList = pvStack_20;
  return;
}



// 008f9d10  sr::srWorld::vf5B

void __thiscall sr::srWorld::vf5B(void)

{
  int *piVar1;
  
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  while (piVar1 != (int *)0x0) {
    Pool_ReleaseNodes();
    (**(code **)(*piVar1 + 0x100))();
    piVar1 = (int *)Cache_FindNextEntry();
  }
  return;
}



// 008f9d80  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
Connect::ParamErrorBase::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 *param_3,float *param_4,
          undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  code *pcVar5;
  float fVar6;
  int iVar7;
  undefined1 auStack_6688 [2];
  undefined1 auStack_6686 [2];
  float local_6684;
  float local_6680;
  float local_667c;
  float local_6678;
  float local_6674;
  float local_6670;
  float local_666c;
  float local_6668;
  float local_6664;
  float local_6660;
  float local_665c;
  float local_6658;
  float local_6654;
  float local_6650;
  undefined4 local_664c;
  undefined4 local_6648;
  undefined4 local_6644;
  undefined **local_6640;
  void *local_663c;
  int local_6634;
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6698b;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)auStack_6688;
  ExceptionList = &local_1c;
  fVar1 = param_4[1];
  fVar2 = *param_4;
  fVar3 = param_4[2];
  local_667c = fVar3 * fVar1;
  local_6684 = fVar3 * fVar2;
  fVar4 = param_4[3];
  local_6678 = fVar4 * fVar2;
  local_6680 = fVar4 * fVar1;
  local_6674 = fVar2 * fVar2;
  fVar6 = fVar1 * fVar1;
  local_6650 = fVar3 * fVar3;
  local_6670 = ((local_6674 + fVar4 * fVar4) - fVar6) - local_6650;
  local_6664 = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  local_6658 = (local_6680 + local_6684) * 2.0;
  local_666c = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  fVar1 = fVar4 * fVar4 - local_6674;
  local_6660 = (fVar6 + fVar1) - local_6650;
  local_6654 = (local_667c - local_6678) * 2.0;
  local_665c = (local_6678 + local_667c) * 2.0;
  local_6650 = (fVar1 - fVar6) + local_6650;
  local_664c = *param_3;
  local_6648 = param_3[1];
  local_6668 = (local_6684 - local_6680) * 2.0;
  local_6644 = param_3[2];
  ctor_dtor((ParamErrorBase *)&local_6640,DAT_01106d90 ^ (uint)(auStack_6688 + -8));
  local_14 = 0;
  Stream_WriteRecordDispatch(param_2,&local_6670,&local_6640,param_5,0);
  if (0 < local_6634) {
    Stub_ReturnVoid();
    iVar7 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
    if (iVar7 != 0) {
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  local_14 = 0xffffffff;
  local_6640 = vftable;
  if (local_663c != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_663c,4,*(int *)((int)local_663c + -4),StrBuf_Release);
    Mem_FreeOrRelease((int)local_663c + -4,DAT_011e86d8);
  }
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)auStack_6688);
  return;
}



// 008fa090  ParamError_Create

/* AI name (med): builds ParamErrorBase connect error object */

void ParamError_Create(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Quat_FromEulerAngles(param_3);
  Connect::ParamErrorBase::ctor_dtor();
  return;
}



// 008fa0f0  Wrap_PruneInvalidNodes

/* AI guess (low): Wrap_ReinitStateB - thin wrapper around reinit helper
   AI name (med): Thin wrapper around table prune helper */

void Wrap_PruneInvalidNodes(void)

{
  Table_PruneInvalidNodes();
  return;
}



// 008fa110  sr::srWorld::vf57

void __thiscall sr::srWorld::vf57(srWorld *this)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int local_c;
  
  List_UnlinkAll();
  iVar6 = DAT_01279074;
  local_30 = DAT_01279074 + 0x18c;
  local_34 = DAT_01279074;
  local_2c = 0;
  Cache_ReclaimStaleNodes();
  iVar3 = Cache_FindNextEntry();
  if (iVar3 != 0) {
    do {
      Pool_ReleaseNodes();
      if (((*(uint *)(iVar3 + 0x28) >> 3 & 1) == 0) &&
         (cVar1 = Tree_IsAncestorOf(DAT_019579e8), cVar1 != '\0')) {
        uVar4 = *(uint *)(iVar3 + 0x1c) & 0xffff;
        local_20 = (&g_HandleTable)[uVar4 * 2];
        local_1c = (&g_HandleTable_check)[uVar4 * 2];
        if (local_1c == *(int *)(iVar3 + 0x1c)) {
          uVar5 = local_20;
        }
        else {
          uVar5 = 0;
        }
        cVar1 = Anim_IsGroundedState(uVar5);
        if ((cVar1 == '\0') || (*(char *)(iVar3 + 0x989) != '\0')) {
          if (*(char *)(iVar3 + 0x988) == '\0') goto LAB_008fa2f0;
          uVar4 = *(uint *)(iVar3 + 0x314) & 0xffff;
          local_18 = (&g_HandleTable)[uVar4 * 2];
          local_14 = (&g_HandleTable_check)[uVar4 * 2];
          if ((local_14 == *(int *)(iVar3 + 0x314)) && (local_18 != 0)) {
            uVar5 = HandleTable_ResolveE();
            HandleTable_ResolvePtr(uVar5);
            cVar2 = Obj_IsValueBelowThreshold(uVar5);
            if (cVar2 == '\0') goto LAB_008fa2f0;
          }
        }
        iVar6 = DAT_0127905c;
        uVar4 = *(uint *)(iVar3 + 0xf90) & 0xffff;
        local_10 = (int *)(&g_HandleTable)[uVar4 * 2];
        local_c = (&g_HandleTable_check)[uVar4 * 2];
        if ((((local_c != *(int *)(iVar3 + 0xf90)) || (local_10 == (int *)0x0)) ||
            (cVar2 = (**(code **)(*local_10 + 0x80))(), cVar2 == '\0')) ||
           ((*(char *)(iVar6 + 0x29b) == '\0' || (cVar1 != '\0')))) {
          local_38 = *(undefined4 *)(iVar3 + 4);
          iVar6 = *(int *)(this + 0x19c);
          iVar3 = std::bad_alloc::ctor_dtor(iVar6,*(undefined4 *)(iVar6 + 4),&local_38);
          std::length_error::ctor_dtor(1);
          *(int *)(iVar6 + 4) = iVar3;
          **(int **)(iVar3 + 4) = iVar3;
        }
      }
LAB_008fa2f0:
      iVar3 = Cache_FindNextEntry();
    } while (iVar3 != 0);
    iVar6 = local_34;
  }
  local_28 = iVar6 + 0x138;
  local_24 = 0;
  Cache_ReclaimStaleNodes();
  iVar6 = Cache_FindNextEntry();
  while (iVar6 != 0) {
    Pool_ReleaseNodes();
    cVar1 = Class_HasValidHandle44C();
    if (cVar1 == '\0') {
      cVar1 = Obj_GetFlag426();
      if (cVar1 != '\0') {
        Actor_SetActiveFlag(0);
      }
      cVar1 = Lookup_GetFlagByHandle();
      if (cVar1 != '\0') {
        Obj_UpdateFlagFromTimer(1);
      }
    }
    iVar6 = Cache_FindNextEntry();
  }
  return;
}



// 008fa390  Queue_DrainLocked

/* AI name (med): locked loop processing pending entries */

void Queue_DrainLocked(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  undefined1 auStack_26 [18];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e669c8;
  local_14 = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_26 + -10);
  ExceptionList = &local_14;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c8));
  local_c = 0;
  List_RemoveMatchingEntries(uVar1);
  iVar2 = List_PruneAndGetFirst();
  while (iVar2 != 0) {
    Table_PruneInvalidNodes();
    Timer_UpdateStateMachine();
    iVar2 = List_PruneAndGetFirst();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c8));
  ExceptionList = local_14;
  return;
}



// 008fa440  sr::srWorld::vf52

int * __thiscall sr::srWorld::vf52(srWorld *this,int *param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  LONG LVar6;
  undefined1 auStack_72 [2];
  int *local_70;
  undefined4 local_6c;
  int local_68;
  OrderFormsrEvent *local_64;
  undefined1 local_60 [16];
  undefined1 local_50 [36];
  int local_2c;
  int local_28;
  int local_24;
  void *pvStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e66a03;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_70 = (int *)0x0;
  if ((char)param_2[0x14] != '\0') {
    WString_Assign(&DAT_00f0d35c);
    local_14 = 0;
    Class_SetHandle(0);
    uVar4 = (**(code **)(*param_2 + 0x20))(&local_70,0);
    piVar5 = (int *)Connect_SendMessageOpts
                              (param_2 + 4,param_2 + 7,param_2 + 10,0,&local_6c,0,&DAT_01277b08,0,
                               uVar4);
    local_14 = 0xffffffff;
    if (local_70 != (int *)0x0) {
      LVar6 = InterlockedDecrement(local_70 + -1);
      if (LVar6 == 0) {
        Mem_FreeOrRelease(local_70 + -1,DAT_011e86d8);
      }
    }
    iVar1 = *piVar5;
    uVar4 = Class_SetHandle(param_2[0xd]);
    (**(code **)(iVar1 + 0xf0))(uVar4);
    piVar5 = (int *)Table_GetValueByWordKey2();
    if ((*(byte *)(param_2 + 0x12) & 1) != 0) {
      (**(code **)(*piVar5 + 0x158))(1);
    }
    ExceptionList = pvStack_20;
    return piVar5;
  }
  Handle_ResolveObjectB(DAT_01106d90 ^ (uint)(auStack_72 + -0xe));
  cVar3 = Tree_IsAncestorOf(DAT_01959510);
  if (cVar3 == '\0') {
    cVar3 = Tree_IsAncestorOf(DAT_01957c64);
    if (cVar3 == '\0') {
      local_70 = (int *)gaia::gaiaWorld::vf52((gaiaWorld *)this,param_2,param_3);
    }
    else {
      Mat3_SetFromEulerAngles(param_2 + 10);
      local_2c = param_2[7];
      local_28 = param_2[8];
      local_24 = param_2[9];
      local_64 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
      local_14 = 1;
      if (local_64 == (OrderFormsrEvent *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        local_6c = 3;
        piVar5 = (int *)OrderFormsrEvent::ctor_dtor
                                  (local_64,param_2 + 4,&local_6c,0,0,local_50,0,0,
                                   Entity_CloneFromTemplate);
      }
      local_14 = 0xffffffff;
      Class_SetHandle(param_2[0xd]);
      pcVar2 = *(code **)(*piVar5 + 8);
      piVar5[0x21] = local_68;
      (*pcVar2)();
    }
  }
  else {
    Quat_FromEulerAngles(param_2 + 10);
    piVar5 = (int *)Connect::ParamErrorBase::ctor_dtor
                              ((ParamErrorBase *)this,param_2 + 4,param_2 + 7,local_60,4);
    if (piVar5 != (int *)0x0) {
      piVar5[10] = param_2[0x10];
      pcVar2 = *(code **)(*piVar5 + 0x50);
      piVar5[0xb] = param_2[0x11];
      (*pcVar2)(param_2[0x13]);
    }
    local_70 = piVar5;
  }
  ExceptionList = local_1c;
  return local_70;
}



// 008fa6c0  List_InsertAfterB

/* AI guess (low): Vector_CheckedGrow - Length checks before growing buffer
   AI name (med): Allocates node and links it after current, sibling of 8d9c60 */

void List_InsertAfterB(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(undefined4 *)(param_1 + 4);
  }
  iVar1 = *(int *)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 008fa710  sr::srWorld::vf5A

void __thiscall sr::srWorld::vf5A(srWorld *this)

{
  uint *puVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iStack_60;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  gaia::gaiaWorld::vf5A();
  Queue_DrainLocked();
  Cache_ReclaimStaleNodes();
  piVar3 = (int *)Cache_FindNextEntry();
  while (piVar3 != (int *)0x0) {
    Pool_ReleaseNodes();
    (**(code **)(*piVar3 + 0x104))();
    cVar2 = (**(code **)(*piVar3 + 0x4c))();
    if ((cVar2 != '\0') && (iVar5 = 0, 0 < piVar3[0x42])) {
      do {
        puVar1 = (uint *)(piVar3[0x44] + iVar5 * 4);
        uVar4 = *puVar1 & 0xffff;
        iStack_60 = (&g_HandleTable)[uVar4 * 2];
        if ((&g_HandleTable_check)[uVar4 * 2] != *puVar1) {
          iStack_60 = 0;
        }
        if ((*(int *)(iStack_60 + 0x448) != 1) && (*(int *)(iStack_60 + 0x448) != 0x11)) {
          piVar6 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x9c) & 0xffff) * 2];
          if ((&g_HandleTable_check)[(*(uint *)(this + 0x9c) & 0xffff) * 2] != *(int *)(this + 0x9c)
             ) {
            piVar6 = (int *)0x0;
          }
          uStack_40 = *(undefined4 *)(iStack_60 + 0xb4);
          uStack_3c = *(undefined4 *)(iStack_60 + 0xb8);
          uStack_38 = *(undefined4 *)(iStack_60 + 0xbc);
          uStack_34 = 0x3fddb3d7;
          Matrix3x3_ToQuaternion(iStack_60 + 0x90);
          uStack_20 = 0x3f800000;
          uStack_1c = 0x3f800000;
          uStack_18 = 0x3f800000;
          (**(code **)(*piVar6 + 0x98))(&uStack_40);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < piVar3[0x42]);
    }
    piVar3 = (int *)Cache_FindNextEntry();
  }
  Audio_RenderFrameAndUpdate();
  return;
}



// 008fa8f0  CS_CallUnderLockB

/* AI name (med): enters critical section around cleanup call */

void CS_CallUnderLockB(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66a28;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c8));
  local_4 = 0;
  List_DrainAndFree(uVar1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c8));
  ExceptionList = local_c;
  return;
}



// 008fa960  sr::srWorld::vf53

undefined4 __thiscall sr::srWorld::vf53(srWorld *this,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66a58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cVar1 = Tree_IsAncestorOf(DAT_01959530);
  if (cVar1 == '\0') {
    uVar2 = gaia::gaiaWorld::vf53((gaiaWorld *)this,param_2,param_3);
    ExceptionList = local_c;
    return uVar2;
  }
  uVar2 = srEmitter::ctor_dtor();
  Obj_CopyFromRecord(param_2);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x1c8));
  local_4 = 0;
  List_InsertAfterB(uVar2);
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x1c8));
  ExceptionList = local_c;
  return uVar2;
}



// 008faa20  Class_InitCriticalSection

/* AI name (med): inits fields and critical section */

void Class_InitCriticalSection(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return;
}



// 008faa50  sr::srWorld::ctor_dtor

srWorld * __thiscall sr::srWorld::ctor_dtor(srWorld *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66a88;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  gaia::gaiaWorld::ctor_dtor((gaiaWorld *)this,param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(this + 0x1bc) = uVar2;
  *(undefined4 *)(this + 0x1c0) = 0;
  *(undefined4 *)(this + 0x1c4) = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(this + 0x1c8));
  ExceptionList = local_c;
  return this;
}



// 008faad0  sr::srWorld::ctor_dtor

void __thiscall sr::srWorld::ctor_dtor(srWorld *this)

{
  uint uVar1;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e66ac6;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_16 + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  World_UpdateAndDrainEntries(uVar1);
  CS_CallUnderLockB();
  local_4 = local_4 & 0xffffff00;
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x1c8));
  Node_UnlinkAndDelete();
  local_4 = 0xffffffff;
  gaia::gaiaWorld::ctor_dtor((gaiaWorld *)this);
  ExceptionList = local_c;
  return;
}



// 008fac00  sr::srWorld::vf00

srWorld * __thiscall sr::srWorld::vf00(srWorld *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008fac30  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor(void)

{
  EntityClassData *pEVar1;
  LONG LVar2;
  int local_24 [2];
  EntityClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66b14;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pEVar1 = (EntityClassData *)Mem_AllocWithTlsHeap(0x50,DAT_012768f0);
  if (pEVar1 == (EntityClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105a58,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pEVar1;
  WString_Assign(L"sr::srWorld");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195a124 = Adept::EntityClassData::ctor_dtor
                           (pEVar1,local_24,DAT_01279c4c,0x11,7,6,&DAT_00f5e064,0,0,&LAB_008faba0,
                            &LAB_008fabd0);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  _DAT_012799c0 = &DAT_010f2da4;
  ExceptionList = local_c;
  return;
}



// 008fad40  Global_ReleaseSingleton_K

/* AI name (med): deletes global object via vtable, nulls global */

void Global_ReleaseSingleton_K(void)

{
  if (DAT_0195a128 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a128)(1);
  }
  DAT_0195a128 = (undefined4 *)0x0;
  return;
}



// 008fad90  Lookup_IndexByNameI

/* AI name (med): Case-insensitive name lookup over list */

void Lookup_IndexByNameI(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int local_8;
  int local_4;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  local_4 = iVar1 + -1;
  if (0 < local_4) {
    iVar5 = 0;
    local_8 = 1;
    iVar4 = local_8;
    do {
      for (; iVar4 < iVar1; iVar4 = iVar4 + 1) {
        iVar3 = _wcsicmp(*(wchar_t **)(*(int *)(iVar5 + *(int *)(in_ECX + 0xc)) + 0x14),
                         *(wchar_t **)(*(int *)(*(int *)(in_ECX + 0xc) + iVar4 * 4) + 0x14));
        if (0 < iVar3) {
          iVar3 = *(int *)(in_ECX + 0xc);
          uVar2 = *(undefined4 *)(iVar5 + iVar3);
          *(undefined4 *)(iVar5 + iVar3) = *(undefined4 *)(iVar3 + iVar4 * 4);
          *(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar4 * 4) = uVar2;
        }
      }
      iVar4 = local_8 + 1;
      iVar5 = iVar5 + 4;
      local_4 = local_4 + -1;
      local_8 = iVar4;
    } while (local_4 != 0);
  }
  return;
}



// 008fae30  Ptr_FreeIfNonNull

/* AI guess (low): Ptr_FreeIfSetC - frees pointer if nonzero
   AI name (med): Frees owned pointer if nonzero */

void Ptr_FreeIfNonNull(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 008faf10  sr::HardcodedProfileList::vf01

void __thiscall
sr::HardcodedProfileList::vf01
          (HardcodedProfileList *this,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar2 = param_4;
  iVar4 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_0195a128);
  Stub_NoOp_46d8a0(param_2,uVar3,iVar4);
  if (*(int *)(iVar2 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&param_4,4);
    if (param_2 != *(int **)(this + 0x10)) {
      if ((int)param_2 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(this + 0xc),DAT_011e86d8);
        *(undefined4 *)(this + 0xc) = 0;
      }
      else {
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)(ZEXT48(param_2) * 4 >> 0x20) != 0) |
                           (uint)(ZEXT48(param_2) * 4),&DAT_011e86e0);
        if (*(int *)(this + 0xc) != 0) {
          piVar1 = *(int **)(this + 0x10);
          if ((int)param_2 < (int)*(int **)(this + 0x10)) {
            piVar1 = param_2;
          }
          while (piVar1 != (int *)0x0) {
            *(undefined4 *)(iVar4 + ((int)piVar1 + -1) * 4) =
                 *(undefined4 *)(*(int *)(this + 0xc) + -4 + (int)piVar1 * 4);
            piVar1 = (int *)((int)piVar1 + -1);
          }
          Mem_FreeOrRelease(*(undefined4 *)(this + 0xc),DAT_011e86d8);
        }
        *(int *)(this + 0xc) = iVar4;
      }
      *(int **)(this + 0x10) = param_2;
    }
    if (0 < (int)param_2) {
      uVar6 = 0;
      do {
        uVar3 = Serial_CreateObjectFromClass(param_2,iVar2,4,DAT_01953f74);
        if (0 < *(int *)(iVar2 + 0xc)) {
          return;
        }
        uVar5 = uVar6 & 0xffff;
        uVar6 = uVar6 + 1;
        *(undefined4 *)(*(int *)(this + 0xc) + uVar5 * 4) = uVar3;
      } while ((int)(uVar6 & 0xffff) < (int)param_2);
    }
  }
  return;
}



// 008fb030  sr::HardcodedProfileList::vf02

void __thiscall sr::HardcodedProfileList::vf02(HardcodedProfileList *this,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint unaff_retaddr;
  
  iVar1 = param_3;
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    param_3 = *(int *)(this + 0x10);
    (**(code **)(*param_2 + 0x1c))(&param_3,4);
    uVar2 = 0;
    if (unaff_retaddr != 0) {
      do {
        Serialize_WriteRange(param_2,iVar1);
        if (0 < *(int *)(iVar1 + 0xc)) {
          return;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < unaff_retaddr);
    }
  }
  return;
}



// 008fb0a0  sr::HardcodedProfileList::ctor_dtor

void __thiscall sr::HardcodedProfileList::ctor_dtor(HardcodedProfileList *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e66b43;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  iVar1 = *(int *)(this + 0x10);
  iVar3 = 0;
  local_4 = 1;
  if (0 < iVar1) {
    do {
      (**(code **)(**(int **)(*(int *)(this + 0xc) + iVar3 * 4) + 0x1c))(uVar2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  if (*(int *)(this + 0xc) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xc),DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 008fb170  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66b84;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105a78,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::HardcodedProfileList");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0x13a,1,&DAT_00f5e1f4);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008fb130;
  DAT_0195a128 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008fb270  sr::HardcodedProfileList::vf00

HardcodedProfileList * __thiscall
sr::HardcodedProfileList::vf00(HardcodedProfileList *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008fb2b0  Global_ReleaseSingletonI

/* AI name (med): releases global object then nulls it */

void Global_ReleaseSingletonI(void)

{
  if (DAT_0195a12c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a12c)(1);
  }
  DAT_0195a12c = (undefined4 *)0x0;
  return;
}



// 008fb2f0  sr::botPlayer::vf44

undefined4 __thiscall sr::botPlayer::vf44(void)

{
  return 1;
}



// 008fb300  sr::srPlayer::vf40
// (thunk/external - skipped)

// 008fb310  sr::botPlayer::ctor_dtor

botPlayer * __thiscall sr::botPlayer::ctor_dtor(botPlayer *this,undefined4 param_2)

{
  std::bad_alloc::ctor_dtor(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x548) = 0;
  *(undefined4 *)(this + 0x54c) = 0;
  *(undefined4 *)(this + 0x550) = 0;
  *(undefined4 *)(this + 0x554) = 0;
  *(undefined4 *)(this + 0x558) = 0;
  *(undefined4 *)(this + 0x55c) = 0;
  this[0x560] = (botPlayer)0x0;
  this[0x561] = (botPlayer)0x0;
  this[0x562] = (botPlayer)0x0;
  this[0x563] = (botPlayer)0x0;
  return this;
}



// 008fb370  sr::botPlayer::vf00

botPlayer * __thiscall sr::botPlayer::vf00(botPlayer *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Generic::Obfuscated::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008fb3a0  sr::botPlayer::vf01

void __thiscall
sr::botPlayer::vf01(botPlayer *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_0195a12c);
  srPlayer::vf01((srPlayer *)this,param_2,uVar1,param_4);
  return;
}



// 008fb3d0  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 008fb3e0  Obj_SetPairAndNotify

/* AI guess (low): SetPairAndNotify - Stores two fields then invokes notify callback
   AI name (med): Stores two fields then invokes notify callback */

void Obj_SetPairAndNotify(int param_1,int param_2)

{
  int *in_ECX;
  
  in_ECX[0x153] = param_2;
  in_ECX[0x152] = param_1;
  (**(code **)(*in_ECX + 0xbc))(&DAT_01277b08);
  return;
}



// 008fb410  sr::botPlayer::vf1C

void __thiscall sr::botPlayer::vf1C(botPlayer *this,undefined4 *param_2)

{
  *(undefined4 *)(this + 0x548) = *param_2;
  *(undefined4 *)(this + 0x54c) = param_2[1];
  *(undefined4 *)(this + 0x550) = param_2[2];
  *(undefined4 *)(this + 0x554) = param_2[3];
  *(undefined4 *)(this + 0x558) = param_2[4];
  *(undefined4 *)(this + 0x55c) = param_2[5];
  return;
}



// 008fb450  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66bc4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105aa8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::botPlayer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_019541c4,0x11,0x207,0,&DAT_00f5e268);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_0195a12c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008fb580  sr::botPlayer::vf2B

void __thiscall sr::botPlayer::vf2B(botPlayer *this,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  srPlayer::vf2B((srPlayer *)this,param_2,param_3);
  *(undefined4 *)(this + 0x558) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(this + 0x55c) = *(undefined4 *)(param_2 + 0x24);
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar1 = Table_GetValueByWordKey2();
    if (iVar1 == 0) {
      *(undefined4 *)(this + 0x118) = 0;
    }
    else {
      *(undefined4 *)(this + 0x118) = *(undefined4 *)(iVar1 + 4);
    }
    if (this[0x560] == (botPlayer)0x0) {
      piVar2 = (int *)List_FindByVtableKey(this + 0x128);
      uVar3 = Table_GetValueByWordKey2();
      (**(code **)(*piVar2 + 0x13c))(uVar3);
    }
  }
  return;
}



// 008fb610  sr::botPlayer::vf2C

void __thiscall sr::botPlayer::vf2C(botPlayer *this,int param_2)

{
  int *piVar1;
  uint uVar2;
  LONG LVar3;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e66be8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_12 + -0xe);
  ExceptionList = &local_c;
  srPlayer::vf2C((srPlayer *)this,param_2);
  piVar1 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x118) & 0xffff) * 2];
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x118) & 0xffff) * 2] == *(int *)(this + 0x118)) &&
     (piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0xd4))(uVar2);
    WString_Assign(&DAT_00f0d35c);
    uStack_4 = 0;
    Obj_ReplaceRefField(piVar1,&param_2);
    if ((param_2 != 0) && (LVar3 = InterlockedDecrement((LONG *)(param_2 + -4)), LVar3 == 0)) {
      Mem_FreeOrRelease(param_2 + -4,DAT_011e86d8);
    }
    *(undefined4 *)(this + 0x118) = 0;
  }
  this[0x561] = (botPlayer)0x0;
  ExceptionList = local_c;
  return;
}



// 008fb700  sr::botPlayer::vf41

void __thiscall sr::botPlayer::vf41(botPlayer *this)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  srPlayer::vf41();
  if (this[0x563] != (botPlayer)0x0) {
    this[0x563] = (botPlayer)0x0;
    piVar1 = DAT_0127905c;
    iVar3 = HandleTable_ResolvePtr();
    if (iVar3 != 0) {
      cVar2 = (**(code **)(*piVar1 + 0xd4))();
      if (cVar2 == '\0') {
        (**(code **)(*piVar1 + 0xd8))(iVar3);
      }
      (**(code **)(*piVar1 + 0xe4))(iVar3,this);
    }
  }
  if (this[0x562] != (botPlayer)0x0) {
    this[0x562] = (botPlayer)0x0;
    this[0x563] = (botPlayer)0x1;
  }
  return;
}



// 008fb780  sr::botPlayer::vf38

int * __thiscall sr::botPlayer::vf38(botPlayer *this,char param_2)

{
  int iVar1;
  int *piVar2;
  LONG LVar3;
  undefined4 uVar4;
  PlayerIdentifier *pPVar5;
  int *piVar6;
  undefined4 uStack_a4;
  int *local_a0;
  int local_9c;
  PlayerIdentifier *pPStack_98;
  int iStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [12];
  undefined **appuStack_68 [2];
  undefined1 auStack_60 [28];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e66c34;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_9c = 0;
  if ((this[0x560] != (botPlayer)0x0) &&
     (iVar1 = Table_GetValueByWordKey2(DAT_01106d90 ^ (uint)(auStack_74 + -0x3c)), iVar1 != 0)) {
    piVar2 = (int *)Table_GetValueByWordKey2();
    (**(code **)(*piVar2 + 0x284))();
    iVar1 = Handle_ResolveAtOffset0C();
    if (iVar1 != 0) {
      (**(code **)(*piVar2 + 0x284))();
      local_9c = Handle_ResolveAtOffset0C();
    }
  }
  WString_Assign(&DAT_00f0d35c);
  uStack_14 = 0;
  WString_Assign(&DAT_00f0d35c);
  pPStack_98 = (PlayerIdentifier *)CONCAT31(pPStack_98._1_3_,this[0x560]);
  uStack_88 = 0x40490fdb;
  uStack_14 = CONCAT31(uStack_14._1_3_,1);
  uStack_8c = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_7c = 0x40000000;
  uStack_78 = 0;
  piVar2 = (int *)Connect_SendMessageOpts
                            (this + 0x548,&uStack_80,&uStack_8c,this[0x560] == (botPlayer)0x0,
                             this + 0x128,1,this + 0x550,0,&uStack_a4,&local_a0,pPStack_98);
  if ((uStack_a4 != 0) && (LVar3 = InterlockedDecrement((LONG *)(uStack_a4 + -4)), LVar3 == 0)) {
    Mem_FreeOrRelease(uStack_a4 + -4,DAT_011e86d8);
  }
  uStack_14 = 0xffffffff;
  if ((local_a0 != (int *)0x0) && (LVar3 = InterlockedDecrement(local_a0 + -1), LVar3 == 0)) {
    Mem_FreeOrRelease(local_a0 + -1,DAT_011e86d8);
  }
  pPStack_98 = (PlayerIdentifier *)(&g_HandleTable)[(piVar2[0x21] & 0xffffU) * 2];
  iStack_94 = (&g_HandleTable_check)[(piVar2[0x21] & 0xffffU) * 2];
  if (iStack_94 == piVar2[0x21]) {
    piVar6 = (int *)pPStack_98;
  }
  else {
    piVar6 = (int *)0x0;
  }
  piVar6[0xb8] = *(int *)(this + 4);
  if (local_9c != 0) {
    (**(code **)(*piVar6 + 0x1a0))(local_9c);
    (**(code **)(*local_a0 + 0x13c))(piVar6);
  }
  *(int *)(this + 0x550) = piVar6[0xd6];
  *(int *)(this + 0x554) = piVar6[0xd7];
  if (param_2 != '\0') {
    this[0x562] = (botPlayer)0x1;
    piVar6 = DAT_0127905c;
    (**(code **)(*piVar2 + 0xf0))(this + 0x128);
    local_9c = *piVar6;
    uVar4 = (**(code **)(*piVar2 + 300))(&uStack_78,auStack_60,0);
    (**(code **)(local_9c + 0x110))(this + 0x128,uVar4);
    Mat3_SetFromEulerAngles(auStack_74);
    uStack_44 = uStack_8c;
    uStack_40 = uStack_88;
    uStack_3c = uStack_84;
    (**(code **)(*piVar2 + 0x94))(appuStack_68,0);
    pPVar5 = (PlayerIdentifier *)Mem_AllocWithTlsHeap(0x80,DAT_01942e4c);
    if (pPVar5 == (PlayerIdentifier *)0x0) {
      std::exception::exception((exception *)appuStack_68,&PTR_s_bad_allocation_01105aa8,1);
      appuStack_68[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_68,(ThrowInfo *)&DAT_01050758);
    }
    uStack_14 = 2;
    pPStack_98 = pPVar5;
    uVar4 = Adept::PlayerIdentifier::ctor_dtor(pPVar5,this,piVar2,1,0);
    uStack_14 = 0xffffffff;
    StateOfWorld_QueueApply(uVar4);
    Obj_SwapHandlers(piVar2);
  }
  ExceptionList = local_1c;
  return piVar2;
}



// 008fbae0  Body_UpdateFromSource

/* AI guess (low): Body_UpdateFromSource - queries source via vtable, updates body transform
   AI name (med): Queries source via vtable, updates body transform */

void Body_UpdateFromSource(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  int local_60;
  int local_5c;
  undefined1 local_58 [4];
  undefined1 auStack_54 [8];
  undefined1 local_4c [72];
  
  uVar2 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar2 * 2];
  local_5c = (&g_HandleTable_check)[uVar2 * 2];
  if ((local_5c == *(int *)(in_ECX + 0x11c)) && (piVar1 != (int *)0x0)) {
    local_60 = *DAT_0127905c;
    uVar3 = (**(code **)(*piVar1 + 300))(local_58,local_4c,0);
    (**(code **)(local_60 + 0x110))(in_ECX + 0x128,uVar3);
    Mat3_SetFromEulerAngles(&local_60);
    Object_SwitchIdEntries(piVar1);
    (**(code **)(*piVar1 + 0x94))(auStack_54,0);
  }
  return;
}



// 008fbbd0  sr::botPlayer::vf30

botPlayer * __thiscall sr::botPlayer::vf30(botPlayer *this)

{
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x11c) & 0xffff) * 2] == *(int *)(this + 0x11c)) &&
     ((&g_HandleTable)[(*(uint *)(this + 0x11c) & 0xffff) * 2] != 0)) {
    return (botPlayer *)((&g_HandleTable)[(*(uint *)(this + 0x11c) & 0xffff) * 2] + 0x20);
  }
  return this + 0x558;
}



// 008fbc30  sr::botPlayer::vf1B

void __thiscall sr::botPlayer::vf1B(botPlayer *this)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01105aa8,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *puVar1 = *(undefined4 *)(this + 0x548);
  puVar1[1] = *(undefined4 *)(this + 0x54c);
  puVar1[2] = *(undefined4 *)(this + 0x550);
  puVar1[3] = *(undefined4 *)(this + 0x554);
  puVar1[4] = *(undefined4 *)(this + 0x558);
  puVar1[5] = *(undefined4 *)(this + 0x55c);
  return;
}



// 008fbcc0  Obj_SetNameFromWString

/* AI name (med): Copies wide-string name up to 31 chars, calls setter */

void Obj_SetNameFromWString(void)

{
  int iVar1;
  wchar_t *_Src;
  int *in_ECX;
  wchar_t local_40 [31];
  undefined2 local_2;
  
  iVar1 = DAT_01959e38;
  if (DAT_01959e38 != 0) {
    Scene_CullIfAvailable(in_ECX);
  }
  _Src = (wchar_t *)Table_FindWStrEntry(in_ECX + 0x89);
  memset(local_40,0,0x40);
  wcsncpy_s(local_40,0x20,_Src,0x1f);
  local_2 = 0;
  (**(code **)(*in_ECX + 0xb8))(local_40);
  if (iVar1 != 0) {
    Obj_CullIfSceneAvailable(in_ECX);
  }
  return;
}



// 008fbd40  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(undefined4 param_1,int param_2,int *param_3)

{
  code *pcVar1;
  botPlayer *pbVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_EBP;
  undefined4 uStack_6648;
  undefined **ppuStack_6638;
  int *local_6634;
  int iStack_6630;
  int iStack_662c;
  uint uStack_20;
  void *pvStack_1c;
  undefined4 uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e66c84;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&ppuStack_6638;
  uStack_6648 = DAT_01106d90 ^ (int)register0x00000010 - 0x6644U;
  ExceptionList = &local_c;
  local_6634 = param_3;
  pbVar2 = (botPlayer *)std::bad_alloc::ctor_dtor(0x568,4);
  if (pbVar2 == (botPlayer *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)sr::botPlayer::ctor_dtor(pbVar2,DAT_0195a12c);
  }
  if (param_2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(param_2 + 0x48);
  }
  piVar3[0x16] = *piVar4;
  piVar3[0x17] = piVar4[1];
  *(undefined1 *)(piVar3 + 5) = 0;
  (**(code **)(*piVar3 + 0xb8))(param_3);
  local_6634 = (int *)*param_3;
  iStack_6630 = param_3[1];
  piVar3[0x152] = (int)local_6634;
  piVar3[0x153] = iStack_6630;
  (**(code **)(*piVar3 + 0xbc))(&DAT_01277b08);
  piVar4 = DAT_0195a140;
  if (DAT_0195a140 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_0195a140 == (int *)0x0) {
      if ((DAT_0195a13c & 1) == 0) {
        DAT_0195a13c = DAT_0195a13c | 1;
        local_c = (void *)0x0;
        LockFreeList_Push(1,"srm:botadded");
        local_c = (void *)0xffffffff;
      }
      DAT_0195a140 = &DAT_0195a130;
    }
    piVar4 = DAT_0195a140;
    CritSection_ReleaseRef();
  }
  iVar5 = *piVar4;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar4[1])) {
    Log_PrintFormatted(piVar4,"%S,%d",unaff_EBP,param_3);
  }
  AK::SoundEngine::RenderAudio_dup();
  local_c = (void *)0x1;
  Net_PlayerAddedChange(DAT_0193f65c + 0x48);
  local_c = (void *)0xffffffff;
  Network_CheckLockHoldTime();
  pcVar1 = *(code **)(*piVar3 + 0x5c);
  piVar3[0x4a] = (int)param_3;
  (*pcVar1)(0);
  ctor_dtor((ParamErrorBase *)&local_6634);
  local_10 = 2;
  (**(code **)(*piVar3 + 0xc))(&local_6634);
  if (0 < iStack_662c) {
    Stub_ReturnVoid();
    iVar5 = Stub_ReturnZero_004811c0(L"failed load or save, check spew log");
    if (iVar5 != 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  uStack_14 = 0xffffffff;
  ppuStack_6638 = vftable;
  if (local_6634 != (int *)0x0) {
    piVar3 = local_6634 + -1;
    _eh_vector_destructor_iterator_(local_6634,4,local_6634[-1],StrBuf_Release);
    Mem_FreeOrRelease(piVar3,DAT_011e86d8);
  }
  ExceptionList = pvStack_1c;
  __security_check_cookie(uStack_20 ^ (uint)&uStack_6648);
  return;
}



// 008fbf90  Global_ReleaseSlota144

/* AI name (med): releases global object and clears it */

void Global_ReleaseSlota144(void)

{
  if (DAT_0195a144 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a144)(1);
  }
  DAT_0195a144 = (undefined4 *)0x0;
  return;
}



// 008fbfd0  sr::Difficulty::ctor_dtor

void __thiscall sr::Difficulty::ctor_dtor(Difficulty *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e66cc8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  (**(code **)(**(int **)(this + 0x24) + 0x1c))(uVar1);
  (**(code **)(**(int **)(this + 0x28) + 0x1c))();
  (**(code **)(**(int **)(this + 0x2c) + 0x1c))();
  (**(code **)(**(int **)(this + 0x30) + 0x1c))();
  (**(code **)(**(int **)(this + 0x34) + 0x1c))();
  (**(code **)(**(int **)(this + 0x38) + 0x1c))();
  (**(code **)(**(int **)(this + 0x3c) + 0x1c))();
  (**(code **)(**(int **)(this + 0x40) + 0x1c))();
  (**(code **)(**(int **)(this + 0x44) + 0x1c))();
  (**(code **)(**(int **)(this + 0x48) + 0x1c))();
  (**(code **)(**(int **)(this + 0x4c) + 0x1c))();
  (**(code **)(**(int **)(this + 0x50) + 0x1c))();
  (**(code **)(**(int **)(this + 0x54) + 0x1c))();
  (**(code **)(**(int **)(this + 0x58) + 0x1c))();
  (**(code **)(**(int **)(this + 0x5c) + 0x1c))();
  (**(code **)(**(int **)(this + 0x60) + 0x1c))();
  (**(code **)(**(int **)(this + 100) + 0x1c))();
  (**(code **)(**(int **)(this + 0x68) + 0x1c))();
  (**(code **)(**(int **)(this + 0x6c) + 0x1c))();
  (**(code **)(**(int **)(this + 0x70) + 0x1c))();
  (**(code **)(**(int **)(this + 0x74) + 0x1c))();
  (**(code **)(**(int **)(this + 0x78) + 0x1c))();
  (**(code **)(**(int **)(this + 0x7c) + 0x1c))();
  (**(code **)(**(int **)(this + 0x80) + 0x1c))();
  local_4 = 0xffffffff;
  gaia::Difficulty::ctor_dtor((Difficulty *)this);
  ExceptionList = local_c;
  return;
}



// 008fc120  sr::Difficulty::vf0E

void __thiscall sr::Difficulty::vf0E(undefined4 param_1,undefined4 param_2)

{
  switch(param_2) {
  case 5:
    Lerp_ModeBlendFloat(0x3f000000);
    return;
  case 6:
    Lerp_ModeBlendFloat(0x3f000000);
    return;
  case 7:
    Lerp_ModeBlendFloat(0x3f000000);
    return;
  case 8:
    Lerp_ModeBlendFloat(0x3f000000);
    return;
  case 9:
    Lerp_ModeBlendFloat(0x3f000000);
    return;
  case 10:
    Lerp_ModeBlendFloat(0x3f000000);
    return;
  case 0xb:
    Lerp_ModeBlendFloat(0x3f000000);
    return;
  case 0xc:
    Lerp_ModeBlendFloat(0x3f000000);
    return;
  case 0xd:
    Lerp_ModeBlendFloat(0x3f000000);
    return;
  case 0xe:
    Lerp_ModeBlendFloat(0x3f000000);
    return;
  case 0xf:
    Lerp_ModeBlendFloat(0x3f000000);
    return;
  case 0x10:
    Lerp_ModeBlendFloat(0x3f000000);
    return;
  case 0x11:
    Lerp_ModeBlendFloat(0x3f000000);
    return;
  case 0x12:
    Lerp_ModeBlendFloat(0x3f000000);
    return;
  case 0x13:
    Lerp_ModeBlendFloat(0x3f000000);
    return;
  case 0x14:
    Lerp_ModeBlendFloat(0x3f000000);
    return;
  case 0x15:
    Lerp_ModeBlendFloat(0x3f000000);
    return;
  case 0x16:
    Lerp_ModeBlendFloat(0x3f000000);
    return;
  case 0x17:
    Lerp_ModeBlendFloat(0x3f000000);
    return;
  case 0x18:
    Lerp_ModeBlendFloat(0x3f000000);
    return;
  case 0x19:
    Lerp_ModeBlendFloat(0x3f000000);
    return;
  case 0x1a:
    Lerp_ModeBlendFloat(0x3f000000);
    return;
  case 0x1b:
    Lerp_ModeBlendFloat(0x3f000000);
    return;
  case 0x1c:
    Lerp_ModeBlendFloat(0x3f000000);
    return;
  default:
    gaia::Difficulty::vf0E();
    return;
  }
}



// 008fc3e0  sr::Difficulty::vf00

Difficulty * __thiscall sr::Difficulty::vf00(Difficulty *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008fc410  sr::Difficulty::vf01

void __thiscall sr::Difficulty::vf01(Difficulty *this,undefined4 param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_0195a144);
  gaia::Difficulty::vf01((Difficulty *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
    *(undefined4 *)(this + 0x24) = uVar1;
    uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
    *(undefined4 *)(this + 0x28) = uVar1;
    uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
    *(undefined4 *)(this + 0x2c) = uVar1;
    uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
    *(undefined4 *)(this + 0x30) = uVar1;
    uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
    *(undefined4 *)(this + 0x34) = uVar1;
    uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
    *(undefined4 *)(this + 0x38) = uVar1;
    uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
    *(undefined4 *)(this + 0x3c) = uVar1;
    if ((*param_3 & 0xfff00000) < 0x200000) {
      uVar1 = Adept::DifficultyEntry::ctor_dtor();
      *(undefined4 *)(this + 0x40) = uVar1;
      uVar1 = Adept::DifficultyEntry::ctor_dtor();
      *(undefined4 *)(this + 0x44) = uVar1;
      uVar1 = Adept::DifficultyEntry::ctor_dtor();
    }
    else {
      uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
      *(undefined4 *)(this + 0x40) = uVar1;
      uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
      *(undefined4 *)(this + 0x44) = uVar1;
      uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
    }
    *(undefined4 *)(this + 0x48) = uVar1;
    if ((*param_3 & 0xfff00000) < 0x300000) {
      uVar1 = Adept::DifficultyEntry::ctor_dtor();
      *(undefined4 *)(this + 0x4c) = uVar1;
      uVar1 = Adept::DifficultyEntry::ctor_dtor();
    }
    else {
      uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
      *(undefined4 *)(this + 0x4c) = uVar1;
      uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
    }
    *(undefined4 *)(this + 0x50) = uVar1;
    if ((*param_3 & 0xfff00000) < 0x400000) {
      uVar1 = Adept::DifficultyEntry::ctor_dtor();
      *(undefined4 *)(this + 0x54) = uVar1;
      uVar1 = Adept::DifficultyEntry::ctor_dtor();
      *(undefined4 *)(this + 0x58) = uVar1;
      uVar1 = Adept::DifficultyEntry::ctor_dtor();
      *(undefined4 *)(this + 0x5c) = uVar1;
      uVar1 = Adept::DifficultyEntry::ctor_dtor();
      *(undefined4 *)(this + 0x60) = uVar1;
      uVar1 = Adept::DifficultyEntry::ctor_dtor();
    }
    else {
      uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
      *(undefined4 *)(this + 0x54) = uVar1;
      uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
      *(undefined4 *)(this + 0x58) = uVar1;
      uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
      *(undefined4 *)(this + 0x5c) = uVar1;
      uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
      *(undefined4 *)(this + 0x60) = uVar1;
      uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
    }
    *(undefined4 *)(this + 100) = uVar1;
    if ((*param_3 & 0xfff00000) < 0x600000) {
      uVar1 = Adept::DifficultyEntry::ctor_dtor();
      *(undefined4 *)(this + 0x68) = uVar1;
      uVar1 = Adept::DifficultyEntry::ctor_dtor();
    }
    else {
      uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
      *(undefined4 *)(this + 0x68) = uVar1;
      uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
    }
    *(undefined4 *)(this + 0x6c) = uVar1;
    if (0x6fffff < (*param_3 & 0xfff00000)) {
      uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
      *(undefined4 *)(this + 0x70) = uVar1;
      uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
      *(undefined4 *)(this + 0x74) = uVar1;
      uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
      *(undefined4 *)(this + 0x78) = uVar1;
      uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
      *(undefined4 *)(this + 0x7c) = uVar1;
      uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
      *(undefined4 *)(this + 0x80) = uVar1;
      return;
    }
    uVar1 = Adept::DifficultyEntry::ctor_dtor();
    *(undefined4 *)(this + 0x70) = uVar1;
    uVar1 = Adept::DifficultyEntry::ctor_dtor();
    *(undefined4 *)(this + 0x74) = uVar1;
    uVar1 = Adept::DifficultyEntry::ctor_dtor();
    *(undefined4 *)(this + 0x78) = uVar1;
    uVar1 = Adept::DifficultyEntry::ctor_dtor();
    *(undefined4 *)(this + 0x7c) = uVar1;
    uVar1 = Adept::DifficultyEntry::ctor_dtor();
    *(undefined4 *)(this + 0x80) = uVar1;
  }
  return;
}



// 008fc740  sr::Difficulty::vf02

void __thiscall sr::Difficulty::vf02(Difficulty *this,undefined4 param_2,int param_3)

{
  gaia::Difficulty::vf02((Difficulty *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
  }
  return;
}



// 008fc870  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66d14;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105ad4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Difficulty");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279db8,0x11,0x177,7,&DAT_00f5e3f8);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008fc3a0;
  DAT_0195a144 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008fc970  sr::Difficulty::vf0F

undefined4 __thiscall sr::Difficulty::vf0F(Difficulty *this,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = Ustr_Compare(param_2,L"burst separation delay scale");
  if (cVar1 == '\0') {
    *param_3 = 5;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"fire projectile error scale");
  if (cVar1 == '\0') {
    *param_3 = 6;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"sweep separation delay scale");
  if (cVar1 == '\0') {
    *param_3 = 7;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"melee delay start");
  if (cVar1 == '\0') {
    *param_3 = 8;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"melee delay swing");
  if (cVar1 == '\0') {
    *param_3 = 9;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"grenade chance scale");
  if (cVar1 == '\0') {
    *param_3 = 10;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"grenade timer scale");
  if (cVar1 == '\0') {
    *param_3 = 0xb;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"take cover scale");
  if (cVar1 == '\0') {
    *param_3 = 0xc;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"teleport chance scale");
  if (cVar1 == '\0') {
    *param_3 = 0xd;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"target threat time scale");
  if (cVar1 == '\0') {
    *param_3 = 0xe;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"player damage scale");
  if (cVar1 == '\0') {
    *param_3 = 0xf;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"player accuracy scale");
  if (cVar1 == '\0') {
    *param_3 = 0x10;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"clear player weight");
  if (cVar1 == '\0') {
    *param_3 = 0x11;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"clear body weight");
  if (cVar1 == '\0') {
    *param_3 = 0x12;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"prefer bots weight");
  if (cVar1 == '\0') {
    *param_3 = 0x13;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"prefer player weight");
  if (cVar1 == '\0') {
    *param_3 = 0x14;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"player rez weight");
  if (cVar1 == '\0') {
    *param_3 = 0x15;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"player unawared damage scale");
  if (cVar1 == '\0') {
    *param_3 = 0x16;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"player damage by katana scale");
  if (cVar1 == '\0') {
    *param_3 = 0x17;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"group think weight");
  if (cVar1 == '\0') {
    *param_3 = 0x18;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"kills by threat weight");
  if (cVar1 == '\0') {
    *param_3 = 0x19;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"master resser threat weight");
  if (cVar1 == '\0') {
    *param_3 = 0x1a;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"pause time between move points");
  if (cVar1 == '\0') {
    *param_3 = 0x1b;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"max body clearers");
  if (cVar1 == '\0') {
    *param_3 = 0x1c;
    return 0;
  }
  uVar2 = gaia::Difficulty::vf0F((Difficulty *)this,param_2,param_3);
  return uVar2;
}



// 008fccf0  Global_ReleaseObject_008fccf0

/* AI name (med): releases global object and clears pointer */

void Global_ReleaseObject_008fccf0(void)

{
  if (DAT_0195a14c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a14c)(1);
  }
  DAT_0195a14c = (undefined4 *)0x0;
  return;
}



// 008fcd10  Vec4_Count

/* AI name (med): Returns element count of dword vector */

int Vec4_Count(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}



// 008fd430  w__CIsqrt

float10 w__CIsqrt(void)

{
  float *in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)_CIsqrt(*in_ECX * *in_ECX + in_ECX[1] * in_ECX[1]);
  return (float10)(float)fVar1;
}



// 008fd570  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  int local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66d39;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"vector<T> too long");
  local_4 = 0;
  logic_error::ctor_dtor(local_50);
  local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 008fd630  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66d69;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"vector<T> too long");
  local_4 = 0;
  logic_error::ctor_dtor(local_50);
  local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 008fd6b0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66d99;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"vector<T> too long");
  local_4 = 0;
  logic_error::ctor_dtor(local_50);
  local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 008fd870  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined **local_c [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 4) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01105af4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 008fd950  Copy_DwordRange2

/* AI name (med): copies dword range from source to destination */

void Copy_DwordRange2(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 008fd970  Mem_FillPtrRange

/* AI name (med): fills pointer range with one value */

void Mem_FillPtrRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 008fd990  Algo_FillDwordRange

/* AI name (high): Fills destination range with one dword value */

void Algo_FillDwordRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 008fd9b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined **local_c [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 4) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01105af4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 008fda50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined **local_c [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 4) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01105af4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 008fdd00  Wrap_ForwardWithFlags

/* AI guess (low): Wrap_ForwardWithFlags - Forwards to helper with fixed flag arguments
   AI name (med): Forwards to helper with fixed flag arguments */

void Wrap_ForwardWithFlags(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Wrap_ForwardWithLookup(param_1,&DAT_01102150,param_2,1,1,param_3);
  return;
}



// 008fdd30  Wrap_CallWithDefaultFlags

/* AI guess (low): Wrap_Call_00789fc0 - Thin wrapper around one helper
   AI name (med): Thin wrapper around one helper with fixed flags */

void Wrap_CallWithDefaultFlags
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Geom_BuildSpriteQuad(param_1,&DAT_01102150,param_2,1,1,param_3,param_4);
  return;
}



// 008fdd60  sr::HUDNavPoint::vf02

void __thiscall sr::HUDNavPoint::vf02(HUDNavPoint *this,int *param_2,int param_3)

{
  int unaff_EBP;
  int iVar1;
  int unaff_retaddr;
  int iVar2;
  undefined4 local_c;
  int iStack_4;
  
  HUDElement::vf02((HUDElement *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Serialize_WriteRange(param_2,param_3);
    if (*(int *)(this + 0xc4) == 0) {
      local_c = 0;
    }
    else {
      local_c = *(int *)(this + 200) - *(int *)(this + 0xc4) >> 2;
    }
    (**(code **)(*param_2 + 0x1c))(&local_c,4);
    iVar2 = 0;
    if (0 < unaff_EBP) {
      do {
        local_c = iVar2;
        (**(code **)(*param_2 + 0x1c))(&local_c,4);
        iVar1 = *(int *)(*(int *)(this + 0xc4) + iVar2 * 4);
        (**(code **)(*param_2 + 0x1c))(iVar1,8);
        (**(code **)(*param_2 + 0x1c))(iVar1 + 8,8);
        iVar1 = 0;
        (**(code **)(*param_2 + 0x1c))((int)register0x00000010 + -0x1c,4);
        if (0 < iStack_4) {
          do {
            Serialize_WriteRange(param_2,unaff_retaddr);
            iVar1 = iVar1 + 1;
          } while (iVar1 < iStack_4);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_EBP);
      param_3 = unaff_retaddr;
    }
    (**(code **)(*param_2 + 0x1c))(this + 0xe0,0x10);
    (**(code **)(*param_2 + 0x1c))(this + 0xf0,4);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    (**(code **)(*param_2 + 0x1c))(this + 0x100,0x10);
    (**(code **)(*param_2 + 0x1c))(this + 0x110,0x10);
    (**(code **)(*param_2 + 0x1c))(this + 0x120,0x10);
    (**(code **)(*param_2 + 0x1c))(this + 0x130,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x134,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x138,4);
  }
  return;
}



// 008fdf40  Refcount_ReleaseAt0xC

/* AI guess (low): Refcount_ReleaseAt0xC - decrements refcount at +0xC and frees
   AI name (med): Decrements refcount at offset 0xC and frees at zero */

void Refcount_ReleaseAt0xC(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 008fdfd0  Vector_ResetStorageG

/* AI name (med): frees buffer then zeroes three fields */

void Vector_ResetStorageG(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 008fe030  Class_ResetBuffer

/* AI name (med): frees buffer and zeroes three fields */

void Class_ResetBuffer(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 008fe130  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _Dst = (void *)(param_3 + iVar1 * -4);
  if (0 < iVar1) {
    memmove_s(_Dst,iVar1 * 4,param_1,iVar1 * 4);
  }
  return _Dst;
}



// 008fe160  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _Dst = (void *)(param_3 + iVar1 * -4);
  if (0 < iVar1) {
    memmove_s(_Dst,iVar1 * 4,param_1,iVar1 * 4);
  }
  return _Dst;
}



// 008fe190  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _Dst = (void *)(param_3 + iVar1 * -4);
  if (0 < iVar1) {
    memmove_s(_Dst,iVar1 * 4,param_1,iVar1 * 4);
  }
  return _Dst;
}



// 008fe2e0  Copy_DwordRangeOptional

/* AI name (high): copies dword range when destination is non-null */

void Copy_DwordRangeOptional(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 008fe310  Class_ReleaseMemberAndFree

/* AI name (med): releases refcounted member, frees if flagged */

void Class_ReleaseMemberAndFree(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008fe360  FUN_008fe360

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Physics_UpdateBodyState - large float math update on body state
   AI guess (low): Physics_UpdateBodyState - Large float math update on body state, body cut
   AI guess (low): Physics_UpdateBodyState - large float math update on body state, body cut */

void FUN_008fe360(void)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  int in_ECX;
  uint uVar8;
  int iVar9;
  bool bVar10;
  float10 fVar11;
  float fVar12;
  undefined1 auStack_112 [5];
  char local_10d;
  char local_10c;
  char local_10b;
  char local_109;
  int iStack_108;
  int *local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  float fStack_f0;
  float fStack_ec;
  int *local_e8;
  int local_e4;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  float fStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  float fStack_bc;
  float fStack_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  double local_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined1 auStack_84 [4];
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [16];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e66dcb;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar8 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
  local_e8 = (int *)(&g_HandleTable)[uVar8 * 2];
  local_e4 = (&g_HandleTable_check)[uVar8 * 2];
  bVar2 = false;
  if (local_e4 == *(int *)(*(int *)(in_ECX + 0x18) + 0x460)) {
    iVar6 = (int)local_e8;
  }
  else {
    iVar6 = 0;
  }
  local_fc = iVar6;
  local_f8 = in_ECX;
  if (*(int *)(iVar6 + 0x108) < 1) {
    local_f4 = 0;
  }
  else {
    local_f4 = HandleTable_Resolve(DAT_01106d90 ^ (uint)(auStack_112 + -0xe));
  }
  local_109 = '\0';
  if (local_f4 != 0) {
    local_c0 = DAT_01942c18;
    local_b4 = Table_LookupIdValue_4();
    if (local_b4 != 0) {
      cVar3 = HandleTable_QueryObject();
      if (cVar3 == '\0') {
        local_100 = HandleTable_ResolvePtr();
        iVar9 = Slots_GetCurrentPtr();
        if (iVar9 != 0) {
          Slots_GetCurrentPtr();
          iVar9 = HandleTable_Lookup();
          if (iVar9 != 0) {
            iVar9 = Table_LookupIdValue_5();
            local_109 = *(char *)(iVar9 + 0x4cc);
          }
        }
      }
      else {
        bVar2 = true;
        local_100 = Obj_ResolveOrCreateLinked();
      }
      local_e8 = *(int **)(iVar6 + 0x2d8);
      local_104 = *(int **)(iVar6 + 0x2d4);
      if (local_104 != local_e8) {
        do {
          uVar8 = *(uint *)(*local_104 + 4) & 0xffff;
          iVar6 = (&g_HandleTable)[uVar8 * 2];
          local_ac = (&g_HandleTable_check)[uVar8 * 2];
          if (((local_ac == *(int *)(*local_104 + 4)) && (iVar6 != 0)) && (iVar6 != local_100)) {
            bVar10 = false;
            local_10c = '\0';
            local_10d = '\0';
            local_10b = '\0';
            local_a8 = -1.0;
            local_b0 = iVar6;
            if (*(char *)*local_104 != '\0') {
              iVar9 = local_100 + 0x80;
              local_10c = Cache_IsEntryTypeTwo(iVar9);
              local_10d = Table_CheckEntryFlag(iVar9);
              iVar9 = Handle_ResolveSelfC();
              if (((iVar9 == 0) || (cVar3 = Tree_IsAncestorOf(DAT_019579e8), cVar3 == '\0')) ||
                 (iVar9 != iVar6)) {
                local_10d = '\0';
              }
              if ((iVar9 != 0) && (cVar3 = Tree_IsAncestorOf(DAT_01959f38), cVar3 != '\0')) {
                uVar4 = Table_GetEntryField_0071eba0();
                cVar3 = Obj_IsValueBelowThreshold(uVar4);
                if ((cVar3 != '\0') || (900.0 < *(float *)(*local_104 + 0x2c))) {
                  local_10d = '\0';
                }
              }
              piVar5 = (int *)Table_GetEntryIfValidB();
              iVar6 = local_100;
              if (piVar5 != (int *)0x0) {
                local_10b = (**(code **)(*piVar5 + 0x128))(local_100);
                fVar11 = (float10)Get_DoubleFieldOrNeg1(iVar6);
                local_a8 = (double)fVar11;
              }
            }
            iVar6 = local_fc;
            if (DAT_0195a148 == 0) {
              cVar3 = HandleTable_QueryObject();
              if (cVar3 != '\0') {
                bVar10 = *(char *)*local_104 != '\0';
                goto LAB_008fe6c8;
              }
LAB_008fe6d7:
              bVar10 = false;
            }
            else if (DAT_0195a148 == 1) {
              if ((*(char *)*local_104 != '\0') || (cVar3 = HasAnyChars(), cVar3 != '\0')) {
                bVar10 = true;
              }
              uVar4 = HandleTable_ResolveE();
              cVar3 = Obj_IsValueBelowThreshold(uVar4);
              if (cVar3 != '\0') {
                bVar10 = false;
              }
              iVar6 = local_fc;
              if (bVar2) {
                bVar10 = true;
              }
LAB_008fe6c8:
              cVar3 = Table_CheckEntryFlag(iVar6 + 0x128);
LAB_008fe6d3:
              if (cVar3 != '\0') goto LAB_008fe6d7;
            }
            else if (DAT_0195a148 == 2) {
              bVar10 = true;
              if ((*(char *)*local_104 == '\0') && (((char *)*local_104)[1] == '\0')) {
                bVar10 = false;
              }
              uVar4 = HandleTable_ResolveE();
              cVar3 = Obj_IsValueBelowThreshold(uVar4);
              goto LAB_008fe6d3;
            }
            iStack_108 = 0;
            uStack_14 = 0;
            iVar6 = Table_GetEntryIfValidB();
            if (iVar6 == 0) {
              iVar9 = Obj_GetSubobject0x9A8();
            }
            else {
              iVar9 = iVar6 + 0x224;
            }
            SmartPtr_AssignRefcounted(iVar9);
            uStack_cc = 0;
            fStack_c8 = 0.0;
            uStack_c4 = 0;
            iVar9 = Handle_ResolveObject();
            uStack_64 = *(undefined4 *)(iVar9 + 0x4c);
            fStack_6c = *(float *)(iVar9 + 0x44);
            uStack_cc = *(undefined4 *)(iVar9 + 0x40);
            uStack_c4 = *(undefined4 *)(iVar9 + 0x48);
            uStack_48 = *(undefined4 *)(iVar9 + 0x68);
            uStack_60 = *(undefined4 *)(iVar9 + 0x50);
            uStack_5c = *(undefined4 *)(iVar9 + 0x54);
            uStack_58 = *(undefined4 *)(iVar9 + 0x58);
            uStack_54 = *(undefined4 *)(iVar9 + 0x5c);
            uStack_50 = *(undefined4 *)(iVar9 + 0x60);
            fStack_4c = *(float *)(iVar9 + 100);
            fStack_c8 = fStack_6c + fStack_4c;
            uStack_70 = uStack_cc;
            uStack_68 = uStack_c4;
            iVar9 = Bounds_ExpandFromVertex(&uStack_cc,auStack_2c,&fStack_7c);
            if (iVar9 == 0) {
              uStack_14 = 0xffffffff;
              if (iStack_108 != 0) {
                iVar6 = InterlockedDecrement((LONG *)(iStack_108 + -4));
                goto joined_r0x008fec56;
              }
            }
            else {
              fStack_d4 = fStack_7c;
              fStack_d0 = fStack_78;
              if ((((fStack_7c < -1.0) && (1.0 < fStack_7c)) && (fStack_78 < -1.0)) &&
                 (1.0 < fStack_78)) {
                fStack_d0 = ABS(fStack_7c);
                if (ABS(fStack_7c) <= ABS(fStack_78)) {
                  fStack_d0 = ABS(fStack_78);
                }
                fStack_d4 = fStack_7c / fStack_d0;
                fStack_d0 = fStack_78 / fStack_d0;
              }
              pfVar7 = (float *)Viewport_ConvertNdcToScreen(auStack_34,&fStack_d4);
              iVar9 = local_f8;
              fStack_bc = *pfVar7;
              fStack_b8 = pfVar7[1];
              if ((_DAT_01279a84 & 1) == 0) {
                _DAT_01279a84 = _DAT_01279a84 | 1;
                DAT_01279a7c = 0.0;
                DAT_01279a80 = 0.0;
              }
              fStack_dc = fStack_bc + DAT_01279a7c;
              fStack_d8 = fStack_b8 + DAT_01279a80;
              if (bVar10) {
                FUN_0078d000(*(undefined4 *)(local_f8 + 0xf0),&fStack_dc,&iStack_108,local_f8 + 0xe0
                             ,2,0x3f800000);
              }
              if (iVar6 != 0) {
                Motion_GetScaledVelocity
                          (*(undefined4 *)(iVar9 + 0xf0),&iStack_108,auStack_84,0x3f800000);
                fStack_f0 = fStack_dc;
                fStack_ec = fStack_d8 - fStack_80;
                if ((local_10c == '\0') || (cVar3 = Class_IsTimerElapsed1s(), cVar3 == '\0')) {
                  if ((local_109 != '\0') && (local_10d != '\0')) {
                    if (local_10b == '\0') {
                      if (*(int *)(iVar9 + 0xfc) != 0) {
                        uVar4 = *(undefined4 *)(iVar9 + 0x18);
                        pfVar7 = (float *)(iVar9 + 0x120);
                        goto LAB_008febfc;
                      }
                    }
                    else if (*(int *)(iVar9 + 0xf8) != 0) {
                      fVar12 = (float)(*(double *)(DAT_0126deec + 0x30) - local_a8);
                      if (*(float *)(iVar9 + 0x134) <= fVar12) {
                        uVar4 = *(undefined4 *)(iVar9 + 0x18);
                        pfVar7 = (float *)(iVar9 + 0x100);
                      }
                      else {
                        fVar12 = fVar12 / (*(float *)(iVar9 + 0x130) * 2.0);
                        fVar12 = fVar12 - (float)(int)fVar12;
                        if (0.5 <= fVar12) {
                          fVar12 = 1.0 - (fVar12 - 0.5) * 2.0;
                        }
                        else {
                          fVar12 = fVar12 * 2.0;
                        }
                        fVar1 = 1.0 - fVar12;
                        uVar4 = *(undefined4 *)(iVar9 + 0x18);
                        fStack_a0 = *(float *)(iVar9 + 0x110) * fVar12 +
                                    *(float *)(iVar9 + 0x100) * fVar1;
                        fStack_9c = *(float *)(iVar9 + 0x114) * fVar12 +
                                    *(float *)(iVar9 + 0x104) * fVar1;
                        fStack_98 = *(float *)(iVar9 + 0x118) * fVar12 +
                                    *(float *)(iVar9 + 0x108) * fVar1;
                        fStack_94 = *(float *)(iVar9 + 0x11c) * fVar12 +
                                    *(float *)(iVar9 + 0x10c) * fVar1;
                        pfVar7 = &fStack_a0;
                      }
LAB_008febfc:
                      Wrap_CallWithDefaultFlags(&fStack_f0,pfVar7,uVar4,0xbf800000);
                    }
                  }
                }
                else if (*(int *)(iVar9 + 0xf4) != 0) {
                  Wrap_ForwardWithFlags(&fStack_f0,*(undefined4 *)(iVar9 + 0x18),0xbf800000);
                }
              }
              uStack_14 = 0xffffffff;
              if (iStack_108 != 0) {
                iVar6 = InterlockedDecrement((LONG *)(iStack_108 + -4));
joined_r0x008fec56:
                if (iVar6 == 0) {
                  Mem_FreeOrRelease(iStack_108 + -4,DAT_011e86d8);
                }
              }
            }
          }
          local_104 = local_104 + 1;
        } while (local_104 != local_e8);
      }
    }
  }
  ExceptionList = local_1c;
  return;
}



// 008feca0  Physics_ApplyPenetrationResponse

/* AI guess (low): Physics_ApplyPenetrationResponse - computes contact response vectors
   AI name (med): Computes contact response vectors from penetration data */

void Physics_ApplyPenetrationResponse(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  int in_ECX;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  undefined1 auStack_102 [6];
  float local_fc;
  char local_f6;
  char local_f5;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float local_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_98;
  float local_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float local_6c;
  float fStack_64;
  undefined1 local_5c [48];
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e66dfb;
  local_1c = ExceptionList;
  if (param_1 == 0) {
    return;
  }
  ExceptionList = &local_1c;
  iVar2 = Table_LookupByHandle_C(DAT_01106d90 ^ (uint)(auStack_102 + -0xe));
  if (iVar2 == 0) {
    ExceptionList = local_1c;
    return;
  }
  if (*(char *)(*(int *)(in_ECX + 0x18) + 0x464) == '\0') {
    iVar3 = HandleTable_ResolvePtr();
  }
  else {
    iVar3 = Table_LookupIdValue_4();
    if (iVar3 == 0) {
      ExceptionList = local_1c;
      return;
    }
    iVar3 = Obj_ResolveOrCreateLinked();
  }
  if (iVar3 == 0) {
    ExceptionList = local_1c;
    return;
  }
  Handle_ResolveObject();
  Obj_CopyState12();
  if (*(int *)(iVar2 + 0x108) < 1) {
    ExceptionList = local_1c;
    return;
  }
  local_f4 = (float)HandleTable_Resolve();
  if (local_f4 == 0.0) {
    ExceptionList = local_1c;
    return;
  }
  pfVar6 = *(float **)(*(int *)(in_ECX + 0xc4) + *(int *)(param_1 + 0x1c) * 4);
  local_e8 = DAT_01942c18;
  if (pfVar6 == (float *)0x0) {
    ExceptionList = local_1c;
    return;
  }
  iVar2 = Vec4_Count();
  if (iVar2 == 0) {
    ExceptionList = local_1c;
    return;
  }
  if (*(int *)pfVar6[5] == 0) {
    ExceptionList = local_1c;
    return;
  }
  iVar2 = Handle_ResolveSelfC();
  fVar8 = 0.0;
  fVar9 = 0.0;
  fVar11 = 0.0;
  local_d0 = 0.0;
  local_cc = 0.0;
  local_c8 = 0.0;
  if (iVar2 != 0) {
    iVar2 = Handle_ResolveObject();
    fVar9 = *(float *)(iVar2 + 0xb4);
    fVar11 = *(float *)(iVar2 + 0xb8);
    fVar8 = *(float *)(iVar2 + 0xbc);
  }
  local_d0 = *(float *)(param_1 + 0x10) + fVar9;
  local_cc = *(float *)(param_1 + 0x14) + fVar11;
  local_c8 = *(float *)(param_1 + 0x18) + fVar8;
  local_f5 = '\0';
  iVar2 = Bounds_ExpandFromVertex(&local_d0,local_5c,&local_70);
  if (iVar2 == 0) {
    Matrix_TransformPointHomogeneous(&local_d0,&local_bc);
    local_94 = ABS(-0.0 - local_bc);
    fVar9 = ABS(-0.0 - local_b8);
    if (local_94 <= fVar9) {
      local_94 = fVar9;
    }
    local_98 = (-0.0 - local_bc) / local_94;
    local_94 = (-0.0 - local_b8) / local_94;
    local_f5 = '\x01';
  }
  else {
    local_98 = local_70;
    local_94 = local_6c;
    if ((((local_70 < -1.0) && (1.0 < local_70)) && (local_6c < -1.0)) && (1.0 < local_6c)) {
      local_94 = ABS(local_70);
      if (ABS(local_70) <= ABS(local_6c)) {
        local_94 = ABS(local_6c);
      }
      local_98 = local_70 / local_94;
      local_94 = local_6c / local_94;
    }
  }
  pfVar4 = (float *)Viewport_ConvertNdcToScreen(&local_bc,&local_98);
  local_d8 = *pfVar4;
  local_d4 = pfVar4[1];
  local_f0 = local_d8 - *(float *)(*(int *)(in_ECX + 0x18) + 0x484);
  local_ec = local_d4 - *(float *)(*(int *)(in_ECX + 0x18) + 0x488);
  local_f6 = '\0';
  fVar7 = (float10)w__CIsqrt();
  local_f4 = (float)fVar7;
  local_fc = 0.0;
  if (local_f0 == 0.0) {
    if (0.0 <= local_ec) {
      local_fc = 3.1415927;
    }
  }
  else {
    fVar7 = (float10)_CIatan2();
    local_fc = (float)fVar7;
    local_e8 = local_fc;
  }
  pfVar4 = (float *)Singleton_InitZeroPair();
  local_d8 = *pfVar4;
  local_d4 = pfVar4[1];
  if ((*(float *)(in_ECX + 0x138) < local_f4) || (local_f5 != '\0')) {
    local_f4 = *(float *)(in_ECX + 0x138);
    fVar7 = (float10)_CIsin();
    local_e8 = (float)fVar7;
    local_ec = local_e8 * local_f4;
    fVar7 = (float10)_CIcos();
    fStack_e0 = (float)fVar7;
    local_d4 = local_e8 * (local_f4 + 32.0);
    local_d8 = fStack_e0 * (local_f4 + 32.0);
    local_f6 = '\x01';
    fVar9 = fStack_e0 * local_f4;
  }
  else {
    fVar9 = local_f0;
  }
  iVar2 = *(int *)(in_ECX + 0x18);
  fStack_88 = *(float *)(iVar2 + 0x484) + fVar9 + pfVar6[2];
  fStack_84 = pfVar6[3] + *(float *)(iVar2 + 0x488) + local_ec;
  local_d8 = pfVar6[2] + *(float *)(iVar2 + 0x484) + local_d8;
  local_d4 = pfVar6[3] + *(float *)(iVar2 + 0x488) + local_d4;
  local_e8 = (float)Vec4_Count();
  Getter_StaticVecInit();
  cVar1 = Vec4_Equals();
  if (cVar1 == '\0') {
    fStack_b0 = *(float *)(param_1 + 0x20);
    fStack_ac = *(float *)(param_1 + 0x24);
    fStack_a8 = *(float *)(param_1 + 0x28);
    fStack_74 = *(float *)(param_1 + 0x2c);
  }
  else {
    pfVar4 = (float *)Get_IndexedEntryAddr();
    fStack_b0 = *pfVar4;
    fStack_ac = pfVar4[1];
    fStack_a8 = pfVar4[2];
    fStack_74 = pfVar4[3];
  }
  fStack_78 = fStack_a8;
  fStack_7c = fStack_ac;
  fStack_80 = fStack_b0;
  fStack_a4 = fStack_74;
  if ((0.0 < *(double *)(param_1 + 0x78)) &&
     (dVar10 = *(double *)(DAT_0126deec + 0x30) - *(double *)(param_1 + 0x88),
     dVar10 < *(double *)(param_1 + 0x78))) {
    dVar10 = dVar10 / *(double *)(param_1 + 0x80);
    uVar5 = (uint)dVar10;
    fVar9 = (float)(dVar10 - (double)(int)uVar5);
    if ((uVar5 & 1) != 0) {
      fVar9 = 1.0 - fVar9;
    }
    fVar11 = 1.0 - fVar9;
    fStack_b0 = *(float *)(param_1 + 0x50) * fVar9 + fVar11 * fStack_b0;
    fStack_ac = *(float *)(param_1 + 0x54) * fVar9 + fStack_ac * fVar11;
    fStack_a8 = *(float *)(param_1 + 0x58) * fVar9 + fStack_a8 * fVar11;
    fStack_a4 = *(float *)(param_1 + 0x5c) * fVar9 + fStack_74 * fVar11;
  }
  iVar2 = 0;
  if (0 < (int)local_e8) {
    do {
      Geom_BuildSpriteQuad
                (&fStack_88,&DAT_01102150,&fStack_b0,0,0,*(undefined4 *)(in_ECX + 0x18),0xbf800000);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)local_e8);
  }
  fStack_c4 = *pfVar6 + fStack_88;
  fStack_c0 = pfVar6[1] + fStack_84;
  if (local_f6 != '\0') {
    local_e8 = local_fc + 3.1415927;
    local_f0 = *(float *)(*(int *)(in_ECX + 0xd4) + 0x30) * 0.5;
    local_b8 = -0.0 - local_f0;
    fStack_90 = local_b8;
    fStack_8c = local_b8;
    fStack_64 = local_b8;
    fVar7 = (float10)_CIsin();
    local_f4 = (float)fVar7;
    fStack_e0 = local_f4;
    fVar7 = (float10)_CIcos();
    fVar9 = (float)fVar7;
    fVar11 = local_f4 * local_f0;
    fVar8 = fVar9 * local_f0;
    local_e8 = (fVar9 * fStack_90 - local_f4 * fStack_8c) + local_d8;
    fStack_e4 = fVar9 * fStack_8c + local_f4 * fStack_90 + local_d4;
    fStack_e0 = (fVar9 * fStack_64 - fVar11) + local_d8;
    fStack_dc = local_f4 * fStack_64 + fVar8 + local_d4;
    local_f0 = (fVar8 - fVar11) + local_d8;
    local_ec = fVar8 + fVar11 + local_d4;
    fStack_90 = (fVar8 - local_f4 * local_b8) + local_d8;
    fStack_8c = fVar9 * local_b8 + fVar11 + local_d4;
    Geom_BuildQuadBounds
              (&local_e8,&fStack_e0,&local_f0,&fStack_90,&fStack_b0,*(undefined4 *)(in_ECX + 0x18),
               0xbf800000);
    ExceptionList = local_1c;
    return;
  }
  cVar1 = Str_IsBlankWide();
  if (cVar1 == '\0') {
    Motion_GetScaledVelocity(2,param_1 + 0xc,&local_bc,0x3f800000);
    pfVar6 = (float *)(param_1 + 0x30);
    Getter_StaticVecInit();
    cVar1 = Vec4_Equals();
    if (cVar1 != '\0') {
      pfVar6 = &fStack_80;
    }
    FUN_0078d000(2,&fStack_c4,param_1 + 0xc,pfVar6,0,0x3f800000);
    fStack_c0 = (local_b8 - 4.0) + fStack_c0;
  }
  if (*(char *)(param_1 + 0x90) != '\0') {
    local_fc = 0.0;
    local_bc = local_d0 - fStack_2c;
    local_b8 = local_cc - fStack_28;
    fStack_b4 = local_c8 - fStack_24;
    uStack_14 = 0;
    fVar7 = (float10)w__CIsqrt();
    FormatWideStringAlloc(&local_fc,L"%.1fm",(double)fVar7);
    Str_LocalizeDecimalSeparator();
    Motion_GetScaledVelocity(2,&local_fc,&local_d8,0x3f800000);
    pfVar6 = (float *)(param_1 + 0x40);
    Getter_StaticVecInit();
    cVar1 = Vec4_Equals();
    if (cVar1 != '\0') {
      pfVar6 = &fStack_b0;
    }
    FUN_0078d000(2,&fStack_c4,&local_fc,pfVar6,0,0x3f800000);
    StrBuf_Release();
  }
  ExceptionList = local_1c;
  return;
}



// 008ff880  List_FindByKey

/* AI name (med): scans list for entry with matching key */

int * List_FindByKey(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0xb4);
  while( true ) {
    if (puVar1 == *(undefined4 **)(in_ECX + 0xb8)) {
      return (int *)0x0;
    }
    if (*(int *)*puVar1 == param_1) break;
    puVar1 = puVar1 + 1;
  }
  return (int *)*puVar1;
}



// 008ff8b0  Obj_FindAndUpdateEntry

/* AI name (med): Finds entry by id, updates timestamps and vector fields */

void Obj_FindAndUpdateEntry(int param_1,undefined8 param_2,undefined8 param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0xb4);
  for (; puVar1 != *(undefined4 **)(in_ECX + 0xb8); puVar1 = puVar1 + 1) {
    piVar2 = (int *)*puVar1;
    if (*piVar2 == param_1) goto LAB_008ff8d4;
  }
  piVar2 = (int *)0x0;
LAB_008ff8d4:
  *(undefined8 *)(piVar2 + 0x22) = *(undefined8 *)(DAT_0126deec + 0x30);
  *(undefined8 *)(piVar2 + 0x1e) = param_2;
  *(undefined8 *)(piVar2 + 0x20) = param_3;
  piVar2[0x14] = *param_4;
  piVar2[0x15] = param_4[1];
  piVar2[0x16] = param_4[2];
  piVar2[0x17] = param_4[3];
  return;
}



// 008ff920  Class_SetSlotStringRef

/* AI name (med): finds slot and assigns refcounted string */

void Class_SetSlotStringRef(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  LONG LVar3;
  int in_ECX;
  int *piVar4;
  
  for (puVar2 = *(undefined4 **)(in_ECX + 0xb4); puVar2 != *(undefined4 **)(in_ECX + 0xb8);
      puVar2 = puVar2 + 1) {
    piVar4 = (int *)*puVar2;
    if (*piVar4 == param_1) goto LAB_008ff944;
  }
  piVar4 = (int *)0x0;
LAB_008ff944:
  if ((piVar4[3] != 0) && (LVar3 = InterlockedDecrement((LONG *)(piVar4[3] + -4)), LVar3 == 0)) {
    Mem_FreeOrRelease(piVar4[3] + -4,DAT_011e86d8);
  }
  iVar1 = *param_2;
  piVar4[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// 008ff990  Obj_SetFourVec4ById

/* AI name (med): finds entry by id and stores three vec4 fields */

void Obj_SetFourVec4ById(int param_1,int *param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0xb4);
  for (; puVar1 != *(undefined4 **)(in_ECX + 0xb8); puVar1 = puVar1 + 1) {
    piVar2 = (int *)*puVar1;
    if (*piVar2 == param_1) goto LAB_008ff9b4;
  }
  piVar2 = (int *)0x0;
LAB_008ff9b4:
  piVar2[8] = *param_2;
  piVar2[9] = param_2[1];
  piVar2[10] = param_2[2];
  piVar2[0xb] = param_2[3];
  piVar2[0xc] = *param_3;
  piVar2[0xd] = param_3[1];
  piVar2[0xe] = param_3[2];
  piVar2[0xf] = param_3[3];
  piVar2[0x10] = *param_4;
  piVar2[0x11] = param_4[1];
  piVar2[0x12] = param_4[2];
  piVar2[0x13] = param_4[3];
  return;
}



// 008ffa10  Entity_IsEnabledById

/* AI name (med): finds entity by id and checks enabled flag */

uint Entity_IsEnabledById(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  
  puVar1 = *(undefined4 **)(in_ECX + 0xb4);
  for (; puVar1 != *(undefined4 **)(in_ECX + 0xb8); puVar1 = puVar1 + 1) {
    piVar4 = (int *)*puVar1;
    if (*piVar4 == param_1) goto LAB_008ffa37;
  }
  piVar4 = (int *)0x0;
LAB_008ffa37:
  uVar2 = (&g_HandleTable_check)[(piVar4[2] & 0xffffU) * 2];
  if (((uVar2 == piVar4[2]) && ((&g_HandleTable)[(piVar4[2] & 0xffffU) * 2] != 0)) &&
     (uVar2 = Tree_IsAncestorOf(DAT_01959f38), (char)uVar2 != '\0')) {
    uVar3 = Table_GetEntryField_0071eba0();
    uVar2 = Obj_IsValueBelowThreshold(uVar3);
    return uVar2;
  }
  return uVar2 & 0xffffff00;
}



// 008ffab0  Handle_ListContainsValue

/* AI guess (low): Unk_ReturnPackedFlag - Returns packed flag value
   AI name (med): Loops handle list and compares resolved value */

uint Handle_ListContainsValue(uint param_1)

{
  uint in_EAX;
  int in_ECX;
  uint uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0xb4);
  if (piVar2 != *(int **)(in_ECX + 0xb8)) {
    do {
      uVar1 = *(uint *)(*piVar2 + 8) & 0xffff;
      in_EAX = (&g_HandleTable)[uVar1 * 2];
      if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(*piVar2 + 8)) {
        in_EAX = 0;
      }
      if (in_EAX == param_1) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(in_ECX + 0xb8));
  }
  return in_EAX & 0xffffff00;
}



// 008ffb40  Class_FindEntryByKey

/* AI name (med): scans entry list comparing key, returns value */

undefined4 Class_FindEntryByKey(int param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0xb4);
  if (piVar3 != *(int **)(in_ECX + 0xb8)) {
    do {
      uVar2 = *(uint *)(*piVar3 + 8) & 0xffff;
      iVar1 = (&g_HandleTable)[uVar2 * 2];
      if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(*piVar3 + 8)) {
        iVar1 = 0;
      }
      if (iVar1 == param_1) {
        return *(undefined4 *)*piVar3;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(in_ECX + 0xb8));
  }
  return 0;
}



// 008ffc40  Vec_ClearAndFreeBuffer_008ffc40

/* AI name (med): frees buffer and zeroes vector fields */

void Vec_ClearAndFreeBuffer_008ffc40(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 008ffc70  Vector_ClearAndFreeBuffer

/* AI name (med): frees buffer and clears vector pointers */

void Vector_ClearAndFreeBuffer(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 008ffce0  Vector_AllocateInts

/* AI name (med): Allocates storage for count ints, sets pointers */

undefined4 Vector_AllocateInts(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (0x3fffffff < param_1) {
    uVar1 = std::length_error::ctor_dtor();
  }
  iVar2 = std::bad_alloc::ctor_dtor(param_1,uVar1);
  *(int *)(in_ECX + 4) = iVar2;
  *(int *)(in_ECX + 8) = iVar2;
  iVar2 = iVar2 + param_1 * 4;
  *(int *)(in_ECX + 0xc) = iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



// 008ffdd0  Mem_MoveElements

/* AI name (med): memmove wrapper for element moves */

void Mem_MoveElements(undefined4 *param_1,void *param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    iVar1 = *(int *)(in_ECX + 8) - (int)param_3 >> 2;
    _DstSize = iVar1 * 4;
    if (0 < iVar1) {
      memmove_s(param_2,_DstSize,param_3,_DstSize);
    }
    *(void **)(in_ECX + 8) = (void *)(_DstSize + (int)param_2);
  }
  *param_1 = param_2;
  return;
}



// 008ffe70  Vector_FreeAndReset2

/* AI name (med): frees buffer and zeroes three vector fields */

void Vector_FreeAndReset2(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 008ffff0  Buffer_ResetAt14

/* AI name (med): frees buffer at field 0x14 and zeroes */

void Buffer_ResetAt14(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x14),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  return;
}



// 00900020  StrRef_ClearAndFree

/* AI name (med): Clears pointer, releases refcounted string, frees object */

void StrRef_ClearAndFree(int param_1)

{
  LONG LVar1;
  
  *(undefined4 *)(param_1 + 8) = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(param_1 + 0xc) + -4,DAT_011e86d8);
    }
  }
  Mem_FreeOrRelease(param_1,DAT_011e86d8);
  return;
}



// 00900070  sr::HUDNavPoint::vf0F

void __thiscall sr::HUDNavPoint::vf0F(HUDNavPoint *this)

{
  double dVar1;
  rsize_t _DstSize;
  int iVar2;
  int iVar3;
  int *_Src;
  int *_Dst;
  double dVar4;
  double dVar5;
  float fStack_1c;
  
  HUDElement::vf0F();
  if ((this[0xc] != (HUDNavPoint)0x0) && (iVar2 = Table_LookupByHandle_C(), iVar2 != 0)) {
    if (*(char *)(*(int *)(this + 0x18) + 0x464) == '\0') {
      iVar2 = HandleTable_ResolvePtr();
    }
    else {
      Table_LookupIdValue_4();
      iVar2 = Obj_ResolveOrCreateLinked();
    }
    if (iVar2 != 0) {
      FUN_008fe360();
      _Dst = *(int **)(this + 0xb4);
      dVar1 = *(double *)(DAT_0126deec + 0x30);
      if (_Dst != *(int **)(this + 0xb8)) {
        _Src = _Dst + 1;
        do {
          iVar2 = *_Dst;
          dVar5 = *(double *)(iVar2 + 0x68) + *(double *)(iVar2 + 0x60);
          if (((0.0 < *(double *)(iVar2 + 0x68)) && (dVar5 < dVar1)) ||
             ((*(char *)(iVar2 + 0x92) != '\0' && (iVar3 = Handle_ResolveSelfC(), iVar3 == 0)))) {
            StrRef_ClearAndFree(iVar2);
            iVar2 = *(int *)(this + 0xb8) - (int)_Src >> 2;
            if (0 < iVar2) {
              _DstSize = iVar2 * 4;
              memmove_s(_Dst,_DstSize,_Src,_DstSize);
            }
            *(int *)(this + 0xb8) = *(int *)(this + 0xb8) + -4;
          }
          else {
            if ((*(char *)(iVar2 + 0x93) == '\0') && (*(char *)(iVar2 + 0x94) == '\0')) {
              fStack_1c = 1.0;
              if ((0.0 < *(double *)(iVar2 + 0x70)) &&
                 ((0.0 < *(double *)(iVar2 + 0x68) &&
                  (dVar4 = (*(double *)(iVar2 + 0x68) + *(double *)(iVar2 + 0x60)) -
                           *(double *)(iVar2 + 0x70), dVar4 < dVar1)))) {
                fStack_1c = 1.0 - (float)((dVar1 - dVar4) / (dVar5 - dVar4));
              }
              Physics_ApplyPenetrationResponse(iVar2,fStack_1c);
            }
            _Dst = _Dst + 1;
            _Src = _Src + 1;
          }
        } while (_Dst != *(int **)(this + 0xb8));
      }
    }
  }
  return;
}



// 00900230  Entry_RemoveAndReleaseStr

/* AI guess (low): Entry_RemoveAndReleaseStr - Finds pointer entry, releases refcounted string
   AI name (med): Finds pointer entry, releases refcounted string */

void Entry_RemoveAndReleaseStr(int param_1)

{
  int *piVar1;
  rsize_t _DstSize;
  LONG LVar2;
  int iVar3;
  int in_ECX;
  int *_Dst;
  
  _Dst = *(int **)(in_ECX + 0xb4);
  if (_Dst != *(int **)(in_ECX + 0xb8)) {
    while (piVar1 = (int *)*_Dst, *piVar1 != param_1) {
      _Dst = _Dst + 1;
      if (_Dst == *(int **)(in_ECX + 0xb8)) {
        return;
      }
    }
    piVar1[2] = 0;
    if ((piVar1[3] != 0) && (LVar2 = InterlockedDecrement((LONG *)(piVar1[3] + -4)), LVar2 == 0)) {
      Mem_FreeOrRelease(piVar1[3] + -4,DAT_011e86d8);
    }
    Mem_FreeOrRelease(piVar1,DAT_011e86d8);
    iVar3 = *(int *)(in_ECX + 0xb8) - (int)(_Dst + 1) >> 2;
    if (0 < iVar3) {
      _DstSize = iVar3 * 4;
      memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
    }
    *(int *)(in_ECX + 0xb8) = *(int *)(in_ECX + 0xb8) + -4;
  }
  return;
}



// 009002f0  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x00900314) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 00900340  Vec_FreeAndClearI

/* AI name (med): frees buffer and zeroes three fields */

void Vec_FreeAndClearI(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00900370  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x00900394) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 00900410  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (iVar1 != 0) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 00900450  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (iVar1 != 0) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 00900490  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (iVar1 != 0) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 00900520  sr::HUDNavPoint::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

HUDNavPoint * __thiscall sr::HUDNavPoint::ctor_dtor(HUDNavPoint *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e66e36;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  HUDElement::ctor_dtor((HUDElement *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 1;
  if ((_DAT_019420e0 & 1) == 0) {
    _DAT_019420e0 = _DAT_019420e0 | 1;
    DAT_019420d0 = 0x3f800000;
    DAT_019420d4 = 0;
    DAT_019420d8 = 0;
    DAT_019420dc = 0x3f800000;
  }
  *(undefined4 *)(this + 0xe0) = DAT_019420d0;
  *(undefined4 *)(this + 0xe4) = DAT_019420d4;
  *(undefined4 *)(this + 0xe8) = DAT_019420d8;
  *(undefined4 *)(this + 0xec) = DAT_019420dc;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0x138) = 0x437a0000;
  if ((_DAT_019420e0 & 1) == 0) {
    _DAT_019420e0 = _DAT_019420e0 | 1;
    DAT_019420d0 = 0x3f800000;
    DAT_019420d4 = 0;
    DAT_019420d8 = 0;
    DAT_019420dc = 0x3f800000;
  }
  *(undefined4 *)(this + 0x100) = DAT_019420d0;
  *(undefined4 *)(this + 0x104) = DAT_019420d4;
  *(undefined4 *)(this + 0x108) = DAT_019420d8;
  *(undefined4 *)(this + 0x10c) = DAT_019420dc;
  if ((_DAT_0195a160 & 1) == 0) {
    _DAT_0195a160 = _DAT_0195a160 | 1;
    DAT_0195a150 = 0;
    DAT_0195a154 = 0;
    DAT_0195a158 = 0x3f800000;
    DAT_0195a15c = 0x3f800000;
  }
  *(undefined4 *)(this + 0x110) = DAT_0195a150;
  *(undefined4 *)(this + 0x114) = DAT_0195a154;
  *(undefined4 *)(this + 0x118) = DAT_0195a158;
  *(undefined4 *)(this + 0x11c) = DAT_0195a15c;
  if ((_DAT_01279b00 & 1) == 0) {
    _DAT_01279b00 = _DAT_01279b00 | 1;
    DAT_01279af0 = 0x3f800000;
    DAT_01279af4 = 0x3f800000;
    DAT_01279af8 = 0x3f800000;
    DAT_01279afc = 0x3f800000;
  }
  *(undefined4 *)(this + 0x120) = DAT_01279af0;
  *(undefined4 *)(this + 0x124) = DAT_01279af4;
  *(undefined4 *)(this + 0x128) = DAT_01279af8;
  *(undefined4 *)(this + 300) = DAT_01279afc;
  *(undefined4 *)(this + 0x130) = 0x3f000000;
  *(undefined4 *)(this + 0x134) = 0x40000000;
  ExceptionList = local_c;
  return this;
}



// 009007a0  sr::HUDNavPoint::vf15

undefined4 __thiscall sr::HUDNavPoint::vf15(void)

{
  return 10;
}



// 009007f0  Class_ReleaseBufferAndFree

/* AI name (med): frees buffer, zeroes fields, conditional free */

void Class_ReleaseBufferAndFree(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x14),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00900840  Fill_DwordCopyRange

/* AI name (med): copies dword value count times, returns end pointer */

undefined4 * Fill_DwordCopyRange(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = param_2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    puVar2 = puVar2 + 1;
  }
  return param_1 + param_2;
}



// 00900870  Fill_DwordCopyRange

/* AI name (med): copies dword value count times, returns end pointer */

undefined4 * Fill_DwordCopyRange(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = param_2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    puVar2 = puVar2 + 1;
  }
  return param_1 + param_2;
}



// 009008a0  Vec_InsertCountDwords

/* AI name (med): Grows dword vector and inserts count elements */

void Vec_InsertCountDwords(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int extraout_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  param_3 = (undefined4 *)*param_3;
  iVar5 = *(int *)(in_ECX + 4);
  if (iVar5 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(in_ECX + 0xc) - iVar5 >> 2;
  }
  if (param_2 != 0) {
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 2;
    }
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar5 = extraout_ECX;
    }
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 2;
    }
    if (uVar4 < iVar1 + param_2) {
      if (0x3fffffff - (uVar4 >> 1) < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 + (uVar4 >> 1);
      }
      if (iVar5 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 2;
      }
      if (uVar4 < iVar1 + param_2) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(in_ECX + 8) - iVar5 >> 2;
        }
        uVar4 = iVar5 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar4,0);
      uVar2 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar2 = Fill_DwordCopyRange(uVar2,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar5 = *(int *)(in_ECX + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - iVar5 >> 2;
      }
      if (iVar5 != 0) {
        Mem_FreeOrRelease(iVar5,DAT_011e86d8);
      }
      *(int *)(in_ECX + 4) = iVar1;
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar4 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar3) * 4;
      return;
    }
    iVar1 = *(int *)(in_ECX + 8);
    iVar5 = param_2 * 4;
    if ((uint)(iVar1 - param_1 >> 2) < param_2) {
      w_memmove_s(param_1,iVar1,iVar5 + param_1);
      Fill_DwordCopyRange(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),
                          &param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      Mem_FillPtrRange(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    Mem_FillPtrRange(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 00900a60  Vector_InsertRangeDwordsC

/* AI name (med): Grows dword vector, inserts count copies, length_error check */

void Vector_InsertRangeDwordsC(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int extraout_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  param_3 = (undefined4 *)*param_3;
  iVar5 = *(int *)(in_ECX + 4);
  if (iVar5 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(in_ECX + 0xc) - iVar5 >> 2;
  }
  if (param_2 != 0) {
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 2;
    }
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar5 = extraout_ECX;
    }
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 2;
    }
    if (uVar4 < iVar1 + param_2) {
      if (0x3fffffff - (uVar4 >> 1) < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 + (uVar4 >> 1);
      }
      if (iVar5 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 2;
      }
      if (uVar4 < iVar1 + param_2) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(in_ECX + 8) - iVar5 >> 2;
        }
        uVar4 = iVar5 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar4,0);
      uVar2 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar2 = Fill_DwordCopyRange(uVar2,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar5 = *(int *)(in_ECX + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - iVar5 >> 2;
      }
      if (iVar5 != 0) {
        Mem_FreeOrRelease(iVar5,DAT_011e86d8);
      }
      *(int *)(in_ECX + 4) = iVar1;
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar4 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar3) * 4;
      return;
    }
    iVar1 = *(int *)(in_ECX + 8);
    iVar5 = param_2 * 4;
    if ((uint)(iVar1 - param_1 >> 2) < param_2) {
      w_memmove_s(param_1,iVar1,iVar5 + param_1);
      Fill_DwordCopyRange(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),
                          &param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      Algo_FillDwordRange(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    Algo_FillDwordRange(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 00900c20  Fill_DwordRepeat

/* AI name (med): fills count dwords from value, returns end */

undefined4 * Fill_DwordRepeat(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = param_2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    puVar2 = puVar2 + 1;
  }
  return param_1 + param_2;
}



// 00900c80  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66e84;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105af4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::HUDNavPoint");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01957930,0x11,0xc0,8,&DAT_00f5e8c0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_009007b0;
  DAT_0195a14c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00900d80  sr::HUDNavPoint::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x00900ecc) */
/* WARNING: Removing unreachable block (ram,0x00900f63) */

void __thiscall sr::HUDNavPoint::ctor_dtor(HUDNavPoint *this)

{
  int iVar1;
  uint uVar2;
  LONG LVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStackY_b4 [128];
  int iStack_18;
  int iStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e66ec4;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x8c);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 2;
  if (*(int **)(this + 0xd4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xd4) + 0x1c))(uVar2);
  }
  if (*(int **)(this + 0xf4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xf4) + 0x1c))();
  }
  if (*(int **)(this + 0xf8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xf8) + 0x1c))();
  }
  if (*(int **)(this + 0xfc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xfc) + 0x1c))();
  }
  if (*(int *)(this + 0xc4) == 0) {
    iStack_18 = 0;
  }
  else {
    iStack_18 = *(int *)(this + 200) - *(int *)(this + 0xc4) >> 2;
  }
  iStack_14 = 0;
  if (0 < iStack_18) {
    do {
      iVar6 = 0;
      iVar1 = *(int *)(*(int *)(this + 0xc4) + iStack_14 * 4);
      if (*(int *)(iVar1 + 0x14) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14) >> 2;
      }
      if (iVar4 != 0) {
        do {
          (**(code **)(**(int **)(*(int *)(iVar1 + 0x14) + iVar6 * 4) + 0x1c))();
          iVar6 = iVar6 + 1;
        } while (iVar6 != iVar4);
      }
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x14) != 0) {
          Mem_FreeOrRelease(*(int *)(iVar1 + 0x14),DAT_011e86d8);
        }
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(undefined4 *)(iVar1 + 0x18) = 0;
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        Mem_FreeOrRelease(iVar1,DAT_011e86d8);
      }
      iStack_14 = iStack_14 + 1;
    } while (iStack_14 < iStack_18);
  }
  if (*(int *)(this + 0xc4) != *(int *)(this + 200)) {
    *(int *)(this + 200) = *(int *)(this + 0xc4);
  }
  piVar5 = *(int **)(this + 0xb4);
  if (piVar5 != *(int **)(this + 0xb8)) {
    do {
      iVar1 = *piVar5;
      *(undefined4 *)(iVar1 + 8) = 0;
      if (iVar1 != 0) {
        if ((*(int *)(iVar1 + 0xc) != 0) &&
           (LVar3 = InterlockedDecrement((LONG *)(*(int *)(iVar1 + 0xc) + -4)), LVar3 == 0)) {
          Mem_FreeOrRelease(*(int *)(iVar1 + 0xc) + -4,DAT_011e86d8);
        }
        Mem_FreeOrRelease(iVar1,DAT_011e86d8);
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(this + 0xb8));
  }
  if (*(int *)(this + 0xb4) != *(int *)(this + 0xb8)) {
    *(int *)(this + 0xb8) = *(int *)(this + 0xb4);
  }
  if (*(int *)(this + 0xc4) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xc4),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  if (*(int *)(this + 0xb4) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xb4),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  local_4 = 0xffffffff;
  HUDElement::ctor_dtor((HUDElement *)this);
  ExceptionList = local_c;
  return;
}



// 00900ff0  Vec_InitRange

/* AI name (med): Initializes vector slot from range */

void Vec_InitRange(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(in_ECX + 8) - iVar1 >> 2 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - iVar1 >> 2;
  }
  Vec_InsertCountDwords(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 00901040  Vec_InitRange2

/* AI name (med): Initializes vector slot from range, variant */

void Vec_InitRange2(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(in_ECX + 8) - iVar1 >> 2 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - iVar1 >> 2;
  }
  Vector_InsertRangeDwordsC(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 00901090  Vec4_InsertRange2

/* AI name (med): inserts dword range with growth and memmove */

void Vec4_InsertRange2(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int extraout_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  param_3 = (undefined4 *)*param_3;
  iVar5 = *(int *)(in_ECX + 4);
  if (iVar5 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(in_ECX + 0xc) - iVar5 >> 2;
  }
  if (param_2 != 0) {
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 2;
    }
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar5 = extraout_ECX;
    }
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 2;
    }
    if (uVar4 < iVar1 + param_2) {
      if (0x3fffffff - (uVar4 >> 1) < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 + (uVar4 >> 1);
      }
      if (iVar5 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 2;
      }
      if (uVar4 < iVar1 + param_2) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(in_ECX + 8) - iVar5 >> 2;
        }
        uVar4 = iVar5 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar4,0);
      uVar2 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar2 = Fill_DwordRepeat(uVar2,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar5 = *(int *)(in_ECX + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - iVar5 >> 2;
      }
      if (iVar5 != 0) {
        Mem_FreeOrRelease(iVar5,DAT_011e86d8);
      }
      *(int *)(in_ECX + 4) = iVar1;
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar4 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar3) * 4;
      return;
    }
    iVar1 = *(int *)(in_ECX + 8);
    iVar5 = param_2 * 4;
    if ((uint)(iVar1 - param_1 >> 2) < param_2) {
      w_memmove_s(param_1,iVar1,iVar5 + param_1);
      Fill_DwordRepeat(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3
                      );
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      Copy_DwordRange2(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    Copy_DwordRange2(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 00901280  sr::HUDNavPoint::vf00

HUDNavPoint * __thiscall sr::HUDNavPoint::vf00(HUDNavPoint *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 009012b0  Vec_ReserveDwords

/* AI name (med): Reserves dword capacity with length check */

void Vec_ReserveDwords(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint extraout_EDX;
  uint uVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e66ee0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar4 = param_1;
  if (0x3fffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar4 = extraout_EDX;
  }
  iVar5 = 0;
  if (*(int *)(in_ECX + 4) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
  }
  if (uVar2 < uVar4) {
    iVar3 = std::bad_alloc::ctor_dtor(uVar4,0);
    local_8 = 0;
    Copy_DwordRangeOptional(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
    iVar1 = *(int *)(in_ECX + 4);
    if (iVar1 != 0) {
      iVar5 = *(int *)(in_ECX + 8) - iVar1 >> 2;
      Mem_FreeOrRelease(iVar1,DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar3 + param_1 * 4;
    *(int *)(in_ECX + 8) = iVar3 + iVar5 * 4;
    *(int *)(in_ECX + 4) = iVar3;
  }
  ExceptionList = local_10;
  return;
}



// 00901379  Catch_All@00901379

void Catch_All_00901379(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00901440  Wrap_008ffdd0

/* AI name (med): Calls helpers 00901090 and 008ffdd0 */

void Wrap_008ffdd0(uint param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    Vec4_InsertRange2(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    Mem_MoveElements(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  return;
}



// 009014b0  sr::HUDNavPoint::vf01

void __thiscall sr::HUDNavPoint::vf01(HUDNavPoint *this,int *param_2,uint *param_3,int param_4)

{
  undefined *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined **ppuVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_36 [6];
  int iStack_30;
  int iStack_2c;
  undefined **local_28;
  undefined4 uStack_24;
  undefined **ppuStack_20;
  int local_1c;
  undefined **ppuStack_18;
  undefined1 auStack_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e66f16;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_36 + -0x12);
  ExceptionList = &local_c;
  iVar7 = param_4;
  uVar4 = Table_FindIndexBinary(param_3,DAT_0195a14c);
  HUDElement::vf01((HUDElement *)this,param_2,uVar4,iVar7);
  if (*(int *)(param_4 + 0xc) < 1) {
    if ((*param_3 & 0xfff00000) < 0x400000) {
      *(undefined4 *)(this + 0xd4) = 0;
    }
    else {
      uVar4 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_01957920,uVar3);
      *(undefined4 *)(this + 0xd4) = uVar4;
    }
    Wrap_008ffdd0(0x15,0);
    (**(code **)(*param_2 + 0x18))(&local_28,4);
    iStack_2c = 0;
    if (0 < (int)local_28) {
      do {
        (**(code **)(*param_2 + 0x18))(&local_1c,4);
        ppuVar5 = (undefined **)Mem_AllocWithTlsHeap(0x20,DAT_011e86d8);
        local_28 = ppuVar5;
        if (ppuVar5 == (undefined **)0x0) {
          std::exception::exception((exception *)&ppuStack_20,&PTR_s_bad_allocation_01105af4,1);
          ppuStack_20 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&ppuStack_20,(ThrowInfo *)&DAT_01050758);
        }
        ppuVar5[5] = (undefined *)0x0;
        ppuVar5[6] = (undefined *)0x0;
        ppuVar5[7] = (undefined *)0x0;
        local_c = (void *)0xffffffff;
        (**(code **)(*param_2 + 0x18))(ppuVar5,8);
        (**(code **)(*param_2 + 0x18))(ppuVar5 + 2,8);
        (**(code **)(*param_2 + 0x18))(auStack_14,4);
        Vec_ReserveDwords(param_2);
        iStack_30 = 0;
        if (0 < (int)param_2) {
          do {
            uStack_24 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_01957920);
            puVar1 = ppuVar5[5];
            if ((puVar1 == (undefined *)0x0) ||
               ((uint)((int)ppuVar5[7] - (int)puVar1 >> 2) <=
                (uint)((int)ppuVar5[6] - (int)puVar1 >> 2))) {
              Vec_InsertCountDwords(ppuVar5[6],1,&uStack_24);
            }
            else {
              puVar2 = (undefined4 *)ppuVar5[6];
              *puVar2 = uStack_24;
              ppuVar5[6] = (undefined *)(puVar2 + 1);
            }
            iStack_30 = iStack_30 + 1;
          } while (iStack_30 < (int)param_2);
          ppuVar5 = ppuStack_20;
        }
        *(undefined ***)(*(int *)(this + 0xc4) + local_1c * 4) = ppuVar5;
        iStack_2c = iStack_2c + 1;
      } while (iStack_2c < (int)local_28);
    }
    iVar7 = 0;
    do {
      if (*(int *)(iVar7 + *(int *)(this + 0xc4)) == 0) {
        iVar6 = Mem_AllocWithTlsHeap(0x20,DAT_011e86d8);
        if (iVar6 == 0) {
          std::exception::exception((exception *)&ppuStack_18,&PTR_s_bad_allocation_01105af4,1);
          ppuStack_18 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&ppuStack_18,(ThrowInfo *)&DAT_01050758);
        }
        *(undefined4 *)(iVar6 + 0x14) = 0;
        *(undefined4 *)(iVar6 + 0x18) = 0;
        *(undefined4 *)(iVar6 + 0x1c) = 0;
        uStack_4 = 0xffffffff;
        *(int *)(iVar7 + *(int *)(this + 0xc4)) = iVar6;
      }
      iVar7 = iVar7 + 4;
    } while (iVar7 < 0x54);
    if ((*param_3 & 0xfff00000) < 0x500000) {
      *(undefined4 *)(this + 0xf4) = 0;
    }
    else {
      (**(code **)(*param_2 + 0x18))(this + 0xe0,0x10);
      (**(code **)(*param_2 + 0x18))(this + 0xf0,4);
      uVar4 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_01957920);
      *(undefined4 *)(this + 0xf4) = uVar4;
    }
    if ((*param_3 & 0xfff00000) < 0x700000) {
      *(undefined4 *)(this + 0xf8) = 0;
      *(undefined4 *)(this + 0xfc) = 0;
    }
    else {
      uVar4 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_01957920);
      *(undefined4 *)(this + 0xf8) = uVar4;
      uVar4 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_01957920);
      *(undefined4 *)(this + 0xfc) = uVar4;
      (**(code **)(*param_2 + 0x18))(this + 0x100,0x10);
      (**(code **)(*param_2 + 0x18))(this + 0x110,0x10);
      (**(code **)(*param_2 + 0x18))(this + 0x120,0x10);
      (**(code **)(*param_2 + 0x18))(this + 0x130,4);
      (**(code **)(*param_2 + 0x18))(this + 0x134,4);
    }
    if (0x5fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x138,4);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00901870  std::bad_alloc::ctor_dtor

int std::bad_alloc::ctor_dtor
              (int param_1,int *param_2,undefined4 *param_3,undefined4 param_4,undefined4 *param_5,
              undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,undefined8 param_9,
              undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined1 param_13,
              undefined1 param_14)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  LONG LVar4;
  undefined8 *puVar5;
  int in_ECX;
  undefined4 *local_10;
  undefined **local_c [3];
  
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(0xa0,DAT_011e86d8);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01105af4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar3[2] = 0;
  puVar3[3] = 0;
  *puVar3 = *(undefined4 *)(in_ECX + 0xd0);
  *(int *)(in_ECX + 0xd0) = *(int *)(in_ECX + 0xd0) + 1;
  puVar3[1] = 0;
  if (param_1 == 0) {
    puVar3[2] = 0;
  }
  else {
    puVar3[2] = *(undefined4 *)(param_1 + 4);
  }
  *(bool *)((int)puVar3 + 0x92) = param_1 != 0;
  local_10 = puVar3;
  if ((puVar3[3] != 0) && (LVar4 = InterlockedDecrement((LONG *)(puVar3[3] + -4)), LVar4 == 0)) {
    Mem_FreeOrRelease(puVar3[3] + -4,DAT_011e86d8);
  }
  iVar1 = *param_2;
  puVar3[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  puVar3[4] = *param_3;
  puVar3[5] = param_3[1];
  puVar3[6] = param_3[2];
  puVar3[7] = param_4;
  puVar3[8] = *param_5;
  puVar3[9] = param_5[1];
  puVar3[10] = param_5[2];
  puVar3[0xb] = param_5[3];
  puVar3[0xc] = *param_6;
  puVar3[0xd] = param_6[1];
  puVar3[0xe] = param_6[2];
  puVar3[0xf] = param_6[3];
  puVar3[0x10] = *param_7;
  puVar3[0x11] = param_7[1];
  puVar3[0x12] = param_7[2];
  puVar3[0x13] = param_7[3];
  puVar3[0x14] = *param_8;
  puVar3[0x15] = param_8[1];
  puVar3[0x16] = param_8[2];
  puVar3[0x17] = param_8[3];
  puVar5 = (undefined8 *)(DAT_0126deec + 0x30);
  *(undefined8 *)(puVar3 + 0x18) = *(undefined8 *)(DAT_0126deec + 0x30);
  *(undefined8 *)(puVar3 + 0x1a) = param_9;
  *(undefined8 *)(puVar3 + 0x1c) = param_10;
  *(undefined8 *)(puVar3 + 0x1e) = param_11;
  *(undefined8 *)(puVar3 + 0x20) = param_12;
  *(undefined8 *)(puVar3 + 0x22) = *puVar5;
  *(undefined1 *)(puVar3 + 0x24) = param_13;
  *(undefined1 *)((int)puVar3 + 0x91) = param_14;
  *(undefined1 *)((int)puVar3 + 0x93) = 0;
  *(undefined1 *)(puVar3 + 0x25) = 0;
  iVar1 = *(int *)(in_ECX + 0xb4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xbc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 0xb8) - iVar1 >> 2)))
  {
    Vector_InsertRangeDwordsC(*(undefined4 *)(in_ECX + 0xb8),1,&local_10);
    return *(int *)(in_ECX + 0xd0) + -1;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0xb8);
  *puVar2 = puVar3;
  *(undefined4 **)(in_ECX + 0xb8) = puVar2 + 1;
  return *(int *)(in_ECX + 0xd0) + -1;
}



// 00901a90  Global_ReleaseSingleton_0195A164

/* AI name (med): Releases global singleton pointer and clears it */

void Global_ReleaseSingleton_0195A164(void)

{
  if (DAT_0195a164 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a164)(1);
  }
  DAT_0195a164 = (undefined4 *)0x0;
  return;
}



// 00901b40  sr::HUDSinglePlayer::vf01

void __thiscall
sr::HUDSinglePlayer::vf01(HUDSinglePlayer *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_0195a164);
  HUDElement::vf01((HUDElement *)this,param_2,uVar1,iVar2);
  if ((*(int *)(param_4 + 0xc) < 1) && (0x1fffff < (*param_3 & 0xfff00000))) {
    (**(code **)(*param_2 + 0x18))(this + 200,4);
    (**(code **)(*param_2 + 0x18))(this + 0xcc,8);
    (**(code **)(*param_2 + 0x18))(this + 0xd4,4);
    (**(code **)(*param_2 + 0x18))(this + 0xd8,4);
    (**(code **)(*param_2 + 0x18))(this + 0xf0,4);
    (**(code **)(*param_2 + 0x18))(this + 0xe0,0x10);
  }
  return;
}



// 00901c00  sr::HUDSinglePlayer::vf02

void __thiscall sr::HUDSinglePlayer::vf02(HUDSinglePlayer *this,int *param_2,int param_3)

{
  HUDElement::vf02((HUDElement *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 200,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xcc,8);
    (**(code **)(*param_2 + 0x1c))(this + 0xd4,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xd8,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xf0,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xe0,0x10);
  }
  return;
}



// 00901c90  sr::HUDSinglePlayer::vf0F

void __thiscall sr::HUDSinglePlayer::vf0F(HUDSinglePlayer *this)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  double dVar6;
  undefined1 auStack_56 [10];
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e66f48;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  HUDElement::vf0F((HUDElement *)this,DAT_01106d90 ^ (uint)(auStack_56 + -10));
  if (this[0xc] == (HUDSinglePlayer)0x0) {
    ExceptionList = local_1c;
    return;
  }
  iVar3 = Table_LookupByHandle_C();
  if (iVar3 == 0) {
    ExceptionList = local_1c;
    return;
  }
  iVar3 = HandleTable_ResolvePtr();
  if (iVar3 == 0) {
    ExceptionList = local_1c;
    return;
  }
  cVar2 = Str_IsBlankWide();
  if (cVar2 != '\0') {
    ExceptionList = local_1c;
    return;
  }
  local_4c = 0;
  local_14 = 0;
  uVar4 = Handle_ResolveSelfPtr();
  uVar4 = Text_ExpandTimeTokens(&local_48,this + 0xb0,this + 0xb4,uVar4);
  SmartPtr_AssignRefcounted(uVar4);
  StrBuf_Release();
  Wrap_Fwd_0078bb50(this + 0xcc,*(undefined4 *)(this + 0xd4),*(undefined4 *)(this + 0xd8),&local_38)
  ;
  if (*(double *)(this + 0x100) <= 0.0) {
    local_30 = *(float *)(this + 0x120);
    local_2c = *(float *)(this + 0x124);
code_r0x00901f3c:
    local_28 = *(float *)(this + 0x128);
    local_24 = *(float *)(this + 300);
    goto code_r0x00901f52;
  }
  dVar6 = (*(double *)(DAT_0126deec + 0x30) - *(double *)(this + 0xf8)) / *(double *)(this + 0x100);
  fVar5 = ((float)dVar6 - (float)(int)dVar6) * 4.0;
  switch((int)fVar5) {
  case 0:
    local_30 = *(float *)(this + 0x120);
    local_2c = *(float *)(this + 0x124);
    goto code_r0x00901f3c;
  case 1:
    fVar5 = fVar5 - 1.0;
    break;
  case 2:
    local_30 = *(float *)(this + 0x110);
    local_2c = *(float *)(this + 0x114);
    local_28 = *(float *)(this + 0x118);
    local_24 = *(float *)(this + 0x11c);
    goto LAB_00901f58;
  case 3:
    fVar5 = (3.0 - fVar5) + 1.0;
    break;
  default:
    goto LAB_00901f58;
  }
  fVar1 = 1.0 - fVar5;
  local_30 = fVar1 * *(float *)(this + 0x120) + *(float *)(this + 0x110) * fVar5;
  local_2c = *(float *)(this + 0x124) * fVar1 + *(float *)(this + 0x114) * fVar5;
  local_28 = *(float *)(this + 0x128) * fVar1 + *(float *)(this + 0x118) * fVar5;
  local_24 = *(float *)(this + 300) * fVar1 + *(float *)(this + 0x11c) * fVar5;
code_r0x00901f52:
LAB_00901f58:
  local_48 = *(float *)(*(int *)(this + 0x18) + 0x474);
  local_44 = *(float *)(*(int *)(this + 0x18) + 0x478);
  Motion_GetScaledVelocity(*(undefined4 *)(this + 0xf0),&local_4c,&local_40,0x3f800000);
  local_3c = local_44 * 0.2 * 0.5 + local_3c;
  local_34 = local_44 - local_3c;
  local_38 = local_48 * 0.5 - local_40 * 0.5;
  FUN_0078d000(*(undefined4 *)(this + 0xf0),&local_38,&local_4c,&local_30,0,0x3f800000);
  StrBuf_Release();
  ExceptionList = local_1c;
  return;
}



// 00902070  Wrap_ArrayCopyElems

/* AI guess (low): Wrap_Call_004462f0 - Thin wrapper around one helper
   AI name (med): Thin wrapper around array element copy */

void Wrap_ArrayCopyElems(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyElems0x2c(param_1,param_2,param_3);
  return;
}



// 009020c0  sr::HUDSinglePlayer::ctor_dtor

HUDSinglePlayer * __thiscall
sr::HUDSinglePlayer::ctor_dtor(HUDSinglePlayer *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e66f86;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  HUDElement::ctor_dtor((HUDElement *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  ExceptionList = local_c;
  return this;
}



// 00902130  sr::HUDSinglePlayer::vf15

undefined4 __thiscall sr::HUDSinglePlayer::vf15(void)

{
  return 0xd;
}



// 00902170  sr::HUDSinglePlayer::ctor_dtor

void __thiscall sr::HUDSinglePlayer::ctor_dtor(HUDSinglePlayer *this)

{
  uint uVar1;
  LONG LVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e66fc6;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  Vec_ClearStride2C(uVar1);
  if (*(int *)(this + 0xb0) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0xb0) + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xb0) + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  HUDElement::ctor_dtor((HUDElement *)this);
  ExceptionList = local_c;
  return;
}



// 00902200  Vec44_AssignFrom

/* AI name (med): assigns 0x2c-byte records, reallocating when needed */

void Vec44_AssignFrom(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  
  iVar2 = param_1;
  if (in_ECX == param_1) {
    return;
  }
  if (*(int *)(param_1 + 4) != 0) {
    iVar6 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
    iVar1 = iVar6 >> 0x1f;
    iVar6 = iVar6 / 0x2c + iVar1;
    uVar7 = iVar6 - iVar1;
    if (iVar6 != iVar1) {
      iVar1 = *(int *)(in_ECX + 4);
      if (iVar1 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (*(int *)(in_ECX + 8) - iVar1) / 0x2c;
      }
      if (uVar7 <= uVar4) {
        uVar5 = Array_CopyEntries2C(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8),iVar1);
        Array_DestroyElemRange(uVar5,*(undefined4 *)(in_ECX + 8));
        if (*(int *)(iVar2 + 4) == 0) {
          *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
          return;
        }
        *(int *)(in_ECX + 8) =
             ((*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 0x2c) * 0x2c + *(int *)(in_ECX + 4);
        return;
      }
      if (iVar1 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (*(int *)(in_ECX + 0xc) - iVar1) / 0x2c;
      }
      if (uVar7 <= uVar4) {
        iVar6 = Vec_CountStride44();
        iVar6 = iVar6 * 0x2c + *(int *)(iVar2 + 4);
        Array_CopyEntries2C(*(int *)(iVar2 + 4),iVar6,iVar1);
        uVar5 = Wrap_ArrayCopyElems(iVar6,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(in_ECX + 8));
        *(undefined4 *)(in_ECX + 8) = uVar5;
        return;
      }
      if (iVar1 != 0) {
        Array_DestroyElemRange(iVar1,*(undefined4 *)(in_ECX + 8));
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
      }
      uVar5 = Vec_CountStride44();
      cVar3 = Class_ReserveRecords(uVar5);
      if (cVar3 == '\0') {
        return;
      }
      uVar5 = Wrap_ArrayCopyElems(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                                  *(undefined4 *)(in_ECX + 4));
      *(undefined4 *)(in_ECX + 8) = uVar5;
      return;
    }
  }
  RecordVector_Assign(&param_1,*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
  return;
}



// 00902380  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e67014;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105b18,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::HUDSinglePlayer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01957930,0x11,0x232,5,&DAT_00f5e968);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00902140;
  DAT_0195a164 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00902480  sr::HUDSinglePlayer::vf00

HUDSinglePlayer * __thiscall sr::HUDSinglePlayer::vf00(HUDSinglePlayer *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 009024b0  Class_SetOwnerAndDefaults

/* AI name (med): sets owner pointer and default state values */

void Class_SetOwnerAndDefaults(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xb0) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xb0) + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0xb0) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(in_ECX + 0xb0) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  Vec44_AssignFrom(param_2);
  if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0xc4) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(param_3 + 4);
  }
  *(undefined8 *)(in_ECX + 0x100) = 0xbff0000000000000;
  if ((DAT_01942bf0 & 1) == 0) {
    DAT_01942bf0 = DAT_01942bf0 | 1;
    DAT_01942be0 = 0;
    DAT_01942be4 = 0;
    DAT_01942be8 = 0;
    DAT_01942bec = 0;
  }
  *(undefined4 *)(in_ECX + 0x110) = DAT_01942be0;
  *(undefined4 *)(in_ECX + 0x114) = DAT_01942be4;
  *(undefined4 *)(in_ECX + 0x118) = DAT_01942be8;
  *(undefined4 *)(in_ECX + 0x11c) = DAT_01942bec;
  *(undefined4 *)(in_ECX + 0x120) = *param_4;
  *(undefined4 *)(in_ECX + 0x124) = param_4[1];
  *(undefined4 *)(in_ECX + 0x128) = param_4[2];
  *(undefined4 *)(in_ECX + 300) = param_4[3];
  return;
}


