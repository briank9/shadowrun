// Ghidra decompile of Shadowrun.exe - chunk 53

// 00a9adb0  Pulley_WriteParams

/* AI name (high): writes TYPE_PULLEY pivots, rope length and leverage */

void Pulley_WriteParams(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  short *psVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  char *pcVar5;
  
  puVar4 = param_1;
  if (DAT_01161b08 == -1) {
    Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    puVar3 = &param_1;
    pcVar5 = "TYPE_PULLEY";
    FUN_00bd9210("TYPE_PULLEY",puVar3);
    Accessor_GetField8();
    Table_FindNameIgnoreCase(pcVar5,puVar3);
    DAT_01161b08 = (short)param_1;
  }
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar2 = (short *)FUN_00bd9170(0);
  *psVar2 = DAT_01161b08;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"fixedPivotAinWorld");
  puVar3 = (undefined4 *)Array_ElementAddr16(0);
  *puVar3 = *puVar4;
  puVar3[1] = puVar4[1];
  puVar3[2] = puVar4[2];
  puVar3[3] = puVar4[3];
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"fixedPivotBinWorld");
  puVar4 = (undefined4 *)Array_ElementAddr16(0);
  *puVar4 = *unaff_EDI;
  puVar4[1] = unaff_EDI[1];
  puVar4[2] = unaff_EDI[2];
  puVar4[3] = unaff_EDI[3];
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"ropeLength");
  puVar4 = (undefined4 *)Array_ElementAddr4(0);
  uVar1 = unaff_ESI[1];
  *puVar4 = param_2;
  Symbol_LookupStringOffset(*unaff_ESI,uVar1,"leverageOnBodyB");
  puVar4 = (undefined4 *)Array_ElementAddr4(0);
  *puVar4 = param_3;
  return;
}



// 00a9afd0  Serialize_AtomsBridge

/* AI name (high): Serializes atoms and bridgeAtom entries */

void Serialize_AtomsBridge(undefined4 param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 local_10 [8];
  undefined1 local_8 [8];
  
  Xml_FindChildNode(param_2,"atoms");
  if (DAT_01161b10 == -1) {
    DAT_01161b10 = FUN_00a999b0();
  }
  uVar2 = *param_2;
  puVar1 = local_10;
  Xml_FindChildOffsetPair(local_8,"bridgeAtom");
  Obj_CopyPairFromCall(puVar1);
  HkConstraint_WriteBridgeType(uVar2);
  return;
}



// 00a9b040  Xml_WriteBridgeAtom

/* AI name (med): writes atoms group and bridgeAtom element */

void Xml_WriteBridgeAtom(undefined4 param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 local_10 [8];
  undefined1 local_8 [8];
  
  Xml_FindChildNode(param_2,"atoms");
  if (DAT_01161b14 == -1) {
    DAT_01161b14 = FUN_00a999b0();
  }
  uVar2 = *param_2;
  puVar1 = local_10;
  Xml_FindChildOffsetPair(local_8,"bridgeAtom");
  Obj_CopyPairFromCall(puVar1);
  HkConstraint_WriteBridgeType(uVar2);
  return;
}



// 00a9b0b0  Atoms_AddBridgeAtom

/* AI name (med): Adds bridgeAtom entries to atoms list */

void Atoms_AddBridgeAtom(undefined4 param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 local_10 [8];
  undefined1 local_8 [8];
  
  Xml_FindChildNode(param_2,"atoms");
  if (DAT_01161b18 == -1) {
    DAT_01161b18 = FUN_00a999b0();
  }
  uVar2 = *param_2;
  puVar1 = local_10;
  Xml_FindChildOffsetPair(local_8,"bridgeAtom");
  Obj_CopyPairFromCall(puVar1);
  HkConstraint_WriteBridgeType(uVar2);
  return;
}



// 00a9b120  Physics_LoadBallSocketConfig

/* AI name (high): parses atoms, basisB, rotations, angLimit strings */

void Physics_LoadBallSocketConfig(undefined4 param_1,undefined4 param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  Xml_FindChildNode(param_2,"atoms");
  Vec2_Assign(param_1);
  if (DAT_01161b1c == -1) {
    DAT_01161b1c = FUN_00a999b0();
  }
  Symbol_LookupStringOffset(local_70,local_6c,"basisB");
  Obj_CopyPairFromCall(&local_68);
  Symbol_LookupStringOffset(local_68,local_64,&DAT_00fcfbe0);
  pfVar1 = (float *)Array_ElementAddr16(0);
  local_38 = *pfVar1;
  local_34 = pfVar1[1];
  local_30 = pfVar1[2];
  local_2c = pfVar1[3];
  Symbol_LookupStringOffset(local_68,local_64,"perp2FreeAxis");
  pfVar1 = (float *)Array_ElementAddr16(0);
  local_14 = pfVar1[1];
  local_18 = *pfVar1;
  local_10 = pfVar1[2];
  local_c = pfVar1[3];
  local_28 = local_30 * local_14 - local_34 * local_10;
  local_24 = local_38 * local_10 - local_18 * local_30;
  local_20 = local_18 * local_34 - local_38 * local_14;
  local_1c = 0;
  Symbol_LookupStringOffset(local_70,local_6c,"basisA");
  uVar2 = FUN_00bd9110(&local_38);
  puVar7 = local_50;
  Xml_FindChildOffsetPair(local_48,"rotations");
  uVar3 = Obj_CopyPairFromCall(puVar7);
  Serialize_WriteRotationsAction(uVar3,uVar2);
  Symbol_LookupStringOffset(local_70,local_6c,"angularLimitsTauFactor");
  Symbol_LookupStringOffset(local_70,local_6c,"maxAngle");
  Symbol_LookupStringOffset(local_70,local_6c,"minAngle");
  puVar4 = (undefined4 *)Array_ElementAddr4(0);
  puVar5 = (undefined4 *)Array_ElementAddr4(0);
  puVar6 = (undefined4 *)Array_ElementAddr4(0);
  uVar2 = *puVar4;
  uVar3 = *puVar5;
  uVar10 = *puVar6;
  puVar7 = local_48;
  uVar9 = 0;
  uVar8 = 1;
  Xml_FindChildOffsetPair(local_40,"angLimit");
  Obj_CopyPairFromCall(puVar7);
  Havok_SetAngularLimitProps(uVar8,uVar9,uVar10,uVar3,uVar2);
  uVar2 = 0;
  puVar7 = local_40;
  Xml_FindChildOffsetPair(local_48,"2dAng");
  Obj_CopyPairFromCall(puVar7);
  Havok_SetFreeRotationAxis(uVar2);
  return;
}



// 00a9b390  Atoms_AddBridgeAtomB

/* AI name (med): Adds bridgeAtom entries to atoms list */

void Atoms_AddBridgeAtomB(undefined4 param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 local_10 [8];
  undefined1 local_8 [8];
  
  Xml_FindChildNode(param_2,"atoms");
  Vec2_Assign(param_1);
  if (DAT_01161b20 == -1) {
    DAT_01161b20 = FUN_00a999b0();
  }
  uVar2 = *param_2;
  puVar1 = local_10;
  Xml_FindChildOffsetPair(local_8,"bridgeAtom");
  Obj_CopyPairFromCall(puVar1);
  HkConstraint_WriteBridgeType(uVar2);
  return;
}



// 00a9b410  Serialize_WriteAtomsNode

/* AI name (med): Writes atoms and bridgeAtom nodes to archive */

void Serialize_WriteAtomsNode(undefined4 param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 local_10 [8];
  undefined1 local_8 [8];
  
  Xml_FindChildNode(param_2,"atoms");
  Vec2_Assign(param_1);
  if (DAT_01161b24 == -1) {
    DAT_01161b24 = FUN_00a999b0();
  }
  uVar2 = *param_2;
  puVar1 = local_10;
  Xml_FindChildOffsetPair(local_8,"bridgeAtom");
  Obj_CopyPairFromCall(puVar1);
  HkConstraint_WriteBridgeType(uVar2);
  return;
}



// 00a9b490  Serialize_WriteAtomsBridge

/* AI name (high): Writes "atoms" and "bridgeAtom" attribute entries */

void Serialize_WriteAtomsBridge(undefined4 param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 local_10 [8];
  undefined1 local_8 [8];
  
  Xml_FindChildNode(param_2,"atoms");
  Vec2_Assign(param_1);
  if (DAT_01161b28 == -1) {
    DAT_01161b28 = FUN_00a999b0();
  }
  uVar2 = *param_2;
  puVar1 = local_10;
  Xml_FindChildOffsetPair(local_8,"bridgeAtom");
  Obj_CopyPairFromCall(puVar1);
  HkConstraint_WriteBridgeType(uVar2);
  return;
}



// 00a9b510  Physics_LoadPulleyConstraint_00a9b510

/* AI name (high): reads pulley constraint fields: pivots, ropeLength, pulley */

void Physics_LoadPulleyConstraint_00a9b510(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [12];
  
  Xml_FindChildNode(param_2,"atoms");
  Vec2_Assign(param_1);
  if (DAT_01161b2c == -1) {
    DAT_01161b2c = FUN_00a999b0();
  }
  Symbol_LookupStringOffset(local_48,local_44,"pivotInB");
  Symbol_LookupStringOffset(local_48,local_44,"pivotInA");
  Array_ElementAddr16(0);
  uVar1 = Array_ElementAddr16(0);
  puVar5 = local_20;
  Xml_FindChildOffsetPair(local_28,"translations");
  Obj_CopyPairFromCall(puVar5);
  Serialize_LocalTranslations(uVar1);
  Symbol_LookupStringOffset(local_48,local_44,"leverageOnBodyB");
  Symbol_LookupStringOffset(local_48,local_44,"ropeLength");
  Symbol_LookupStringOffset(local_48,local_44,"pulleyPivotBinWorld");
  Symbol_LookupStringOffset(local_48,local_44,"pulleyPivotAinWorld");
  puVar2 = (undefined4 *)Array_ElementAddr4(0);
  puVar3 = (undefined4 *)Array_ElementAddr4(0);
  uVar1 = *puVar2;
  uVar6 = *puVar3;
  Array_ElementAddr16(0);
  uVar4 = Array_ElementAddr16(0);
  puVar5 = local_18;
  Xml_FindChildOffsetPair(local_10,"pulley");
  Obj_CopyPairFromCall(puVar5);
  Pulley_WriteParams(uVar4,uVar6,uVar1);
  return;
}



// 00a9b6a0  Xml_WriteAtomBasisFrame

/* AI name (med): writes atoms with basisA, twistAxis, planeAxis fields */

void Xml_WriteAtomBasisFrame(undefined4 param_1,undefined4 param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float *pfVar9;
  char *pcVar10;
  undefined4 uVar11;
  float *pfVar12;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0 [2];
  undefined4 local_d8;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined1 local_88 [16];
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  Xml_FindChildNode(param_2,"atoms");
  Vec2_Assign(param_1);
  if (DAT_01161b30 == -1) {
    DAT_01161b30 = FUN_00a999b0();
  }
  Symbol_LookupStringOffset(local_e8,local_e4,"basisA");
  Obj_CopyPairFromCall(&local_d8);
  Symbol_LookupStringOffset(local_d8,local_d4,"twistAxis");
  pfVar1 = (float *)Array_ElementAddr16(0);
  local_d0 = *pfVar1;
  local_cc = pfVar1[1];
  local_c8 = pfVar1[2];
  local_c4 = pfVar1[3];
  Symbol_LookupStringOffset(local_d8,local_d4,"planeAxis");
  pfVar1 = (float *)Array_ElementAddr16(0);
  local_a0 = *pfVar1;
  local_9c = pfVar1[1];
  local_98 = pfVar1[2];
  local_94 = pfVar1[3];
  local_c0 = local_cc * local_98 - local_c8 * local_9c;
  local_bc = local_a0 * local_c8 - local_98 * local_d0;
  local_b8 = local_9c * local_d0 - local_a0 * local_cc;
  local_40 = local_d0;
  local_3c = local_cc;
  local_38 = local_c8;
  local_34 = local_c4;
  local_14 = 0;
  local_30 = local_a0;
  local_2c = local_9c;
  local_28 = local_98;
  local_24 = local_94;
  local_20 = local_c0;
  local_1c = local_bc;
  local_18 = local_b8;
  Symbol_LookupStringOffset(local_e8,local_e4,"basisB");
  Obj_CopyPairFromCall(&local_d8);
  Symbol_LookupStringOffset(local_d8,local_d4,"twistAxis");
  pfVar1 = (float *)Array_ElementAddr16(0);
  local_d0 = *pfVar1;
  local_cc = pfVar1[1];
  local_c8 = pfVar1[2];
  local_c4 = pfVar1[3];
  Symbol_LookupStringOffset(local_d8,local_d4,"planeAxis");
  pfVar1 = (float *)Array_ElementAddr16(0);
  local_a0 = *pfVar1;
  local_9c = pfVar1[1];
  local_98 = pfVar1[2];
  local_94 = pfVar1[3];
  local_c0 = local_cc * local_98 - local_c8 * local_9c;
  local_bc = local_a0 * local_c8 - local_98 * local_d0;
  pfVar12 = &local_70;
  pfVar9 = &local_40;
  pfVar1 = &local_c0;
  local_b8 = local_9c * local_d0 - local_a0 * local_cc;
  local_70 = local_d0;
  local_6c = local_cc;
  local_68 = local_c8;
  local_64 = local_c4;
  local_44 = 0;
  local_60 = local_a0;
  local_5c = local_9c;
  local_58 = local_98;
  local_54 = local_94;
  local_50 = local_c0;
  local_4c = local_bc;
  local_48 = local_b8;
  Xml_FindChildOffsetPair(local_88,"rotations");
  uVar2 = Obj_CopyPairFromCall(pfVar1);
  Serialize_WriteRotationsAction(uVar2,pfVar9,pfVar12);
  Obj_CopyPairFromCall(&local_c0);
  puVar3 = &local_78;
  pcVar10 = "AXIS_TWIST";
  Table_FindEntryByName(&DAT_00fd0e84);
  Table_FindNameIgnoreCase(pcVar10,puVar3);
  Obj_CopyPairFromCall(&local_c0);
  puVar3 = &local_74;
  pcVar10 = "AXIS_PLANES";
  Table_FindEntryByName(&DAT_00fd0e84);
  Table_FindNameIgnoreCase(pcVar10,puVar3);
  puVar3 = (undefined4 *)Obj_CopyPairFromCall(&local_c0);
  Symbol_LookupStringOffset(*puVar3,puVar3[1],"coneLimit");
  Obj_CopyPairFromCall(local_88);
  puVar3 = local_e0;
  pcVar10 = "ZERO_WHEN_VECTORS_ALIGNED";
  Table_FindEntryByName("MeasurementMode");
  Table_FindNameIgnoreCase(pcVar10,puVar3);
  puVar3 = (undefined4 *)Obj_CopyPairFromCall(&local_c0);
  Symbol_LookupStringOffset(*puVar3,puVar3[1],"coneLimit");
  Obj_CopyPairFromCall(local_88);
  puVar3 = &local_d8;
  pcVar10 = "ZERO_WHEN_VECTORS_PERPENDICULAR";
  Table_FindEntryByName("MeasurementMode");
  Table_FindNameIgnoreCase(pcVar10,puVar3);
  Symbol_LookupStringOffset(local_e8,local_e4,"angularLimitsTauFactor");
  Symbol_LookupStringOffset(local_e8,local_e4,"twistMaxAngle");
  Symbol_LookupStringOffset(local_e8,local_e4,"twistMinAngle");
  puVar3 = (undefined4 *)Array_ElementAddr4(0);
  puVar4 = (undefined4 *)Array_ElementAddr4(0);
  puVar5 = (undefined4 *)Array_ElementAddr4(0);
  uVar2 = *puVar3;
  pfVar1 = &local_a0;
  uVar11 = *puVar4;
  uVar8 = *puVar5;
  uVar7 = 1;
  uVar6 = local_78;
  Xml_FindChildOffsetPair(&local_d0,"twistLimit");
  Obj_CopyPairFromCall(pfVar1);
  Physics_WriteTwistLimitAttrs(uVar7,uVar6,local_74,uVar8,uVar11,uVar2);
  Symbol_LookupStringOffset(local_e8,local_e4,"angularLimitsTauFactor");
  Symbol_LookupStringOffset(local_e8,local_e4,"coneMinAngle");
  puVar3 = (undefined4 *)Array_ElementAddr4(0);
  puVar4 = (undefined4 *)Array_ElementAddr4(0);
  uVar2 = *puVar3;
  pfVar1 = &local_d0;
  uVar11 = *puVar4;
  uVar7 = 0xc2c80000;
  uVar6 = 1;
  uVar8 = local_78;
  Xml_FindChildOffsetPair(&local_a0,"coneLimit");
  Obj_CopyPairFromCall(pfVar1);
  Physics_WriteConeLimitAttrs(uVar6,local_78,uVar8,local_e0[0],uVar7,uVar11,uVar2);
  Symbol_LookupStringOffset(local_e8,local_e4,"angularLimitsTauFactor");
  Symbol_LookupStringOffset(local_e8,local_e4,"planeMaxAngle");
  Symbol_LookupStringOffset(local_e8,local_e4,"planeMinAngle");
  Array_ElementAddr4(0);
  Array_ElementAddr4(0);
  Array_ElementAddr4(0);
  pfVar1 = &local_d0;
  Xml_FindChildOffsetPair(&local_a0,"planesLimit");
  Obj_CopyPairFromCall(pfVar1);
  Physics_WriteConeLimitAttrs();
  return;
}



// 00a9bcf0  Atoms_WriteBridgeAtom

/* AI name (med): writes atoms and bridgeAtom tags */

void Atoms_WriteBridgeAtom(undefined4 param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 local_10 [8];
  undefined1 local_8 [8];
  
  Xml_FindChildNode(param_2,"atoms");
  Vec2_Assign(param_1);
  if (DAT_01161b34 == -1) {
    DAT_01161b34 = FUN_00a999b0();
  }
  uVar2 = *param_2;
  puVar1 = local_10;
  Xml_FindChildOffsetPair(local_8,"bridgeAtom");
  Obj_CopyPairFromCall(puVar1);
  HkConstraint_WriteBridgeType(uVar2);
  return;
}



// 00a9bd70  Havok_SerializeConstraintAtoms

/* AI name (med): Writes pivot and spring constraint atoms to archive */

void Havok_SerializeConstraintAtoms(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_18 [8];
  undefined1 local_10 [12];
  
  Xml_FindChildNode(param_2,"atoms");
  Vec2_Assign(param_1);
  if (DAT_01161b38 == -1) {
    DAT_01161b38 = FUN_00a999b0();
  }
  Symbol_LookupStringOffset(local_38,local_34,"pivotInB");
  Symbol_LookupStringOffset(local_38,local_34,"pivotInA");
  Array_ElementAddr16(0);
  uVar1 = Array_ElementAddr16(0);
  puVar3 = local_18;
  Xml_FindChildOffsetPair(local_10,"pivots");
  Obj_CopyPairFromCall(puVar3);
  Serialize_LocalTranslations(uVar1);
  Symbol_LookupStringOffset(local_38,local_34,"springLength");
  puVar2 = (undefined4 *)Array_ElementAddr4(0);
  uVar1 = *puVar2;
  puVar3 = local_10;
  Xml_FindChildOffsetPair(local_18,"spring");
  Obj_CopyPairFromCall(puVar3);
  Havok_SetStiffSpringLength(uVar1);
  return;
}



// 00a9be80  Havok_WriteMotorType

/* AI name (high): writes TYPE_SPRING_DAMPER, TYPE_VELOCITY or TYPE_POSITION */

void Havok_WriteMotorType(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  
  iVar1 = param_1;
  pcVar3 = (char *)Iter_FindMatchingString
                             (&param_1,*(undefined4 *)(param_1 + 4),"hkSpringDamperConstraintMotor")
  ;
  if (*pcVar3 == '\0') {
    pcVar3 = (char *)Iter_FindMatchingString
                               (&param_1,*(undefined4 *)(iVar1 + 4),"hkVelocityConstraintMotor");
    if (*pcVar3 == '\0') {
      pcVar3 = (char *)Iter_FindMatchingString
                                 (&param_1,*(undefined4 *)(iVar1 + 4),"hkPositionConstraintMotor");
      pcVar6 = "TYPE_POSITION";
      if (*pcVar3 == '\0') {
        pcVar6 = "TYPE_INVALID";
      }
    }
    else {
      pcVar6 = "TYPE_VELOCITY";
    }
  }
  else {
    pcVar6 = "TYPE_SPRING_DAMPER";
  }
  uVar2 = param_2;
  puVar4 = (undefined4 *)Vec2_Assign(param_2);
  Symbol_LookupStringOffset(*puVar4,puVar4[1],&DAT_00fc896c);
  puVar4 = &param_1;
  FUN_00bd9210(pcVar6,puVar4);
  Accessor_GetField8();
  Table_FindNameIgnoreCase(pcVar6,puVar4);
  iVar1 = param_1;
  uVar7 = 0;
  Xml_FindChildNode(uVar2,&DAT_00fc896c);
  puVar5 = (undefined1 *)FUN_00bd9190(uVar7);
  *puVar5 = (char)iVar1;
  return;
}



// 00a9bf60  Havok_ReadBasisAtoms

/* AI name (high): reads atoms basisA and perpToAxle values from XML */

void Havok_ReadBasisAtoms(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint extraout_ECX;
  undefined1 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 local_c0 [8];
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 local_a0 [8];
  undefined1 local_98 [8];
  undefined1 local_90 [8];
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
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
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  Xml_FindChildNode(param_2,"atoms");
  Vec2_Assign(param_1);
  if (DAT_01161b3c == -1) {
    DAT_01161b3c = FUN_00a999b0();
  }
  Symbol_LookupStringOffset(local_b0,local_ac,"basisA");
  Obj_CopyPairFromCall(&local_b8);
  Symbol_LookupStringOffset(local_b8,local_b4,&DAT_00fcfbe0);
  puVar1 = (undefined4 *)Array_ElementAddr16(0);
  local_48 = *puVar1;
  local_44 = puVar1[1];
  local_40 = puVar1[2];
  local_3c = puVar1[3];
  Symbol_LookupStringOffset(local_b8,local_b4,"perpToAxle1");
  puVar1 = (undefined4 *)Array_ElementAddr16(0);
  local_38 = *puVar1;
  local_34 = puVar1[1];
  local_30 = puVar1[2];
  local_2c = puVar1[3];
  Symbol_LookupStringOffset(local_b8,local_b4,"perpToAxle2");
  puVar1 = (undefined4 *)Array_ElementAddr16(0);
  local_28 = *puVar1;
  local_24 = puVar1[1];
  local_20 = puVar1[2];
  local_1c = puVar1[3];
  Symbol_LookupStringOffset(local_b8,local_b4,"pivot");
  puVar1 = (undefined4 *)Array_ElementAddr16(0);
  local_18 = *puVar1;
  local_14 = puVar1[1];
  local_10 = puVar1[2];
  local_c = puVar1[3];
  Symbol_LookupStringOffset(local_b0,local_ac,"basisB");
  Obj_CopyPairFromCall(&local_b8);
  Symbol_LookupStringOffset(local_b8,local_b4,&DAT_00fcfbe0);
  pfVar2 = (float *)Array_ElementAddr16(0);
  local_88 = *pfVar2;
  local_84 = pfVar2[1];
  local_80 = pfVar2[2];
  local_7c = pfVar2[3];
  Symbol_LookupStringOffset(local_b8,local_b4,"perp2FreeAxis");
  pfVar2 = (float *)Array_ElementAddr16(0);
  local_64 = pfVar2[1];
  local_68 = *pfVar2;
  local_60 = pfVar2[2];
  local_5c = pfVar2[3];
  local_78 = local_80 * local_64 - local_84 * local_60;
  local_74 = local_88 * local_60 - local_68 * local_80;
  local_70 = local_68 * local_84 - local_88 * local_64;
  local_6c = 0;
  Symbol_LookupStringOffset(local_b8,local_b4,"pivot");
  puVar1 = (undefined4 *)Array_ElementAddr16(0);
  local_58 = *puVar1;
  local_54 = puVar1[1];
  local_50 = puVar1[2];
  local_4c = puVar1[3];
  puVar6 = local_a0;
  Xml_FindChildOffsetPair(local_c0,"transforms");
  uVar3 = Obj_CopyPairFromCall(puVar6);
  Havok_SetLocalTransforms(uVar3);
  uVar12 = 0;
  uVar11 = 0;
  uVar10 = 0x10;
  uVar9 = 0x44;
  uVar8 = 0x40;
  uVar3 = 0;
  puVar6 = local_a0;
  uVar7 = extraout_ECX & 0xffffff00;
  Xml_FindChildOffsetPair(local_c0,"angMotor");
  Obj_CopyPairFromCall(puVar6);
  Havok_SetAngMotorAttributes(uVar7,uVar3,uVar8,uVar9,uVar10,uVar11,uVar12);
  Symbol_LookupStringOffset(local_b0,local_ac,"maxFrictionTorque");
  puVar1 = (undefined4 *)Array_ElementAddr4(0);
  uVar3 = *puVar1;
  uVar10 = 1;
  uVar9 = 0;
  uVar8 = 1;
  puVar6 = local_a0;
  Xml_FindChildOffsetPair(&local_b8,"angFriction");
  Obj_CopyPairFromCall(puVar6);
  Physics_WriteAngFrictionProps(uVar8,uVar9,uVar10,uVar3);
  Symbol_LookupStringOffset(local_b0,local_ac,"angularLimitsTauFactor");
  Symbol_LookupStringOffset(local_b0,local_ac,"maxAngle");
  Symbol_LookupStringOffset(local_b0,local_ac,"minAngle");
  puVar1 = (undefined4 *)Array_ElementAddr4(0);
  puVar4 = (undefined4 *)Array_ElementAddr4(0);
  puVar5 = (undefined4 *)Array_ElementAddr4(0);
  uVar3 = *puVar1;
  puVar6 = local_90;
  uVar8 = *puVar4;
  uVar9 = *puVar5;
  uVar11 = 0;
  uVar10 = 1;
  Xml_FindChildOffsetPair(local_98,"angLimit");
  Obj_CopyPairFromCall(puVar6);
  Havok_SetAngularLimitProps(uVar10,uVar11,uVar9,uVar8,uVar3);
  uVar3 = 0;
  puVar6 = local_98;
  Xml_FindChildOffsetPair(local_90,"2dAng");
  Obj_CopyPairFromCall(puVar6);
  Havok_SetFreeRotationAxis(uVar3);
  puVar6 = local_98;
  Xml_FindChildOffsetPair(local_90,"ballSocket");
  Obj_CopyPairFromCall(puVar6);
  Physics_GetBallSocketTypeId();
  return;
}



// 00a9c400  Serialize_WriteAngularMotorAtoms

/* AI name (high): Writes atoms list with angMotor and friction fields */

void Serialize_WriteAngularMotorAtoms(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 local_60;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [12];
  
  Havok_ReadBasisAtoms(param_1,param_2,param_3);
  Xml_FindChildNode(param_2,"atoms");
  Vec2_Assign(param_1);
  Symbol_LookupStringOffset(local_50,local_4c,"motorActive");
  pcVar2 = (char *)FUN_00bd9140(0);
  if (*pcVar2 != '\0') {
    Symbol_LookupStringOffset(local_50,local_4c,"motor");
    piVar3 = (int *)Index_GetDwordPtr(0);
    local_60 = 1;
    if (*piVar3 != 0) goto LAB_00a9c493;
  }
  local_60 = 0;
LAB_00a9c493:
  Symbol_LookupStringOffset(local_50,local_4c,"motor");
  Symbol_LookupStringOffset(local_50,local_4c,"targetAngle");
  puVar4 = (undefined4 *)Index_GetDwordPtr(0);
  puVar5 = (undefined4 *)Array_ElementAddr4(0);
  uVar6 = *puVar5;
  uVar13 = *puVar4;
  uVar12 = 0x10;
  uVar11 = 0x44;
  uVar10 = 0x40;
  uVar9 = 0;
  puVar8 = local_20;
  uVar14 = local_60;
  Xml_FindChildOffsetPair(local_28,"angMotor");
  Obj_CopyPairFromCall(puVar8);
  Havok_SetAngMotorAttributes(uVar14,uVar9,uVar10,uVar11,uVar12,uVar6,uVar13);
  Symbol_LookupStringOffset(local_50,local_4c,"motor");
  piVar3 = (int *)Index_GetDwordPtr(0);
  if (*piVar3 != 0) {
    puVar8 = local_20;
    Xml_FindChildOffsetPair(local_28,"angMotor");
    puVar4 = (undefined4 *)Obj_CopyPairFromCall(puVar8);
    Symbol_LookupStringOffset(*puVar4,puVar4[1],"motor");
    puVar8 = local_30;
    Xml_FindChildOffsetPair(local_38,"angMotor");
    puVar4 = (undefined4 *)Obj_CopyPairFromCall(puVar8);
    Symbol_LookupStringOffset(*puVar4,puVar4[1],"motor");
    iVar1 = *param_3;
    puVar4 = (undefined4 *)Index_GetDwordPtr(0);
    uVar6 = FUN_00bd9110();
    (**(code **)(iVar1 + 0x10))(*puVar4,uVar6);
  }
  Symbol_LookupStringOffset(local_50,local_4c,"maxFrictionTorque");
  puVar4 = (undefined4 *)Array_ElementAddr4(0);
  uVar6 = *puVar4;
  uVar14 = 1;
  uVar7 = (uint)((char)local_60 == '\0');
  uVar13 = 0;
  puVar8 = local_20;
  Xml_FindChildOffsetPair(local_28,"angFriction");
  Obj_CopyPairFromCall(puVar8);
  Physics_WriteAngFrictionProps(uVar7,uVar13,uVar14,uVar6);
  Symbol_LookupStringOffset(local_50,local_4c,"ignoreLimits");
  pcVar2 = (char *)FUN_00bd9140(0);
  if (*pcVar2 == '\0') {
    Symbol_LookupStringOffset(local_50,local_4c,"maxAngle");
    puVar4 = (undefined4 *)Array_ElementAddr4(0);
    uVar6 = *puVar4;
  }
  else {
    uVar6 = 0x56b5e621;
  }
  Symbol_LookupStringOffset(local_50,local_4c,"ignoreLimits");
  pcVar2 = (char *)FUN_00bd9140(0);
  if (*pcVar2 == '\0') {
    Symbol_LookupStringOffset(local_50,local_4c,"minAngle");
    puVar4 = (undefined4 *)Array_ElementAddr4(0);
    uVar13 = *puVar4;
  }
  else {
    uVar13 = 0xd6b5e621;
  }
  Symbol_LookupStringOffset(local_50,local_4c,"angularLimitsTauFactor");
  puVar4 = (undefined4 *)Array_ElementAddr4(0);
  uVar14 = *puVar4;
  puVar8 = auStack_18;
  uVar10 = 0;
  uVar9 = 1;
  Xml_FindChildOffsetPair(auStack_10,"angLimit");
  Obj_CopyPairFromCall(puVar8);
  Havok_SetAngularLimitProps(uVar9,uVar10,uVar13,uVar6,uVar14);
  return;
}



// 00a9c760  Motion_TypeFromName

/* AI name (high): maps hk motion class names to motion type enum */

uint Motion_TypeFromName(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint local_44;
  char *local_40;
  char *local_3c [5];
  char *local_28;
  char *local_24;
  char *local_20;
  char *local_1c;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  pcVar1 = "hkSphereMotion";
  local_40 = "hkSphereMotion";
  local_3c[0] = "MOTION_SPHERE_INERTIA";
  local_3c[1] = "hkStabilizedSphereMotion";
  local_3c[2] = "MOTION_STABILIZED_SPHERE_INERTIA";
  local_3c[3] = "hkBoxMotion";
  local_3c[4] = "MOTION_BOX_INERTIA";
  local_28 = "hkStabilizedBoxMotion";
  local_24 = "MOTION_STABILIZED_BOX_INERTIA";
  local_20 = "hkKeyframedRigidMotion";
  local_1c = "MOTION_KEYFRAMED";
  local_18 = "hkFixedRigidMotion";
  local_14 = "MOTION_FIXED";
  local_10 = "hkThinBoxMotion";
  local_c = "MOTION_THIN_BOX_INERTIA";
  local_8 = 0;
  local_4 = 0;
  pcVar4 = "MOTION_INVALID";
  iVar3 = 0;
  do {
    iVar2 = Str_CompareOrdinal(pcVar1,param_1);
    if (iVar2 == 0) {
      pcVar4 = local_3c[iVar3 * 2];
      break;
    }
    pcVar1 = local_3c[iVar3 * 2 + 1];
    iVar3 = iVar3 + 1;
  } while (pcVar1 != (char *)0x0);
  local_44 = 0;
  Table_FindNameIgnoreCase(pcVar4,&local_44);
  return local_44 & 0xff;
}



// 00a9c840  Joint_LoadFromNodeTree

/* AI name (high): Reads atoms, basisA, perpToAxle, pivot node names */

void Joint_LoadFromNodeTree(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  bool bVar7;
  float10 fVar8;
  float *pfVar9;
  float *pfVar10;
  float local_ec [2];
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0 [6];
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80 [5];
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  Xml_FindChildNode(param_2,"atoms");
  Vec2_Assign(param_1);
  if (DAT_01161b40 == -1) {
    DAT_01161b40 = FUN_00a999b0();
  }
  Symbol_LookupStringOffset(local_98,local_94,"basisA");
  Obj_CopyPairFromCall(&local_e0);
  Symbol_LookupStringOffset(local_e0,local_dc,"perpToAxle1");
  pfVar3 = (float *)Array_ElementAddr16(0);
  local_d0 = *pfVar3;
  local_cc = pfVar3[1];
  local_c8 = pfVar3[2];
  local_c4 = pfVar3[3];
  Symbol_LookupStringOffset(local_e0,local_dc,"perpToAxle2");
  pfVar3 = (float *)Array_ElementAddr16(0);
  local_b0[0] = *pfVar3;
  local_b0[1] = pfVar3[1];
  local_b0[2] = pfVar3[2];
  local_b0[3] = pfVar3[3];
  Symbol_LookupStringOffset(local_e0,local_dc,"pivot");
  puVar4 = (undefined4 *)Array_ElementAddr16(0);
  local_c0 = *puVar4;
  local_bc = puVar4[1];
  local_b8 = puVar4[2];
  local_b4 = puVar4[3];
  local_e0 = local_cc * local_b0[2] - local_c8 * local_b0[1];
  local_dc = local_b0[0] * local_c8 - local_b0[2] * local_d0;
  local_d8 = local_b0[1] * local_d0 - local_b0[0] * local_cc;
  local_44 = 0;
  local_40 = local_d0;
  local_3c = local_cc;
  local_38 = local_c8;
  local_34 = local_c4;
  local_30 = local_b0[0];
  local_2c = local_b0[1];
  local_28 = local_b0[2];
  local_24 = local_b0[3];
  local_50 = local_e0;
  local_4c = local_dc;
  local_48 = local_d8;
  local_20 = local_c0;
  local_1c = local_bc;
  local_18 = local_b8;
  local_14 = local_b4;
  Symbol_LookupStringOffset(local_98,local_94,"basisB");
  Obj_CopyPairFromCall(&local_e0);
  Symbol_LookupStringOffset(local_e0,local_dc,&DAT_00fcfbe0);
  pfVar3 = (float *)Array_ElementAddr16(0);
  local_d0 = *pfVar3;
  local_cc = pfVar3[1];
  local_c8 = pfVar3[2];
  local_c4 = pfVar3[3];
  local_b0[0] = local_d0;
  local_b0[1] = local_cc;
  local_b0[2] = local_c8;
  local_b0[3] = local_c4;
  Symbol_LookupStringOffset(local_e0,local_dc,"pivot");
  puVar4 = (undefined4 *)Array_ElementAddr16(0);
  local_c0 = *puVar4;
  local_bc = puVar4[1];
  local_b8 = puVar4[2];
  local_b4 = puVar4[3];
  local_90 = local_d0;
  local_8c = local_cc;
  local_88 = local_c8;
  local_84 = local_c4;
  fVar2 = ABS(local_d0);
  fVar1 = ABS(local_cc);
  local_ec[0] = ABS(local_c8);
  bVar7 = fVar2 <= fVar1;
  if (bVar7) {
    local_e4 = fVar2;
  }
  else {
    local_e4 = fVar1;
  }
  uVar6 = 2;
  if (local_ec[0] < local_e4) {
    uVar6 = (uint)(fVar1 < fVar2);
  }
  local_80[3] = 0.0;
  local_80[2] = 0.0;
  local_80[1] = 0.0;
  local_80[0] = 0.0;
  local_80[bVar7] = local_b0[uVar6];
  local_80[uVar6] = -local_b0[bVar7];
  local_e0 = local_80[2] * local_80[2] + local_80[0] * local_80[0] + local_80[1] * local_80[1];
  if (local_e0 == 0.0) {
    local_e4 = 0.0;
  }
  else {
    fVar8 = (float10)_CIsqrt();
    local_e4 = 1.0 / (float)fVar8;
  }
  pfVar3 = &local_90;
  pfVar10 = &local_50;
  local_80[0] = local_e4 * local_80[0];
  pfVar9 = &local_e0;
  local_80[1] = local_80[1] * local_e4;
  local_80[2] = local_80[2] * local_e4;
  local_80[3] = local_e4 * local_80[3];
  local_e0 = local_80[0] * local_c8 - local_80[2] * local_d0;
  local_ec[0] = local_80[1] * local_d0 - local_cc * local_80[0];
  local_80[4] = local_80[2] * local_cc - local_c8 * local_80[1];
  uStack_64 = 0;
  uStack_60 = local_c0;
  uStack_5c = local_bc;
  uStack_58 = local_b8;
  uStack_54 = local_b4;
  fStack_6c = local_e0;
  fStack_68 = local_ec[0];
  Xml_FindChildOffsetPair(local_ec,"transforms");
  uVar5 = Obj_CopyPairFromCall(pfVar9);
  Havok_SetLocalTransforms(uVar5,pfVar10,pfVar3);
  uVar5 = 0;
  pfVar3 = &local_e0;
  Xml_FindChildOffsetPair(local_ec,"2dAng");
  Obj_CopyPairFromCall(pfVar3);
  Havok_SetFreeRotationAxis(uVar5);
  pfVar3 = &local_e0;
  Xml_FindChildOffsetPair(local_ec,"ballSocket");
  Obj_CopyPairFromCall(pfVar3);
  Physics_GetBallSocketTypeId();
  return;
}



// 00a9cd90  Joint_ParseAttributes

/* AI name (med): parses physics joint attributes like pivotInA */

void Joint_ParseAttributes(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  undefined4 uVar5;
  uint uVar6;
  bool bVar7;
  float10 fVar8;
  float *pfVar9;
  float local_fc;
  float local_f8 [2];
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0 [5];
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60 [4];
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
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  Xml_FindChildNode(param_2,"atoms");
  Vec2_Assign(param_1);
  if (DAT_01161b44 == -1) {
    DAT_01161b44 = FUN_00a999b0();
  }
  Symbol_LookupStringOffset(local_c8,local_c4,"pivotInA");
  puVar3 = (undefined4 *)Array_ElementAddr16(0);
  local_70 = *puVar3;
  local_6c = puVar3[1];
  local_68 = puVar3[2];
  local_64 = puVar3[3];
  Symbol_LookupStringOffset(local_c8,local_c4,"pivotInB");
  pfVar4 = (float *)Array_ElementAddr16(0);
  local_f0 = *pfVar4;
  local_ec = pfVar4[1];
  local_e8 = pfVar4[2];
  local_e4 = pfVar4[3];
  Symbol_LookupStringOffset(local_c8,local_c4,"planeNormalA");
  pfVar4 = (float *)Array_ElementAddr16(0);
  local_e0 = *pfVar4;
  local_dc = pfVar4[1];
  local_60[0] = local_e0;
  local_d8 = pfVar4[2];
  local_d4 = pfVar4[3];
  local_60[1] = local_dc;
  local_4c = 0;
  local_60[2] = local_d8;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_24 = 0;
  local_50 = 0x3f800000;
  local_3c = 0x3f800000;
  local_28 = 0x3f800000;
  local_20 = local_f0;
  local_1c = local_ec;
  local_18 = local_e8;
  local_14 = local_e4;
  fVar2 = ABS(local_e0);
  fVar1 = ABS(local_dc);
  local_f0 = ABS(local_d8);
  bVar7 = fVar2 <= fVar1;
  if (bVar7) {
    local_fc = fVar2;
  }
  else {
    local_fc = fVar1;
  }
  uVar6 = 2;
  if (local_f0 < local_fc) {
    uVar6 = (uint)(fVar1 < fVar2);
  }
  local_b0[3] = 0.0;
  local_b0[2] = 0.0;
  local_b0[1] = 0.0;
  local_b0[0] = 0.0;
  local_b0[bVar7] = local_60[uVar6];
  local_b0[uVar6] = -local_60[bVar7];
  local_f8[0] = local_b0[2] * local_b0[2] + local_b0[0] * local_b0[0] + local_b0[1] * local_b0[1];
  local_c0 = local_e0;
  local_bc = local_dc;
  local_b8 = local_d8;
  local_b4 = local_d4;
  local_60[3] = local_d4;
  if (local_f8[0] == 0.0) {
    local_fc = 0.0;
  }
  else {
    fVar8 = (float10)_CIsqrt();
    local_fc = 1.0 / (float)fVar8;
  }
  pfVar4 = &local_c0;
  puVar3 = &local_50;
  local_b0[0] = local_fc * local_b0[0];
  pfVar9 = local_f8;
  local_b0[1] = local_b0[1] * local_fc;
  local_b0[2] = local_b0[2] * local_fc;
  local_b0[3] = local_fc * local_b0[3];
  local_f8[0] = local_b0[0] * local_d8 - local_b0[2] * local_e0;
  local_f0 = local_b0[1] * local_e0 - local_dc * local_b0[0];
  local_b0[4] = local_dc * local_b0[2] - local_b0[1] * local_d8;
  uStack_94 = 0;
  uStack_90 = local_70;
  uStack_8c = local_6c;
  uStack_88 = local_68;
  uStack_84 = local_64;
  fStack_9c = local_f8[0];
  fStack_98 = local_f0;
  Xml_FindChildOffsetPair(&local_f0,"transforms");
  uVar5 = Obj_CopyPairFromCall(pfVar9);
  Havok_SetLocalTransforms(uVar5,puVar3,pfVar4);
  uVar5 = 0;
  pfVar4 = local_f8;
  Xml_FindChildOffsetPair(&local_f0,&DAT_00fd0cf8);
  Obj_CopyPairFromCall(pfVar4);
  Xml_WriteLinearTypeAxis(uVar5);
  return;
}



// 00a9d1a0  HkAnim_WriteAtomsBlock

/* AI name (high): atoms, basisA and pivot string keys */

void HkAnim_WriteAtomsBlock(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float fVar7;
  undefined1 *puVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  char *pcVar14;
  undefined1 auStack_100 [4];
  float local_fc [2];
  undefined4 local_f4;
  undefined4 local_f0;
  float local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_bc [3];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined1 local_a0 [16];
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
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
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  Xml_FindChildNode(param_2,"atoms");
  Vec2_Assign(param_1);
  if (DAT_01161b48 == -1) {
    DAT_01161b48 = FUN_00a999b0();
  }
  Symbol_LookupStringOffset(local_f4,local_f0,"basisA");
  Obj_CopyPairFromCall(&local_e8);
  Symbol_LookupStringOffset(local_e8,local_e4,"pivot");
  puVar1 = (undefined4 *)Array_ElementAddr16(0);
  local_d0 = *puVar1;
  local_cc = puVar1[1];
  local_c8 = puVar1[2];
  local_c4 = puVar1[3];
  Symbol_LookupStringOffset(local_e8,local_e4,"twistAxis");
  pfVar2 = (float *)Array_ElementAddr16(0);
  local_e0 = *pfVar2;
  local_dc = pfVar2[1];
  local_d8 = pfVar2[2];
  local_d4 = pfVar2[3];
  Symbol_LookupStringOffset(local_e8,local_e4,"planeAxis");
  pfVar2 = (float *)Array_ElementAddr16(0);
  local_b0 = *pfVar2;
  local_ac = pfVar2[1];
  local_a8 = pfVar2[2];
  local_a4 = pfVar2[3];
  local_fc[0] = local_dc * local_a8 - local_d8 * local_ac;
  local_bc[0] = local_b0 * local_d8 - local_a8 * local_e0;
  local_ec = local_ac * local_e0 - local_b0 * local_dc;
  local_50 = local_e0;
  local_4c = local_dc;
  local_48 = local_d8;
  local_44 = local_d4;
  local_24 = 0;
  local_20 = local_d0;
  local_1c = local_cc;
  local_18 = local_c8;
  local_14 = local_c4;
  local_40 = local_b0;
  local_3c = local_ac;
  local_38 = local_a8;
  local_34 = local_a4;
  local_30 = local_fc[0];
  local_2c = local_bc[0];
  local_28 = local_ec;
  Symbol_LookupStringOffset(local_f4,local_f0,"basisB");
  Obj_CopyPairFromCall(&local_e8);
  Symbol_LookupStringOffset(local_e8,local_e4,"pivot");
  puVar1 = (undefined4 *)Array_ElementAddr16(0);
  local_d0 = *puVar1;
  local_cc = puVar1[1];
  local_c8 = puVar1[2];
  local_c4 = puVar1[3];
  Symbol_LookupStringOffset(local_e8,local_e4,"twistAxis");
  pfVar2 = (float *)Array_ElementAddr16(0);
  local_e0 = *pfVar2;
  local_dc = pfVar2[1];
  local_d8 = pfVar2[2];
  local_d4 = pfVar2[3];
  Symbol_LookupStringOffset(local_e8,local_e4,"planeAxis");
  pfVar3 = (float *)Array_ElementAddr16(0);
  local_b0 = *pfVar3;
  pfVar2 = &local_90;
  local_ac = pfVar3[1];
  local_a8 = pfVar3[2];
  local_a4 = pfVar3[3];
  pfVar3 = &local_50;
  local_ec = local_dc * local_a8 - local_d8 * local_ac;
  local_bc[0] = local_b0 * local_d8 - local_a8 * local_e0;
  local_fc[0] = local_ac * local_e0 - local_b0 * local_dc;
  local_90 = local_e0;
  local_8c = local_dc;
  local_88 = local_d8;
  local_84 = local_d4;
  local_64 = 0;
  local_60 = local_d0;
  local_5c = local_cc;
  local_58 = local_c8;
  local_54 = local_c4;
  puVar1 = &local_d0;
  local_80 = local_b0;
  local_7c = local_ac;
  local_78 = local_a8;
  local_74 = local_a4;
  local_70 = local_ec;
  local_6c = local_bc[0];
  local_68 = local_fc[0];
  Xml_FindChildOffsetPair(local_a0,"transforms");
  uVar4 = Obj_CopyPairFromCall(puVar1);
  Havok_SetLocalTransforms(uVar4,pfVar3,pfVar2);
  local_90 = local_e0;
  pfVar2 = &local_e0;
  local_8c = local_dc;
  pfVar3 = &local_90;
  local_88 = local_d8;
  uVar12 = 100;
  local_84 = local_d4;
  uVar10 = 0x60;
  local_80 = local_b0;
  puVar1 = &local_d0;
  local_7c = local_ac;
  puVar8 = auStack_100;
  local_78 = local_a8;
  local_74 = local_a4;
  local_70 = local_ec;
  local_e0 = 0.0;
  local_dc = 0.0;
  local_6c = local_bc[0];
  local_d8 = 0.0;
  local_68 = local_fc[0];
  local_64 = 0;
  Xml_FindChildOffsetPair(local_a0,"ragdollMotors");
  uVar4 = Obj_CopyPairFromCall(puVar1);
  RagdollMotor_SetParams(uVar4,puVar8,uVar10,uVar12,pfVar3,pfVar2);
  Symbol_LookupStringOffset(local_f4,local_f0,"maxFrictionTorque");
  puVar1 = (undefined4 *)Array_ElementAddr4(0);
  uVar4 = *puVar1;
  uVar13 = 3;
  uVar12 = 0;
  uVar10 = 1;
  puVar1 = &local_d0;
  Xml_FindChildOffsetPair(local_a0,"angFriction");
  Obj_CopyPairFromCall(puVar1);
  Physics_WriteAngFrictionProps(uVar10,uVar12,uVar13,uVar4);
  Obj_CopyPairFromCall(&local_d0);
  pfVar2 = &local_ec;
  pcVar14 = "AXIS_TWIST";
  Table_FindEntryByName(&DAT_00fd0e84);
  Table_FindNameIgnoreCase(pcVar14,pfVar2);
  Obj_CopyPairFromCall(&local_d0);
  pfVar2 = local_fc;
  pcVar14 = "AXIS_PLANES";
  Table_FindEntryByName(&DAT_00fd0e84);
  Table_FindNameIgnoreCase(pcVar14,pfVar2);
  puVar1 = (undefined4 *)Obj_CopyPairFromCall(&local_d0);
  Symbol_LookupStringOffset(*puVar1,puVar1[1],"coneLimit");
  Obj_CopyPairFromCall(local_a0);
  pfVar2 = local_bc;
  pcVar14 = "ZERO_WHEN_VECTORS_ALIGNED";
  Table_FindEntryByName("MeasurementMode");
  Table_FindNameIgnoreCase(pcVar14,pfVar2);
  puVar1 = (undefined4 *)Obj_CopyPairFromCall(&local_d0);
  Symbol_LookupStringOffset(*puVar1,puVar1[1],"coneLimit");
  Obj_CopyPairFromCall(local_a0);
  puVar1 = &local_e8;
  pcVar14 = "ZERO_WHEN_VECTORS_PERPENDICULAR";
  Table_FindEntryByName("MeasurementMode");
  Table_FindNameIgnoreCase(pcVar14,puVar1);
  Symbol_LookupStringOffset(local_f4,local_f0,"angularLimitsTauFactor");
  Symbol_LookupStringOffset(local_f4,local_f0,"twistMaxAngle");
  Symbol_LookupStringOffset(local_f4,local_f0,"twistMinAngle");
  puVar1 = (undefined4 *)Array_ElementAddr4(0);
  puVar5 = (undefined4 *)Array_ElementAddr4(0);
  puVar6 = (undefined4 *)Array_ElementAddr4(0);
  uVar4 = *puVar1;
  pfVar2 = &local_b0;
  uVar10 = *puVar5;
  uVar12 = *puVar6;
  uVar13 = 1;
  fVar7 = local_ec;
  fVar9 = local_fc[0];
  Xml_FindChildOffsetPair(&local_e0,"twistLimit");
  Obj_CopyPairFromCall(pfVar2);
  Physics_WriteTwistLimitAttrs(uVar13,fVar7,fVar9,uVar12,uVar10,uVar4);
  Symbol_LookupStringOffset(local_f4,local_f0,"angularLimitsTauFactor");
  Symbol_LookupStringOffset(local_f4,local_f0,"coneMinAngle");
  puVar1 = (undefined4 *)Array_ElementAddr4(0);
  puVar5 = (undefined4 *)Array_ElementAddr4(0);
  uVar4 = *puVar1;
  uVar10 = *puVar5;
  pfVar2 = &local_e0;
  uVar13 = 0xc2c80000;
  uVar12 = 1;
  fVar7 = local_ec;
  fVar9 = local_ec;
  fVar11 = local_bc[0];
  Xml_FindChildOffsetPair(&local_b0,"coneLimit");
  Obj_CopyPairFromCall(pfVar2);
  Physics_WriteConeLimitAttrs(uVar12,fVar7,fVar9,fVar11,uVar13,uVar10,uVar4);
  Symbol_LookupStringOffset(local_f4,local_f0,"angularLimitsTauFactor");
  Symbol_LookupStringOffset(local_f4,local_f0,"planeMaxAngle");
  Symbol_LookupStringOffset(local_f4,local_f0,"planeMinAngle");
  puVar1 = (undefined4 *)Array_ElementAddr4(0);
  puVar5 = (undefined4 *)Array_ElementAddr4(0);
  puVar6 = (undefined4 *)Array_ElementAddr4(0);
  uVar4 = *puVar1;
  uVar10 = *puVar5;
  uVar12 = *puVar6;
  uVar13 = 1;
  pfVar2 = &local_e0;
  fVar7 = local_ec;
  fVar9 = local_fc[0];
  Xml_FindChildOffsetPair(&local_b0,"planesLimit");
  Obj_CopyPairFromCall(pfVar2);
  Physics_WriteConeLimitAttrs(uVar13,fVar7,fVar9,local_e8,uVar12,uVar10,uVar4);
  pfVar2 = &local_e0;
  Xml_FindChildOffsetPair(&local_b0,"ballSocket");
  Obj_CopyPairFromCall(pfVar2);
  Physics_GetBallSocketTypeId();
  return;
}



// 00a9da40  Physics_ReadRagdollMotorAttrs

/* AI name (high): Reads ragdollMotors and MOTOR_TWIST/PLANE/CONE attribute values */

void Physics_ReadRagdollMotorAttrs(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *pcVar11;
  int local_90;
  int local_8c [2];
  int local_84 [2];
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_64 [8];
  undefined1 local_5c [8];
  undefined1 local_54 [8];
  undefined4 local_4c [18];
  
  HkAnim_WriteAtomsBlock(param_1,param_2,param_3);
  Xml_FindChildNode(param_2,"atoms");
  Vec2_Assign(param_2);
  Vec2_Assign(param_1);
  Symbol_LookupStringOffset(local_7c,local_78,"targetFrameAinB");
  puVar1 = (undefined4 *)Array_ElementAddr48(0);
  piVar4 = &local_90;
  pcVar11 = "MOTOR_TWIST";
  puVar8 = local_4c + 3;
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar8 = puVar8 + 1;
  }
  Table_FindEntryByName("MotorIndex");
  Table_FindNameIgnoreCase(pcVar11,piVar4);
  piVar4 = local_8c;
  pcVar11 = "MOTOR_PLANE";
  Table_FindEntryByName("MotorIndex");
  Table_FindNameIgnoreCase(pcVar11,piVar4);
  piVar4 = local_84;
  pcVar11 = "MOTOR_CONE";
  Table_FindEntryByName("MotorIndex");
  Table_FindNameIgnoreCase(pcVar11,piVar4);
  Symbol_LookupStringOffset(local_7c,local_78,"twistMotor");
  puVar1 = (undefined4 *)Index_GetDwordPtr(0);
  local_4c[local_90] = *puVar1;
  Symbol_LookupStringOffset(local_7c,local_78,"planeMotor");
  puVar1 = (undefined4 *)Index_GetDwordPtr(0);
  local_4c[local_8c[0]] = *puVar1;
  Symbol_LookupStringOffset(local_7c,local_78,"coneMotor");
  puVar1 = (undefined4 *)Index_GetDwordPtr(0);
  local_4c[local_84[0]] = *puVar1;
  Symbol_LookupStringOffset(local_7c,local_78,"motorsActive");
  puVar2 = (undefined1 *)FUN_00bd9140(0);
  puVar1 = local_4c;
  puVar8 = local_4c + 3;
  uVar10 = 100;
  uVar9 = 0x60;
  local_90 = CONCAT31(local_90._1_3_,*puVar2);
  puVar2 = local_64;
  iVar6 = local_90;
  Xml_FindChildOffsetPair(local_84,"ragdollMotors");
  uVar3 = Obj_CopyPairFromCall(puVar2);
  RagdollMotor_SetParams(uVar3,iVar6,uVar9,uVar10,puVar8,puVar1);
  piVar4 = local_84;
  Xml_FindChildOffsetPair(local_8c,"ragdollMotors");
  puVar1 = (undefined4 *)Obj_CopyPairFromCall(piVar4);
  Symbol_LookupStringOffset(*puVar1,puVar1[1],"motors");
  piVar4 = (int *)Index_GetDwordPtr(0);
  if (*piVar4 != 0) {
    piVar4 = local_8c;
    Xml_FindChildOffsetPair(local_5c,"ragdollMotors");
    puVar1 = (undefined4 *)Obj_CopyPairFromCall(piVar4);
    Symbol_LookupStringOffset(*puVar1,puVar1[1],"motors");
    puVar2 = local_54;
    Xml_FindChildOffsetPair(local_4c,"ragdollMotors");
    puVar1 = (undefined4 *)Obj_CopyPairFromCall(puVar2);
    Symbol_LookupStringOffset(*puVar1,puVar1[1],"motors");
    iVar6 = *param_3;
    puVar1 = (undefined4 *)Index_GetDwordPtr(0);
    uVar3 = FUN_00bd9110();
    (**(code **)(iVar6 + 0x10))(*puVar1,uVar3);
  }
  puVar1 = local_4c;
  Xml_FindChildOffsetPair(local_54,"ragdollMotors");
  puVar1 = (undefined4 *)Obj_CopyPairFromCall(puVar1);
  Symbol_LookupStringOffset(*puVar1,puVar1[1],"motors");
  piVar4 = (int *)Index_GetDwordPtr(1);
  if (*piVar4 != 0) {
    puVar1 = local_4c;
    Xml_FindChildOffsetPair(local_54,"ragdollMotors");
    puVar1 = (undefined4 *)Obj_CopyPairFromCall(puVar1);
    Symbol_LookupStringOffset(*puVar1,puVar1[1],"motors");
    iVar5 = FUN_00bd9110();
    puVar2 = local_5c;
    Xml_FindChildOffsetPair(local_8c,"ragdollMotors");
    puVar1 = (undefined4 *)Obj_CopyPairFromCall(puVar2);
    Symbol_LookupStringOffset(*puVar1,puVar1[1],"motors");
    iVar6 = *param_3;
    puVar1 = (undefined4 *)Index_GetDwordPtr(1);
    (**(code **)(iVar6 + 0x10))(*puVar1,iVar5 + 4);
  }
  puVar1 = local_4c;
  Xml_FindChildOffsetPair(local_54,"ragdollMotors");
  puVar1 = (undefined4 *)Obj_CopyPairFromCall(puVar1);
  Symbol_LookupStringOffset(*puVar1,puVar1[1],"motors");
  piVar4 = (int *)Index_GetDwordPtr(2);
  if (*piVar4 != 0) {
    puVar1 = local_4c;
    Xml_FindChildOffsetPair(local_54,"ragdollMotors");
    puVar1 = (undefined4 *)Obj_CopyPairFromCall(puVar1);
    Symbol_LookupStringOffset(*puVar1,puVar1[1],"motors");
    iVar5 = FUN_00bd9110();
    puVar2 = local_5c;
    Xml_FindChildOffsetPair(local_8c,"ragdollMotors");
    puVar1 = (undefined4 *)Obj_CopyPairFromCall(puVar2);
    Symbol_LookupStringOffset(*puVar1,puVar1[1],"motors");
    iVar6 = *param_3;
    puVar1 = (undefined4 *)Index_GetDwordPtr(2);
    (**(code **)(iVar6 + 0x10))(*puVar1,iVar5 + 8);
  }
  Symbol_LookupStringOffset(local_7c,local_78,"maxFrictionTorque");
  puVar1 = (undefined4 *)Array_ElementAddr4(0);
  uVar3 = *puVar1;
  uVar10 = 3;
  uVar7 = (uint)((char)local_90 == '\0');
  uVar9 = 0;
  puVar1 = local_4c;
  Xml_FindChildOffsetPair(local_54,"angFriction");
  Obj_CopyPairFromCall(puVar1);
  Physics_WriteAngFrictionProps(uVar7,uVar9,uVar10,uVar3);
  return;
}



// 00a9def0  Ragdoll_ParseConstraintAtoms

/* AI name (med): reads atoms, basisB, pivot, shaft fields */

void Ragdoll_ParseConstraintAtoms(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  float10 fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 **ppuVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  undefined4 *local_130;
  undefined4 local_12c;
  float local_128 [2];
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 *local_100;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float fStack_e0;
  undefined4 *puStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  undefined4 *local_cc;
  float local_c8;
  float fStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0 [4];
  float local_90;
  float local_8c;
  float local_88;
  undefined1 auStack_80 [48];
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 auStack_40 [15];
  
  Xml_FindChildNode(param_2,"atoms");
  Vec2_Assign(param_1);
  if (DAT_01161b4c == -1) {
    DAT_01161b4c = FUN_00a999b0();
  }
  Symbol_LookupStringOffset(local_108,local_104,"basisB");
  Obj_CopyPairFromCall(&local_130);
  Symbol_LookupStringOffset(local_130,local_12c,"pivot");
  puVar4 = (undefined4 *)Array_ElementAddr16(0);
  local_b0 = *puVar4;
  local_ac = puVar4[1];
  local_a8 = puVar4[2];
  local_a4 = puVar4[3];
  Symbol_LookupStringOffset(local_130,local_12c,"shaft");
  pfVar5 = (float *)Array_ElementAddr16(0);
  local_120 = *pfVar5;
  local_11c = pfVar5[1];
  local_118 = pfVar5[2];
  local_114 = pfVar5[3];
  local_a0[0] = local_120;
  local_a0[1] = local_11c;
  local_a0[2] = local_118;
  local_a0[3] = local_114;
  Symbol_LookupStringOffset(local_130,local_12c,"perpToShaft");
  pfVar5 = (float *)Array_ElementAddr16(0);
  local_90 = *pfVar5;
  local_8c = pfVar5[1];
  local_88 = pfVar5[2];
  local_f0 = local_120;
  local_ec = local_11c;
  local_e8 = local_118;
  local_e4 = local_114;
  local_d0 = local_88 * local_11c - local_8c * local_118;
  local_cc = (undefined4 *)(local_90 * local_118 - local_120 * local_88);
  local_c8 = local_8c * local_120 - local_90 * local_11c;
  local_100 = (undefined4 *)
              (local_c8 * local_c8 + local_d0 * local_d0 + (float)local_cc * (float)local_cc);
  fVar12 = (float10)_CIsqrt();
  local_128[0] = (float)fVar12;
  if (1.1920929e-07 <= local_128[0]) {
    local_130 = local_100;
    if ((float)local_100 == 0.0) {
      local_100 = (undefined4 *)0x0;
    }
    else {
      fVar12 = (float10)_CIsqrt();
      local_100 = (undefined4 *)(1.0 / (float)fVar12);
    }
    local_d0 = (float)local_100 * local_d0;
    local_cc = (undefined4 *)((float)local_cc * (float)local_100);
    local_c8 = local_c8 * (float)local_100;
    fStack_c4 = (float)local_100 * 0.0;
    local_130 = (undefined4 *)(local_120 * local_c8 - local_118 * local_d0);
    local_128[0] = local_11c * local_d0 - (float)local_cc * local_120;
    fStack_e0 = (float)local_cc * local_118 - local_11c * local_c8;
    fStack_d4 = 0.0;
    puStack_dc = local_130;
    fStack_d8 = local_128[0];
  }
  else {
    local_f0 = local_120;
    local_ec = local_11c;
    local_e8 = local_118;
    local_e4 = local_114;
    fVar3 = ABS(local_120);
    fVar2 = ABS(local_11c);
    local_128[0] = ABS(local_118);
    bVar11 = fVar3 <= fVar2;
    if (bVar11) {
      local_100 = (undefined4 *)fVar3;
    }
    else {
      local_100 = (undefined4 *)fVar2;
    }
    uVar10 = 2;
    if (local_128[0] < (float)local_100) {
      uVar10 = (uint)(fVar2 < fVar3);
    }
    fStack_d4 = 0.0;
    fStack_d8 = 0.0;
    puStack_dc = (undefined4 *)0x0;
    fStack_e0 = 0.0;
    (&fStack_e0)[bVar11] = local_a0[uVar10];
    (&fStack_e0)[uVar10] = -local_a0[bVar11];
    local_130 = (undefined4 *)
                (fStack_d8 * fStack_d8 +
                fStack_e0 * fStack_e0 + (float)puStack_dc * (float)puStack_dc);
    if ((float)local_130 == 0.0) {
      local_100 = (undefined4 *)0x0;
    }
    else {
      fVar12 = (float10)_CIsqrt();
      local_100 = (undefined4 *)(1.0 / (float)fVar12);
    }
    fStack_e0 = (float)local_100 * fStack_e0;
    puStack_dc = (undefined4 *)((float)puStack_dc * (float)local_100);
    fStack_d8 = fStack_d8 * (float)local_100;
    fStack_d4 = (float)local_100 * fStack_d4;
    local_130 = (undefined4 *)(fStack_e0 * local_118 - fStack_d8 * local_120);
    local_128[0] = (float)puStack_dc * local_120 - local_11c * fStack_e0;
    local_d0 = fStack_d8 * local_11c - (float)puStack_dc * local_118;
    fStack_c4 = 0.0;
    local_cc = local_130;
    local_c8 = local_128[0];
  }
  uStack_c0 = local_b0;
  uStack_bc = local_ac;
  uStack_b8 = local_a8;
  uStack_b4 = local_a4;
  Symbol_LookupStringOffset(local_108,local_104,"basisA");
  Obj_CopyPairFromCall(&local_130);
  Symbol_LookupStringOffset(local_130,local_12c,"pivot");
  pfVar5 = (float *)Array_ElementAddr16(0);
  local_120 = *pfVar5;
  local_11c = pfVar5[1];
  local_118 = pfVar5[2];
  local_114 = pfVar5[3];
  Symbol_LookupStringOffset(local_130,local_12c,"shaft");
  Array_ElementAddr16(0);
  Symbol_LookupStringOffset(local_130,local_12c,"BtoAoffsetRotation");
  puVar4 = (undefined4 *)Vec_IndexStride48(0);
  puVar8 = auStack_40;
  for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar8 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_00b41d70(auStack_40,&local_f0);
  pfVar5 = &local_f0;
  fStack_50 = local_120;
  puVar17 = auStack_80;
  fStack_4c = local_11c;
  ppuVar15 = &local_130;
  fStack_48 = local_118;
  fStack_44 = local_114;
  Xml_FindChildOffsetPair(local_128,"transforms");
  uVar6 = Obj_CopyPairFromCall(ppuVar15);
  Havok_SetLocalTransforms(uVar6,puVar17,pfVar5);
  Symbol_LookupStringOffset(local_108,local_104,"motor");
  piVar7 = (int *)Index_GetDwordPtr(0);
  iVar9 = *piVar7;
  local_130 = (undefined4 *)CONCAT31(local_130._1_3_,iVar9 != 0);
  Symbol_LookupStringOffset(local_108,local_104,"motor");
  Symbol_LookupStringOffset(local_108,local_104,"motorTargetPosition");
  puVar4 = (undefined4 *)Index_GetDwordPtr(0);
  puVar8 = (undefined4 *)Array_ElementAddr4(0);
  uVar6 = *puVar8;
  uVar18 = *puVar4;
  uVar16 = 0x44;
  uVar14 = 0x40;
  uVar13 = 0;
  pfVar5 = local_a0;
  puVar4 = local_130;
  Xml_FindChildOffsetPair(&local_90,"motor");
  Obj_CopyPairFromCall(pfVar5);
  Serialize_WriteLinMotorState(puVar4,uVar13,uVar14,uVar16,uVar6,uVar18);
  pfVar5 = &local_90;
  Xml_FindChildOffsetPair(local_a0,"motor");
  puVar4 = (undefined4 *)Obj_CopyPairFromCall(pfVar5);
  Symbol_LookupStringOffset(*puVar4,puVar4[1],"motor");
  piVar7 = (int *)Index_GetDwordPtr(0);
  if (*piVar7 != 0) {
    pfVar5 = &local_90;
    Xml_FindChildOffsetPair(local_a0,"motor");
    puVar4 = (undefined4 *)Obj_CopyPairFromCall(pfVar5);
    Symbol_LookupStringOffset(*puVar4,puVar4[1],"motor");
    puVar4 = &local_b0;
    Xml_FindChildOffsetPair(&local_120,"motor");
    puVar4 = (undefined4 *)Obj_CopyPairFromCall(puVar4);
    Symbol_LookupStringOffset(*puVar4,puVar4[1],"motor");
    iVar1 = *param_3;
    local_130 = (undefined4 *)Index_GetDwordPtr(0);
    uVar6 = FUN_00bd9110();
    (**(code **)(iVar1 + 0x10))(*local_130,uVar6);
  }
  Symbol_LookupStringOffset(local_108,local_104,"maxFrictionForce");
  puVar4 = (undefined4 *)Array_ElementAddr4(0);
  uVar6 = *puVar4;
  uVar10 = (uint)(iVar9 == 0);
  uVar18 = 0;
  pfVar5 = &local_120;
  Xml_FindChildOffsetPair(&local_b0,"friction");
  Obj_CopyPairFromCall(pfVar5);
  Physics_SetFrictionParams(uVar10,uVar18,uVar6);
  uVar18 = 3;
  uVar6 = 0;
  pfVar5 = &local_120;
  Xml_FindChildOffsetPair(&local_b0,&DAT_00fd0cd4);
  Obj_CopyPairFromCall(pfVar5);
  Class_WriteConstraintAttrs(uVar6,uVar18);
  uVar6 = 1;
  pfVar5 = &local_120;
  Xml_FindChildOffsetPair(&local_b0,&DAT_00fd0ccc);
  Obj_CopyPairFromCall(pfVar5);
  Xml_WriteLinearTypeAxis(uVar6);
  uVar6 = 2;
  pfVar5 = &local_120;
  Xml_FindChildOffsetPair(&local_b0,&DAT_00fd0cc4);
  Obj_CopyPairFromCall(pfVar5);
  Xml_WriteLinearTypeAxis(uVar6);
  Symbol_LookupStringOffset(local_108,local_104,"maxLimit");
  Symbol_LookupStringOffset(local_108,local_104,"minLimit");
  puVar4 = (undefined4 *)Array_ElementAddr4(0);
  puVar8 = (undefined4 *)Array_ElementAddr4(0);
  uVar6 = *puVar4;
  uVar18 = *puVar8;
  pfVar5 = &local_120;
  uVar13 = 0;
  Xml_FindChildOffsetPair(&local_b0,"linLimit");
  Obj_CopyPairFromCall(pfVar5);
  Serialize_WriteLinLimitConstraint(uVar13,uVar18,uVar6);
  return;
}



// 00a9e7f0  Load_AtomsBasisPivot

/* AI name (med): logs atoms, basisA and pivot names, loads pivot */

void Load_AtomsBasisPivot(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  bool bVar8;
  float10 fVar9;
  float *pfVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float *pfVar13;
  float local_100;
  undefined4 local_fc;
  float local_f8 [2];
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  float local_c0 [4];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0 [9];
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60 [5];
  float fStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  Xml_FindChildNode(param_2,"atoms");
  Vec2_Assign(param_2);
  Vec2_Assign(param_1);
  if (DAT_01161b50 == -1) {
    DAT_01161b50 = FUN_00a999b0();
  }
  Symbol_LookupStringOffset(local_d0,local_cc,"basisA");
  Obj_CopyPairFromCall(&local_100);
  Symbol_LookupStringOffset(local_100,local_fc,"pivot");
  pfVar3 = (float *)Array_ElementAddr16(0);
  local_f0 = *pfVar3;
  local_ec = pfVar3[1];
  local_e8 = pfVar3[2];
  local_e4 = pfVar3[3];
  local_ac = 0.0;
  local_a8 = 0.0;
  local_a4 = 0.0;
  local_a0[0] = 0.0;
  local_a0[2] = 0.0;
  local_a0[3] = 0.0;
  local_a0[4] = 0.0;
  local_a0[5] = 0.0;
  local_a0[7] = 0.0;
  local_b0 = 1.0;
  local_a0[1] = 1.0;
  local_a0[6] = 1.0;
  local_a0[8] = local_f0;
  local_7c = local_ec;
  local_78 = local_e8;
  local_74 = local_e4;
  Symbol_LookupStringOffset(local_d0,local_cc,"basisB");
  Obj_CopyPairFromCall(&local_100);
  Symbol_LookupStringOffset(local_100,local_fc,"pivot");
  puVar4 = (undefined4 *)Array_ElementAddr16(0);
  local_20 = *puVar4;
  local_1c = puVar4[1];
  local_18 = puVar4[2];
  local_14 = puVar4[3];
  Symbol_LookupStringOffset(local_100,local_fc,"suspensionAxis");
  pfVar3 = (float *)Array_ElementAddr16(0);
  local_f0 = *pfVar3;
  local_ec = pfVar3[1];
  local_c0[0] = local_f0;
  local_e8 = pfVar3[2];
  local_c0[1] = local_ec;
  local_e4 = pfVar3[3];
  local_c0[2] = local_e8;
  fVar2 = ABS(local_f0);
  fVar1 = ABS(local_ec);
  local_f8[0] = ABS(local_e8);
  bVar8 = fVar2 <= fVar1;
  if (bVar8) {
    local_e0 = fVar2;
  }
  else {
    local_e0 = fVar1;
  }
  uVar7 = 2;
  if (local_f8[0] < local_e0) {
    uVar7 = (uint)(fVar1 < fVar2);
  }
  local_60[3] = 0.0;
  local_60[2] = 0.0;
  local_60[1] = 0.0;
  local_60[0] = 0.0;
  local_60[bVar8] = local_c0[uVar7];
  local_60[uVar7] = -local_c0[bVar8];
  local_100 = local_60[2] * local_60[2] + local_60[0] * local_60[0] + local_60[1] * local_60[1];
  local_c0[3] = local_e4;
  local_70 = local_f0;
  local_6c = local_ec;
  local_68 = local_e8;
  local_64 = local_e4;
  if (local_100 == 0.0) {
    local_e0 = 0.0;
  }
  else {
    fVar9 = (float10)_CIsqrt();
    local_e0 = 1.0 / (float)fVar9;
  }
  pfVar13 = &local_70;
  local_60[0] = local_e0 * local_60[0];
  pfVar3 = &local_b0;
  pfVar10 = &local_100;
  local_60[1] = local_e0 * local_60[1];
  local_60[2] = local_e0 * local_60[2];
  local_60[3] = local_e0 * local_60[3];
  local_100 = local_60[0] * local_e8 - local_f0 * local_60[2];
  local_f8[0] = local_60[1] * local_f0 - local_ec * local_60[0];
  local_60[4] = local_60[2] * local_ec - local_60[1] * local_e8;
  uStack_44 = 0;
  uStack_40 = local_20;
  uStack_3c = local_1c;
  uStack_38 = local_18;
  uStack_34 = local_14;
  fStack_4c = local_100;
  fStack_48 = local_f8[0];
  Xml_FindChildOffsetPair(local_f8,"suspensionBase");
  uVar5 = Obj_CopyPairFromCall(pfVar10);
  Havok_SetLocalTransforms(uVar5,pfVar3,pfVar13);
  Symbol_LookupStringOffset(local_d0,local_cc,"suspensionMaxLimit");
  Symbol_LookupStringOffset(local_d0,local_cc,"suspensionMinLimit");
  puVar4 = (undefined4 *)Array_ElementAddr4(0);
  puVar6 = (undefined4 *)Array_ElementAddr4(0);
  uVar5 = *puVar4;
  pfVar3 = &local_e0;
  uVar12 = *puVar6;
  uVar11 = 0;
  Xml_FindChildOffsetPair(&local_f0,"lin0Limit");
  Obj_CopyPairFromCall(pfVar3);
  Serialize_WriteLinLimitConstraint(uVar11,uVar12,uVar5);
  Symbol_LookupStringOffset(local_d0,local_cc,"suspensionDamping");
  Symbol_LookupStringOffset(local_d0,local_cc,"suspensionStrength");
  Array_ElementAddr4(0);
  Array_ElementAddr4(0);
  pfVar3 = &local_f0;
  Xml_FindChildOffsetPair(&local_e0,"lin0Soft");
  Obj_CopyPairFromCall(pfVar3);
  Serialize_WriteLinSoftConstraint();
  uVar5 = 1;
  pfVar3 = &local_f0;
  Xml_FindChildOffsetPair(&local_100,&DAT_00fd0cc4);
  Obj_CopyPairFromCall(pfVar3);
  Xml_WriteLinearTypeAxis(uVar5);
  uVar5 = 2;
  pfVar3 = &local_f0;
  Xml_FindChildOffsetPair(&local_100,&DAT_00fd0c48);
  Obj_CopyPairFromCall(pfVar3);
  Xml_WriteLinearTypeAxis(uVar5);
  Symbol_LookupStringOffset(local_d0,local_cc,"basisA");
  Obj_CopyPairFromCall(&local_100);
  Symbol_LookupStringOffset(local_100,local_fc,&DAT_00fcfbe0);
  pfVar3 = (float *)Array_ElementAddr16(0);
  local_f0 = *pfVar3;
  local_ec = pfVar3[1];
  local_e8 = pfVar3[2];
  local_c0[1] = local_ec;
  local_e4 = pfVar3[3];
  local_c0[0] = local_f0;
  local_c0[2] = local_e8;
  fVar1 = ABS(local_f0);
  local_f8[0] = ABS(local_ec);
  bVar8 = fVar1 <= local_f8[0];
  if (bVar8) {
    local_e0 = fVar1;
  }
  else {
    local_e0 = local_f8[0];
  }
  uVar7 = 2;
  if (ABS(local_e8) < local_e0) {
    uVar7 = (uint)(local_f8[0] < fVar1);
  }
  local_60[3] = 0.0;
  local_60[2] = 0.0;
  local_60[1] = 0.0;
  local_60[0] = 0.0;
  local_60[bVar8] = local_c0[uVar7];
  local_60[uVar7] = -local_c0[bVar8];
  local_100 = local_60[2] * local_60[2] + local_60[0] * local_60[0] + local_60[1] * local_60[1];
  local_c0[3] = local_e4;
  local_70 = local_f0;
  local_6c = local_ec;
  local_68 = local_e8;
  local_64 = local_e4;
  if (local_100 == 0.0) {
    local_e0 = 0.0;
  }
  else {
    fVar9 = (float10)_CIsqrt();
    local_e0 = 1.0 / (float)fVar9;
  }
  local_60[0] = local_e0 * local_60[0];
  local_60[1] = local_e0 * local_60[1];
  local_60[2] = local_e0 * local_60[2];
  local_60[3] = local_e0 * local_60[3];
  local_100 = local_60[0] * local_e8 - local_60[2] * local_f0;
  local_f8[0] = local_60[1] * local_f0 - local_ec * local_60[0];
  local_60[4] = local_60[2] * local_ec - local_e8 * local_60[1];
  uStack_44 = 0;
  fStack_4c = local_100;
  fStack_48 = local_f8[0];
  Symbol_LookupStringOffset(local_d0,local_cc,"basisB");
  Obj_CopyPairFromCall(&local_100);
  Symbol_LookupStringOffset(local_100,local_fc,"referenceAxle");
  pfVar3 = (float *)Array_ElementAddr16(0);
  local_f0 = *pfVar3;
  local_ec = pfVar3[1];
  local_e8 = pfVar3[2];
  local_e4 = pfVar3[3];
  local_c0[0] = local_f0;
  local_c0[1] = local_ec;
  local_c0[2] = local_e8;
  local_c0[3] = local_e4;
  Symbol_LookupStringOffset(local_100,local_fc,"steeringAxis");
  pfVar3 = (float *)Array_ElementAddr16(0);
  local_e0 = *pfVar3;
  fStack_dc = pfVar3[1];
  fStack_d8 = pfVar3[2];
  fStack_d4 = pfVar3[3];
  Symbol_LookupStringOffset(local_28,uStack_24,"initialAxleInB");
  pfVar3 = (float *)Array_ElementAddr16(0);
  *pfVar3 = local_f0;
  pfVar3[1] = local_ec;
  pfVar3[2] = local_e8;
  pfVar3[3] = local_e4;
  Symbol_LookupStringOffset(local_28,uStack_24,"initialSteeringAxisInB");
  pfVar3 = (float *)Array_ElementAddr16(0);
  *pfVar3 = local_e0;
  pfVar3[1] = fStack_dc;
  pfVar3[2] = fStack_d8;
  pfVar3[3] = fStack_d4;
  local_b0 = local_f0;
  local_ac = local_ec;
  local_a8 = local_e8;
  local_a4 = local_e4;
  local_a0[4] = local_ec * fStack_d8 - fStack_dc * local_e8;
  local_a0[5] = local_e0 * local_e8 - fStack_d8 * local_f0;
  local_a0[6] = local_f0 * fStack_dc - local_ec * local_e0;
  local_e0 = local_a0[6] * local_a0[6] + local_a0[4] * local_a0[4] + local_a0[5] * local_a0[5];
  fVar9 = (float10)_CIsqrt();
  if (1.1920929e-07 <= (float)fVar9) {
    local_100 = local_e0;
    if (local_e0 == 0.0) {
      local_e0 = 0.0;
    }
    else {
      fVar9 = (float10)_CIsqrt();
      local_e0 = 1.0 / (float)fVar9;
    }
    local_a0[4] = local_e0 * local_a0[4];
    local_a0[5] = local_e0 * local_a0[5];
    local_a0[6] = local_e0 * local_a0[6];
    local_a0[7] = local_e0 * 0.0;
    local_100 = local_a0[6] * local_f0 - local_a0[4] * local_e8;
    local_f8[0] = local_ec * local_a0[4] - local_a0[5] * local_f0;
    local_a0[0] = local_e8 * local_a0[5] - local_a0[6] * local_ec;
    local_a0[3] = 0.0;
    local_a0[1] = local_100;
    local_a0[2] = local_f8[0];
  }
  else {
    local_b0 = local_f0;
    local_ac = local_ec;
    local_a8 = local_e8;
    local_a4 = local_e4;
    fVar1 = ABS(local_f0);
    local_f8[0] = ABS(local_ec);
    bVar8 = fVar1 <= local_f8[0];
    if (bVar8) {
      local_e0 = fVar1;
    }
    else {
      local_e0 = local_f8[0];
    }
    uVar7 = 2;
    if (ABS(local_e8) < local_e0) {
      uVar7 = (uint)(local_f8[0] < fVar1);
    }
    local_a0[3] = 0.0;
    local_a0[2] = 0.0;
    local_a0[1] = 0.0;
    local_a0[0] = 0.0;
    local_a0[bVar8] = local_c0[uVar7];
    local_a0[uVar7] = -local_c0[bVar8];
    local_100 = local_a0[2] * local_a0[2] + local_a0[0] * local_a0[0] + local_a0[1] * local_a0[1];
    if (local_100 == 0.0) {
      local_e0 = 0.0;
    }
    else {
      fVar9 = (float10)_CIsqrt();
      local_e0 = 1.0 / (float)fVar9;
    }
    local_a0[0] = local_e0 * local_a0[0];
    local_a0[1] = local_e0 * local_a0[1];
    local_a0[2] = local_e0 * local_a0[2];
    local_a0[3] = local_e0 * local_a0[3];
    local_100 = local_a0[0] * local_e8 - local_a0[2] * local_f0;
    local_f8[0] = local_a0[1] * local_f0 - local_ec * local_a0[0];
    local_a0[4] = local_a0[2] * local_ec - local_a0[1] * local_e8;
    local_a0[7] = 0.0;
    local_a0[5] = local_100;
    local_a0[6] = local_f8[0];
  }
  pfVar3 = &local_b0;
  pfVar13 = &local_70;
  pfVar10 = &local_f0;
  Xml_FindChildOffsetPair(&local_100,"steeringBase");
  uVar5 = Obj_CopyPairFromCall(pfVar10);
  Serialize_WriteRotationsAction(uVar5,pfVar13,pfVar3);
  uVar5 = 0;
  pfVar3 = &local_f0;
  Xml_FindChildOffsetPair(&local_100,"2dAng");
  Obj_CopyPairFromCall(pfVar3);
  Havok_SetFreeRotationAxis(uVar5);
  return;
}



// 00a9f620  Physics_CopyAttributesByType

/* AI name (med): Recursively copies attributes by type id */

void Physics_CopyAttributesByType(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  size_t _Size;
  void *_Src;
  void *_Dst;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_34;
  undefined1 local_18 [8];
  undefined1 local_10 [12];
  
  local_34 = 0;
  iVar1 = Table_SumChainCounts();
  if (0 < iVar1) {
    do {
      puVar2 = (undefined4 *)Table_EntryAtOffset(local_34);
      iVar1 = Table_FindEntryByNameB(*puVar2);
      if (((iVar1 != 0) && (*(char *)(puVar2 + 3) == *(char *)(iVar1 + 0xc))) &&
         (*(char *)((int)puVar2 + 0xd) == *(char *)(iVar1 + 0xd))) {
        iVar3 = Type_ComputeElementSize();
        iVar4 = Type_ComputeElementSize();
        if (iVar4 == iVar3) {
          Record_SetOffsetFromHeader(*param_1,puVar2);
          Record_SetOffsetFromHeader(*param_2,iVar1);
          switch(*(undefined1 *)(puVar2 + 3)) {
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
          case 9:
          case 10:
          case 0xb:
          case 0xc:
          case 0xd:
          case 0xe:
          case 0xf:
          case 0x10:
          case 0x11:
          case 0x12:
          case 0x18:
            _Size = Type_ComputeElementSize();
            _Src = (void *)FUN_00bd9110();
            _Dst = (void *)FUN_00bd9110();
            memcpy(_Dst,_Src,_Size);
            break;
          case 0x19:
            uVar5 = Obj_CopyPairFromCall(local_18);
            uVar6 = Obj_CopyPairFromCall(local_10);
            Physics_CopyAttributesByType(uVar6,uVar5);
          }
        }
      }
      local_34 = local_34 + 1;
      iVar1 = Table_SumChainCounts();
    } while (local_34 < iVar1);
  }
  return;
}



// 00a9f780  Havok_SetupMotionParams

/* AI name (high): Sets hkBoxMotion inertia, damping and motion state params */

void Havok_SetupMotionParams(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_20 [8];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  Vec2_Assign(param_2);
  Vec2_Assign(param_1);
  Symbol_LookupStringOffset(local_38,local_34,&DAT_00fc896c);
  puVar2 = (undefined1 *)FUN_00bd91a0(0);
  FUN_00bd9210();
  uVar3 = Accessor_GetField8();
  uVar3 = Accessor_ReadFirstDword(uVar3);
  uVar1 = Motion_TypeFromName(uVar3);
  *puVar2 = uVar1;
  Symbol_LookupStringOffset(local_40,local_3c,"motionState");
  Symbol_LookupStringOffset(local_38,local_34,"motionState");
  uVar3 = Obj_CopyPairFromCall(local_20);
  uVar4 = Obj_CopyPairFromCall(&local_18);
  Physics_CopyAttributesByType(uVar4,uVar3);
  Symbol_LookupStringOffset(local_40,local_3c,"linearDamping");
  puVar5 = (undefined4 *)Array_ElementAddr4(0);
  uVar3 = 0;
  Xml_FindChildOffsetPair(&local_18,"linearDamping");
  puVar6 = (undefined4 *)Array_ElementAddr4(uVar3);
  *puVar6 = *puVar5;
  Symbol_LookupStringOffset(local_40,local_3c,"angularDamping");
  puVar5 = (undefined4 *)Array_ElementAddr4(0);
  uVar3 = 0;
  Xml_FindChildOffsetPair(&local_18,"angularDamping");
  puVar6 = (undefined4 *)Array_ElementAddr4(uVar3);
  *puVar6 = *puVar5;
  uVar3 = Accessor_ReadFirstDword();
  iVar7 = Str_CompareOrdinal("hkBoxMotion",uVar3);
  if (iVar7 != 0) {
    uVar3 = Accessor_ReadFirstDword();
    iVar7 = Str_CompareOrdinal("hkStabilizedBoxMotion",uVar3);
    if (iVar7 != 0) {
      uVar3 = Accessor_ReadFirstDword();
      iVar7 = Str_CompareOrdinal("hkThinBoxMotion",uVar3);
      if (iVar7 != 0) {
        Symbol_LookupStringOffset(local_40,local_3c,"particleMinInertiaDiagInv");
        puVar5 = (undefined4 *)Array_ElementAddr4(0);
        local_18 = *puVar5;
        local_14 = local_18;
        local_10 = local_18;
        Symbol_LookupStringOffset(local_40,local_3c,"massInv");
        puVar5 = (undefined4 *)Array_ElementAddr4(0);
        local_c = *puVar5;
        Symbol_LookupStringOffset(local_38,local_34,"inertiaAndMassInv");
        puVar6 = (undefined4 *)Array_ElementAddr16(0);
        *puVar6 = local_18;
        puVar6[1] = local_14;
        puVar6[2] = local_10;
        uVar3 = local_c;
        goto LAB_00a9fa1d;
      }
    }
  }
  Symbol_LookupStringOffset(local_40,local_3c,"inertiaAndMassInv");
  Symbol_LookupStringOffset(local_38,local_34,"inertiaAndMassInv");
  puVar5 = (undefined4 *)Array_ElementAddr16(0);
  puVar6 = (undefined4 *)Array_ElementAddr16(0);
  *puVar6 = *puVar5;
  puVar6[1] = puVar5[1];
  puVar6[2] = puVar5[2];
  uVar3 = puVar5[3];
LAB_00a9fa1d:
  puVar6[3] = uVar3;
  Symbol_LookupStringOffset(local_40,local_3c,"linearVelocity");
  Symbol_LookupStringOffset(local_38,local_34,"linearVelocity");
  puVar5 = (undefined4 *)Array_ElementAddr16(0);
  puVar6 = (undefined4 *)Array_ElementAddr16(0);
  *puVar6 = *puVar5;
  puVar6[1] = puVar5[1];
  puVar6[2] = puVar5[2];
  puVar6[3] = puVar5[3];
  Symbol_LookupStringOffset(local_40,local_3c,"angularVelocity");
  Symbol_LookupStringOffset(local_38,local_34,"angularVelocity");
  puVar5 = (undefined4 *)Array_ElementAddr16(0);
  puVar6 = (undefined4 *)Array_ElementAddr16(0);
  *puVar6 = *puVar5;
  puVar6[1] = puVar5[1];
  puVar6[2] = puVar5[2];
  puVar6[3] = puVar5[3];
  return;
}



// 00a9fba0  Havok_ImportKeyedEntries

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Havok_ImportKeyedEntries - Imports keyed entries into array with TLS buffer
   AI name (med): Imports keyed 8-byte entries into array via TLS buffer */

int Havok_ImportKeyedEntries(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_18 [12];
  int local_c;
  int local_8;
  int local_4;
  
  if ((_DAT_01984ee4 & 1) == 0) {
    _DAT_01984ee4 = _DAT_01984ee4 | 1;
  }
  if (DAT_01984ee0 == '\0') {
    List_ForEachLocked(&PTR_DAT_00fdea50);
    DAT_01984ee0 = '\x01';
  }
  Array_ForEachLocked(param_1);
  Havok_InitFromKeyedArray(param_1);
  _DAT_01984edc = local_18;
  iVar3 = ClassRegistry_BuildTable(param_1,param_2,&PTR_PTR_00fe6520);
  _DAT_01984edc = (undefined1 *)0x0;
  if (iVar3 == 0) {
    iVar3 = ClassRegistry_BuildTable(&local_c,param_2,&PTR_PTR_00fe6520);
    iVar2 = param_1[1];
    iVar1 = local_8 + iVar2;
    if ((int)(param_1[2] & 0x3fffffffU) < iVar1) {
      iVar4 = (param_1[2] & 0x3fffffffU) * 2;
      if (iVar4 <= iVar1) {
        iVar4 = iVar1;
      }
      Buffer_ReallocWithCopy(param_1,iVar4,8);
    }
    iVar2 = *param_1 + iVar2 * 8;
    iVar4 = 0;
    param_1[1] = iVar1;
    if (0 < local_8) {
      do {
        *(undefined4 *)(iVar2 + iVar4 * 8) = *(undefined4 *)(local_c + iVar4 * 8);
        *(undefined4 *)(iVar2 + 4 + iVar4 * 8) = *(undefined4 *)(local_c + 4 + iVar4 * 8);
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_8);
    }
  }
  if (-1 < local_4) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_c,local_4 * 8,0x15);
  }
  Tls_GetCurrentSlot();
  return iVar3;
}



// 00a9fce0  Iter_FindMatchingString

/* AI guess (low): Class_TryDrainAll - loops helper calls until none remain
   AI guess (low): Iter_FindMatchingString - Loops string compare over iterator, stores bool result
   AI name (med): string compare loop over iterator, stores bool result */

void Iter_FindMatchingString(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  
  bVar3 = param_2 == 0;
  if (!bVar3) {
    do {
      uVar1 = Accessor_ReadFirstDword(param_3);
      iVar2 = Str_CompareOrdinal(uVar1);
      if (iVar2 == 0) break;
      param_2 = Accessor_ReadField4();
    } while (param_2 != 0);
    bVar3 = param_2 == 0;
  }
  *(bool *)param_1 = !bVar3;
  return;
}



// 00a9fd20  Vec4_CopyAssign

/* AI name (med): copies four dwords into target */

void Vec4_CopyAssign(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  *in_ECX = *param_1;
  in_ECX[1] = uVar1;
  in_ECX[2] = uVar2;
  in_ECX[3] = uVar3;
  return;
}



// 00a9fec0  Array_AllocNextSlot8

/* AI name (med): Bump-allocates next 8-byte slot, grows array when full */

int Array_AllocNextSlot8(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return *in_ECX + iVar1 * 8;
}



// 00a9ff60  Physics_RemoveHkMotionEntries

/* AI name (high): hkMotion string lookup, removes matching entries */

void Physics_RemoveHkMotionEntries(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  
  iVar5 = 0;
  if (0 < param_1[1]) {
    do {
      iVar4 = *(int *)(*param_1 + 4 + iVar5 * 8);
      while (iVar4 != 0) {
        uVar2 = Accessor_ReadFirstDword("hkMotion");
        iVar3 = Str_CompareOrdinal(uVar2);
        if (iVar3 == 0) {
          if (iVar4 != 0) {
            if (*(uint *)(in_ECX + 0x10) == (*(uint *)(in_ECX + 0x14) & 0x3fffffff)) {
              Buffer_GrowDoubleCopy((int *)(in_ECX + 0xc),8);
            }
            puVar1 = (undefined4 *)(*(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10) * 8);
            *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
            iVar4 = *param_1;
            *puVar1 = *(undefined4 *)(iVar4 + iVar5 * 8);
            puVar1[1] = *(undefined4 *)(iVar4 + 4 + iVar5 * 8);
            param_1[1] = param_1[1] + -1;
            iVar4 = param_1[1];
            iVar3 = *param_1;
            *(undefined4 *)(iVar3 + iVar5 * 8) = *(undefined4 *)(iVar3 + iVar4 * 8);
            *(undefined4 *)(iVar3 + 4 + iVar5 * 8) = *(undefined4 *)(iVar3 + 4 + iVar4 * 8);
            goto LAB_00a9ffa9;
          }
          break;
        }
        iVar4 = Accessor_ReadField4();
      }
      iVar5 = iVar5 + 1;
LAB_00a9ffa9:
    } while (iVar5 < param_1[1]);
  }
  return;
}



// 00aa0090  Havok_InitFromKeyedArray

/* AI guess (low): Havok_InitFromArray - initializes from array entries
   AI name (med): Zeroes fields, HashSet_Insert per entry, RemoveHkMotionEntries */

void Havok_InitFromKeyedArray(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  Pool_AllocZero0x80();
  iVar1 = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0x80000000;
  if (0 < param_1[1]) {
    do {
      HashSet_Insert(*(undefined4 *)(*param_1 + iVar1 * 8),*(undefined4 *)(*param_1 + 4 + iVar1 * 8)
                    );
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[1]);
  }
  Physics_RemoveHkMotionEntries(param_1);
  return;
}



// 00aa00e0  Tls_ResetBuffer

/* AI name (med): TLS buffer reset and allocation helper */

void Tls_ResetBuffer(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)(in_ECX + 0xc),iVar1 * 8,0x15);
  }
  Tls_GetCurrentSlot();
  return;
}



// 00aa02a0  Anim_SerializeQuantizedFormat

/* AI name (high): Serializes qFormat, bitWidth, blockSize, offset fields */

void Anim_SerializeQuantizedFormat(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined1 local_4d;
  int local_4c;
  
  Xml_FindChildNode(param_2,"qFormat");
  Xml_FindChildNode(param_1,"qFormat");
  Xml_FindChildNode(param_2,"totalBlockSize");
  pcVar2 = (char *)Ptr_WriteNonNullFlag(&local_4d);
  if (*pcVar2 != '\0') {
    pcVar2 = (char *)Ptr_WriteNonNullFlag(&local_4d);
    if (*pcVar2 != '\0') {
      pcVar2 = (char *)Ptr_WriteNonNullFlag(&local_4d);
      if (*pcVar2 != '\0') {
        FUN_00bd9210();
        uVar3 = Accessor_GetField4();
        pcVar2 = "bitWidth";
        uVar4 = FUN_00bd9100(uVar3,"bitWidth");
        Symbol_LookupStringOffset(uVar4,uVar3,pcVar2);
        FUN_00bd9210();
        uVar4 = Accessor_GetField4();
        pcVar2 = "maxBitWidth";
        uVar3 = uVar4;
        uVar5 = FUN_00bd9100(uVar4,"maxBitWidth");
        Symbol_LookupStringOffset(uVar5,uVar3,pcVar2);
        pcVar2 = (char *)Ptr_WriteNonNullFlag(&local_4d);
        if (*pcVar2 != '\0') {
          pcVar2 = (char *)Ptr_WriteNonNullFlag(&local_4d);
          if (*pcVar2 != '\0') {
            puVar6 = (undefined1 *)FUN_00bd9190(0);
            puVar7 = (undefined1 *)FUN_00bd9190(0);
            *puVar7 = *puVar6;
          }
        }
        Xml_FindChildNode(param_2,"blockSize");
        pcVar2 = "preserved";
        uVar3 = uVar4;
        uVar5 = FUN_00bd9100(uVar4,"preserved");
        Symbol_LookupStringOffset(uVar5,uVar3,pcVar2);
        pcVar2 = (char *)FUN_00bd9190(0);
        cVar1 = *pcVar2;
        pcVar2 = (char *)FUN_00bd9190(0);
        local_4c = (int)*pcVar2;
        piVar8 = (int *)FUN_00bd9160(0);
        iVar10 = *piVar8 - local_4c;
        pcVar2 = (char *)FUN_00bd9190(0);
        iVar9 = *pcVar2 * iVar10 + 7;
        pcVar2 = "offset";
        uVar3 = FUN_00bd9100(uVar4,"offset");
        Symbol_LookupStringOffset(uVar3,uVar4,pcVar2);
        iVar10 = FUN_00bd9100();
        iVar10 = *(int *)(iVar10 + 4);
        piVar8 = (int *)FUN_00bd9160(0);
        *piVar8 = iVar10 * (((int)(iVar9 + (iVar9 >> 0x1f & 7U)) >> 3) + cVar1 * 4);
      }
    }
  }
  return;
}



// 00aa0480  Serialize_ReadClassAndVariant

/* AI name (med): Reads className and variant attributes from archive */

void Serialize_ReadClassAndVariant(undefined4 param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 local_11 [17];
  
  Xml_FindChildNode(param_2,"className");
  Xml_FindChildNode(param_1,"variant");
  pcVar1 = (char *)Ptr_WriteNonNullFlag(local_11);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)Ptr_WriteNonNullFlag(local_11);
    if (*pcVar1 != '\0') {
      Array_GetSlotAddr_00bd9200(0);
      uVar2 = Accessor_ReadFirstDword();
      uVar2 = Str_DuplicateToTls(uVar2);
      (**(code **)(*param_3 + 8))(uVar2);
      puVar3 = (undefined4 *)Array_AddressOfElement(0);
      *puVar3 = uVar2;
    }
  }
  return;
}



// 00aa0510  Anim_CopyNamedVariantPairs

/* AI name (med): Iterates "namedVariants" pairs, copies entries */

void Anim_CopyNamedVariantPairs(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 local_45;
  int *local_44;
  int *local_40;
  undefined4 local_3c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined1 local_18 [8];
  undefined1 local_10 [12];
  
  Xml_FindChildNode(param_2,"namedVariants");
  Xml_FindChildNode(param_1,"namedVariants");
  pcVar2 = (char *)Ptr_WriteNonNullFlag(&local_45);
  if ((*pcVar2 != '\0') && (pcVar2 = (char *)Ptr_WriteNonNullFlag(&local_45), *pcVar2 != '\0')) {
    piVar3 = (int *)Array_ElementAddr8(0);
    local_44 = piVar3;
    local_40 = (int *)Array_ElementAddr8(0);
    iVar7 = 0;
    if (0 < piVar3[1]) {
      do {
        iVar4 = Obj_CopyPairFromCall(local_18);
        uVar1 = *(undefined4 *)(iVar4 + 4);
        iVar5 = Get_Field0x08();
        iVar4 = *local_40;
        iVar6 = Obj_CopyPairFromCall(local_10);
        local_3c = *(undefined4 *)(iVar6 + 4);
        iVar6 = Get_Field0x08();
        local_28 = iVar6 * iVar7 + *local_44;
        local_24 = local_3c;
        local_20 = iVar5 * iVar7 + iVar4;
        local_1c = uVar1;
        Serialize_ReadClassAndVariant(&local_20,&local_28,param_3);
        iVar7 = iVar7 + 1;
      } while (iVar7 < local_44[1]);
    }
  }
  return;
}



// 00aa0630  Class_WriteAttributeValue

/* AI name (med): copies attribute value via vtable 0x10 call */

void Class_WriteAttributeValue(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 in_EAX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 in_ECX;
  int *unaff_ESI;
  
  Xml_FindChildNode(in_ECX,in_EAX);
  Xml_FindChildNode(param_1,param_2);
  puVar2 = (undefined4 *)Index_GetDwordPtr(0);
  puVar3 = (undefined4 *)Index_GetDwordPtr(1);
  *puVar3 = *puVar2;
  iVar4 = FUN_00bd9100();
  iVar1 = *unaff_ESI;
  puVar2 = (undefined4 *)Index_GetDwordPtr(1);
  (**(code **)(iVar1 + 0x10))(*puVar2,iVar4 + 4);
  return;
}



// 00aa0940  Physics_SetForceLimits

/* AI name (high): Sets minForce and maxForce parameters */

void Physics_SetForceLimits(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_1d;
  float local_1c;
  
  Xml_FindChildNode(param_2,"minForce");
  Xml_FindChildNode(param_2,"maxForce");
  Xml_FindChildNode(param_1,"maxForce");
  pcVar1 = (char *)Ptr_WriteNonNullFlag(&local_1d);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)Ptr_WriteNonNullFlag(&local_1d);
    if (*pcVar1 != '\0') {
      pcVar1 = (char *)Ptr_WriteNonNullFlag(&local_1d);
      if (*pcVar1 != '\0') {
        pfVar2 = (float *)Array_ElementAddr4(0);
        local_1c = -*pfVar2;
        pfVar2 = (float *)Array_ElementAddr4(0);
        *pfVar2 = local_1c;
        puVar3 = (undefined4 *)Array_ElementAddr4(0);
        puVar4 = (undefined4 *)Array_ElementAddr4(0);
        *puVar4 = *puVar3;
      }
    }
  }
  return;
}



// 00aa0ba0  FUN_00aa0ba0

/* AI guess (low): Anim_ResetNamedVariantCount - Checks "namedVariants" flag then zeroes count
   AI guess (low): Obj_ClearCountIfFlag - Reads flag via helper, zeroes count when set
   AI guess (low): Obj_ClearCountIfFlag - reads flag via helper, zeroes count when set */

void FUN_00aa0ba0(void)

{
  undefined4 in_EAX;
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 in_ECX;
  undefined1 local_9 [9];
  
  Xml_FindChildNode(in_ECX,in_EAX);
  pcVar1 = (char *)Ptr_WriteNonNullFlag(local_9);
  if (*pcVar1 != '\0') {
    puVar2 = (undefined4 *)Index_GetDwordPtr(0);
    *puVar2 = 0;
  }
  return;
}



// 00aa0be0  Config_SetUserData

/* AI name (med): Sets userData config value */

void Config_SetUserData(void)

{
  undefined4 in_EAX;
  char *pcVar1;
  undefined4 *puVar2;
  undefined1 local_9 [9];
  
  Xml_FindChildNode(in_EAX,"userData");
  pcVar1 = (char *)Ptr_WriteNonNullFlag(local_9);
  if (*pcVar1 != '\0') {
    puVar2 = (undefined4 *)Index_GetDwordPtr(0);
    *puVar2 = 0;
  }
  return;
}



// 00aa0ca0  Vehicle_ProcessWheelsInfo

/* AI name (med): iterates wheel info and contact bodies */

void Vehicle_ProcessWheelsInfo(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 local_35;
  int *local_34;
  int local_30 [2];
  int local_28;
  undefined4 local_24;
  undefined1 local_10 [12];
  
  Xml_FindChildNode(param_1,"wheelsInfo");
  Xml_FindChildNode(param_2,"wheelsInfo");
  iVar5 = 0;
  iVar1 = Array_ElementAddr8(0);
  local_34 = (int *)Array_ElementAddr8(0);
  Obj_CopyPairFromCall(local_10);
  local_28 = 0;
  iVar2 = Obj_CopyPairFromCall(local_30);
  local_24 = *(undefined4 *)(iVar2 + 4);
  Get_Field0x08();
  local_30[0] = Get_Field0x08();
  iVar2 = 0;
  if (0 < *(int *)(iVar1 + 4)) {
    do {
      local_28 = *local_34 + iVar5;
      Xml_FindChildNode(&local_28,"contactBody");
      pcVar3 = (char *)Ptr_WriteNonNullFlag(&local_35);
      if (*pcVar3 != '\0') {
        puVar4 = (undefined4 *)Index_GetDwordPtr(0);
        *puVar4 = 0;
      }
      iVar5 = iVar5 + local_30[0];
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(iVar1 + 4));
  }
  return;
}



// 00aa0de0  Math_SafeAsin

/* AI name (med): asin with clamp to plus or minus pi/2 */

float10 Math_SafeAsin(float param_1)

{
  float10 fVar1;
  
  if (ABS(param_1) < 1.0) {
    fVar1 = (float10)_CIasin();
    return (float10)(float)fVar1;
  }
  if (0.0 < param_1) {
    return (float10)1.5707964;
  }
  return (float10)-1.5707964;
}



// 00aa0e40  Havok_SetConstraintLimits

/* AI name (med): Havok constraint limit strings coneMinAngle, planeMaxAngle */

void Havok_SetConstraintLimits(undefined4 param_1)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  float *pfVar4;
  float10 fVar5;
  undefined1 local_2d;
  float local_2c;
  
  Xml_FindChildNode(param_1,"anglesAreNotStoredInHavok30Format");
  pcVar1 = (char *)Ptr_WriteNonNullFlag(&local_2d);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)FUN_00bd9140(0);
    if (*pcVar1 == '\0') {
      Xml_FindChildNode(param_1,"coneMinAngle");
      Xml_FindChildNode(param_1,"planeMaxAngle");
      Xml_FindChildNode(param_1,"planeMinAngle");
      pcVar1 = (char *)Ptr_WriteNonNullFlag(&local_2d);
      if (*pcVar1 != '\0') {
        pcVar1 = (char *)Ptr_WriteNonNullFlag(&local_2d);
        if (*pcVar1 != '\0') {
          pcVar1 = (char *)Ptr_WriteNonNullFlag(&local_2d);
          if (*pcVar1 != '\0') {
            puVar2 = (undefined1 *)FUN_00bd9140(0);
            *puVar2 = 1;
            puVar3 = (undefined4 *)Array_ElementAddr4(0);
            fVar5 = (float10)Math_SafeAcos(*puVar3);
            local_2c = (float)fVar5;
            pfVar4 = (float *)Array_ElementAddr4(0);
            *pfVar4 = local_2c;
            puVar3 = (undefined4 *)Array_ElementAddr4(0);
            fVar5 = (float10)Math_SafeAsin(*puVar3);
            local_2c = (float)fVar5;
            pfVar4 = (float *)Array_ElementAddr4(0);
            *pfVar4 = local_2c;
            puVar3 = (undefined4 *)Array_ElementAddr4(0);
            fVar5 = (float10)Math_SafeAsin(*puVar3);
            local_2c = (float)fVar5;
            pfVar4 = (float *)Array_ElementAddr4(0);
            *pfVar4 = local_2c;
          }
        }
      }
    }
  }
  return;
}



// 00aa0fa0  Physics_SerializeSystemNodes

/* AI name (high): Serializes physicsSystem, rigidBodies and constraints nodes */

void Physics_SerializeSystemNodes(undefined4 *param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_29 [41];
  
  Xml_FindChildNode(param_1,"physicsSystem");
  Xml_FindChildNode(param_2,"rigidBodies");
  Xml_FindChildNode(param_2,"constraints");
  pcVar1 = (char *)Ptr_WriteNonNullFlag(local_29);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)Ptr_WriteNonNullFlag(local_29);
    if (*pcVar1 != '\0') {
      pcVar1 = (char *)Ptr_WriteNonNullFlag(local_29);
      if (*pcVar1 != '\0') {
        FUN_00bd9210();
        uVar2 = Accessor_GetField4();
        Symbol_LookupStringOffset(*param_1,uVar2,"rigidBodies");
        Symbol_LookupStringOffset(*param_1,uVar2,"constraints");
        puVar3 = (undefined4 *)Array_ElementAddr8(0);
        puVar4 = (undefined4 *)Array_ElementAddr8(0);
        uVar2 = puVar3[1];
        *puVar4 = *puVar3;
        puVar4[1] = uVar2;
        puVar3 = (undefined4 *)Array_ElementAddr8(0);
        puVar4 = (undefined4 *)Array_ElementAddr8(0);
        uVar2 = puVar3[1];
        *puVar4 = *puVar3;
        puVar4[1] = uVar2;
      }
    }
  }
  return;
}



// 00aa10f0  Anim_CopyHeaderFields

/* AI name (med): Copies period duration and track count fields */

void Anim_CopyHeaderFields(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  char *pcVar2;
  short *psVar3;
  int *piVar4;
  undefined1 local_11 [17];
  
  Serialize_CopyBufferAttr(param_1,"period",param_2,"duration");
  Serialize_CopyBufferAttr(param_1,"animationTracks",param_2,"annotationTracks");
  Xml_FindChildNode(param_1,"numberOfBoneTracks");
  Xml_FindChildNode(param_2,"numberOfTracks");
  pcVar2 = (char *)Ptr_WriteNonNullFlag(local_11);
  if (*pcVar2 != '\0') {
    pcVar2 = (char *)Ptr_WriteNonNullFlag(local_11);
    if (*pcVar2 != '\0') {
      psVar3 = (short *)FUN_00bd9170(0);
      sVar1 = *psVar3;
      piVar4 = (int *)FUN_00bd9160(0);
      *piVar4 = (int)sVar1;
    }
  }
  return;
}



// 00aa1190  Havok_ReadInitialTransformAndLocks

/* AI guess (low): Havok_ReadTransformFlags - reads initial transform and lock flags
   AI name (high): Strings initialTransform and lockTranslation read */

void Havok_ReadInitialTransformAndLocks(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 local_19 [25];
  
  Xml_FindChildNode(param_1,"initialTransform");
  pcVar2 = (char *)Ptr_WriteNonNullFlag(local_19);
  if (*pcVar2 != '\0') {
    puVar3 = (undefined4 *)FUN_00bd9100();
    puVar3[3] = 0;
    puVar3[2] = 0;
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[7] = 0;
    puVar3[6] = 0;
    puVar3[5] = 0;
    puVar3[4] = 0;
    puVar3[0xb] = 0;
    puVar3[10] = 0;
    puVar3[9] = 0;
    puVar3[8] = 0;
  }
  Xml_FindChildNode(param_1,"lockTranslation");
  Xml_FindChildNode(param_2,"lockTranslation");
  pcVar2 = (char *)Ptr_WriteNonNullFlag(local_19);
  if (*pcVar2 != '\0') {
    pcVar2 = (char *)Ptr_WriteNonNullFlag(local_19);
    if (*pcVar2 != '\0') {
      puVar4 = (undefined1 *)FUN_00bd9140(0);
      uVar1 = *puVar4;
      puVar4 = (undefined1 *)FUN_00bd9140(0);
      *puVar4 = uVar1;
    }
  }
  return;
}



// 00aa1260  Attachment_InitBoneMapping

/* AI name (med): Binds parentWorld and boneIndex attributes */

void Attachment_InitBoneMapping(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  Serialize_CopyBufferAttr(param_1,"parentWorld",param_2,"boneFromAttachment");
  Xml_FindChildNode(param_1,"boneIndex");
  Xml_FindChildNode(param_2,"boneIndex");
  puVar1 = (undefined2 *)FUN_00bd9160(0);
  puVar2 = (undefined2 *)FUN_00bd9170(0);
  *puVar2 = *puVar1;
  return;
}



// 00aa1310  Anim_SerializeNumPoses

/* AI name (med): Serializes numberOfPoses and blockSize fields */

void Anim_SerializeNumPoses(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  char *pcVar2;
  short *psVar3;
  int *piVar4;
  undefined1 local_21 [33];
  
  Xml_FindChildNode(param_1,"numberOfPoses");
  Xml_FindChildNode(param_2,"numberOfPoses");
  pcVar2 = (char *)Ptr_WriteNonNullFlag(local_21);
  if (*pcVar2 != '\0') {
    pcVar2 = (char *)Ptr_WriteNonNullFlag(local_21);
    if (*pcVar2 != '\0') {
      psVar3 = (short *)FUN_00bd9170(0);
      sVar1 = *psVar3;
      piVar4 = (int *)FUN_00bd9160(0);
      *piVar4 = (int)sVar1;
    }
  }
  Xml_FindChildNode(param_1,"blockSize");
  Xml_FindChildNode(param_2,"blockSize");
  pcVar2 = (char *)Ptr_WriteNonNullFlag(local_21);
  if (*pcVar2 != '\0') {
    pcVar2 = (char *)Ptr_WriteNonNullFlag(local_21);
    if (*pcVar2 != '\0') {
      psVar3 = (short *)FUN_00bd9170(0);
      sVar1 = *psVar3;
      piVar4 = (int *)FUN_00bd9160(0);
      *piVar4 = (int)sVar1;
    }
  }
  Anim_CopyHeaderFields(param_1,param_2,param_3);
  return;
}



// 00aa1580  Anim_LoadSkeletonHierarchy

/* AI name (high): Reads hierarchy, parentIndices, bones, referencePose, initialTransform */

void Anim_LoadSkeletonHierarchy(undefined4 param_1,undefined4 param_2,int *param_3)

{
  ushort uVar1;
  char *pcVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 local_11 [17];
  
  Serialize_CopyBufferAttr(param_1,"hierarchy",param_2,"parentIndices");
  Xml_FindChildNode(param_1,"bones");
  Xml_FindChildNode(param_2,"referencePose");
  pcVar2 = (char *)Ptr_WriteNonNullFlag(local_11);
  if ((*pcVar2 != '\0') && (pcVar2 = (char *)Ptr_WriteNonNullFlag(local_11), *pcVar2 != '\0')) {
    piVar3 = (int *)FUN_00bd9100();
    piVar4 = (int *)FUN_00bd9100();
    iVar5 = piVar3[1];
    piVar4[1] = iVar5;
    TlsGetValue(DAT_0195b754);
    iVar5 = Pool_AllocTaggedBlock(iVar5 * 0x30,0x39);
    *piVar4 = iVar5;
    (**(code **)(*param_3 + 8))(iVar5);
    pcVar2 = "initialTransform";
    FUN_00bd9210("initialTransform");
    Accessor_GetField4();
    iVar5 = Table_FindEntryByNameB(pcVar2);
    uVar1 = *(ushort *)(iVar5 + 0x12);
    iVar5 = 0;
    if (0 < piVar3[1]) {
      iVar8 = 0;
      do {
        iVar6 = *(int *)(*piVar3 + iVar5 * 4);
        iVar7 = *piVar4;
        *(undefined4 *)(iVar7 + iVar8) = *(undefined4 *)(iVar6 + (uint)uVar1);
        iVar6 = iVar6 + (uint)uVar1;
        iVar7 = iVar7 + iVar8;
        *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar6 + 4);
        iVar5 = iVar5 + 1;
        iVar8 = iVar8 + 0x30;
        *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar6 + 8);
        *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
        *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar6 + 0x10);
        *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar6 + 0x14);
        *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(iVar6 + 0x18);
        *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)(iVar6 + 0x1c);
        *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)(iVar6 + 0x20);
        *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)(iVar6 + 0x24);
        *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)(iVar6 + 0x28);
        *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)(iVar6 + 0x2c);
      } while (iVar5 < piVar3[1]);
    }
  }
  return;
}



// 00aa1870  ClassName_FindOrRegister

/* AI guess (low): ClassName_Register - Registers class name via helpers
   AI name (med): Looks up className string in array, registers entry */

void ClassName_FindOrRegister(void)

{
  undefined4 in_EAX;
  int *piVar1;
  int iVar2;
  int *in_ECX;
  int *unaff_EBX;
  
  Xml_FindChildNode(in_EAX,"className");
  piVar1 = (int *)Array_AddressOfElement(0);
  iVar2 = *in_ECX;
  if (iVar2 != 0) {
    while (*piVar1 != 0) {
      iVar2 = Str_CompareOrdinal(*piVar1,iVar2);
      if (iVar2 == 0) {
        iVar2 = Str_DuplicateToTls(in_ECX[1]);
        (**(code **)(*unaff_EBX + 8))(iVar2);
        *piVar1 = iVar2;
        return;
      }
      iVar2 = in_ECX[2];
      in_ECX = in_ECX + 2;
      if (iVar2 == 0) {
        return;
      }
    }
  }
  return;
}



// 00aa18f0  Iter_RegisterClassNames

/* AI guess (low): Iter_ForEachCallPair - loops count calling two helpers
   AI name (med): Loops count, calls ClassName_FindOrRegister each */

void Iter_RegisterClassNames(void)

{
  int iVar1;
  int unaff_EDI;
  
  iVar1 = 0;
  if (0 < *(int *)(unaff_EDI + 4)) {
    do {
      Get_Field0x08();
      ClassName_FindOrRegister();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(unaff_EDI + 4));
  }
  return;
}



// 00aa1960  Havok_ExportNamedVariants

/* AI name (med): walks hkRootLevelContainer named variant entries */

void Havok_ExportNamedVariants(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_20;
  undefined1 local_10 [12];
  
  if (*param_2 != 0) {
    local_20 = 0;
    if (0 < param_1[1]) {
      do {
        uVar1 = Accessor_ReadFirstDword("hkRootLevelContainer");
        iVar2 = Str_CompareOrdinal(uVar1);
        if (iVar2 == 0) {
          Xml_FindChildNode(*param_1 + local_20 * 8,"namedVariants");
          Array_ElementAddr8(0);
          iVar2 = Obj_CopyPairFromCall(local_10);
          Iter_RegisterClassNames(*(undefined4 *)(iVar2 + 4),param_2);
        }
        uVar1 = Accessor_ReadFirstDword("hkRootLevelContainerNamedVariant");
        iVar2 = Str_CompareOrdinal(uVar1);
        if (iVar2 == 0) {
          ClassName_FindOrRegister();
        }
        local_20 = local_20 + 1;
      } while (local_20 < param_1[1]);
    }
  }
  return;
}



// 00aa1a50  Anim_RemapNodeTypesRecursive

/* AI guess (low): Anim_RemapNodeTypes - recursive node walk remapping type codes
   AI name (med): Recursive node walk remapping type codes 0x14 to 0x1D */

void Anim_RemapNodeTypesRecursive(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = Hash_ProbeSlotIndex(param_1);
  if (*(int *)(param_2 + 8) < iVar1) {
    do {
      HashSet_Insert(param_1,1);
      iVar3 = 0;
      iVar1 = Getter_ReturnField1C();
      if (0 < iVar1) {
        do {
          iVar1 = Vec_ElementAt0x14(iVar3);
          if (*(int *)(iVar1 + 4) != 0) {
            uVar2 = Accessor_GetField4(param_2);
            Anim_RemapNodeTypesRecursive(uVar2);
          }
          if ((*(char *)(iVar1 + 0xc) == '\x14') && (*(char *)(iVar1 + 0xd) == '\x02')) {
            *(undefined1 *)(iVar1 + 0xc) = 0x1d;
            *(undefined1 *)(iVar1 + 0xd) = 0;
          }
          iVar3 = iVar3 + 1;
          iVar1 = Getter_ReturnField1C();
        } while (iVar3 < iVar1);
      }
      iVar1 = Accessor_ReadField4B();
      if (iVar1 == 0) {
        return;
      }
      param_1 = Accessor_ReadField4B();
      iVar1 = Hash_ProbeSlotIndex(param_1);
    } while (*(int *)(param_2 + 8) < iVar1);
  }
  return;
}



// 00aa1af0  Array_ForEachLocked

/* AI name (med): locks, iterates entries calling helper, unlocks */

void Array_ForEachLocked(int *param_1)

{
  int iVar1;
  undefined1 local_c [12];
  
  Pool_AllocZero0x80();
  iVar1 = 0;
  if (0 < param_1[1]) {
    do {
      Anim_RemapNodeTypesRecursive(*(undefined4 *)(*param_1 + 4 + iVar1 * 8),local_c);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[1]);
  }
  Tls_GetCurrentSlot();
  return;
}



// 00aa1b60  Thunk_PoolAllocZero0x80

/* AI guess (low): Wrap_Unk_00a4d860 - single call wrapper
   AI name (med): Forwards to Pool_AllocZero0x80 */

void Thunk_PoolAllocZero0x80(void)

{
  Pool_AllocZero0x80();
  return;
}



// 00aa1bc0  Havok::hk_00aa1bc0

void Havok::hk_00aa1bc0(float param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = param_4 + -1;
  iVar5 = 0;
  if (3 < iVar6) {
    iVar4 = (param_4 - 5U >> 2) + 1;
    iVar5 = iVar4 * 4;
    pfVar2 = (float *)(param_3 + 4);
    pfVar3 = (float *)(param_2 + 8);
    do {
      pfVar1 = pfVar2 + 4;
      iVar4 = iVar4 + -1;
      pfVar2[-1] = (pfVar3[-2] + *(float *)((param_2 - param_3) + -0x10 + (int)pfVar1)) * param_1 +
                   pfVar2[-1];
      *pfVar2 = (*pfVar3 + *(float *)((param_2 - param_3) + -0x10 + (int)pfVar1)) * param_1 +
                *pfVar2;
      pfVar2[1] = (*pfVar3 + pfVar3[1]) * param_1 + pfVar2[1];
      pfVar2[2] = (pfVar3[2] + pfVar3[1]) * param_1 + pfVar2[2];
      pfVar2 = pfVar1;
      pfVar3 = pfVar3 + 4;
    } while (iVar4 != 0);
  }
  if (iVar5 < iVar6) {
    iVar6 = iVar6 - iVar5;
    pfVar2 = (float *)(param_3 + iVar5 * 4);
    do {
      iVar6 = iVar6 + -1;
      *pfVar2 = (*(float *)((param_2 - param_3) + 4 + (int)pfVar2) +
                *(float *)((param_2 - param_3) + -4 + (int)(pfVar2 + 1))) * param_1 + *pfVar2;
      pfVar2 = pfVar2 + 1;
    } while (iVar6 != 0);
  }
  *(float *)(param_3 + -4 + param_4 * 4) =
       (param_1 + param_1) * *(float *)(param_2 + -4 + param_4 * 4) +
       *(float *)(param_3 + -4 + param_4 * 4);
  return;
}



// 00aa1c90  Havok::hk_00aa1c90

void Havok::hk_00aa1c90(float param_1,float *param_2,float *param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 1;
  if (3 < param_4 + -1) {
    iVar5 = (param_4 - 5U >> 2) + 1;
    iVar6 = iVar5 * 4 + 1;
    pfVar1 = param_3 + 2;
    pfVar3 = param_2;
    do {
      pfVar4 = pfVar3 + 4;
      pfVar2 = pfVar1 + 4;
      iVar5 = iVar5 + -1;
      pfVar3[1] = (pfVar1[-2] + pfVar1[-1]) * param_1 + pfVar3[1];
      *(float *)((int)param_2 + (-0x10 - (int)param_3) + (int)pfVar2) =
           (pfVar1[-1] + *pfVar1) * param_1 +
           *(float *)((int)param_2 + (-0x10 - (int)param_3) + (int)pfVar2);
      pfVar3[3] = (pfVar1[1] + *pfVar1) * param_1 + pfVar3[3];
      *pfVar4 = (pfVar1[2] + pfVar1[1]) * param_1 + *pfVar4;
      pfVar1 = pfVar2;
      pfVar3 = pfVar4;
    } while (iVar5 != 0);
  }
  if (iVar6 < param_4) {
    param_4 = param_4 - iVar6;
    pfVar3 = param_2 + iVar6;
    do {
      param_4 = param_4 + -1;
      *pfVar3 = (*(float *)((int)param_3 + (-4 - (int)param_2) + (int)pfVar3) +
                *(float *)((int)param_3 + (-4 - (int)param_2) + (int)(pfVar3 + 1))) * param_1 +
                *pfVar3;
      pfVar3 = pfVar3 + 1;
    } while (param_4 != 0);
  }
  *param_2 = (param_1 + param_1) * *param_3 + *param_2;
  return;
}



// 00aa1d90  Array_QuickSortFloats

/* AI name (high): recursive quicksort on float array */

void Array_QuickSortFloats(int param_1,int param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  do {
    fVar1 = *(float *)(param_1 + (param_2 + param_3 >> 1) * 4);
    iVar3 = param_3;
    iVar4 = param_2;
    do {
      for (; *(float *)(param_1 + iVar4 * 4) < fVar1; iVar4 = iVar4 + 1) {
      }
      for (; fVar1 < *(float *)(param_1 + iVar3 * 4); iVar3 = iVar3 + -1) {
      }
      if (iVar3 < iVar4) break;
      if (iVar3 != iVar4) {
        uVar2 = *(undefined4 *)(param_1 + iVar3 * 4);
        *(undefined4 *)(param_1 + iVar3 * 4) = *(undefined4 *)(param_1 + iVar4 * 4);
        *(undefined4 *)(param_1 + iVar4 * 4) = uVar2;
      }
      iVar3 = iVar3 + -1;
      iVar4 = iVar4 + 1;
    } while (iVar4 <= iVar3);
    if (param_2 < iVar3) {
      Array_QuickSortFloats(param_1,param_2,iVar3,param_4);
    }
    if (param_3 <= iVar4) {
      return;
    }
    param_2 = iVar4;
  } while( true );
}



// 00aa1f60  Havok::hk_00aa1f60

void Havok::hk_00aa1f60(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  
  piVar3 = TlsGetValue(DAT_0195b754);
  puVar4 = (undefined4 *)piVar3[8];
  uVar7 = param_3 * 4 + 0x10U & 0xfffffff0;
  uVar1 = uVar7 + (int)puVar4;
  if ((uint)piVar3[0xb] < uVar1) {
    puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x14))(uVar7);
  }
  else {
    piVar3[8] = uVar1;
  }
  if (0 < param_3) {
    puVar5 = puVar4;
    for (iVar6 = param_3; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar5 = *param_1;
      param_1 = param_1 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  param_3 = param_3 >> 1;
  iVar6 = 0;
  if (3 < param_3) {
    iVar10 = (param_3 - 4U >> 2) + 1;
    iVar6 = iVar10 * 4;
    puVar5 = (undefined4 *)(param_2 + 8);
    puVar8 = puVar4 + param_3;
    puVar9 = puVar4 + 2;
    do {
      puVar5[-2] = puVar9[-2];
      iVar10 = iVar10 + -1;
      puVar5[-1] = *puVar8;
      *puVar5 = puVar9[-1];
      puVar5[1] = puVar8[1];
      puVar5[2] = *puVar9;
      puVar5[3] = puVar8[2];
      puVar5[4] = puVar9[1];
      puVar5[5] = puVar8[3];
      puVar5 = puVar5 + 8;
      puVar8 = puVar8 + 4;
      puVar9 = puVar9 + 4;
    } while (iVar10 != 0);
  }
  if (iVar6 < param_3) {
    puVar5 = puVar4 + iVar6 + param_3;
    do {
      *(undefined4 *)(param_2 + iVar6 * 8) = puVar4[iVar6];
      iVar6 = iVar6 + 1;
      uVar2 = *puVar5;
      puVar5 = puVar5 + 1;
      *(undefined4 *)(param_2 + -4 + iVar6 * 8) = uVar2;
    } while (iVar6 < param_3);
  }
  piVar3 = TlsGetValue(DAT_0195b754);
  piVar3[8] = (int)puVar4;
  if (puVar4 == (undefined4 *)piVar3[10]) {
    (**(code **)(*piVar3 + 0x18))(puVar4);
  }
  return;
}



// 00aa2060  Havok::hk_00aa2060

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Havok::hk_00aa2060(float *param_1,uint param_2)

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
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  uint uVar59;
  
  if ((DAT_01985020 & 1) == 0) {
    _DAT_01984fa0 = 0x3f800000;
    _DAT_01984fa4 = 0x3f800000;
    _DAT_01984fa8 = 0x3f800000;
    _DAT_01984fac = 0x3f800000;
    _DAT_01984fb0 = -0.5;
    _DAT_01984fb4 = -0.25;
    _DAT_01984fb8 = 0.0;
    _DAT_01984fbc = 0.25;
    _DAT_01984fc0 = -0.5;
    _DAT_01984fc4 = 0.0625;
    _DAT_01984fc8 = 0.625;
    _DAT_01984fcc = 0.1875;
    _DAT_01984fd0 = 0.0;
    _DAT_01984fd4 = -0.0625;
    _DAT_01984fd8 = -0.125;
    _DAT_01984fdc = -0.1875;
    _DAT_01984fe0 = -0.5;
    _DAT_01984fe4 = 0.625;
    _DAT_01984fe8 = -0.25;
    _DAT_01984fec = -0.125;
    _DAT_01984ff0 = 0.0;
    _DAT_01984ff4 = -0.125;
    _DAT_01984ff8 = -0.25;
    _DAT_01984ffc = 0.75;
    _DAT_01985000 = 0.0;
    _DAT_01985004 = 0.0;
    _DAT_01985008 = 0.0;
    _DAT_0198500c = -0.125;
    _DAT_01985010 = 0.0;
    _DAT_01985014 = 0.0;
    DAT_01985020 = DAT_01985020 | 1;
    _DAT_01985018 = 0.0;
    _DAT_0198501c = 0.0;
  }
  if ((DAT_01985020 & 2) == 0) {
    DAT_01985020 = DAT_01985020 | 2;
    _DAT_01984f20 = 0x3f800000;
    _DAT_01984f24 = 0x3f800000;
    _DAT_01984f28 = 0x3f800000;
    _DAT_01984f2c = 0x3f800000;
    _DAT_01984f30 = 0.5;
    _DAT_01984f34 = 0.5;
    _DAT_01984f38 = 0.5;
    _DAT_01984f3c = 0.5;
    _DAT_01984f40 = -0.25;
    _DAT_01984f44 = -0.25;
    _DAT_01984f48 = -0.25;
    _DAT_01984f4c = -0.25;
    _DAT_01984f50 = -0.25;
    _DAT_01984f54 = 0.25;
    _DAT_01984f58 = 0.75;
    _DAT_01984f5c = 0.75;
    _DAT_01984f60 = 0.0;
    _DAT_01984f64 = 0.0;
    _DAT_01984f68 = 0.0;
    _DAT_01984f6c = 0.0;
    _DAT_01984f70 = -0.25;
    _DAT_01984f74 = -0.125;
    _DAT_01984f78 = 0.0;
    _DAT_01984f7c = 0.0;
    _DAT_01984f80 = -0.25;
    _DAT_01984f84 = 0.75;
    _DAT_01984f88 = -0.25;
    _DAT_01984f8c = -0.25;
    _DAT_01984f90 = 0.0;
    _DAT_01984f94 = -0.125;
    _DAT_01984f98 = -0.25;
    _DAT_01984f9c = 0.75;
  }
  fVar1 = *param_1;
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar17 = _DAT_01984fb4 * fVar3;
  fVar18 = _DAT_01984fb8 * fVar3;
  fVar19 = _DAT_01984fbc * fVar3;
  fVar4 = param_1[1];
  fVar20 = _DAT_01984f30 * fVar4;
  fVar21 = _DAT_01984f34 * fVar4;
  fVar22 = _DAT_01984f38 * fVar4;
  fVar4 = _DAT_01984f3c * fVar4;
  fVar5 = param_1[2];
  fVar23 = _DAT_01984fc4 * fVar5;
  fVar24 = _DAT_01984fc8 * fVar5;
  fVar25 = fVar5 * _DAT_01984fcc;
  fVar6 = param_1[2];
  fVar26 = _DAT_01984f40 * fVar6;
  fVar27 = _DAT_01984f44 * fVar6;
  fVar28 = _DAT_01984f48 * fVar6;
  fVar6 = fVar6 * _DAT_01984f4c;
  fVar7 = param_1[3];
  fVar29 = _DAT_01984fd4 * fVar7;
  fVar30 = _DAT_01984fd8 * fVar7;
  fVar31 = fVar7 * _DAT_01984fdc;
  fVar8 = param_1[3];
  fVar32 = _DAT_01984f50 * fVar8;
  fVar33 = _DAT_01984f54 * fVar8;
  fVar34 = _DAT_01984f58 * fVar8;
  fVar8 = fVar8 * _DAT_01984f5c;
  fVar9 = param_1[4];
  fVar35 = _DAT_01984fe4 * fVar9;
  fVar36 = _DAT_01984fe8 * fVar9;
  fVar37 = fVar9 * _DAT_01984fec;
  fVar10 = param_1[4];
  fVar38 = _DAT_01984f60 * fVar10;
  fVar39 = _DAT_01984f64 * fVar10;
  fVar40 = _DAT_01984f68 * fVar10;
  fVar10 = fVar10 * _DAT_01984f6c;
  fVar11 = param_1[5];
  fVar41 = _DAT_01984ff4 * fVar11;
  fVar42 = _DAT_01984ff8 * fVar11;
  fVar43 = fVar11 * _DAT_01984ffc;
  fVar12 = param_1[5];
  fVar44 = _DAT_01984f70 * fVar12;
  fVar45 = _DAT_01984f74 * fVar12;
  fVar46 = _DAT_01984f78 * fVar12;
  fVar12 = fVar12 * _DAT_01984f7c;
  fVar13 = param_1[6];
  fVar47 = _DAT_01985004 * fVar13;
  fVar48 = _DAT_01985008 * fVar13;
  fVar49 = fVar13 * _DAT_0198500c;
  fVar14 = param_1[6];
  fVar50 = _DAT_01984f80 * fVar14;
  fVar51 = _DAT_01984f84 * fVar14;
  fVar52 = _DAT_01984f88 * fVar14;
  fVar14 = fVar14 * _DAT_01984f8c;
  fVar15 = param_1[7];
  fVar53 = _DAT_01985014 * fVar15;
  fVar54 = _DAT_01985018 * fVar15;
  fVar55 = fVar15 * _DAT_0198501c;
  fVar16 = param_1[7];
  uVar59 = 8;
  fVar56 = _DAT_01984f90 * fVar16;
  fVar57 = _DAT_01984f94 * fVar16;
  fVar58 = _DAT_01984f98 * fVar16;
  fVar16 = fVar16 * _DAT_01984f9c;
  *param_1 = _DAT_01985010 * fVar15 +
             _DAT_01985000 * fVar13 +
             _DAT_01984ff0 * fVar11 +
             _DAT_01984fe0 * fVar9 +
             _DAT_01984fd0 * fVar7 + _DAT_01984fc0 * fVar5 + _DAT_01984fb0 * fVar3 + fVar1;
  param_1[1] = fVar53 + fVar47 + fVar41 + fVar35 + fVar29 + fVar23 + fVar17 + fVar1;
  param_1[2] = fVar54 + fVar48 + fVar42 + fVar36 + fVar30 + fVar24 + fVar18 + fVar1;
  param_1[3] = fVar55 + fVar49 + fVar43 + fVar37 + fVar31 + fVar25 + fVar1 + fVar19;
  param_1[4] = fVar56 + fVar50 + fVar44 + fVar38 + fVar32 + fVar26 + fVar20 + fVar2;
  param_1[5] = fVar57 + fVar51 + fVar45 + fVar39 + fVar33 + fVar27 + fVar21 + fVar2;
  param_1[6] = fVar58 + fVar52 + fVar46 + fVar40 + fVar34 + fVar28 + fVar22 + fVar2;
  param_1[7] = fVar16 + fVar14 + fVar12 + fVar10 + fVar8 + fVar6 + fVar2 + fVar4;
  if (8 < param_2) {
    do {
      hk_00aa1c90(0xbe800000,param_1,param_1 + uVar59,uVar59);
      hk_00aa1bc0(0x3f000000,param_1,param_1 + uVar59,uVar59);
      uVar59 = uVar59 * 2;
      hk_00aa1f60(param_1,param_1,uVar59);
    } while (uVar59 < param_2);
  }
  return;
}



// 00aa2870  FUN_00aa2870

/* AI guess (low): Math_AbsArrayMedian - Computes absolute values into temp array, truncated body
   AI guess (low): Math_AbsArrayMedian - Abs values to temp array, body truncated
   AI guess (low): Math_AbsArrayMedian - absolute values into temp array, body truncated */

void FUN_00aa2870(int param_1,float param_2,float param_3)

{
  double dVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  code *pcVar10;
  float fVar11;
  undefined4 local_18;
  int local_10;
  float local_c;
  uint local_8;
  int local_4;
  
  pcVar10 = TlsGetValue_exref;
  dVar1 = (double)param_3;
  fVar11 = (float)(int)param_2;
  if ((int)param_2 < 0) {
    fVar11 = fVar11 + 4.2949673e+09;
  }
  if (1.0 / fVar11 <= param_3) {
    local_10 = 0;
    local_c = 0.0;
    local_8 = 0x80000000;
    piVar3 = TlsGetValue(DAT_0195b754);
    local_4 = piVar3[8];
    uVar8 = (int)param_2 * 4 + 0x10U & 0xfffffff0;
    uVar5 = local_4 + uVar8;
    if ((uint)piVar3[0xb] < uVar5) {
      local_4 = (**(code **)(*piVar3 + 0x14))(uVar8);
    }
    else {
      piVar3[8] = uVar5;
    }
    local_8 = (uint)param_2 | 0x80000000;
    local_10 = local_4;
    if ((int)((uint)param_2 & 0x3fffffff) < (int)param_2) {
      fVar11 = (float)(((uint)param_2 & 0x3fffffff) * 2);
      if ((int)fVar11 <= (int)param_2) {
        fVar11 = param_2;
      }
      Buffer_ReallocWithCopy(&local_10,fVar11,4);
    }
    fVar11 = 0.0;
    local_c = param_2;
    param_3 = param_2;
    if (3 < (int)param_2) {
      param_3 = (float)(-param_1 + -8);
      iVar6 = ((int)param_2 - 4U >> 2) + 1;
      iVar9 = 8;
      fVar11 = (float)(iVar6 * 4);
      pfVar4 = (float *)(param_1 + 8);
      while( true ) {
        iVar9 = iVar9 + 0x10;
        *(float *)((int)pfVar4 + local_10 + (int)param_3) = ABS(pfVar4[-2]);
        *(float *)((int)pfVar4 + local_10 + -param_1 + -4) = ABS(pfVar4[-1]);
        *(float *)(local_10 + -0x10 + iVar9) = ABS(*pfVar4);
        iVar6 = iVar6 + -1;
        *(float *)((int)pfVar4 + local_10 + (4 - param_1)) = ABS(pfVar4[1]);
        pcVar10 = TlsGetValue_exref;
        if (iVar6 == 0) break;
        pfVar4 = pfVar4 + 4;
      }
    }
    while ((uint)fVar11 < (uint)param_2) {
      param_3 = ABS(*(float *)(param_1 + (int)fVar11 * 4));
      fVar11 = (float)((int)fVar11 + 1);
      *(float *)(local_10 + -4 + (int)fVar11 * 4) = param_3;
    }
    iVar6 = Math_RoundDoubleToInt64();
    uVar5 = iVar6 - 1;
    if ((int)param_2 <= (int)uVar5) {
      uVar5 = (int)param_2 - 1;
    }
    param_3 = (float)((uint)param_3 & 0xffffff00);
    if (1 < (int)param_2) {
      Array_QuickSortFloats(local_10,0,(int)param_2 + -1,param_3);
    }
    iVar6 = local_4;
    fVar11 = *(float *)(local_10 + (((int)uVar5 < 0) - 1 & uVar5) * 4);
    fVar7 = 0.0;
    if (param_2 != 0.0) {
      do {
        fVar2 = ABS(*(float *)(param_1 + (int)fVar7 * 4));
        if ((!NAN(fVar2) && !NAN(fVar11)) && fVar2 < fVar11 != (fVar2 == fVar11)) {
          *(undefined4 *)(param_1 + (int)fVar7 * 4) = 0;
        }
        fVar7 = (float)((int)fVar7 + 1);
      } while ((uint)fVar7 < (uint)param_2);
    }
    piVar3 = (int *)(*pcVar10)(DAT_0195b754);
    piVar3[8] = iVar6;
    if (iVar6 == piVar3[10]) {
      (**(code **)(*piVar3 + 0x18))(iVar6);
    }
    fVar11 = local_c;
    if (-1 < (int)local_c) {
      (*pcVar10)(DAT_0195b754);
      local_18 = SUB84(dVar1,0);
      Pool_FreeBlock(local_18,(int)fVar11 * 4,0x15);
    }
  }
  return;
}



// 00aa2b40  Havok::hk_00aa2b40

/* WARNING: Removing unreachable block (ram,0x00aa2ba5) */
/* WARNING: Removing unreachable block (ram,0x00aa2bb6) */
/* WARNING: Removing unreachable block (ram,0x00aa2bc0) */
/* WARNING: Removing unreachable block (ram,0x00aa2bc7) */

void Havok::hk_00aa2b40(void)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  char *pcVar4;
  uint *puVar5;
  
  puVar5 = &DAT_00fe6cd0;
  do {
    cVar3 = 'C';
    pcVar1 = "CLIENT.PhAn.FASA_Shadowrun_HavokComplete";
    do {
      pcVar4 = pcVar1;
      if (cVar3 == '\0') goto LAB_00aa2be1;
      cVar3 = pcVar4[1];
      pcVar1 = pcVar4 + 1;
    } while (cVar3 != '.');
    pcVar4 = pcVar4 + 2;
    cVar3 = *pcVar4;
    while (cVar3 != '.') {
      if (cVar3 == '\0') goto LAB_00aa2be1;
      pcVar1 = pcVar4 + 1;
      pcVar4 = pcVar4 + 1;
      cVar3 = *pcVar1;
    }
    pcVar4 = pcVar4 + 1;
    uVar2 = 0;
    cVar3 = *pcVar4;
    while (cVar3 != '\0') {
      cVar3 = pcVar4[1];
      pcVar4 = pcVar4 + 1;
      uVar2 = uVar2 * 0x17 + (int)cVar3;
    }
    if (((uVar2 ^ *puVar5) & 0x7fffffff) == 0x2e4e2fdf) {
      DAT_01985024 = '\x01';
    }
    puVar5 = puVar5 + 1;
  } while ((int)puVar5 < 0xfe6cf0);
  if (DAT_01985024 == '\0') {
LAB_00aa2be1:
    hkErrStream::ctor_dtor
              (
              "Havok Animation evaluation key has expired or is invalid.\nPlease contact Havok.com for an extension.\nNo simulation possible."
              );
  }
  return;
}



// 00aa2c30  Havok::hk_00aa2c30

void Havok::hk_00aa2c30(ushort *param_1,byte *param_2,int param_3,int param_4)

{
  float fVar1;
  byte bVar2;
  float fVar3;
  ushort uVar4;
  undefined4 uVar5;
  ushort uVar6;
  undefined4 *puVar7;
  float *pfVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ushort *puVar13;
  int iVar14;
  undefined4 local_c;
  
  uVar11 = (uint)param_2[1];
  iVar10 = 0;
  if (3 < uVar11) {
    iVar14 = (uVar11 - 4 >> 2) + 1;
    iVar10 = iVar14 * 4;
    puVar7 = (undefined4 *)(param_3 + 8);
    do {
      uVar6 = param_1[2];
      puVar7[-2] = *(undefined4 *)param_1;
      local_c._0_2_ = CONCAT11(*(byte *)((int)param_1 + 5),(byte)uVar6);
      local_c._0_3_ = CONCAT12((byte)param_1[3],(undefined2)local_c);
      local_c = CONCAT13(*(byte *)((int)param_1 + 7),(undefined3)local_c);
      uVar6 = param_1[4];
      puVar7[-1] = local_c;
      local_c._0_2_ = CONCAT11(*(byte *)((int)param_1 + 9),(byte)uVar6);
      local_c._0_3_ = CONCAT12((byte)param_1[5],(undefined2)local_c);
      local_c = CONCAT13(*(byte *)((int)param_1 + 0xb),(undefined3)local_c);
      uVar6 = param_1[6];
      *puVar7 = local_c;
      local_c._0_2_ = CONCAT11(*(byte *)((int)param_1 + 0xd),(byte)uVar6);
      local_c._0_3_ = CONCAT12((byte)param_1[7],(undefined2)local_c);
      local_c = CONCAT13(*(byte *)((int)param_1 + 0xf),(undefined3)local_c);
      param_1 = param_1 + 8;
      iVar14 = iVar14 + -1;
      puVar7[1] = local_c;
      puVar7 = puVar7 + 4;
    } while (iVar14 != 0);
  }
  while (iVar10 < (int)uVar11) {
    uVar5 = *(undefined4 *)param_1;
    iVar10 = iVar10 + 1;
    param_1 = param_1 + 2;
    *(undefined4 *)(param_3 + -4 + iVar10 * 4) = uVar5;
  }
  if ((DAT_01985024 != '\0') || (hk_00aa2b40(), DAT_01985024 != '\0')) {
    bVar2 = *param_2;
    param_3 = param_3 + (uint)param_2[1] * 4;
    uVar12 = param_4 - (uint)param_2[1];
    uVar11 = 0;
    fVar3 = (1.0 / (float)(1 << (bVar2 & 0x1f))) * *(float *)(param_2 + 4);
    if (bVar2 == 8) {
      if (3 < (int)uVar12) {
        fVar1 = *(float *)(param_2 + 8);
        iVar10 = (uVar12 - 4 >> 2) + 1;
        uVar11 = iVar10 * 4;
        pfVar8 = (float *)(param_3 + 8);
        puVar13 = param_1;
        do {
          bVar2 = *(byte *)((int)puVar13 + 1);
          uVar6 = puVar13[1];
          param_1 = puVar13 + 2;
          iVar10 = iVar10 + -1;
          pfVar8[-2] = ((float)(byte)*puVar13 + 0.5) * fVar3 + fVar1;
          bVar9 = *(byte *)((int)puVar13 + 3);
          pfVar8[-1] = ((float)bVar2 + 0.5) * fVar3 + fVar1;
          *pfVar8 = ((float)(byte)uVar6 + 0.5) * fVar3 + fVar1;
          pfVar8[1] = ((float)bVar9 + 0.5) * fVar3 + fVar1;
          pfVar8 = pfVar8 + 4;
          puVar13 = param_1;
        } while (iVar10 != 0);
      }
      if (uVar12 <= uVar11) {
        return;
      }
      fVar1 = *(float *)(param_2 + 8);
      do {
        uVar6 = *param_1;
        uVar11 = uVar11 + 1;
        param_1 = (ushort *)((int)param_1 + 1);
        *(float *)(param_3 + -4 + uVar11 * 4) = ((float)(byte)uVar6 + 0.5) * fVar3 + fVar1;
      } while (uVar11 < uVar12);
      return;
    }
    if (bVar2 == 0x10) {
      if (3 < (int)uVar12) {
        fVar1 = *(float *)(param_2 + 8);
        iVar10 = (uVar12 - 4 >> 2) + 1;
        uVar11 = iVar10 * 4;
        pfVar8 = (float *)(param_3 + 8);
        puVar13 = param_1;
        do {
          uVar6 = puVar13[1];
          pfVar8[-2] = ((float)*puVar13 + 0.5) * fVar3 + fVar1;
          uVar4 = puVar13[2];
          param_1 = puVar13 + 4;
          pfVar8[-1] = ((float)uVar6 + 0.5) * fVar3 + fVar1;
          uVar6 = puVar13[3];
          iVar10 = iVar10 + -1;
          *pfVar8 = ((float)uVar4 + 0.5) * fVar3 + fVar1;
          pfVar8[1] = ((float)uVar6 + 0.5) * fVar3 + fVar1;
          pfVar8 = pfVar8 + 4;
          puVar13 = param_1;
        } while (iVar10 != 0);
      }
      if (uVar12 <= uVar11) {
        return;
      }
      fVar1 = *(float *)(param_2 + 8);
      do {
        uVar6 = *param_1;
        uVar11 = uVar11 + 1;
        param_1 = param_1 + 1;
        *(float *)(param_3 + -4 + uVar11 * 4) = ((float)uVar6 + 0.5) * fVar3 + fVar1;
      } while (uVar11 < uVar12);
    }
    else {
      iVar10 = 0;
      local_c = 0;
      if (uVar12 != 0) {
        do {
          for (; (int)(uint)bVar2 <= iVar10; iVar10 = iVar10 - (uint)bVar2) {
            if (uVar11 < uVar12) {
              *(float *)(param_3 + uVar11 * 4) =
                   ((float)(local_c & (1 << (bVar2 & 0x1f)) - 1U & 0xffff) + 0.5) * fVar3 +
                   *(float *)(param_2 + 8);
            }
            local_c = local_c >> (bVar2 & 0x1f);
            uVar11 = uVar11 + 1;
          }
          uVar6 = *param_1;
          param_1 = param_1 + 1;
          bVar9 = (byte)iVar10;
          iVar10 = iVar10 + 0x10;
          local_c = local_c | (uint)uVar6 << (bVar9 & 0x1f);
        } while (uVar11 < uVar12);
        return;
      }
    }
  }
  return;
}



// 00aa3080  Havok::hk_00aa3080

uint Havok::hk_00aa3080(uint param_1,uint *param_2,undefined4 *param_3,uint param_4)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  byte bVar9;
  uint uVar10;
  undefined4 *puVar11;
  byte *local_18;
  int local_14;
  uint local_c;
  ushort local_8;
  
  uVar6 = ((param_4 + param_2[2] * -4) * 8) / *param_2;
  uVar7 = 0;
  if (param_2[2] != 0) {
    puVar11 = param_3;
    do {
      uVar7 = uVar7 + 1;
      *puVar11 = *(undefined4 *)((param_1 - (int)param_3) + (int)puVar11);
      puVar11 = puVar11 + 1;
    } while (uVar7 < param_2[2]);
  }
  uVar7 = *param_2;
  local_18 = (byte *)(param_1 + param_2[2] * 4);
  local_8 = (short)(1 << ((byte)uVar7 & 0x1f)) - 1;
  puVar11 = param_3 + param_2[2];
  bVar4 = 0;
  param_1 = (uint)*(ushort *)(local_18 + (uVar6 + 7 >> 3));
  puVar8 = (ushort *)((int)(local_18 + (uVar6 + 7 >> 3)) + 2);
  uVar10 = 0x10;
  param_3 = (undefined4 *)0x0;
  bVar1 = 1;
  bVar9 = 0x10;
  local_14 = 0;
  if (uVar7 == 8) {
    if (uVar6 != 0) {
      param_4 = uVar6;
      do {
        bVar9 = (byte)uVar10;
        if ((*local_18 & bVar1) == 0) {
          if (uVar10 < *param_2) {
            uVar3 = *puVar8;
            puVar8 = puVar8 + 1;
            param_1 = param_1 | (uint)uVar3 << (bVar9 & 0x1f);
            bVar9 = bVar9 + 0x10;
          }
          *(undefined1 *)puVar11 = (undefined1)param_1;
          param_1 = param_1 >> ((byte)*param_2 & 0x1f);
          uVar10 = (uint)(byte)(bVar9 - 8);
          local_14 = local_14 + 1;
        }
        else {
          *(char *)puVar11 = (char)param_2[1];
        }
        puVar11 = (undefined4 *)((int)puVar11 + 1);
        bVar1 = bVar1 << 1;
        if (bVar1 == 0) {
          local_18 = local_18 + 1;
          bVar1 = 1;
        }
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
  }
  else {
    local_c = uVar6;
    if (uVar7 == 0x10) {
      uVar7 = param_2[1];
      uVar2 = *(undefined1 *)((int)param_2 + 5);
      if (uVar6 != 0) {
        do {
          bVar9 = (byte)uVar10;
          if ((*local_18 & bVar1) == 0) {
            if (uVar10 < *param_2) {
              uVar3 = *puVar8;
              puVar8 = puVar8 + 1;
              param_1 = param_1 | (uint)uVar3 << (bVar9 & 0x1f);
              bVar9 = bVar9 + 0x10;
            }
            *(char *)puVar11 = (char)param_1;
            *(char *)((int)puVar11 + 1) = (char)(param_1 >> 8);
            param_1 = param_1 >> ((byte)*param_2 & 0x1f);
            uVar10 = (uint)(byte)(bVar9 - 0x10);
            local_14 = local_14 + 1;
          }
          else {
            *(char *)puVar11 = (char)uVar7;
            *(undefined1 *)((int)puVar11 + 1) = uVar2;
          }
          puVar11 = (undefined4 *)((int)puVar11 + 2);
          bVar1 = bVar1 << 1;
          if (bVar1 == 0) {
            local_18 = local_18 + 1;
            bVar1 = 1;
          }
          local_c = local_c - 1;
        } while (local_c != 0);
      }
    }
    else if (uVar6 != 0) {
      do {
        if ((*local_18 & bVar1) == 0) {
          if (uVar10 < *param_2) {
            uVar3 = *puVar8;
            puVar8 = puVar8 + 1;
            param_1 = param_1 | (uint)uVar3 << ((byte)uVar10 & 0x1f);
            bVar9 = (byte)uVar10 + 0x10;
          }
          bVar5 = bVar4 + (char)*param_2;
          uVar7 = (uint)param_3 | (uint)((ushort)param_1 & local_8) << (bVar4 & 0x1f);
          param_3 = (undefined4 *)uVar7;
          if (0xf < bVar5) {
            *(char *)puVar11 = (char)uVar7;
            param_3 = (undefined4 *)(uVar7 >> 0x10);
            *(char *)((int)puVar11 + 1) = (char)(uVar7 >> 8);
            puVar11 = (undefined4 *)((int)puVar11 + 2);
            bVar5 = bVar5 - 0x10;
          }
          param_1 = param_1 >> ((byte)*param_2 & 0x1f);
          bVar9 = bVar9 - (byte)*param_2;
          uVar10 = (uint)bVar9;
          local_14 = local_14 + 1;
          bVar4 = bVar5;
        }
        else {
          bVar5 = bVar4 + (char)*param_2;
          uVar7 = (uint)param_3 | param_2[1] << (bVar4 & 0x1f);
          param_3 = (undefined4 *)uVar7;
          bVar4 = bVar5;
          if (0xf < bVar5) {
            param_3 = (undefined4 *)(uVar7 >> 0x10);
            *(char *)puVar11 = (char)uVar7;
            *(char *)((int)puVar11 + 1) = (char)(uVar7 >> 8);
            puVar11 = (undefined4 *)((int)puVar11 + 2);
            bVar4 = bVar5 - 0x10;
          }
        }
        bVar1 = bVar1 << 1;
        if (bVar1 == 0) {
          local_18 = local_18 + 1;
          bVar1 = 1;
        }
        local_c = local_c - 1;
      } while (local_c != 0);
      if ((bVar4 != 0) && (*(char *)puVar11 = (char)param_3, 7 < bVar4)) {
        *(char *)((int)puVar11 + 1) = (char)((uint)param_3 >> 8);
      }
    }
  }
  return param_2[2] * 0x20 + 7 + *param_2 * local_14 + uVar6 >> 3;
}



// 00aa33a0  Havok::hk_00aa33a0

int Havok::hk_00aa33a0(int param_1,byte *param_2)

{
  int iVar1;
  
  iVar1 = (param_1 - (uint)param_2[1]) * (uint)*param_2 + 7;
  return ((int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3) + (uint)param_2[1] * 4;
}



// 00aa3740  Havok::hk_00aa3740

void Havok::hk_00aa3740(float *param_1,uint param_2)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  
  fVar1 = *param_1;
  pfVar3 = param_1 + 1;
  uVar5 = 1;
  param_1 = (float *)fVar1;
  if (3 < (int)(param_2 - 1)) {
    iVar4 = (param_2 - 5 >> 2) + 1;
    uVar5 = iVar4 * 4 + 1;
    pfVar2 = pfVar3;
    do {
      fVar1 = *pfVar2;
      pfVar3 = pfVar2 + 4;
      iVar4 = iVar4 + -1;
      *pfVar2 = fVar1 + (float)param_1;
      fVar1 = fVar1 + (float)param_1 + pfVar2[1];
      pfVar2[1] = fVar1;
      fVar1 = fVar1 + pfVar2[2];
      pfVar2[2] = fVar1;
      param_1 = (float *)(fVar1 + pfVar2[3]);
      pfVar2[3] = (float)param_1;
      pfVar2 = pfVar3;
    } while (iVar4 != 0);
  }
  if (uVar5 < param_2) {
    iVar4 = param_2 - uVar5;
    do {
      iVar4 = iVar4 + -1;
      param_1 = (float *)(*pfVar3 + (float)param_1);
      *pfVar3 = (float)param_1;
      pfVar3 = pfVar3 + 1;
    } while (iVar4 != 0);
  }
  return;
}



// 00aa37f0  w__time64

__time64_t w__time64(void)

{
  __time64_t _Var1;
  
  _Var1 = _time64((__time64_t *)0x0);
  return _Var1;
}



// 00aa3800  hkMotion::vf02

void hkMotion::vf02(float param_1)

{
  int *in_ECX;
  
  if (param_1 == 0.0) {
    (**(code **)(*in_ECX + 0xc))(0);
    return;
  }
  (**(code **)(*in_ECX + 0xc))(1.0 / param_1);
  return;
}



// 00aa3850  hkMotion::vf0A

void hkMotion::vf0A(undefined4 param_1)

{
  int in_ECX;
  
  Havok::hk_00b3f760(param_1,in_ECX + 0x10);
  return;
}



// 00aa3870  hkMotion::vf0B

void hkMotion::vf0B(undefined4 param_1)

{
  int in_ECX;
  
  Havok::hk_00b40c50(param_1,in_ECX + 0x10);
  return;
}



// 00aa3890  hkMotion::vf0C

void hkMotion::vf0C(undefined4 param_1)

{
  int in_ECX;
  
  Havok::hk_00b40d80(param_1,in_ECX + 0x10);
  return;
}



// 00aa38b0  hkMotion::vf0D

void hkMotion::vf0D(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  Havok::hk_00b409c0(param_1,param_2,in_ECX + 0x10);
  return;
}



// 00aa38d0  hkMotion::vf0E

void hkMotion::vf0E(undefined4 param_1)

{
  int in_ECX;
  
  Havok::hk_00b40b10(param_1,in_ECX + 0x10);
  return;
}



// 00aa38f0  Havok::hk_00aa38f0

void Havok::hk_00aa38f0(undefined2 param_1)

{
  int in_ECX;
  
  *(undefined2 *)(in_ECX + 0xc4) = param_1;
  return;
}



// 00aa3900  Math_ReciprocalOrZero

/* AI name (med): returns 1/x or zero */

float10 Math_ReciprocalOrZero(void)

{
  int in_ECX;
  
  if ((float10)*(float *)(in_ECX + 0xdc) == (float10)0) {
    return (float10)0;
  }
  return (float10)(float)((float10)1 / (float10)*(float *)(in_ECX + 0xdc));
}



// 00aa3930  hkMotion::vf03

void hkMotion::vf03(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xdc) = param_1;
  return;
}



// 00aa3940  Thunk_AnimSlerpTransformPose

/* AI guess (low): Thunk_00b420c0 - Forwards call to FUN_00b420c0
   AI name (high): Forwards to Anim_SlerpTransformPose */

void Thunk_AnimSlerpTransformPose(undefined4 param_1,undefined4 param_2)

{
  Anim_SlerpTransformPose(param_1,param_2);
  return;
}



// 00aa3960  hkMotion::vf0F

void hkMotion::vf0F(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xe0) = *param_1;
  *(undefined4 *)(in_ECX + 0xe4) = param_1[1];
  *(undefined4 *)(in_ECX + 0xe8) = param_1[2];
  *(undefined4 *)(in_ECX + 0xec) = param_1[3];
  return;
}



// 00aa3990  hkMotion::vf10

void hkMotion::vf10(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xf0) = *param_1;
  *(undefined4 *)(in_ECX + 0xf4) = param_1[1];
  *(undefined4 *)(in_ECX + 0xf8) = param_1[2];
  *(undefined4 *)(in_ECX + 0xfc) = param_1[3];
  return;
}



// 00aa39c0  hkMotion::vf11

void hkMotion::vf11(float *param_1)

{
  float fVar1;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0xdc);
  *(float *)(in_ECX + 0xe0) = *(float *)(in_ECX + 0xe0) + fVar1 * *param_1;
  *(float *)(in_ECX + 0xe4) = param_1[1] * fVar1 + *(float *)(in_ECX + 0xe4);
  *(float *)(in_ECX + 0xe8) = param_1[2] * fVar1 + *(float *)(in_ECX + 0xe8);
  *(float *)(in_ECX + 0xec) = fVar1 * param_1[3] + *(float *)(in_ECX + 0xec);
  return;
}



// 00aa3a20  hkMotion::ctor_dtor

void hkMotion::ctor_dtor(float *param_1,undefined4 param_2,char param_3)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[0x3b] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x38] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x3e] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3c] = 0;
  Havok::hk_00b424c0(param_1,param_2);
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  if (param_3 == '\0') {
    *(undefined1 *)((int)in_ECX + 9) = 0xff;
  }
  else {
    param_2._0_1_ = (byte)(int)ROUND(*param_1);
    *(byte *)((int)in_ECX + 9) = (byte)param_2 & 0xf;
  }
  *(undefined2 *)((int)in_ECX + 10) = 0;
  *(undefined2 *)(in_ECX + 3) = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x40] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  return;
}



// 00aa3b10  hkMotion::vf17

void hkMotion::vf17(int param_1)

{
  int in_ECX;
  
  Havok::hk_00aa3cb0(in_ECX + 0x10);
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(in_ECX + 0xe0);
  *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(in_ECX + 0xe4);
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(in_ECX + 0xe8);
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(in_ECX + 0xec);
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(in_ECX + 0xf0);
  *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(in_ECX + 0xf4);
  *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(in_ECX + 0xf8);
  *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(in_ECX + 0xfc);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(in_ECX + 9);
  return;
}



// 00aa3bc0  Havok::hk_00aa3bc0

void Havok::hk_00aa3bc0(undefined4 *param_1)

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
  return;
}



// 00aa3c70  hkMotion::vf00

void hkMotion::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2c);
  }
  return;
}



// 00aa3cb0  Havok::hk_00aa3cb0

void Havok::hk_00aa3cb0(int param_1)

{
  int in_ECX;
  
  Mat4_Copy(param_1);
  hk_00aa3bc0(param_1 + 0x40);
  *(undefined4 *)(in_ECX + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(in_ECX + 0x94) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(in_ECX + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)(in_ECX + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)(in_ECX + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)(in_ECX + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined2 *)(in_ECX + 0xb4) = *(undefined2 *)(param_1 + 0xb4);
  *(undefined2 *)(in_ECX + 0xb6) = *(undefined2 *)(param_1 + 0xb6);
  *(undefined4 *)(in_ECX + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  return;
}



// 00aa3e30  hkNullContactMgr::vf02

undefined2 hkNullContactMgr::vf02(void)

{
  return 0;
}



// 00aa3e40  hkNullContactMgr::vf04

void hkNullContactMgr::vf04(void)

{
  return;
}



// 00aa3e50  hkNullContactMgr::vf05

void hkNullContactMgr::vf05(void)

{
  return;
}



// 00aa3e60  hkNullContactMgr::vf06

undefined4 hkNullContactMgr::vf06(void)

{
  return 0;
}



// 00aa3e70  hkNullContactMgr::vf07

void hkNullContactMgr::vf07(void)

{
  return;
}



// 00aa3e80  hkNullContactMgr::vf03

undefined4 hkNullContactMgr::vf03(void)

{
  return 0;
}



// 00aa3e90  hkNullContactMgr::vf08

void hkNullContactMgr::vf08(void)

{
  return;
}



// 00aa4140  Havok::hk_00aa4140

void Havok::hk_00aa4140(float param_1,float param_2)

{
  undefined4 uVar1;
  float fVar2;
  int in_ECX;
  
  *(float *)(in_ECX + 4) = param_1;
  fVar2 = param_1 * 0.5;
  *(float *)(in_ECX + 0xc) = fVar2;
  *(float *)(in_ECX + 8) = param_2;
  *(float *)(in_ECX + 0x50) = param_2 / param_1;
  *(float *)(in_ECX + 0x58) = param_2 / fVar2;
  param_1 = param_1 / param_2;
  *(float *)(in_ECX + 0x54) = param_1;
  *(float *)(in_ECX + 0x5c) = fVar2 / param_2;
  *(float *)(in_ECX + 0x30) = param_1;
  *(float *)(in_ECX + 0x34) = param_1;
  *(float *)(in_ECX + 0x38) = param_1;
  *(float *)(in_ECX + 0x3c) = param_1;
  uVar1 = *(undefined4 *)(in_ECX + 0x50);
  *(undefined4 *)(in_ECX + 0x40) = uVar1;
  *(undefined4 *)(in_ECX + 0x44) = uVar1;
  *(undefined4 *)(in_ECX + 0x48) = uVar1;
  *(undefined4 *)(in_ECX + 0x4c) = uVar1;
  return;
}



// 00aa41e0  Bits_SetPackedSignFlags

/* AI guess (low): Bits_SetPackedFlags - sets packed flag bits from sign-adjusted values
   AI name (med): Sign-adjusted values packed into two 14-bit fields */

void Bits_SetPackedSignFlags(ushort param_1,ushort param_2,int param_3)

{
  int in_ECX;
  
  if (((byte)param_3 & 3) < (*(byte *)(in_ECX + 9) & 3)) {
    param_1 = ~param_1;
  }
  if (param_3 < (int)(uint)*(byte *)(in_ECX + 9)) {
    param_2 = ~param_2;
  }
  *(ushort *)(in_ECX + 10) = *(ushort *)(in_ECX + 10) & 0x3fff | param_1 << 0xe;
  *(ushort *)(in_ECX + 0xc) = *(ushort *)(in_ECX + 0xc) & 0x3fff | param_2 << 0xe;
  return;
}



// 00aa4320  Havok::hk_00aa4320

void Havok::hk_00aa4320(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0x46;
  return;
}



// 00aa4330  FUN_00aa4330

/* AI guess (low): Unk_StringOut_00aa4330 - Vtable calls writing string output
   AI guess (low): Stream_WriteValueVtbl - Vtable-driven write sequence with conditional calls
   AI guess (low): Stream_WriteValueVtbl - vtable-driven write sequence with conditional calls */

void FUN_00aa4330(void)

{
  int *piVar1;
  char *pcVar2;
  int unaff_ESI;
  int *unaff_EDI;
  char cStack_18;
  char cStack_15;
  int iStack_10;
  undefined4 uStack_4;
  
  iStack_10 = (int)&uStack_4 + 3;
  (**(code **)(*unaff_EDI + 0x1c))();
  piVar1 = unaff_EDI + 4;
  pcVar2 = (char *)(**(code **)(*(int *)(uStack_4 + 8) + 4))(&uStack_4);
  cStack_15 = (char)((uint)piVar1 >> 0x18);
  cStack_18 = (char)piVar1;
  if (*pcVar2 == '\0') {
    if (cStack_15 != '\0') {
      (**(code **)(*unaff_EDI + 0x20))();
    }
    if (*(char *)(unaff_ESI + 0x18) == '\x02') {
      (**(code **)(*(int *)(*(char *)(unaff_ESI + 0x10) + unaff_ESI) + 0x1c))(&iStack_10,piVar1);
      if (cStack_18 != '\0') {
        (**(code **)(*(int *)(*(char *)(unaff_ESI + 0x10) + unaff_ESI) + 0x20))(piVar1);
      }
    }
  }
  else {
    if (cStack_15 == '\0') {
      (**(code **)(*unaff_EDI + 0x18))();
    }
    if (*(char *)(unaff_ESI + 0x18) == '\x02') {
      (**(code **)(*(int *)(*(char *)(unaff_ESI + 0x10) + unaff_ESI) + 0x1c))(&iStack_10,piVar1);
      if (cStack_18 == '\0') {
        (**(code **)(*(int *)(*(char *)(unaff_ESI + 0x10) + unaff_ESI) + 0x18))(piVar1);
        return;
      }
    }
  }
  return;
}



// 00aa44a0  Thunk_SimAdvanceTimeStep

/* AI guess (low): Wrap_Call00ac7680 - Forwards parameter to unidentified routine
   AI name (med): Forwards to Sim_AdvanceTimeStep */

void Thunk_SimAdvanceTimeStep(undefined4 param_1)

{
  Sim_AdvanceTimeStep(param_1);
  return;
}



// 00aa44c0  Thunk_WorldSimulateTick

/* AI guess (low): Wrap_Unk_00ac73d0 - Calls unnamed routine only
   AI name (med): Forwards to World_SimulateTick */

void Thunk_WorldSimulateTick(void)

{
  World_SimulateTick();
  return;
}



// 00aa44d0  Thunk_SyncIncrementAndUnlock

/* AI guess (low): Wrap_Forward_ac7390 - Forwards to FUN_00ac7390
   AI name (med): Forwards to Sync_IncrementAndUnlock */

void Thunk_SyncIncrementAndUnlock(void)

{
  Sync_IncrementAndUnlock();
  return;
}



// 00aa44e0  Thunk_CallAc7020

/* AI guess (low): Wrap_CallAc7020 - forwards to helper with no arguments
   AI guess (low): Thunk_Unk_00ac7020 - Forwards to unnamed helper, no arguments
   AI name (med): forwards to helper with no arguments */

void Thunk_CallAc7020(void)

{
  Obj_ZeroField0xFC();
  return;
}



// 00aa4520  Stub_NoOp_00aa4520

/* AI guess (low): Stub_NoOp_00aa4520 - empty body returns
   AI name (med): Empty body, returns immediately */

void Stub_NoOp_00aa4520(void)

{
  return;
}



// 00aa45a0  Obj_SwapRefCountedResource

/* AI name (med): Releases old refcounted resource, stores new one */

void Obj_SwapRefCountedResource(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x184) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x184) + 0xc))();
    puVar1 = *(undefined4 **)(in_ECX + 0x184);
    if ((*(short *)(puVar1 + 1) != 0) &&
       (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
       *(short *)((int)puVar1 + 6) == 0)) {
      (**(code **)*puVar1)(1);
    }
  }
  *(int *)(in_ECX + 0x184) = param_1;
  if ((param_1 != 0) && (*(short *)(param_1 + 4) != 0)) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  return;
}



// 00aa4610  hkWorldRayCaster::ctor_dtor

void hkWorldRayCaster::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  Raycast_GetCachedTlsEntry
            (*(undefined4 *)(in_ECX + 0x54),param_1,*(undefined4 *)(in_ECX + 0x6c),0,param_2);
  return;
}



// 00aa4650  Obj_ResetFieldAndFlush

/* AI guess (low): Obj_ResetFieldAndFlush - zeroes field and calls flush helper
   AI name (med): Zeroes field at 0x7C, calls flush helper */

void Obj_ResetFieldAndFlush(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  Sim_RebuildActionList();
  return;
}



// 00aa4660  Thunk_ClassAppendTypedRecord

/* AI guess (low): Wrap_ForwardAc8ce0 - Forwards directly to FUN_00ac8ce0
   AI name (med): Forwards directly to Class_AppendTypedRecord */

void Thunk_ClassAppendTypedRecord(void)

{
  Class_AppendTypedRecord();
  return;
}



// 00aa4690  hkNullContactMgr::ctor_dtor

void hkNullContactMgr::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  TlsGetValue(DAT_0195b754);
  iVar1 = Alloc_FreeSized(0xc,0x20);
  *(undefined2 *)(iVar1 + 4) = 0xc;
  puVar2 = (undefined4 *)hkSimpleConstraintContactMgr::Factory::ctor_dtor(param_1);
  TlsGetValue(DAT_0195b754);
  iVar1 = Alloc_FreeSized(0xc,0x20);
  *(undefined2 *)(iVar1 + 4) = 0xc;
  puVar3 = (undefined4 *)hkReportContactMgr::Factory::ctor_dtor(param_1);
  TlsGetValue(DAT_0195b754);
  puVar4 = (undefined4 *)Alloc_FreeSized(0x14,4);
  *(undefined2 *)(puVar4 + 1) = 0x14;
  *(undefined2 *)((int)puVar4 + 6) = 1;
  *puVar4 = hkNullContactMgrFactory::vftable;
  *(undefined2 *)((int)puVar4 + 0xe) = 1;
  puVar4[4] = 3;
  puVar4[2] = vftable;
  Havok::hk_00a90380(puVar2,1);
  Havok::hk_00a90380(puVar3,2);
  Havok::hk_00a90380(puVar4,3);
  if ((*(short *)(puVar2 + 1) != 0) &&
     (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
     *(short *)((int)puVar2 + 6) == 0)) {
    (**(code **)*puVar2)(1);
  }
  if ((*(short *)(puVar3 + 1) != 0) &&
     (*(short *)((int)puVar3 + 6) = *(short *)((int)puVar3 + 6) + -1,
     *(short *)((int)puVar3 + 6) == 0)) {
    (**(code **)*puVar3)(1);
  }
  if ((*(short *)(puVar4 + 1) != 0) &&
     (*(short *)((int)puVar4 + 6) = *(short *)((int)puVar4 + 6) + -1,
     *(short *)((int)puVar4 + 6) == 0)) {
    (**(code **)*puVar4)(1);
  }
  return;
}



// 00aa47b0  Sim_StepBodyGuarded

/* AI guess (low): Sim_RunStepWithGuard - guards re-entry, runs simulation sub-steps
   AI name (med): Re-entry guard, sim sub-step, island add, flush helpers */

int * Sim_StepBodyGuarded(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_c [4];
  int *local_8;
  undefined4 local_4;
  
  if (*(int *)(in_ECX + 0x80) != 0) {
    local_4 = param_2;
    local_c[0] = 1;
    local_8 = param_1;
    Class_AppendTypedRecord(local_c);
    return (int *)0x0;
  }
  if (param_1[6] == 0) {
    iVar2 = (**(code **)(*param_1 + 0xc))();
    param_1[6] = iVar2;
  }
  Obj_SetTwoFields0x4c(0,0,param_1 + 0x2c);
  *(int *)(in_ECX + 0xe4) = *(int *)(in_ECX + 0xe4) + 1;
  *(undefined1 *)(in_ECX + 0x89) = 0;
  param_1[0x26] = *(int *)(in_ECX + 0xe4);
  Refcount_IncrementIfFlagged();
  Island_AddBodyOrCreate();
  Bits_SetPackedSignFlags
            (*(undefined1 *)(in_ECX + 0x2dd),*(undefined1 *)(in_ECX + 0x2de),
             *(undefined1 *)(in_ECX + 0x2df));
  *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
  *(undefined1 *)(in_ECX + 0x89) = 1;
  Collision_ProcessScratchPairs();
  Obj_NotifyChildrenFlush();
  Class_CallChildrenVirtual4(param_1);
  piVar1 = (int *)(in_ECX + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(in_ECX + 0x7c) != 0)) && (*(char *)(in_ECX + 0x88) == '\0')) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    Sim_RebuildActionList();
  }
  return param_1;
}



// 00aa48d0  Sim_RunGuardedUpdate

/* AI guess (low): Sim_RunGuardedUpdate - guards reentry then runs update step
   AI name (med): Re-entry guard, temp serialize, update step, release */

void Sim_RunGuardedUpdate(undefined1 *param_1,int *param_2)

{
  int *piVar1;
  int in_ECX;
  undefined1 *unaff_retaddr;
  undefined1 local_8 [4];
  int *local_4;
  
  if (*(int *)(in_ECX + 0x80) != 0) {
    local_8[0] = 2;
    local_4 = param_2;
    Class_AppendTypedRecord(local_8);
    *unaff_retaddr = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x80) = 1;
  Scratch_SerializeTemp();
  List_NotifyChildrenSecond();
  Obj_ShutdownChildren(param_2);
  *(undefined1 *)(in_ECX + 0x89) = 0;
  Obj_DetachAndRelease();
  if ((short)param_2[1] == 0) {
    (**(code **)(*param_2 + 0x10))();
  }
  Obj_DecrementRefAndRelease();
  piVar1 = (int *)(in_ECX + 0x80);
  *piVar1 = *piVar1 + -1;
  *(undefined1 *)(in_ECX + 0x89) = 1;
  if (((*piVar1 == 0) && (*(int *)(in_ECX + 0x7c) != 0)) && (*(char *)(in_ECX + 0x88) == '\0')) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    Sim_RebuildActionList();
  }
  *param_1 = 1;
  return;
}



// 00aa4990  Class_RemoveListener

/* AI name (med): removes callback from array and releases it */

void Class_RemoveListener(int *param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  undefined1 local_8 [4];
  int *local_4;
  
  if (*(int *)(in_ECX + 0x84) + *(int *)(in_ECX + 0x80) != 0) {
    local_8[0] = 0xe;
    local_4 = param_1;
    Class_AppendTypedRecord(local_8);
    return;
  }
  *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
  List_NotifyAllReverse();
  Obj_ReleaseAllItems();
  Collision_ScratchVtbl10Call();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xec)) {
    piVar2 = *(int **)(in_ECX + 0xe8);
    do {
      if ((int *)*piVar2 == param_1) goto LAB_00aa4a13;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xec));
  }
  iVar1 = -1;
LAB_00aa4a13:
  *(int *)(in_ECX + 0xec) = *(int *)(in_ECX + 0xec) + -1;
  *(undefined4 *)(*(int *)(in_ECX + 0xe8) + iVar1 * 4) =
       *(undefined4 *)(*(int *)(in_ECX + 0xe8) + *(int *)(in_ECX + 0xec) * 4);
  param_1[2] = 0;
  if ((short)param_1[1] == 0) {
    (**(code **)(*param_1 + 0x2c))();
  }
  Obj_DecrementRefAndRelease();
  piVar2 = (int *)(in_ECX + 0x80);
  *piVar2 = *piVar2 + -1;
  if (((*piVar2 == 0) && (*(int *)(in_ECX + 0x7c) != 0)) && (*(char *)(in_ECX + 0x88) == '\0')) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    Sim_RebuildActionList();
  }
  return;
}



// 00aa4df0  Havok::hk_00aa4df0

void Havok::hk_00aa4df0(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x128)) {
    piVar2 = *(int **)(in_ECX + 0x124);
    do {
      if (*piVar2 == param_1) {
        *(undefined4 *)(*(int *)(in_ECX + 0x124) + iVar1 * 4) = 0;
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x128));
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x124) + -4) = 0;
  return;
}



// 00aa5040  Anim_SaveStateSnapshot

/* AI name (med): copies object state fields */

void Anim_SaveStateSnapshot(int param_1)

{
  int in_ECX;
  undefined1 uVar1;
  
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(in_ECX + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(in_ECX + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(in_ECX + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(in_ECX + 0x308);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(in_ECX + 0x2e0);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(in_ECX + 0x2e4);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(in_ECX + 0x2e8);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(in_ECX + 0x2ec);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(in_ECX + 0x2f0);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(in_ECX + 0x2f4);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(in_ECX + 0x2f8);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(in_ECX + 0x2fc);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(*(int *)(in_ECX + 0x68) + 4);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(in_ECX + 0x6c);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(in_ECX + 0x74);
  if (*(int *)(in_ECX + 0x184) == 0) {
    uVar1 = 3;
  }
  else {
    uVar1 = (undefined1)*(undefined4 *)(*(int *)(in_ECX + 0x184) + 0x2c);
  }
  *(undefined1 *)(param_1 + 0x28) = uVar1;
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(*(int *)(in_ECX + 0x70) + 0x1d00);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(*(int *)(in_ECX + 0x70) + 0x1d04);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(in_ECX + 0xc4);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(in_ECX + 200);
  *(undefined1 *)(param_1 + 0x90) = *(undefined1 *)(in_ECX + 0xcc);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(in_ECX + 0x50);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(in_ECX + 0x300);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(in_ECX + 0x304);
  *(undefined1 *)(param_1 + 0x70) = *(undefined1 *)(in_ECX + 0x310);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(in_ECX + 0x200);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(in_ECX + 0x1a4);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(in_ECX + 0x1a8);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(in_ECX + 0x2cc);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(in_ECX + 0x2d0);
  *(undefined1 *)(param_1 + 0x84) = *(undefined1 *)(in_ECX + 0x2dc);
  *(undefined1 *)(param_1 + 0xa4) = *(undefined1 *)(in_ECX + 0x2dd);
  *(undefined1 *)(param_1 + 0xa5) = *(undefined1 *)(in_ECX + 0x2de);
  *(undefined1 *)(param_1 + 0xa6) = *(undefined1 *)(in_ECX + 0x2df);
  *(undefined4 *)(param_1 + 0x94) = **(undefined4 **)(*(int *)(in_ECX + 0x68) + 0x38);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x68) + 0x38) + 4);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(in_ECX + 0xd0);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(in_ECX + 0xd4);
  *(undefined1 *)(param_1 + 0xa7) = *(undefined1 *)(in_ECX + 0xcf);
  *(undefined1 *)(param_1 + 0xa8) = *(undefined1 *)(in_ECX + 0xce);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(in_ECX + 0xdc);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(in_ECX + 0xd8);
  *(undefined1 *)(param_1 + 0xb4) = *(undefined1 *)(in_ECX + 0xcd);
  *(undefined1 *)(param_1 + 0xb5) = *(undefined1 *)(in_ECX + 0xe0);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(*(int *)(in_ECX + 8) + 0x20);
  *(undefined1 *)(param_1 + 0xb6) = *(undefined1 *)(in_ECX + 0xc0);
  *(undefined1 *)(param_1 + 0xbc) = *(undefined1 *)(in_ECX + 0x9c);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(in_ECX + 0xa0);
  return;
}



// 00aa5260  hkSimpleWorldRayCaster::ctor_dtor

void hkSimpleWorldRayCaster::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  Raycast_SetupAndCast
            (*(undefined4 *)(in_ECX + 0x54),param_1,*(undefined4 *)(in_ECX + 0x6c),0,param_2);
  return;
}



// 00aa52a0  Havok_HasActiveContacts

/* AI name (med): checks child contacts, returns flag */

undefined1 * Havok_HasActiveContacts(undefined1 *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_2 + 0x20);
  bVar2 = false;
  if (iVar1 != 0) {
    iVar4 = 0;
    if (0 < *(int *)(iVar1 + 0x50)) {
      do {
        if ((iVar4 != 0) || (*(int *)(**(int **)(iVar1 + 0x4c) + 0x10) != 0)) {
          Vec_PushBackNonNull(*(undefined4 *)(*(int *)(iVar1 + 0x4c) + iVar4 * 4));
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(iVar1 + 0x50));
    }
    bVar2 = 0 < *(int *)(iVar1 + 0x50);
  }
  piVar3 = *(int **)(param_2 + 0x34);
  if (piVar3 != piVar3 + *(int *)(param_2 + 0x38)) {
    do {
      iVar1 = *piVar3;
      iVar4 = 0;
      if (0 < *(int *)(iVar1 + 0x50)) {
        do {
          Vec_PushBackNonNull(*(undefined4 *)(*(int *)(iVar1 + 0x4c) + iVar4 * 4));
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(iVar1 + 0x50));
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != (int *)(*(int *)(param_2 + 0x34) + *(int *)(param_2 + 0x38) * 4));
  }
  if ((*(int *)(param_2 + 0x38) < 1) && (!bVar2)) {
    *param_1 = 0;
    return param_1;
  }
  *param_1 = 1;
  return param_1;
}



// 00aa5370  Obj_PushChildrenSetFlag

/* AI guess (low): Obj_HasActiveChildren - Sets bool from child count, updates children
   AI name (med): Pushes child entries into vector, sets bool from count */

void Obj_PushChildrenSetFlag(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_2 + 0x28);
  if (piVar2 != piVar2 + *(int *)(param_2 + 0x2c)) {
    do {
      iVar1 = *piVar2;
      iVar3 = 0;
      if (0 < *(int *)(iVar1 + 0x50)) {
        do {
          Vec_PushBackNonNull(*(undefined4 *)(*(int *)(iVar1 + 0x4c) + iVar3 * 4));
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar1 + 0x50));
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)(*(int *)(param_2 + 0x28) + *(int *)(param_2 + 0x2c) * 4));
  }
  *(bool *)param_1 = 0 < *(int *)(param_2 + 0x2c);
  return;
}



// 00aa5400  Anim_CollectNonType16Entries

/* AI guess (low): Anim_ValidateTrackFlags - Loops entries checking track flag 0x16
   AI name (med): Loops entries, pushes those whose type is not 0x16 */

void Anim_CollectNonType16Entries(int param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x50)) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x4c) + iVar5 * 4);
      iVar4 = 0;
      if (*(short *)(iVar2 + 0x70) != 0) {
        iVar6 = 0;
        do {
          puVar3 = *(ushort **)(*(int *)(iVar2 + 0x6c) + 0xc + iVar6);
          uVar1 = *puVar3;
          while (0x16 < uVar1) {
            puVar3 = *(ushort **)(puVar3 + 10);
            uVar1 = *puVar3;
          }
          if (*puVar3 != 0x16) {
            Vector_PushBackRefPtr(*(undefined4 *)(*(int *)(iVar2 + 0x6c) + iVar6));
          }
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 0x30;
        } while (iVar4 < (int)(uint)*(ushort *)(iVar2 + 0x70));
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x50));
  }
  return;
}



// 00aa5470  Anim_ApplyToAllBones

/* AI name (med): iterates two arrays with callback */

void Anim_ApplyToAllBones(undefined4 param_1)

{
  int unaff_ESI;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(unaff_ESI + 0x28);
  if (puVar1 != puVar1 + *(int *)(unaff_ESI + 0x2c)) {
    do {
      Anim_CollectNonType16Entries(*puVar1,param_1);
      puVar1 = puVar1 + 1;
    } while (puVar1 != (undefined4 *)(*(int *)(unaff_ESI + 0x28) + *(int *)(unaff_ESI + 0x2c) * 4));
  }
  puVar1 = *(undefined4 **)(unaff_ESI + 0x34);
  if (puVar1 != puVar1 + *(int *)(unaff_ESI + 0x38)) {
    do {
      Anim_CollectNonType16Entries(*puVar1,param_1);
      puVar1 = puVar1 + 1;
    } while (puVar1 != (undefined4 *)(*(int *)(unaff_ESI + 0x34) + *(int *)(unaff_ESI + 0x38) * 4));
  }
  return;
}



// 00aa54d0  Cleanup_PushChildRefs

/* AI guess (low): Cleanup_ForEachChildCall - iterates two child arrays calling FUN_00ab7870
   AI name (med): Iterates two child arrays pushing refs via helper */

void Cleanup_PushChildRefs(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 0x28);
  if (piVar2 != piVar2 + *(int *)(param_1 + 0x2c)) {
    do {
      iVar1 = *piVar2;
      iVar3 = 0;
      if (0 < *(int *)(iVar1 + 0x40)) {
        do {
          Vec_PushRefPointer_00ab7870(*(undefined4 *)(*(int *)(iVar1 + 0x3c) + iVar3 * 4));
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar1 + 0x40));
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)(*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x2c) * 4));
  }
  piVar2 = *(int **)(param_1 + 0x34);
  if (piVar2 != piVar2 + *(int *)(param_1 + 0x38)) {
    do {
      iVar1 = *piVar2;
      iVar3 = 0;
      if (0 < *(int *)(iVar1 + 0x40)) {
        do {
          Vec_PushRefPointer_00ab7870(*(undefined4 *)(*(int *)(iVar1 + 0x3c) + iVar3 * 4));
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar1 + 0x40));
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)(*(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x38) * 4));
  }
  return;
}



// 00aa5560  Anim_FreeUnusedTracks

/* AI name (med): Frees tracks not referenced by list */

void Anim_FreeUnusedTracks(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  
  iVar3 = *(int *)(unaff_EDI + 0x184);
  if (iVar3 == 0) {
    iVar3 = 0;
    if (0 < *(int *)(unaff_EDI + 0xec)) {
      do {
        PtrVec_PushBack(*(undefined4 *)(*(int *)(unaff_EDI + 0xe8) + iVar3 * 4));
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(unaff_EDI + 0xec));
    }
  }
  else {
    iVar2 = 0;
    if (0 < *(int *)(unaff_EDI + 0xec)) {
      do {
        iVar1 = *(int *)(*(int *)(unaff_EDI + 0xe8) + iVar2 * 4);
        if ((((iVar1 != *(int *)(iVar3 + 0x14)) && (iVar1 != *(int *)(iVar3 + 0x18))) &&
            (iVar1 != *(int *)(iVar3 + 0x1c))) &&
           (((iVar1 != *(int *)(iVar3 + 0x20) && (iVar1 != *(int *)(iVar3 + 0x24))) &&
            (iVar1 != *(int *)(iVar3 + 0x28))))) {
          PtrVec_PushBack(iVar1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(unaff_EDI + 0xec));
      return;
    }
  }
  return;
}



// 00aa5660  Obj_CallOrDeferByFlag

/* AI guess (low): Wrap_Forward_ac8ce0 - Forwards to FUN_00ac8ce0
   AI name (med): Calls virtual slot 8 when flag clear, else appends record */

int * Obj_CallOrDeferByFlag(int *param_1,undefined4 param_2)

{
  int in_ECX;
  undefined1 local_c [4];
  int *local_8;
  undefined4 local_4;
  
  if (*(int *)(in_ECX + 0x80) == 0) {
    (**(code **)(*param_1 + 8))(param_2);
    return param_1;
  }
  local_c[0] = 0x22;
  local_8 = param_1;
  local_4 = param_2;
  Class_AppendTypedRecord(local_c);
  return param_1;
}



// 00aa56b0  Thunk_InnerVtbl18Call

/* AI guess (low): Wrap_VtblCall18 - calls virtual slot 0x18 on inner object
   AI name (med): Calls virtual slot 0x18 on inner object */

void Thunk_InnerVtbl18Call(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,param_2);
  return;
}



// 00aa5730  Obj_ForwardChildPairsToInner

/* AI guess (low): Wrap_Call_00aa56b0 - Thin wrapper around one helper
   AI name (med): Loops two child arrays calling inner vtable slot 0x18 */

void Obj_ForwardChildPairsToInner(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x2c)) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x28) + iVar2 * 4);
      Thunk_InnerVtbl18Call(*(undefined4 *)(iVar1 + 0x4c),*(undefined4 *)(iVar1 + 0x50));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x2c));
  }
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x38)) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x34) + iVar2 * 4);
      (**(code **)(**(int **)(in_ECX + 8) + 0x18))
                (*(undefined4 *)(iVar1 + 0x4c),*(undefined4 *)(iVar1 + 0x50));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x38));
  }
  return;
}



// 00aa57f0  Havok::hk_00aa57f0

void Havok::hk_00aa57f0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  
  iVar2 = 0;
  iVar3 = *(int *)(in_ECX + 0x2c) + -1;
  if (-1 < iVar3) {
    piVar4 = (int *)(*(int *)(in_ECX + 0x28) + iVar3 * 4);
    do {
      iVar1 = *piVar4;
      iVar1 = *(int *)(iVar1 + 0xc) + 0xa8 +
              (*(int *)(iVar1 + 0x50) * 0x20 + *(int *)(iVar1 + 0x14)) * 4;
      if (iVar2 <= iVar1) {
        iVar2 = iVar1;
      }
      iVar3 = iVar3 + -1;
      piVar4 = piVar4 + -1;
    } while (-1 < iVar3);
  }
  return;
}



// 00aa5860  Lock_ConditionalEnter

/* AI guess (low): Class_ConditionalCleanup - calls cleanup when field 0xa4 set
   AI name (med): Enters critical section only when field 0xA4 is set */

void Lock_ConditionalEnter(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xa4) != 0) {
    CriticalSection_LockWithTrace();
  }
  return;
}



// 00aa5880  Lock_ReleaseSlotCritSection

/* AI guess (low): Slot_ReleaseLockAndReset - Resets two ids to -1, leaves critical section
   AI name (high): Resets two ids to -1, LeaveCriticalSection */

void Lock_ReleaseSlotCritSection(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
                    /* WARNING: Could not recover jumptable at 0x00aa589a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// 00aa58b0  Obj_RegisterChild

/* AI name (med): appends object to list, updates parent */

void Obj_RegisterChild(int param_1,int param_2)

{
  if (*(ushort *)(param_2 + 0x1ec) == (*(ushort *)(param_2 + 0x1ee) & 0x3fff)) {
    Array_ReallocElements((int *)(param_2 + 0x1e8),4);
  }
  *(int *)(*(int *)(param_2 + 0x1e8) + (uint)*(ushort *)(param_2 + 0x1ec) * 4) = param_1;
  *(short *)(param_2 + 0x1ec) = *(short *)(param_2 + 0x1ec) + 1;
  if ((*(short *)(*(int *)(param_1 + 0xc) + 0x20) == -1) && (*(char *)(param_2 + 0xa8) != '\a')) {
    Obj_ClearSlotByPtr(param_1);
    Vec_AppendPointerAndLink(param_1);
    return;
  }
  if ((*(int *)(param_2 + 0x90) != *(int *)(param_1 + 0xc)) && (*(char *)(param_2 + 0xa8) != '\a'))
  {
    Phys_MergeNodesOrQueue();
  }
  return;
}



// 00aa5950  Obj_RegisterChild

/* AI name (med): links object into child array, increments count */

int * Obj_RegisterChild(int *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_8 [4];
  int *local_4;
  
  if (*(int *)(in_ECX + 0x84) + *(int *)(in_ECX + 0x80) != 0) {
    local_8[0] = 0xd;
    local_4 = param_1;
    Class_AppendTypedRecord(local_8);
    return (int *)0x0;
  }
  *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
  if (param_1[6] == 0) {
    iVar2 = (**(code **)(*param_1 + 0xc))();
    param_1[6] = iVar2;
  }
  param_1[2] = in_ECX;
  Refcount_IncrementIfFlagged();
  if (*(uint *)(in_ECX + 0xec) == (*(uint *)(in_ECX + 0xf0) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0xe8),4);
  }
  *(int **)(*(int *)(in_ECX + 0xe8) + *(int *)(in_ECX + 0xec) * 4) = param_1;
  *(int *)(in_ECX + 0xec) = *(int *)(in_ECX + 0xec) + 1;
  Collision_ProcessScratchTransform();
  Obj_NotifyChildrenThenClear();
  Obj_DestroyChildrenAndBase();
  piVar1 = (int *)(in_ECX + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(in_ECX + 0x7c) != 0)) && (*(char *)(in_ECX + 0x88) == '\0')) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    Sim_RebuildActionList();
  }
  return param_1;
}



// 00aa5cf0  Havok::hk_00aa5cf0

void Havok::hk_00aa5cf0(undefined4 param_1)

{
  int in_ECX;
  
  if (*(uint *)(in_ECX + 0x128) == (*(uint *)(in_ECX + 300) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x124),4);
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x124) + *(int *)(in_ECX + 0x128) * 4) = param_1;
  *(int *)(in_ECX + 0x128) = *(int *)(in_ECX + 0x128) + 1;
  return;
}



// 00aa5d30  hkWorld::vf01

void hkWorld::vf01(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  
  (**(code **)(*param_1 + 4))("hkWorld",2);
  iVar3 = *(int *)(in_ECX + 0x2c);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    (**(code **)(*param_1 + 0xc))("Active",8,*(undefined4 *)(*(int *)(in_ECX + 0x28) + iVar3 * 4));
  }
  iVar3 = *(int *)(in_ECX + 0x38);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    (**(code **)(*param_1 + 0xc))("Inactive",8,*(undefined4 *)(*(int *)(in_ECX + 0x34) + iVar3 * 4))
    ;
  }
  (**(code **)(*param_1 + 0xc))("Fixed",8,*(undefined4 *)(in_ECX + 0x20));
  if (-1 < *(int *)(in_ECX + 0xf0)) {
    (**(code **)(*param_1 + 8))
              ("PhantomPtrs",4,*(undefined4 *)(in_ECX + 0xe8),*(int *)(in_ECX + 0xec) * 4,
               *(int *)(in_ECX + 0xf0) * 4);
  }
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0xec)) {
    do {
      (**(code **)(*param_1 + 0xc))
                ("Phantoms",2,*(undefined4 *)(*(int *)(in_ECX + 0xe8) + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0xec));
  }
  (**(code **)(*param_1 + 0x10))("Internal");
  (**(code **)(*param_1 + 0xc))("Simulation",4,*(undefined4 *)(in_ECX + 8));
  if (-1 < *(int *)(in_ECX + 0x48)) {
    (**(code **)(*param_1 + 8))
              ("DirtyIslPtr",8,*(undefined4 *)(in_ECX + 0x40),*(int *)(in_ECX + 0x44) * 4,
               *(int *)(in_ECX + 0x48) * 4);
  }
  (**(code **)(*param_1 + 0xc))("MaintnceMgr",4,*(undefined4 *)(in_ECX + 0x4c));
  (**(code **)(*param_1 + 8))("OpQueue",4,*(undefined4 *)(in_ECX + 0x78),0x50,0);
  (**(code **)(*param_1 + 0x10))("OpQueue");
  puVar1 = *(undefined4 **)(in_ECX + 0x78);
  uVar2 = puVar1[2];
  if (-1 < (int)uVar2) {
    (**(code **)(*param_1 + 8))
              ("Operations",8,*puVar1,puVar1[1] * 0x14,((uVar2 & 0x3fffffff) + uVar2 * 4) * 4);
  }
  (**(code **)(*param_1 + 0x14))();
  (**(code **)(*param_1 + 0x10))("Collide");
  (**(code **)(*param_1 + 0xc))("Broadphase",4,*(undefined4 *)(in_ECX + 0x54));
  (**(code **)(*param_1 + 8))("BpDispatch",4,*(undefined4 *)(in_ECX + 0x58),0x104,0);
  (**(code **)(*param_1 + 8))("BpDispatch",4,*(undefined4 *)(in_ECX + 0x60),0xc,0);
  (**(code **)(*param_1 + 8))("BpDispatch",4,*(undefined4 *)(in_ECX + 0x5c),8,0);
  (**(code **)(*param_1 + 8))("BpDispatch",4,*(undefined4 *)(in_ECX + 100),8,0);
  (**(code **)(*param_1 + 8))("CollInput",4,*(undefined4 *)(in_ECX + 0x68),0x40,0);
  (**(code **)(*param_1 + 0xc))("Filter",1,*(undefined4 *)(in_ECX + 0x6c));
  (**(code **)(*param_1 + 0xc))("Dispatcher",4,*(undefined4 *)(in_ECX + 0x70));
  (**(code **)(*param_1 + 0x14))();
  (**(code **)(*param_1 + 0x14))();
  (**(code **)(*param_1 + 0x10))("Listeners");
  if (-1 < *(int *)(in_ECX + 0x108)) {
    (**(code **)(*param_1 + 8))
              ("EntLisPtr",4,*(undefined4 *)(in_ECX + 0x100),*(int *)(in_ECX + 0x104) * 4,
               *(int *)(in_ECX + 0x108) * 4);
  }
  if (-1 < *(int *)(in_ECX + 0x114)) {
    (**(code **)(*param_1 + 8))
              ("PhantLisPtr",4,*(undefined4 *)(in_ECX + 0x10c),*(int *)(in_ECX + 0x110) * 4,
               *(int *)(in_ECX + 0x114) * 4);
  }
  if (-1 < *(int *)(in_ECX + 0x120)) {
    (**(code **)(*param_1 + 8))
              ("ConstrLisPtr",4,*(undefined4 *)(in_ECX + 0x118),*(int *)(in_ECX + 0x11c) * 4,
               *(int *)(in_ECX + 0x120) * 4);
  }
  if (-1 < *(int *)(in_ECX + 300)) {
    (**(code **)(*param_1 + 8))
              ("WldDelLisPtr",4,*(undefined4 *)(in_ECX + 0x124),*(int *)(in_ECX + 0x128) * 4,
               *(int *)(in_ECX + 300) * 4);
  }
  if (-1 < *(int *)(in_ECX + 0x138)) {
    (**(code **)(*param_1 + 8))
              ("IslActLisPtr",4,*(undefined4 *)(in_ECX + 0x130),*(int *)(in_ECX + 0x134) * 4,
               *(int *)(in_ECX + 0x138) * 4);
  }
  if (-1 < *(int *)(in_ECX + 0x144)) {
    (**(code **)(*param_1 + 8))
              ("PstSimLisPtr",4,*(undefined4 *)(in_ECX + 0x13c),*(int *)(in_ECX + 0x140) * 4,
               *(int *)(in_ECX + 0x144) * 4);
  }
  if (-1 < *(int *)(in_ECX + 0x150)) {
    (**(code **)(*param_1 + 8))
              ("PstIntLisPtr",4,*(undefined4 *)(in_ECX + 0x148),*(int *)(in_ECX + 0x14c) * 4,
               *(int *)(in_ECX + 0x150) * 4);
  }
  if (-1 < *(int *)(in_ECX + 0x15c)) {
    (**(code **)(*param_1 + 8))
              ("PstColLisPtr",4,*(undefined4 *)(in_ECX + 0x154),*(int *)(in_ECX + 0x158) * 4,
               *(int *)(in_ECX + 0x15c) * 4);
  }
  if (-1 < *(int *)(in_ECX + 0x168)) {
    (**(code **)(*param_1 + 8))
              ("PstIntLisPtr",4,*(undefined4 *)(in_ECX + 0x160),*(int *)(in_ECX + 0x164) * 4,
               *(int *)(in_ECX + 0x168) * 4);
  }
  if (-1 < *(int *)(in_ECX + 0x180)) {
    (**(code **)(*param_1 + 8))
              ("CollLisPtr",4,*(undefined4 *)(in_ECX + 0x178),*(int *)(in_ECX + 0x17c) * 4,
               *(int *)(in_ECX + 0x180) * 4);
  }
  (**(code **)(*param_1 + 0x14))();
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00aa6200  hkWorldLinearCaster::ctor_dtor

void hkWorldLinearCaster::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  if (*(int *)(in_ECX + 0x6c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x6c) + 8;
  }
  Havok::hk_00bdc550(*(undefined4 *)(in_ECX + 0x54),param_1,param_2,iVar1,*(int *)(in_ECX + 0x68),
                     *(undefined4 *)(*(int *)(in_ECX + 0x68) + 0x38),param_3,param_4);
  return;
}



// 00aa6260  Physics_AddSystem

/* AI name (high): hkPhysicsSystem creation */

void Physics_AddSystem(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  
  TlsGetValue(DAT_0195b754);
  iVar2 = Alloc_FreeSized(0x44,0x2d);
  *(undefined2 *)(iVar2 + 4) = 0x44;
  uVar3 = hkPhysicsSystem::ctor_dtor();
  piVar1 = param_1;
  if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy(param_1,4);
  }
  *(undefined4 *)(*piVar1 + piVar1[1] * 4) = uVar3;
  piVar1[1] = piVar1[1] + 1;
  Obj_PushChildrenSetFlag(&param_1);
  Anim_FreeUnusedTracks(uVar3);
  Anim_ApplyToAllBones(uVar3);
  Cleanup_PushChildRefs();
  TlsGetValue(DAT_0195b754);
  iVar2 = Alloc_FreeSized(0x44,0x2d);
  *(undefined2 *)(iVar2 + 4) = 0x44;
  puVar4 = (undefined4 *)hkPhysicsSystem::ctor_dtor();
  pcVar5 = (char *)Havok_HasActiveContacts(&param_1);
  if (*pcVar5 == '\0') {
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(1);
    }
    return;
  }
  *(undefined1 *)(puVar4 + 0x10) = 0;
  if (piVar1[1] == (piVar1[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy(piVar1,4);
  }
  *(undefined4 **)(*piVar1 + piVar1[1] * 4) = puVar4;
  piVar1[1] = piVar1[1] + 1;
  return;
}



// 00aa6360  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  LPVOID pvVar4;
  undefined4 *in_ECX;
  undefined1 uStack_1;
  
  puVar1 = (undefined4 *)in_ECX[0x13];
  *in_ECX = hkWorld::vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  in_ECX[0x13] = 0;
  if (in_ECX[0x29] != 0) {
    Havok::hk_00aabd30(1);
    in_ECX[0x29] = 0;
  }
  if (in_ECX[0x2c] != 0) {
    Havok::hk_00aabd30(1);
    in_ECX[0x2c] = 0;
    in_ECX[0x2e] = 0;
  }
  if (in_ECX[0x2a] != 0) {
    Havok::hk_00aabd30(1);
    in_ECX[0x2a] = 0;
  }
  if (in_ECX[0x2b] != 0) {
    Havok::hk_00aabd30(1);
    in_ECX[0x2b] = 0;
  }
  puVar1 = (undefined4 *)in_ECX[0x14];
  if (puVar1 != (undefined4 *)0x0) {
    if ((*(short *)(puVar1 + 1) != 0) &&
       (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
       *(short *)((int)puVar1 + 6) == 0)) {
      (**(code **)*puVar1)(1);
    }
    in_ECX[0x14] = 0;
  }
  iVar2 = in_ECX[0x3b];
  while (0 < iVar2) {
    Class_RemoveListener(*(undefined4 *)in_ECX[0x3a]);
    iVar2 = in_ECX[0x3b];
  }
  iVar2 = in_ECX[0xb];
  while ((0 < iVar2 && (*(int *)(*(int *)in_ECX[10] + 0x50) != 0))) {
    Sim_RunGuardedUpdate(&uStack_1,**(undefined4 **)(*(int *)in_ECX[10] + 0x4c));
    iVar2 = in_ECX[0xb];
  }
  iVar2 = in_ECX[0xe];
  while (0 < iVar2) {
    Sim_RunGuardedUpdate(&uStack_1,**(undefined4 **)(*(int *)in_ECX[0xd] + 0x4c));
    iVar2 = in_ECX[0xe];
  }
  if (*(char *)(in_ECX + 0x30) == '\0') {
    Havok::hk_00acd2c0();
    puVar1 = *(undefined4 **)(in_ECX[10] + -4 + in_ECX[0xb] * 4);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    in_ECX[0xb] = in_ECX[0xb] + -1;
  }
  Sim_RunGuardedUpdate(&uStack_1,in_ECX[9]);
  in_ECX[9] = 0;
  iVar2 = *(int *)(in_ECX[8] + 0x50);
  while (0 < iVar2) {
    Sim_RunGuardedUpdate(&uStack_1,**(undefined4 **)(in_ECX[8] + 0x4c));
    iVar2 = *(int *)(in_ECX[8] + 0x50);
  }
  Havok::hk_00acd2c0();
  if ((undefined4 *)in_ECX[8] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[8])(1);
  }
  in_ECX[8] = 0;
  Havok::hk_00acc960();
  puVar1 = (undefined4 *)in_ECX[0x15];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)in_ECX[0x1c];
  in_ECX[0x15] = 0;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)in_ECX[0x16];
  in_ECX[0x1c] = 0;
  if (puVar1 != (undefined4 *)0x0) {
    Havok::hk_00bdbe80();
    pvVar4 = TlsGetValue(DAT_0195b754);
    if (*(int *)((int)pvVar4 + 0x34) <= *(int *)((int)pvVar4 + 0x94)) {
      FUN_00a49bd0(0xb,0);
    }
    *(int *)((int)pvVar4 + 0x94) = *(int *)((int)pvVar4 + 0x94) + 1;
    *puVar1 = *(undefined4 *)((int)pvVar4 + 0x90);
    *(undefined4 **)((int)pvVar4 + 0x90) = puVar1;
  }
  puVar1 = (undefined4 *)in_ECX[0x61];
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  if ((undefined4 *)in_ECX[0x17] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x17])(1);
  }
  if ((undefined4 *)in_ECX[0x18] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x18])(1);
  }
  if ((undefined4 *)in_ECX[0x19] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x19])(1);
  }
  puVar1 = (undefined4 *)in_ECX[0x1b];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)in_ECX[0x1d];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = *(undefined4 **)(in_ECX[0x1a] + 0x38);
  pvVar4 = TlsGetValue(DAT_0195b754);
  if (*(int *)((int)pvVar4 + 0x34) <= *(int *)((int)pvVar4 + 0x44)) {
    FUN_00a49bd0(1,0);
  }
  *(int *)((int)pvVar4 + 0x44) = *(int *)((int)pvVar4 + 0x44) + 1;
  *puVar1 = *(undefined4 *)((int)pvVar4 + 0x40);
  *(undefined4 **)((int)pvVar4 + 0x40) = puVar1;
  puVar1 = (undefined4 *)in_ECX[0x1a];
  pvVar4 = TlsGetValue(DAT_0195b754);
  if (*(int *)((int)pvVar4 + 0x34) <= *(int *)((int)pvVar4 + 100)) {
    FUN_00a49bd0(5,0);
  }
  *(int *)((int)pvVar4 + 100) = *(int *)((int)pvVar4 + 100) + 1;
  *puVar1 = *(undefined4 *)((int)pvVar4 + 0x60);
  *(undefined4 **)((int)pvVar4 + 0x60) = puVar1;
  puVar1 = (undefined4 *)in_ECX[2];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)in_ECX[0x1e];
  if (puVar1 != (undefined4 *)0x0) {
    Havok::hk_00ac9190();
    pvVar4 = TlsGetValue(DAT_0195b754);
    if (*(int *)((int)pvVar4 + 0x34) <= *(int *)((int)pvVar4 + 0x6c)) {
      FUN_00a49bd0(6,0);
    }
    *(int *)((int)pvVar4 + 0x6c) = *(int *)((int)pvVar4 + 0x6c) + 1;
    *puVar1 = *(undefined4 *)((int)pvVar4 + 0x68);
    *(undefined4 **)((int)pvVar4 + 0x68) = puVar1;
  }
  iVar2 = in_ECX[0x60];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x5e],iVar2 * 4,0x15);
  }
  iVar2 = in_ECX[0x5d];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x5b],iVar2 * 4,0x15);
  }
  iVar2 = in_ECX[0x5a];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x58],iVar2 * 4,0x15);
  }
  iVar2 = in_ECX[0x57];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x55],iVar2 * 4,0x15);
  }
  iVar2 = in_ECX[0x54];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x52],iVar2 * 4,0x15);
  }
  iVar2 = in_ECX[0x51];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x4f],iVar2 * 4,0x15);
  }
  iVar2 = in_ECX[0x4e];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x4c],iVar2 * 4,0x15);
  }
  iVar2 = in_ECX[0x4b];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x49],iVar2 * 4,0x15);
  }
  iVar2 = in_ECX[0x48];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x46],iVar2 * 4,0x15);
  }
  iVar2 = in_ECX[0x45];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x43],iVar2 * 4,0x15);
  }
  iVar2 = in_ECX[0x42];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x40],iVar2 * 4,0x15);
  }
  iVar2 = in_ECX[0x3f];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x3d],iVar2 * 4,0x15);
  }
  iVar2 = in_ECX[0x3c];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x3a],iVar2 * 4,0x15);
  }
  uVar3 = in_ECX[0x2f];
  if (-1 < (int)uVar3) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x2d],(uVar3 & 0x3fffffff) * 0xc,0x15);
  }
  iVar2 = in_ECX[0x12];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x10],iVar2 * 4,0x15);
  }
  iVar2 = in_ECX[0xf];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0xd],iVar2 * 4,0x15);
  }
  iVar2 = in_ECX[0xc];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[10],iVar2 * 4,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00aa6a30  Havok_CopyOrQueue32Bytes

/* AI guess (low): Havok_QueueCopy32 - Copies 0x20 bytes to TLS buffer, else calls helper
   AI name (med): Copies 0x20 bytes to TLS buffer or calls vtable path */

void Havok_CopyOrQueue32Bytes(void *param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int local_14;
  void *local_10;
  int local_c [3];
  
  if (*(int *)(in_ECX + 0x80) != 0) {
    local_14 = CONCAT31(local_14._1_3_,0x1f);
    TlsGetValue(DAT_0195b754);
    local_10 = (void *)Alloc_FreeSized(0x20,4);
    memcpy(local_10,param_1,0x20);
    Class_AppendTypedRecord(&local_14);
    return;
  }
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0x80000000;
  (**(code **)(**(int **)(in_ECX + 0x54) + 0x30))(param_1,local_c);
  iVar2 = 0;
  if (0 < (int)local_10) {
    do {
      iVar1 = *(int *)(local_14 + 4 + iVar2 * 8);
      iVar1 = *(char *)(iVar1 + 5) + iVar1;
      if ((*(char *)(iVar1 + 0x18) == '\x01') && (*(char *)(iVar1 + 0x10) + iVar1 != 0)) {
        Obj_RegisterInListIfIdle();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)local_10);
  }
  iVar2 = local_c[0];
  if (-1 < local_c[0]) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_14,iVar2 * 8,0x15);
  }
  return;
}



// 00aa6b30  Phys_UpdatePhantomFilter

/* AI name (high): Profiler-marked broadphase update of phantom filters */

void Phys_UpdatePhantomFilter(int *param_1,undefined1 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int *piVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  int unaff_retaddr;
  undefined1 local_1c [4];
  int *local_18;
  int local_14;
  int *local_10;
  int local_c;
  uint local_8;
  int *local_4;
  
  if (*(int *)(in_ECX + 0x80) != 0) {
    local_14 = CONCAT31(local_14._1_3_,param_2);
    local_1c[0] = 0x13;
    local_18 = param_1;
    Class_AppendTypedRecord(local_1c);
    return;
  }
  *(undefined4 *)(in_ECX + 0x80) = 1;
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = "LtUpdateFilterOnPhantom";
    puVar2[3] = "Stbroadphase";
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 4;
  }
  uVar3 = *(uint *)(in_ECX + 0x308);
  local_10 = (int *)0x0;
  local_c = 0;
  local_8 = 0x80000000;
  piVar6 = TlsGetValue(DAT_0195b754);
  local_4 = (int *)piVar6[8];
  uVar7 = uVar3 * 8 + 0x10 & 0xfffffff0;
  uVar1 = (int)local_4 + uVar7;
  if ((uint)piVar6[0xb] < uVar1) {
    local_4 = (int *)(**(code **)(*piVar6 + 0x14))(uVar7);
  }
  else {
    piVar6[8] = uVar1;
  }
  local_8 = uVar3 | 0x80000000;
  local_10 = local_4;
  (**(code **)(**(int **)(in_ECX + 0x54) + 0x34))(param_1 + 9,&local_10);
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = "StUpdateOverlaps";
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
  }
  iVar8 = 0;
  if (0 < local_14) {
    do {
      if (*(int **)((int)local_18 + 4 + iVar8 * 8) != param_1 + 9) {
        FUN_00aa4330(*(undefined4 *)(in_ECX + 0x6c));
        param_1 = local_4;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_14);
  }
  if (unaff_retaddr != 0) {
    pvVar5 = TlsGetValue(DAT_0195b8f8);
    puVar2 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar2 = "StcollectionFilter";
      uVar4 = rdtsc();
      local_4 = (int *)uVar4;
      puVar2[1] = local_4;
      *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
    }
    (**(code **)(*param_1 + 0x28))();
  }
  piVar6 = (int *)(in_ECX + 0x80);
  *piVar6 = *piVar6 + -1;
  if (((*piVar6 == 0) && (*(int *)(in_ECX + 0x7c) != 0)) && (*(char *)(in_ECX + 0x88) == '\0')) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    Sim_RebuildActionList();
  }
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  iVar8 = local_c;
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = &DAT_00fc9640;
    uVar4 = rdtsc();
    local_4 = (int *)uVar4;
    puVar2[1] = local_4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
  }
  piVar6 = TlsGetValue(DAT_0195b754);
  piVar6[8] = iVar8;
  if (iVar8 == piVar6[10]) {
    (**(code **)(*piVar6 + 0x18))(iVar8);
  }
  piVar6 = local_10;
  if (-1 < (int)local_10) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_18,(int)piVar6 * 8,0x15);
  }
  return;
}



// 00aa6d70  Physics_UpdateEntityFilter

/* AI name (high): Filter update with profiler tags LtUpdateFilterOnEntity, Stbroadphase */

void Physics_UpdateEntityFilter(int param_1,int param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  LPVOID pvVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  int in_ECX;
  int iVar10;
  code *pcVar11;
  int *piVar12;
  undefined4 local_82c;
  undefined1 local_824 [4];
  int local_820;
  undefined4 local_81c;
  undefined1 *local_818;
  int local_814;
  undefined4 local_810;
  undefined1 local_80c [1024];
  undefined1 *puStack_40c;
  uint uStack_408;
  uint uStack_404;
  undefined1 auStack_400 [1024];
  
  pcVar11 = TlsGetValue_exref;
  if (*(int *)(in_ECX + 0x80) != 0) {
    local_820 = param_1;
    local_824[0] = 0x12;
    local_81c._0_2_ = CONCAT11((undefined1)param_3,(undefined1)param_2);
    Class_AppendTypedRecord(local_824);
    return;
  }
  local_82c = in_ECX;
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar3 = "LtUpdateFilterOnEntity";
    puVar3[3] = "Stinit";
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 4;
  }
  *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
  local_818 = local_80c;
  local_814 = 0;
  local_810 = 0x80000080;
  if (param_2 == 0) {
    pvVar6 = TlsGetValue(DAT_0195b8f8);
    puVar3 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar3 = "Stbroadphase";
      uVar4 = rdtsc();
      puVar3[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
    }
    (**(code **)(**(int **)(in_ECX + 0x54) + 0x34))(param_1 + 0x24,&local_818);
    pvVar6 = TlsGetValue(DAT_0195b8f8);
    puVar3 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar3 = "Stphantom";
      uVar4 = rdtsc();
      puVar3[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
    }
    if (0 < local_814) {
      iVar10 = 0;
      do {
        iVar7 = (int)*(char *)(*(int *)(local_818 + iVar10 * 8 + 4) + 5) +
                *(int *)(local_818 + iVar10 * 8 + 4);
        if (*(char *)(iVar7 + 0x18) == '\x02') {
          piVar12 = (int *)(*(char *)(iVar7 + 0x10) + iVar7);
          if (piVar12 != (int *)0x0) {
            FUN_00aa4330(*(undefined4 *)(local_82c + 0x6c));
            if (param_3 != 0) {
              (**(code **)(*piVar12 + 0x28))();
            }
            local_814 = local_814 + -1;
            *(undefined4 *)(local_818 + iVar10 * 8) = *(undefined4 *)(local_818 + local_814 * 8);
            *(undefined4 *)(local_818 + iVar10 * 8 + 4) =
                 *(undefined4 *)(local_818 + local_814 * 8 + 4);
            iVar10 = iVar10 + -1;
          }
          in_ECX = local_82c;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < local_814);
    }
    iVar10 = 0;
    puStack_40c = auStack_400;
    uStack_408 = 0;
    uStack_404 = 0x80000080;
    if (0 < *(int *)(param_1 + 0x38)) {
      do {
        if (uStack_408 == (uStack_404 & 0x3fffffff)) {
          Buffer_GrowDoubleCopy(&puStack_40c,8);
        }
        iVar7 = uStack_408 * 8;
        uStack_408 = uStack_408 + 1;
        *(int *)(puStack_40c + iVar7) =
             *(int *)(*(int *)(*(int *)(param_1 + 0x34) + iVar10 * 8) + 0x14) + 0x14;
        iVar1 = iVar10 * 8;
        iVar10 = iVar10 + 1;
        *(int *)((int)(puStack_40c + iVar7) + 4) =
             *(int *)(*(int *)(*(int *)(param_1 + 0x34) + iVar1) + 0x18) + 0x14;
      } while (iVar10 < *(int *)(param_1 + 0x38));
    }
    Sort_MergeRangeRecords(&puStack_40c,&local_818);
    uVar5 = uStack_404;
    if (-1 < (int)uStack_404) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(puStack_40c,uVar5 * 8,0x15);
    }
    pcVar11 = TlsGetValue_exref;
  }
  iVar10 = (*pcVar11)(DAT_0195b8f8);
  puVar3 = *(undefined4 **)(iVar10 + 4);
  if (puVar3 < *(undefined4 **)(iVar10 + 0xc)) {
    *puVar3 = "StcheckAgts";
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)(iVar10 + 4) = puVar3 + 3;
  }
  uVar2 = *(ushort *)(param_1 + 0x2a);
  iVar10 = 0;
  if (0 < *(int *)(param_1 + 0x38)) {
    do {
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x34) + iVar10 * 8);
      pcVar8 = (char *)(**(code **)(*(int *)(*(int *)(in_ECX + 0x6c) + 8) + 4))
                                 ((int)&local_82c + 3,param_1 + 0x10,
                                  *(undefined4 *)(*(int *)(param_1 + 0x34) + 4 + iVar10 * 8));
      if ((*pcVar8 == '\0') ||
         (iVar7 = puVar3[1],
         *(char *)((uint)*(ushort *)(iVar7 + 0x1a) + (uint)uVar2 * 9 + 0x1aa0 +
                  *(int *)(in_ECX + 0x70)) == '\0')) {
        Physics_VirtualThenCheckPair(*puVar3);
        iVar10 = iVar10 + -1;
        *(byte *)(*(int *)(param_1 + 0x90) + 0x27) =
             *(byte *)(*(int *)(param_1 + 0x90) + 0x27) & 0xfd | 1;
      }
      else if (param_2 == 1) {
        if (*(char *)(param_1 + 0xa8) == '\a') {
          uVar9 = *(undefined4 *)(*(char *)(iVar7 + 0x10) + 0x90 + iVar7);
        }
        else {
          uVar9 = *(undefined4 *)(param_1 + 0x90);
        }
        Collision_DispatchByShapeType(*puVar3,*(undefined4 *)(in_ECX + 0x68),uVar9);
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)(param_1 + 0x38));
  }
  if (0 < (int)local_818) {
    pvVar6 = TlsGetValue(DAT_0195b8f8);
    puVar3 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar3 = "StaddAgts";
      uVar4 = rdtsc();
      puVar3[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
    }
    if (*(int *)(in_ECX + 0x6c) == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = *(int *)(in_ECX + 0x6c) + 8;
    }
    Collision_ProcessPairs(local_81c,local_818,iVar10);
  }
  piVar12 = (int *)(in_ECX + 0x80);
  *piVar12 = *piVar12 + -1;
  if (((*piVar12 == 0) && (*(int *)(in_ECX + 0x7c) != 0)) && (*(char *)(in_ECX + 0x88) == '\0')) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    Sim_RebuildActionList();
  }
  iVar10 = local_814;
  if (-1 < local_814) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_81c,iVar10 * 8,0x15);
  }
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar3 = &DAT_00fc9640;
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
  }
  return;
}



// 00aa71e0  Havok_AddEntitiesProfiled

/* AI guess (low): Havok_AddEntitiesProfiled - adds entities with profiler and allocation
   AI name (high): Profiler label LtAddEntities, TLS buffers, adds entities */

void Havok_AddEntitiesProfiled(int param_1,uint param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  float fVar5;
  bool bVar6;
  LPVOID pvVar7;
  int *piVar8;
  int iVar9;
  ushort uVar10;
  int in_ECX;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  code *pcVar15;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 *local_4c;
  uint uStack_48;
  int local_44;
  undefined1 local_3c [4];
  int local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  undefined4 uStack_10;
  uint uStack_c;
  int iStack_8;
  
  pcVar15 = TlsGetValue_exref;
  if (param_2 != 0) {
    if (*(int *)(in_ECX + 0x80) != 0) {
      local_3c[0] = 6;
      local_38 = param_1;
      local_34 = CONCAT22(CONCAT11(local_34._3_1_,(undefined1)param_3),(short)param_2);
      Class_AppendTypedRecord(local_3c);
      return;
    }
    pvVar7 = TlsGetValue(DAT_0195b8f8);
    puVar2 = *(undefined4 **)((int)pvVar7 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
      *puVar2 = "LtAddEntities";
      puVar2[3] = "Stinit";
      uVar4 = rdtsc();
      puVar2[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 4;
    }
    *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0x80000000;
    piVar8 = TlsGetValue(DAT_0195b754);
    local_24 = piVar8[8];
    uVar11 = param_2 * 4 + 0x10 & 0xfffffff0;
    uVar13 = local_24 + uVar11;
    if ((uint)piVar8[0xb] < uVar13) {
      local_24 = (**(code **)(*piVar8 + 0x14))(uVar11);
    }
    else {
      piVar8[8] = uVar13;
    }
    local_20 = 0;
    local_1c = 0;
    uVar11 = param_2 | 0x80000000;
    local_18 = 0x80000000;
    local_30 = local_24;
    local_28 = uVar11;
    piVar8 = TlsGetValue(DAT_0195b754);
    local_14 = piVar8[8];
    iVar12 = param_2 * 0x20 + 0x10;
    uVar13 = local_14 + iVar12;
    if ((uint)piVar8[0xb] < uVar13) {
      local_14 = (**(code **)(*piVar8 + 0x14))(iVar12);
    }
    else {
      piVar8[8] = uVar13;
    }
    bVar6 = false;
    local_20 = local_14;
    local_18 = uVar11;
    if (*(char *)(in_ECX + 0xc0) == '\0') {
      local_4c = (undefined4 *)**(int **)(in_ECX + 0x28);
      iVar12 = local_4c[0x14] + param_2;
      if ((int)(local_4c[0x15] & 0x3fffffff) < iVar12) {
        iVar9 = (local_4c[0x15] & 0x3fffffff) * 2;
        if (iVar12 < iVar9) {
          iVar12 = iVar9;
        }
        Buffer_ReallocWithCopy(local_4c + 0x13,iVar12,4);
      }
    }
    else {
      TlsGetValue(DAT_0195b754);
      iVar12 = Alloc_FreeSized(0x70,0x30);
      *(undefined2 *)(iVar12 + 4) = 0x70;
      local_4c = (undefined4 *)hkSimulationIsland::ctor_dtor(in_ECX);
      *(byte *)((int)local_4c + 0x27) = *(byte *)((int)local_4c + 0x27) & 0xfd | 1;
      if (param_3 == 1) {
        *(undefined2 *)(local_4c + 8) = *(undefined2 *)(in_ECX + 0x2c);
        *(byte *)(local_4c + 10) = *(byte *)(local_4c + 10) & 0xf5 | 5;
      }
      else {
        uVar1 = *(undefined2 *)(in_ECX + 0x38);
        *(byte *)(local_4c + 10) = *(byte *)(local_4c + 10) & 0xf0;
        *(undefined2 *)(local_4c + 8) = uVar1;
      }
    }
    fVar5 = *(float *)(*(int *)(in_ECX + 0x68) + 4) * 0.5;
    local_44 = 0;
    if (0 < (int)param_2) {
      do {
        piVar8 = *(int **)(param_1 + local_44 * 4);
        *(int *)(in_ECX + 0xe4) = *(int *)(in_ECX + 0xe4) + 1;
        piVar8[0x26] = *(int *)(in_ECX + 0xe4);
        Refcount_IncrementIfFlagged();
        if (piVar8[6] == 0) {
          iVar12 = (**(code **)(*piVar8 + 0xc))();
          piVar8[6] = iVar12;
        }
        Obj_SetTwoFields0x4c(0,0,piVar8 + 0x2c);
        piVar8[2] = in_ECX;
        uStack_48 = (uint)*(byte *)(in_ECX + 0x2dd);
        uVar10 = (ushort)*(byte *)(in_ECX + 0x2de);
        uVar13 = uStack_48;
        if ((*(byte *)(in_ECX + 0x2df) & 3) < (*(byte *)((int)piVar8 + 0xa9) & 3)) {
          uVar13 = ~uStack_48;
        }
        if (*(byte *)(in_ECX + 0x2df) < *(byte *)((int)piVar8 + 0xa9)) {
          uVar10 = ~uVar10;
        }
        *(ushort *)((int)piVar8 + 0xaa) =
             *(ushort *)((int)piVar8 + 0xaa) & 0x3fff | (ushort)(uVar13 << 0xe);
        *(ushort *)(piVar8 + 0x2b) = *(ushort *)(piVar8 + 0x2b) & 0x3fff | uVar10 << 0xe;
        if ((char)piVar8[0x2a] == '\a') {
          List_AppendPointer(piVar8);
        }
        else {
          bVar6 = true;
          List_AppendPointer(piVar8);
        }
        if (piVar8[4] != 0) {
          iVar12 = local_1c * 0x20;
          local_1c = local_1c + 1;
          (**(code **)(*(int *)piVar8[4] + 0x18))(piVar8[6],fVar5,iVar12 + local_20);
          *(int **)(local_30 + local_2c * 4) = piVar8 + 9;
          local_2c = local_2c + 1;
        }
        local_44 = local_44 + 1;
      } while (local_44 < (int)param_2);
      pcVar15 = TlsGetValue_exref;
    }
    if (*(char *)(in_ECX + 0xc0) != '\0') {
      if (bVar6) {
        *(undefined1 *)(local_4c + 9) = *(undefined1 *)(*(int *)local_4c[0x13] + 0x98);
        piVar8 = (int *)(in_ECX + 0x28);
        if (param_3 != 1) {
          piVar8 = (int *)(in_ECX + 0x34);
        }
        if (piVar8[1] == (piVar8[2] & 0x3fffffffU)) {
          Buffer_GrowDoubleCopy(piVar8,4);
        }
        *(undefined4 **)(*piVar8 + piVar8[1] * 4) = local_4c;
        piVar8[1] = piVar8[1] + 1;
      }
      else {
        (**(code **)*local_4c)(1);
      }
    }
    uVar11 = *(uint *)(in_ECX + 0x308);
    uStack_10 = 0;
    uStack_c = 0;
    iStack_8 = 0x80000000;
    piVar8 = (int *)(*pcVar15)(DAT_0195b754);
    iVar12 = piVar8[8];
    uVar14 = uVar11 * 8 + 0x10 & 0xfffffff0;
    uVar13 = iVar12 + uVar14;
    if ((uint)piVar8[0xb] < uVar13) {
      iVar12 = (**(code **)(*piVar8 + 0x14))(uVar14);
    }
    else {
      piVar8[8] = uVar13;
    }
    uStack_c = uVar11 | 0x80000000;
    local_14 = iVar12;
    iStack_8 = iVar12;
    iVar12 = (*pcVar15)(DAT_0195b8f8);
    puVar2 = *(undefined4 **)(iVar12 + 4);
    if (puVar2 < *(undefined4 **)(iVar12 + 0xc)) {
      *puVar2 = "StBroadphase";
      uVar4 = rdtsc();
      puVar2[1] = (int)uVar4;
      *(undefined4 **)(iVar12 + 4) = puVar2 + 3;
    }
    (**(code **)(**(int **)(in_ECX + 0x54) + 0xc))(&local_38,&local_28,&local_18);
    iVar12 = (*pcVar15)(DAT_0195b8f8);
    puVar2 = *(undefined4 **)(iVar12 + 4);
    if (puVar2 < *(undefined4 **)(iVar12 + 0xc)) {
      *puVar2 = "StCreateAgents";
      uVar4 = rdtsc();
      uStack_c = (uint)uVar4;
      puVar2[1] = uStack_c;
      *(undefined4 **)(iVar12 + 4) = puVar2 + 3;
    }
    if (*(int *)(in_ECX + 0x6c) == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = *(int *)(in_ECX + 0x6c) + 8;
    }
    Collision_ProcessPairs(local_28,local_24,iVar12);
    iVar12 = (*pcVar15)(DAT_0195b8f8);
    puVar2 = *(undefined4 **)(iVar12 + 4);
    if (puVar2 < *(undefined4 **)(iVar12 + 0xc)) {
      *puVar2 = "StAddedCb";
      uVar4 = rdtsc();
      uStack_10 = (undefined4)uVar4;
      puVar2[1] = uStack_10;
      *(undefined4 **)(iVar12 + 4) = puVar2 + 3;
    }
    iVar12 = 0;
    if (0 < local_14) {
      do {
        uVar3 = *(undefined4 *)(local_18 + iVar12 * 4);
        Obj_NotifyChildrenFlush();
        Class_CallChildrenVirtual4(uVar3);
        iVar12 = iVar12 + 1;
      } while (iVar12 < local_14);
    }
    piVar8 = (int *)(in_ECX + 0x80);
    *piVar8 = *piVar8 + -1;
    if (((*piVar8 == 0) && (*(int *)(in_ECX + 0x7c) != 0)) && (*(char *)(in_ECX + 0x88) == '\0')) {
      *(undefined4 *)(in_ECX + 0x7c) = 0;
      Sim_RebuildActionList();
    }
    iVar9 = (*pcVar15)(DAT_0195b8f8);
    iVar12 = local_24;
    puVar2 = *(undefined4 **)(iVar9 + 4);
    if (puVar2 < *(undefined4 **)(iVar9 + 0xc)) {
      *puVar2 = &DAT_00fc9640;
      uVar4 = rdtsc();
      local_18 = (uint)uVar4;
      puVar2[1] = local_18;
      *(undefined4 **)(iVar9 + 4) = puVar2 + 3;
    }
    piVar8 = (int *)(*pcVar15)(DAT_0195b754);
    piVar8[8] = iVar12;
    if (iVar12 == piVar8[10]) {
      (**(code **)(*piVar8 + 0x18))(iVar12);
    }
    iVar12 = local_2c;
    if (-1 < local_2c) {
      (*pcVar15)(DAT_0195b754);
      Pool_FreeBlock(local_34,iVar12 * 8,0x15);
    }
    piVar8 = (int *)(*pcVar15)(DAT_0195b754);
    piVar8[8] = local_38;
    if (local_38 == piVar8[10]) {
      (**(code **)(*piVar8 + 0x18))(local_38);
    }
    if (-1 < (int)fVar5) {
      (*pcVar15)(DAT_0195b754);
      Pool_FreeBlock(uStack_48,(int)fVar5 << 5,0x15);
    }
    piVar8 = (int *)(*pcVar15)(DAT_0195b754);
    piVar8[8] = (int)local_4c;
    if (local_4c == (undefined4 *)piVar8[10]) {
      (**(code **)(*piVar8 + 0x18))(local_4c);
    }
    if (-1 < unaff_EBP) {
      (*pcVar15)(DAT_0195b754);
      Pool_FreeBlock(unaff_ESI,unaff_EBP * 4,0x15);
    }
  }
  return;
}



// 00aa77f0  Havok_ProfiledStepBroadPhase

/* AI name (med): profiler markers "StBroadPhase", broadphase step */

void Havok_ProfiledStepBroadPhase(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  LPVOID pvVar4;
  int *piVar5;
  int iVar6;
  int *in_ECX;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_3c [4];
  undefined4 uVar10;
  int iVar11;
  int *local_20;
  int local_1c;
  uint local_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  
  if (0 < (int)param_2) {
    if (in_ECX[0x20] != 0) {
      local_20 = (int *)CONCAT31(local_20._1_3_,7);
      local_1c = param_1;
      local_18 = CONCAT22(local_18._2_2_,(short)param_2);
      Class_AppendTypedRecord(&local_20);
      return;
    }
    in_ECX[0x20] = 1;
    pvVar4 = TlsGetValue(DAT_0195b8f8);
    puVar7 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar7 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar7 = "LtRemEntities";
      puVar7[3] = "StInit+CallBck";
      uVar2 = rdtsc();
      puVar7[1] = (int)uVar2;
      puVar7 = puVar7 + 4;
      *(undefined4 **)((int)pvVar4 + 4) = puVar7;
    }
    uVar10 = CONCAT31((int3)((uint)puVar7 >> 8),1);
    (**(code **)(*(int *)in_ECX[2] + 0x1c))(param_1,param_2);
    iVar11 = 0;
    piVar5 = TlsGetValue(DAT_0195b754);
    iVar6 = piVar5[8];
    uVar8 = param_2 * 4 + 0x10 & 0xfffffff0;
    uVar1 = iVar6 + uVar8;
    if ((uint)piVar5[0xb] < uVar1) {
      iVar6 = (**(code **)(*piVar5 + 0x14))(uVar8);
    }
    else {
      piVar5[8] = uVar1;
    }
    piVar5 = piStack_c + param_2;
    for (; piStack_c != piVar5; piStack_c = piStack_c + 1) {
      if (*(int *)(*piStack_c + 0x10) != 0) {
        *(int *)(iVar6 + iVar11 * 4) = *piStack_c + 0x24;
        iVar11 = iVar11 + 1;
      }
    }
    pvVar4 = TlsGetValue(DAT_0195b8f8);
    puVar7 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar7 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar7 = "StBroadPhase";
      uVar2 = rdtsc();
      uStack_8 = (undefined4)uVar2;
      puVar7[1] = uStack_8;
      *(undefined4 **)((int)pvVar4 + 4) = puVar7 + 3;
    }
    uVar8 = in_ECX[0xc2];
    local_20 = (int *)0x0;
    local_1c = 0;
    local_18 = 0x80000000;
    piVar5 = TlsGetValue(DAT_0195b754);
    piStack_14 = (int *)piVar5[8];
    uVar9 = uVar8 * 8 + 0x10 & 0xfffffff0;
    uVar1 = (int)piStack_14 + uVar9;
    if ((uint)piVar5[0xb] < uVar1) {
      piStack_14 = (int *)(**(code **)(*piVar5 + 0x14))(uVar9);
    }
    else {
      piVar5[8] = uVar1;
    }
    local_18 = uVar8 | 0x80000000;
    local_20 = piStack_14;
    (**(code **)(*(int *)in_ECX[0x15] + 0x14))(auStack_3c + 0xc,&local_20);
    pvVar4 = TlsGetValue(DAT_0195b8f8);
    puVar7 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar7 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar7 = "StDelAgents";
      uVar2 = rdtsc();
      uStack_10 = (undefined4)uVar2;
      puVar7[1] = uStack_10;
      *(undefined4 **)((int)pvVar4 + 4) = puVar7 + 3;
    }
    Obj_DispatchEntriesVirtual(param_2 | 0x80000000,iVar6);
    iVar3 = local_1c;
    piVar5 = TlsGetValue(DAT_0195b754);
    piVar5[8] = iVar3;
    if (iVar3 == piVar5[10]) {
      (**(code **)(*piVar5 + 0x18))(iVar3);
    }
    piVar5 = local_20;
    if (-1 < (int)local_20) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(param_2 | 0x80000000,(int)piVar5 * 8,0x15);
    }
    piVar5 = TlsGetValue(DAT_0195b754);
    piVar5[8] = iVar11;
    if (iVar11 == piVar5[10]) {
      (**(code **)(*piVar5 + 0x18))(iVar11);
    }
    if (-1 < iVar6) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(uVar10,iVar6 * 4,0x15);
    }
    pvVar4 = TlsGetValue(DAT_0195b8f8);
    puVar7 = *(undefined4 **)((int)pvVar4 + 4);
    piVar5 = piStack_14;
    if (puVar7 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar7 = "StRemoveCb";
      uVar2 = rdtsc();
      uStack_10 = (undefined4)uVar2;
      puVar7[1] = uStack_10;
      *(undefined4 **)((int)pvVar4 + 4) = puVar7 + 3;
    }
    for (; piVar5 != in_ECX; piVar5 = piVar5 + 1) {
      List_NotifyChildrenSecond();
      Obj_ShutdownChildren(*piVar5);
      Obj_DetachAndRelease();
      if ((short)((int *)*piVar5)[1] == 0) {
        (**(code **)(*(int *)*piVar5 + 0x10))();
      }
      Obj_DecrementRefAndRelease();
    }
    pvVar4 = TlsGetValue(DAT_0195b8f8);
    puVar7 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar7 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar7 = &DAT_00fc9640;
      uVar2 = rdtsc();
      piStack_14 = (int *)uVar2;
      puVar7[1] = piStack_14;
      *(undefined4 **)((int)pvVar4 + 4) = puVar7 + 3;
    }
    piVar5 = in_ECX + 0x20;
    *piVar5 = *piVar5 + -1;
    if (((*piVar5 == 0) && (in_ECX[0x1f] != 0)) && ((char)in_ECX[0x22] == '\0')) {
      in_ECX[0x1f] = 0;
      Sim_RebuildActionList();
    }
  }
  return;
}



// 00aa7b60  Physics_RegisterMotionEntry

/* AI guess (low): Physics_RegisterMotionEntry - inserts entry into sorted lists and updates counts
   AI name (med): Inserts entry into per-body lists, updates counts */

int * Physics_RegisterMotionEntry(int *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int unaff_EBP;
  int iVar4;
  undefined1 local_24;
  undefined3 uStack_23;
  int *local_20;
  undefined1 *local_1c;
  int local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  iVar4 = 0;
  if (*(int *)(in_ECX + 0x80) != 0) {
    _local_24 = CONCAT31((int3)((uint)in_ECX >> 8),10);
    local_20 = param_1;
    Class_AppendTypedRecord(&local_24);
    return (int *)0x0;
  }
  if ((short)param_1[1] != 0) {
    *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + 1;
  }
  *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
  local_1c = local_10;
  local_18 = 0;
  local_14 = 0x80000004;
  (**(code **)(*param_1 + 0xc))(&local_1c);
  iVar3 = 0;
  param_1[2] = in_ECX;
  if (0 < (int)local_1c) {
    do {
      iVar2 = *(int *)((int)local_20 + iVar4 * 4);
      if (*(ushort *)(iVar2 + 0x1ec) == (*(ushort *)(iVar2 + 0x1ee) & 0x3fff)) {
        Array_ReallocElements((int *)(iVar2 + 0x1e8),4);
      }
      *(int **)(*(int *)(iVar2 + 0x1e8) + (uint)*(ushort *)(iVar2 + 0x1ec) * 4) = param_1;
      *(short *)(iVar2 + 0x1ec) = *(short *)(iVar2 + 0x1ec) + 1;
      iVar2 = *(int *)((int)local_20 + iVar4 * 4);
      if (*(short *)(*(int *)(iVar2 + 0x90) + 0x20) != -1) {
        if (iVar3 == 0) {
          Vec_AppendPointerAndLink(param_1);
          iVar3 = iVar2;
        }
        else if (*(int *)(iVar3 + 0x90) != *(int *)(iVar2 + 0x90)) {
          Phys_MergeNodesOrQueue(unaff_EBP,iVar3,iVar2);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)local_1c);
    in_ECX = unaff_EBP;
    if (iVar3 != 0) goto LAB_00aa7c77;
  }
  Vec_AppendPointerAndLink(param_1);
LAB_00aa7c77:
  piVar1 = (int *)(in_ECX + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(in_ECX + 0x7c) != 0)) && (*(char *)(in_ECX + 0x88) == '\0')) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    Sim_RebuildActionList();
  }
  Array_NotifyAllThenClear(in_ECX,param_1);
  iVar4 = local_18;
  if (-1 < local_18) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_20,iVar4 * 4,0x15);
  }
  return param_1;
}



// 00aa7cf0  Obj_UnregisterChild

/* AI name (med): removes object from child lists, releases references */

void Obj_UnregisterChild(int *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int unaff_EBX;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *local_1c;
  int local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  iVar4 = 0;
  if ((short)param_1[1] != 0) {
    *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + 1;
  }
  *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
  List_NotifyAllChildren();
  local_1c = local_10;
  local_18 = 0;
  local_14 = 0x80000004;
  (**(code **)(*param_1 + 0xc))(&local_1c);
  if (0 < (int)local_1c) {
    do {
      iVar2 = *(int *)(unaff_EBX + iVar4 * 4);
      iVar3 = 0;
      if (*(ushort *)(iVar2 + 0x1ec) != 0) {
        puVar5 = *(undefined4 **)(iVar2 + 0x1e8);
        do {
          if ((int *)*puVar5 == param_1) goto LAB_00aa7d81;
          iVar3 = iVar3 + 1;
          puVar5 = puVar5 + 1;
        } while (iVar3 < (int)(uint)*(ushort *)(iVar2 + 0x1ec));
      }
      iVar3 = -1;
LAB_00aa7d81:
      *(short *)(iVar2 + 0x1ec) = *(short *)(iVar2 + 0x1ec) + -1;
      iVar4 = iVar4 + 1;
      *(undefined4 *)(*(int *)(iVar2 + 0x1e8) + iVar3 * 4) =
           *(undefined4 *)(*(int *)(iVar2 + 0x1e8) + (uint)*(ushort *)(iVar2 + 0x1ec) * 4);
    } while (iVar4 < (int)local_1c);
  }
  iVar4 = param_1[3];
  Obj_ClearSlotByPtr(param_1);
  param_1[2] = 0;
  if (((short)param_1[1] != 0) &&
     (*(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + -1,
     *(short *)((int)param_1 + 6) == 0)) {
    (**(code **)*param_1)(1);
  }
  iVar2 = *(int *)(iVar4 + 0x18);
  if (*(short *)(iVar4 + 0x22) == -1) {
    *(undefined2 *)(iVar4 + 0x22) = *(undefined2 *)(iVar2 + 0x44);
    if (*(uint *)(iVar2 + 0x44) == (*(uint *)(iVar2 + 0x48) & 0x3fffffff)) {
      Buffer_GrowDoubleCopy((int *)(iVar2 + 0x40),4);
    }
    *(int *)(*(int *)(iVar2 + 0x40) + *(int *)(iVar2 + 0x44) * 4) = iVar4;
    *(int *)(iVar2 + 0x44) = *(int *)(iVar2 + 0x44) + 1;
  }
  iVar4 = local_18;
  if (-1 < local_18) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(unaff_EBX,iVar4 * 4,0x15);
  }
  piVar1 = (int *)(in_ECX + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(in_ECX + 0x7c) != 0)) && (*(char *)(in_ECX + 0x88) == '\0')) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    Sim_RebuildActionList();
  }
  if (((short)param_1[1] != 0) &&
     (*(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + -1,
     *(short *)((int)param_1 + 6) == 0)) {
    (**(code **)*param_1)(1);
  }
  return;
}



// 00aa7ea0  Class_RemoveListenerFromSet

/* AI name (med): removes entry from set, updates flags, releases TLS */

void Class_RemoveListenerFromSet(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int unaff_EBX;
  int iVar3;
  undefined1 *local_1c;
  int local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  iVar3 = 0;
  iVar1 = 0;
  if (*(ushort *)(param_2 + 0x1ec) != 0) {
    piVar2 = *(int **)(param_2 + 0x1e8);
    do {
      if ((int *)*piVar2 == param_1) goto LAB_00aa7ed8;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_2 + 0x1ec));
  }
  iVar1 = -1;
LAB_00aa7ed8:
  *(short *)(param_2 + 0x1ec) = *(short *)(param_2 + 0x1ec) + -1;
  *(undefined4 *)(*(int *)(param_2 + 0x1e8) + iVar1 * 4) =
       *(undefined4 *)(*(int *)(param_2 + 0x1e8) + (uint)*(ushort *)(param_2 + 0x1ec) * 4);
  *(byte *)(*(int *)(param_2 + 0x90) + 0x27) = *(byte *)(*(int *)(param_2 + 0x90) + 0x27) & 0xfd | 1
  ;
  local_1c = local_10;
  local_18 = 0;
  local_14 = 0x80000004;
  (**(code **)(*param_1 + 0xc))(&local_1c);
  iVar1 = 0;
  if (0 < (int)local_1c) {
    do {
      if ((*(int *)(unaff_EBX + iVar1 * 4) != param_2) &&
         (iVar3 = *(int *)(*(int *)(unaff_EBX + iVar1 * 4) + 0x90), *(short *)(iVar3 + 0x20) != -1))
      break;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)local_1c);
  }
  if (iVar3 != param_1[3]) {
    Obj_ClearSlotByPtr(param_1);
    Vec_AppendPointerAndLink(param_1);
  }
  iVar3 = local_18;
  if (-1 < local_18) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(unaff_EBX,iVar3 * 4,0x15);
  }
  return;
}



// 00aa7fc0  Phys_QueryWithTempArena

/* AI guess (low): Phys_QueryWithTempArena - allocates temp arrays from TLS arena, recurses
   AI guess (low): Phys_QueryWithTempArena - Allocates temp arrays from TLS arena, recursive query
   AI name (med): allocates temp arrays from TLS arena, recurses */

void Phys_QueryWithTempArena(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_EBP;
  code *pcVar7;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint local_2c;
  int local_28;
  int iStack_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  int local_4;
  
  if (*(int *)(in_ECX + 0x84) + *(int *)(in_ECX + 0x80) != 0) {
    local_3c = CONCAT31(local_3c._1_3_,0xf);
    local_38 = param_1;
    local_34 = CONCAT22(local_34._2_2_,(undefined2)param_2);
    Class_AppendTypedRecord(&local_3c);
    return;
  }
  *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
  pcVar7 = TlsGetValue_exref;
  local_10 = 0;
  local_c = 0;
  local_8 = 0x80000000;
  piVar1 = TlsGetValue(DAT_0195b754);
  local_4 = piVar1[8];
  uVar4 = param_2 * 4 + 0x10 & 0xfffffff0;
  uVar3 = local_4 + uVar4;
  if ((uint)piVar1[0xb] < uVar3) {
    local_4 = (**(code **)(*piVar1 + 0x14))(uVar4);
  }
  else {
    piVar1[8] = uVar3;
  }
  uVar4 = param_2 | 0x80000000;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x80000000;
  local_10 = local_4;
  local_8 = uVar4;
  piVar1 = TlsGetValue(DAT_0195b754);
  local_40 = piVar1[8];
  iVar5 = param_2 * 0x20 + 0x10;
  uVar3 = local_40 + iVar5;
  if ((uint)piVar1[0xb] < uVar3) {
    local_20 = (**(code **)(*piVar1 + 0x14))(iVar5);
  }
  else {
    piVar1[8] = uVar3;
    local_20 = local_40;
  }
  iVar5 = 0;
  local_1c = param_2;
  local_c = param_2;
  local_18 = uVar4;
  local_14 = local_20;
  if (0 < (int)param_2) {
    local_40 = 0;
    do {
      piVar1 = *(int **)(param_1 + iVar5 * 4);
      if (piVar1[6] == 0) {
        iVar2 = (**(code **)(*piVar1 + 0xc))();
        piVar1[6] = iVar2;
      }
      piVar1[2] = in_ECX;
      *(int **)(local_10 + iVar5 * 4) = piVar1 + 9;
      (**(code **)(*piVar1 + 0x14))(local_40 + local_20);
      Refcount_IncrementIfFlagged();
      if (*(uint *)(in_ECX + 0xec) == (*(uint *)(in_ECX + 0xf0) & 0x3fffffff)) {
        Buffer_GrowDoubleCopy((int *)(in_ECX + 0xe8),4);
      }
      *(int **)(*(int *)(in_ECX + 0xe8) + *(int *)(in_ECX + 0xec) * 4) = piVar1;
      *(int *)(in_ECX + 0xec) = *(int *)(in_ECX + 0xec) + 1;
      Obj_NotifyChildrenThenClear();
      Obj_DestroyChildrenAndBase();
      local_40 = local_40 + 0x20;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)param_2);
    pcVar7 = TlsGetValue_exref;
  }
  uVar4 = *(uint *)(in_ECX + 0x308);
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x80000000;
  piVar1 = (int *)(*pcVar7)(DAT_0195b754);
  local_34 = piVar1[8];
  uVar6 = uVar4 * 8 + 0x10 & 0xfffffff0;
  uVar3 = local_34 + uVar6;
  if ((uint)piVar1[0xb] < uVar3) {
    local_34 = (**(code **)(*piVar1 + 0x14))(uVar6);
  }
  else {
    piVar1[8] = uVar3;
  }
  local_2c = uVar4 | 0x80000000;
  local_28 = local_34;
  (**(code **)(**(int **)(in_ECX + 0x54) + 0xc))(&local_14,&iStack_24,&local_34);
  if (*(int *)(in_ECX + 0x6c) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(in_ECX + 0x6c) + 8;
  }
  Collision_ProcessPairs(local_40,local_3c,iVar5);
  piVar1 = (int *)(in_ECX + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(in_ECX + 0x7c) != 0)) && (*(char *)(in_ECX + 0x88) == '\0')) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    Sim_RebuildActionList();
  }
  iVar5 = local_34;
  piVar1 = (int *)(*pcVar7)(DAT_0195b754);
  piVar1[8] = iVar5;
  if (iVar5 == piVar1[10]) {
    (**(code **)(*piVar1 + 0x18))(iVar5);
  }
  if (-1 < local_3c) {
    (*pcVar7)(DAT_0195b754);
    Pool_FreeBlock(unaff_EBP,local_3c * 8,0x15);
  }
  iVar5 = local_28;
  piVar1 = (int *)(*pcVar7)(DAT_0195b754);
  piVar1[8] = iVar5;
  if (iVar5 == piVar1[10]) {
    (**(code **)(*piVar1 + 0x18))(iVar5);
  }
  iVar5 = local_30;
  if (-1 < local_30) {
    (*pcVar7)(DAT_0195b754);
    Pool_FreeBlock(local_38,iVar5 << 5,0x15);
  }
  uVar3 = local_1c;
  piVar1 = (int *)(*pcVar7)(DAT_0195b754);
  piVar1[8] = uVar3;
  if (uVar3 == piVar1[10]) {
    (**(code **)(*piVar1 + 0x18))(uVar3);
  }
  if (-1 < iStack_24) {
    (*pcVar7)(DAT_0195b754);
    Pool_FreeBlock(local_30,iStack_24 * 4,0x15);
  }
  return;
}



// 00aa8320  Class_BuildTlsArgArrays

/* AI name (med): builds TLS-backed arrays then vtable 0x14 call */

void Class_BuildTlsArgArrays(int param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 unaff_EBX;
  int iVar7;
  undefined4 unaff_ESI;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  if (*(int *)(in_ECX + 0x84) + *(int *)(in_ECX + 0x80) != 0) {
    local_20 = CONCAT31(local_20._1_3_,0x10);
    local_1c = param_1;
    local_18 = CONCAT22(local_18._2_2_,(undefined2)param_2);
    Class_AppendTypedRecord(&local_20);
    return;
  }
  *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
  iVar7 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0x80000000;
  piVar2 = TlsGetValue(DAT_0195b754);
  local_4 = piVar2[8];
  uVar4 = param_2 * 4 + 0x10 & 0xfffffff0;
  uVar1 = local_4 + uVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    local_4 = (**(code **)(*piVar2 + 0x14))(uVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  local_8 = param_2 | 0x80000000;
  local_10 = local_4;
  if (0 < (int)param_2) {
    do {
      *(int *)(local_10 + local_c * 4) = *(int *)(param_1 + iVar7 * 4) + 0x24;
      local_c = local_c + 1;
      List_NotifyAllReverse();
      Obj_ReleaseAllItems();
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)param_2);
  }
  uVar4 = *(uint *)(in_ECX + 0x308);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x80000000;
  piVar2 = TlsGetValue(DAT_0195b754);
  local_14 = piVar2[8];
  uVar5 = uVar4 * 8 + 0x10 & 0xfffffff0;
  uVar1 = local_14 + uVar5;
  if ((uint)piVar2[0xb] < uVar1) {
    local_14 = (**(code **)(*piVar2 + 0x14))(uVar5);
  }
  else {
    piVar2[8] = uVar1;
  }
  local_18 = uVar4 | 0x80000000;
  local_20 = local_14;
  (**(code **)(**(int **)(in_ECX + 0x54) + 0x14))(&local_10,&local_20);
  Obj_DispatchEntriesVirtual(unaff_EBX,unaff_ESI);
  iVar7 = local_1c;
  piVar2 = TlsGetValue(DAT_0195b754);
  piVar2[8] = iVar7;
  if (iVar7 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(iVar7);
  }
  iVar7 = local_20;
  if (-1 < local_20) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(unaff_EBX,iVar7 * 8,0x15);
  }
  iVar7 = 0;
  if (0 < (int)param_2) {
    do {
      piVar2 = *(int **)(local_4 + iVar7 * 4);
      iVar3 = 0;
      piVar2[2] = 0;
      if (0 < *(int *)(in_ECX + 0xec)) {
        piVar6 = *(int **)(in_ECX + 0xe8);
        do {
          if ((int *)*piVar6 == piVar2) goto LAB_00aa8511;
          iVar3 = iVar3 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar3 < *(int *)(in_ECX + 0xec));
      }
      iVar3 = -1;
LAB_00aa8511:
      *(int *)(in_ECX + 0xec) = *(int *)(in_ECX + 0xec) + -1;
      *(undefined4 *)(*(int *)(in_ECX + 0xe8) + iVar3 * 4) =
           *(undefined4 *)(*(int *)(in_ECX + 0xe8) + *(int *)(in_ECX + 0xec) * 4);
      if ((short)piVar2[1] == 0) {
        (**(code **)(*piVar2 + 0x2c))();
      }
      Obj_DecrementRefAndRelease();
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)param_2);
  }
  piVar2 = (int *)(in_ECX + 0x80);
  *piVar2 = *piVar2 + -1;
  if (((*piVar2 == 0) && (*(int *)(in_ECX + 0x7c) != 0)) && (*(char *)(in_ECX + 0x88) == '\0')) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    Sim_RebuildActionList();
  }
  iVar7 = local_c;
  piVar2 = TlsGetValue(DAT_0195b754);
  piVar2[8] = iVar7;
  if (iVar7 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(iVar7);
  }
  iVar7 = local_10;
  if (-1 < local_10) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_18,iVar7 * 4,0x15);
  }
  return;
}



// 00aa85d0  hkShapeCollectionFilter::ctor_dtor

void hkShapeCollectionFilter::ctor_dtor(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  char cVar5;
  short sVar6;
  LPVOID pvVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  hkPhantomOverlapListener *phVar10;
  int *piVar11;
  undefined4 *in_ECX;
  int iVar12;
  float10 fVar13;
  char *pcVar14;
  char *pcVar15;
  int *piStack_30c;
  undefined4 *puStack_308;
  undefined2 uStack_304;
  float fStack_2fc;
  float fStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined2 uStack_2e8;
  undefined2 uStack_2e6;
  undefined2 uStack_2e4;
  undefined2 uStack_2e2;
  undefined1 uStack_2e0;
  undefined1 uStack_2df;
  undefined1 uStack_2de;
  undefined1 uStack_2dd;
  undefined1 auStack_2d0 [144];
  undefined4 uStack_240;
  undefined1 uStack_220;
  undefined1 auStack_210 [524];
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = hkWorld::vftable;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0x80000000;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0x80000000;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0x80000000;
  in_ECX[0x25] = 0xffffffd1;
  *(undefined2 *)(in_ECX + 0x26) = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0x80000000;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0x80000000;
  in_ECX[0x3d] = 0;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0x80000000;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x42] = 0x80000000;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0x80000000;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0x80000000;
  in_ECX[0x49] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0x80000000;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4e] = 0x80000000;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0x80000000;
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x54] = 0x80000000;
  in_ECX[0x55] = 0;
  in_ECX[0x56] = 0;
  in_ECX[0x57] = 0x80000000;
  in_ECX[0x58] = 0;
  in_ECX[0x59] = 0;
  in_ECX[0x5a] = 0x80000000;
  in_ECX[0x5b] = 0;
  in_ECX[0x5c] = 0;
  in_ECX[0x5d] = 0x80000000;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x60] = 0x80000000;
  in_ECX[0x39] = 0xffffffff;
  pvVar7 = TlsGetValue(DAT_0195b754);
  puVar9 = *(undefined4 **)((int)pvVar7 + 0x68);
  if (puVar9 == (undefined4 *)0x0) {
    puVar9 = (undefined4 *)Pool_InsertNodeBucket(6);
  }
  else {
    *(int *)((int)pvVar7 + 0x6c) = *(int *)((int)pvVar7 + 0x6c) + -1;
    *(undefined4 *)((int)pvVar7 + 0x68) = *puVar9;
  }
  if (puVar9 == (undefined4 *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = Havok::hk_00ac9150(in_ECX);
  }
  in_ECX[0x1e] = uVar8;
  in_ECX[0x23] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  *(undefined1 *)(in_ECX + 0x22) = 0;
  *(undefined1 *)((int)in_ECX + 0x89) = 1;
  in_ECX[0x29] = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x24] = 1;
  in_ECX[0xb8] = *(undefined4 *)(param_1 + 0x30);
  in_ECX[0xb9] = *(undefined4 *)(param_1 + 0x34);
  in_ECX[0xba] = *(undefined4 *)(param_1 + 0x38);
  in_ECX[0xbb] = *(undefined4 *)(param_1 + 0x3c);
  in_ECX[0xbc] = *(undefined4 *)(param_1 + 0x40);
  in_ECX[0xbd] = *(undefined4 *)(param_1 + 0x44);
  in_ECX[0xbe] = *(undefined4 *)(param_1 + 0x48);
  in_ECX[0xbf] = *(undefined4 *)(param_1 + 0x4c);
  in_ECX[0xc0] = *(undefined4 *)(param_1 + 0x6c);
  uVar8 = (*(code *)PTR_hk_00b241e0_01164160)
                    (in_ECX + 0xb8,in_ECX + 0xbc,*(undefined4 *)(param_1 + 0x6c));
  in_ECX[0x15] = uVar8;
  iVar12 = *(int *)(param_1 + 0x20);
  in_ECX[0xc2] = iVar12;
  in_ECX[0xc3] = iVar12 / 2;
  in_ECX[0xc1] = *(undefined4 *)(param_1 + 0x60);
  if (param_2 != 0x9e34) {
    hkErrStream::ctor_dtor(auStack_210,0x200);
    pcVar15 = "]. **";
    pcVar14 = "], used with code built with [";
    uVar8 = 0x9e34;
    Log_WriteStringOrNull("** Havok libs built with version [");
    Log_FormatMessage(uVar8);
    Log_WriteStringOrNull(pcVar14);
    Log_FormatAndWrite(param_2);
    Log_WriteStringOrNull(pcVar15);
    (**(code **)(*DAT_0195b8f4 + 8))(3,0x53c94b42,auStack_210,".\\world\\hkWorld.cpp",0x98a);
    hkBaseObject::ctor_dtor();
  }
  in_ECX[4] = *(undefined4 *)(param_1 + 0x10);
  in_ECX[5] = *(undefined4 *)(param_1 + 0x14);
  in_ECX[6] = *(undefined4 *)(param_1 + 0x18);
  in_ECX[7] = *(undefined4 *)(param_1 + 0x1c);
  Havok::hk_00bdc760(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c));
  in_ECX[0x31] = *(undefined4 *)(param_1 + 0x88);
  in_ECX[0x32] = *(undefined4 *)(param_1 + 0x88);
  *(undefined1 *)(in_ECX + 0x33) = *(undefined1 *)(param_1 + 0x90);
  *(undefined1 *)((int)in_ECX + 0xcf) = *(undefined1 *)(param_1 + 0xa7);
  *(undefined1 *)((int)in_ECX + 0xce) = *(undefined1 *)(param_1 + 0xa8);
  in_ECX[0x37] = *(undefined4 *)(param_1 + 0xb0);
  in_ECX[0x34] = *(undefined4 *)(param_1 + 0x9c);
  in_ECX[0x35] = *(undefined4 *)(param_1 + 0xa0);
  in_ECX[0x36] = *(undefined4 *)(param_1 + 0xac);
  in_ECX[0x68] = 0x3f800000;
  Havok::hk_00aa4140(*(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x78));
  in_ECX[0x80] = *(undefined4 *)(param_1 + 0x24);
  in_ECX[0xb3] = *(undefined4 *)(param_1 + 0x7c);
  in_ECX[0xb6] = 1.0 / (float)*(int *)(param_1 + 0x7c);
  in_ECX[0xb4] = *(undefined4 *)(param_1 + 0x80);
  in_ECX[0xb5] = 1.0 / (float)*(int *)(param_1 + 0x80);
  *(undefined1 *)(in_ECX + 0xb7) = *(undefined1 *)(param_1 + 0x84);
  *(undefined1 *)((int)in_ECX + 0x2dd) = *(undefined1 *)(param_1 + 0xa4);
  *(undefined1 *)((int)in_ECX + 0x2de) = *(undefined1 *)(param_1 + 0xa5);
  *(undefined1 *)((int)in_ECX + 0x2df) = *(undefined1 *)(param_1 + 0xa6);
  fVar13 = (float10)_CIsqrt();
  fVar2 = (float)fVar13;
  if (fVar2 == 0.0) {
    fVar2 = 9.81;
  }
  iVar12 = 0;
  do {
    switch(iVar12) {
    case 0:
    case 1:
      fStack_2fc = 1.1920929e-07;
      piStack_30c = (int *)0x0;
      puStack_308 = (undefined4 *)0x447a0000;
      goto LAB_00aa8a98;
    case 2:
      fStack_2fc = 0.01;
      piStack_30c = (int *)0x3da3d70a;
      break;
    case 3:
      fStack_2fc = 0.017;
      piStack_30c = (int *)0x3e4ccccd;
      break;
    case 4:
      fStack_2fc = 0.02;
      piStack_30c = (int *)0x3e99999a;
      break;
    default:
      fStack_2fc = 0.025;
      piStack_30c = (int *)0x3ecccccd;
      puStack_308 = (undefined4 *)0x3d4ccccd;
      goto LAB_00aa8a98;
    }
    puStack_308 = (undefined4 *)0x3dcccccd;
LAB_00aa8a98:
    pfVar1 = (float *)(in_ECX + iVar12 * 8 + 0x81);
    uStack_304 = (undefined2)(int)ROUND(((float)(int)in_ECX[0xb3] * (float)puStack_308) / 0.016);
    *(undefined2 *)(pfVar1 + 4) = uStack_304;
    fStack_2fc = fStack_2fc * fVar2;
    pfVar1[2] = 1.0 - (float)in_ECX[0xb6] * 0.016 * (((float)piStack_30c * fVar2) / fStack_2fc);
    *pfVar1 = 1.0 / fStack_2fc;
    pfVar1[1] = 1.0 / (fStack_2fc * fVar2 * 0.1);
    if ((float)piStack_30c <= 0.0) {
      fVar3 = 2.1267625e+37;
    }
    else {
      fVar3 = ((float)in_ECX[0xb6] * 0.016) / (float)piStack_30c;
    }
    pfVar1[3] = fVar3;
    iVar12 = iVar12 + 1;
    fVar3 = *(float *)(param_1 + 0xac);
    pfVar1[5] = fVar3;
    pfVar1[6] = fVar3 * 4.0;
    *(short *)(pfVar1 + 7) = (short)((uint)(fVar3 + fVar3) >> 0x10);
    *(short *)((int)pfVar1 + 0x1e) = (short)((uint)(fVar3 * 8.0) >> 0x10);
    pfVar1[5] = pfVar1[5] * pfVar1[5];
    pfVar1[6] = pfVar1[6] * pfVar1[6];
    sVar6 = (short)((uint)((float)((int)*(short *)(pfVar1 + 7) << 0x10) *
                          (float)((int)*(short *)(pfVar1 + 7) << 0x10)) >> 0x10);
    *(short *)(pfVar1 + 7) = sVar6;
    *(short *)((int)pfVar1 + 0x1e) =
         (short)((uint)((float)((int)*(short *)((int)pfVar1 + 0x1e) << 0x10) *
                       (float)((int)sVar6 << 0x10)) >> 0x10);
  } while (iVar12 < 6);
  iVar12 = *(int *)(param_1 + 0x68);
  in_ECX[0x14] = iVar12;
  if ((iVar12 != 0) && (*(short *)(iVar12 + 4) != 0)) {
    *(short *)(iVar12 + 6) = *(short *)(iVar12 + 6) + 1;
  }
  cVar4 = *(char *)(param_1 + 0xb6);
  *(char *)(in_ECX + 0x30) = cVar4;
  cVar5 = *(char *)(param_1 + 0xb4);
  *(char *)((int)in_ECX + 0xcd) = cVar5;
  if ((cVar4 == '\0') && (cVar5 != '\0')) {
    *(undefined1 *)((int)in_ECX + 0xcd) = 0;
  }
  *(undefined1 *)(in_ECX + 0x27) = *(undefined1 *)(param_1 + 0xbc);
  pvVar7 = TlsGetValue(DAT_0195b754);
  puVar9 = *(undefined4 **)((int)pvVar7 + 0x90);
  if (puVar9 == (undefined4 *)0x0) {
    puVar9 = (undefined4 *)Pool_InsertNodeBucket(0xb);
  }
  else {
    *(int *)((int)pvVar7 + 0x94) = *(int *)((int)pvVar7 + 0x94) + -1;
    *(undefined4 *)((int)pvVar7 + 0x90) = *puVar9;
  }
  if (puVar9 == (undefined4 *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = hkNullBroadPhaseListener::ctor_dtor();
  }
  in_ECX[0x16] = uVar8;
  TlsGetValue(DAT_0195b754);
  puVar9 = (undefined4 *)Alloc_FreeSized(8,0x1f);
  *(undefined2 *)(puVar9 + 1) = 8;
  *(undefined2 *)((int)puVar9 + 6) = 1;
  *puVar9 = hkPhantomBroadPhaseListener::vftable;
  in_ECX[0x17] = puVar9;
  TlsGetValue(DAT_0195b754);
  iVar12 = Alloc_FreeSized(0xc,0x1f);
  *(undefined2 *)(iVar12 + 4) = 0xc;
  uVar8 = hkEntityEntityBroadPhaseListener::ctor_dtor(in_ECX);
  in_ECX[0x18] = uVar8;
  TlsGetValue(DAT_0195b754);
  puVar9 = (undefined4 *)Alloc_FreeSized(8,0x1f);
  *(undefined2 *)(puVar9 + 1) = 8;
  *(undefined2 *)((int)puVar9 + 6) = 1;
  *puVar9 = hkBroadPhaseBorderListener::vftable;
  in_ECX[0x19] = puVar9;
  *(undefined4 *)(in_ECX[0x16] + 0x28) = in_ECX[0x17];
  *(undefined4 *)(in_ECX[0x16] + 0x44) = in_ECX[0x17];
  *(undefined4 *)(in_ECX[0x16] + 0x48) = in_ECX[0x17];
  *(undefined4 *)(in_ECX[0x16] + 0x24) = in_ECX[0x18];
  *(undefined4 *)(in_ECX[0x16] + 0x2c) = in_ECX[0x19];
  *(undefined4 *)(in_ECX[0x16] + 100) = in_ECX[0x19];
  *(undefined4 *)(in_ECX[0x16] + 0x4c) = in_ECX[0x19];
  *(undefined4 *)(in_ECX[0x16] + 0x68) = in_ECX[0x19];
  *(undefined4 *)(in_ECX[0x16] + 0x6c) = in_ECX[0x19];
  TlsGetValue(DAT_0195b754);
  iVar12 = Alloc_FreeSized(0xc,0x20);
  *(undefined2 *)(iVar12 + 4) = 0xc;
  puVar9 = (undefined4 *)hkSimpleConstraintContactMgr::Factory::ctor_dtor(in_ECX);
  TlsGetValue(DAT_0195b754);
  iVar12 = Alloc_FreeSized(0x1d10,0x25);
  *(undefined2 *)(iVar12 + 4) = 0x1d10;
  uVar8 = hkCollisionDispatcher::ctor_dtor(&LAB_00a96510,puVar9);
  in_ECX[0x1c] = uVar8;
  if ((*(short *)(puVar9 + 1) != 0) &&
     (*(short *)((int)puVar9 + 6) = *(short *)((int)puVar9 + 6) + -1,
     *(short *)((int)puVar9 + 6) == 0)) {
    (**(code **)*puVar9)(1);
  }
  iVar12 = *(int *)(param_1 + 0x54);
  if (iVar12 == 0) {
    TlsGetValue(DAT_0195b754);
    puVar9 = (undefined4 *)Alloc_FreeSized(0x30,0x25);
    *(undefined2 *)(puVar9 + 1) = 0x30;
    *(undefined2 *)((int)puVar9 + 6) = 1;
    puVar9[2] = hkCollidableCollidableFilter::vftable;
    puVar9[3] = vftable;
    puVar9[4] = hkRayShapeCollectionFilter::vftable;
    puVar9[5] = hkRayCollidableFilter::vftable;
    *puVar9 = hkNullCollisionFilter::vftable;
    puVar9[2] = hkNullCollisionFilter::vftable;
    puVar9[3] = hkNullCollisionFilter::vftable;
    puVar9[4] = hkNullCollisionFilter::vftable;
    puVar9[5] = hkNullCollisionFilter::vftable;
    puVar9[8] = 1;
    in_ECX[0x1b] = puVar9;
  }
  else {
    in_ECX[0x1b] = iVar12;
    if (*(short *)(iVar12 + 4) != 0) {
      *(short *)(iVar12 + 6) = *(short *)(iVar12 + 6) + 1;
    }
  }
  iVar12 = *(int *)(param_1 + 0x58);
  if (iVar12 == 0) {
    TlsGetValue(DAT_0195b754);
    puVar9 = (undefined4 *)Alloc_FreeSized(8,0x25);
    *(undefined2 *)(puVar9 + 1) = 8;
    *(undefined2 *)((int)puVar9 + 6) = 1;
    *puVar9 = hkDefaultConvexListFilter::vftable;
    in_ECX[0x1d] = puVar9;
  }
  else {
    in_ECX[0x1d] = iVar12;
    if (*(short *)(iVar12 + 4) != 0) {
      *(short *)(iVar12 + 6) = *(short *)(iVar12 + 6) + 1;
    }
  }
  pvVar7 = TlsGetValue(DAT_0195b754);
  piStack_30c = *(int **)((int)pvVar7 + 0x60);
  if (piStack_30c == (int *)0x0) {
    piStack_30c = (int *)Pool_InsertNodeBucket(5);
  }
  else {
    *(int *)((int)pvVar7 + 100) = *(int *)((int)pvVar7 + 100) + -1;
    *(int *)((int)pvVar7 + 0x60) = *piStack_30c;
  }
  in_ECX[0x1a] = piStack_30c;
  *piStack_30c = in_ECX[0x1c];
  piStack_30c[1] = *(int *)(param_1 + 0x50);
  if (in_ECX[0x1b] == 0) {
    iVar12 = 0;
  }
  else {
    iVar12 = in_ECX[0x1b] + 0xc;
  }
  piStack_30c[2] = iVar12;
  piStack_30c[3] = in_ECX[0x1d];
  pvVar7 = TlsGetValue(DAT_0195b754);
  puVar9 = *(undefined4 **)((int)pvVar7 + 0x40);
  if (puVar9 == (undefined4 *)0x0) {
    puVar9 = (undefined4 *)Pool_InsertNodeBucket(1);
  }
  else {
    *(int *)((int)pvVar7 + 0x44) = *(int *)((int)pvVar7 + 0x44) + -1;
    *(undefined4 *)((int)pvVar7 + 0x40) = *puVar9;
  }
  if (puVar9 == (undefined4 *)0x0) {
    puVar9 = (undefined4 *)0x0;
  }
  else {
    puVar9[1] = 0x14;
    *puVar9 = 0x3c23d70a;
  }
  piStack_30c[0xe] = (int)puVar9;
  *(undefined1 *)(in_ECX + 0xc4) = *(undefined1 *)(param_1 + 0x70);
  *(undefined4 *)piStack_30c[0xe] = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(piStack_30c[0xe] + 4) = *(undefined4 *)(param_1 + 0x98);
  *(undefined1 *)(piStack_30c + 4) = 0;
  piStack_30c[0xc] = *piStack_30c + 0x1b3c;
  hkNullContactMgr::ctor_dtor();
  if (DAT_01985025 != '\0') {
    *(undefined1 *)(param_1 + 0xb5) = 3;
  }
  in_ECX[0x28] = 0;
  iVar12 = (int)*(char *)(param_1 + 0xb5);
  in_ECX[0x38] = iVar12;
  if (iVar12 == 1) {
    TlsGetValue(DAT_0195b754);
    iVar12 = Alloc_FreeSized(0x28,0x13);
    *(undefined2 *)(iVar12 + 4) = 0x28;
    uVar8 = hkSimulation::ctor_dtor(in_ECX);
  }
  else {
    if (iVar12 != 2) {
      if (iVar12 == 3) {
        pvVar7 = TlsGetValue(DAT_0195b754);
        puVar9 = *(undefined4 **)((int)pvVar7 + 0x58);
        if (puVar9 == (undefined4 *)0x0) {
          puVar9 = (undefined4 *)Pool_InsertNodeBucket(4);
        }
        else {
          *(int *)((int)pvVar7 + 0x5c) = *(int *)((int)pvVar7 + 0x5c) + -1;
          *(undefined4 *)((int)pvVar7 + 0x58) = *puVar9;
        }
        if (puVar9 == (undefined4 *)0x0) {
          uVar8 = 0;
        }
        else {
          uVar8 = Node_RegisterInGlobalList(4000);
        }
        in_ECX[0x29] = uVar8;
        pvVar7 = TlsGetValue(DAT_0195b754);
        puVar9 = *(undefined4 **)((int)pvVar7 + 0x58);
        if (puVar9 == (undefined4 *)0x0) {
          puVar9 = (undefined4 *)Pool_InsertNodeBucket(4);
        }
        else {
          *(int *)((int)pvVar7 + 0x5c) = *(int *)((int)pvVar7 + 0x5c) + -1;
          *(undefined4 *)((int)pvVar7 + 0x58) = *puVar9;
        }
        if (puVar9 == (undefined4 *)0x0) {
          uVar8 = 0;
        }
        else {
          uVar8 = Node_RegisterInGlobalList(4000);
        }
        in_ECX[0x2c] = uVar8;
        TlsGetValue(DAT_0195b754);
        iVar12 = Alloc_FreeSized(0x400,0x13);
        *(undefined2 *)(iVar12 + 4) = 0x400;
        uVar8 = hkMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::ctor_dtor(in_ECX);
        in_ECX[2] = uVar8;
        in_ECX[0x28] = *(undefined4 *)(param_1 + 0xb8);
      }
      goto LAB_00aa9116;
    }
    TlsGetValue(DAT_0195b754);
    iVar12 = Alloc_FreeSized(0x50,0x13);
    *(undefined2 *)(iVar12 + 4) = 0x50;
    uVar8 = hkContinuousSimulation::ctor_dtor(in_ECX);
  }
  in_ECX[2] = uVar8;
LAB_00aa9116:
  pvVar7 = TlsGetValue(DAT_0195b754);
  puStack_308 = *(undefined4 **)((int)pvVar7 + 0x58);
  if (puStack_308 == (undefined4 *)0x0) {
    puStack_308 = (undefined4 *)Pool_InsertNodeBucket(4);
  }
  else {
    *(int *)((int)pvVar7 + 0x5c) = *(int *)((int)pvVar7 + 0x5c) + -1;
    *(undefined4 *)((int)pvVar7 + 0x58) = *puStack_308;
  }
  if (puStack_308 == (undefined4 *)0x0) {
    puStack_308 = (undefined4 *)0x0;
  }
  else {
    w_WaitForSingleObject();
    *puStack_308 = 4000;
    puStack_308[1] = 0;
    puStack_308[2] = DAT_0195b8e8;
    if (DAT_0195b8e8 != (undefined4 *)0x0) {
      DAT_0195b8e8[1] = puStack_308;
    }
    DAT_0195b8e8 = puStack_308;
    w_ReleaseSemaphore(1);
    InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(puStack_308 + 3),4000);
    puStack_308[10] = 0xffffffff;
    puStack_308[0xb] = 0xffffffff;
  }
  in_ECX[0x2a] = puStack_308;
  pvVar7 = TlsGetValue(DAT_0195b754);
  puStack_308 = *(undefined4 **)((int)pvVar7 + 0x58);
  if (puStack_308 == (undefined4 *)0x0) {
    puStack_308 = (undefined4 *)Pool_InsertNodeBucket(4);
  }
  else {
    *(int *)((int)pvVar7 + 0x5c) = *(int *)((int)pvVar7 + 0x5c) + -1;
    *(undefined4 *)((int)pvVar7 + 0x58) = *puStack_308;
  }
  if (puStack_308 == (undefined4 *)0x0) {
    puStack_308 = (undefined4 *)0x0;
  }
  else {
    w_WaitForSingleObject();
    *puStack_308 = 4000;
    puStack_308[1] = 0;
    puStack_308[2] = DAT_0195b8e8;
    if (DAT_0195b8e8 != (undefined4 *)0x0) {
      DAT_0195b8e8[1] = puStack_308;
    }
    DAT_0195b8e8 = puStack_308;
    w_ReleaseSemaphore(1);
    InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(puStack_308 + 3),4000);
    puStack_308[10] = 0xffffffff;
    puStack_308[0xb] = 0xffffffff;
  }
  in_ECX[0x2b] = puStack_308;
  *(undefined4 *)(in_ECX[2] + 0x20) = *(undefined4 *)(param_1 + 0xc0);
  fVar13 = (float10)_CIsqrt();
  piStack_30c = (int *)(float)fVar13;
  if ((float)piStack_30c == 0.0) {
    piStack_30c = (int *)0x411cf5c3;
  }
  fStack_2f8 = (float)piStack_30c;
  uStack_2f4 = *(undefined4 *)(in_ECX[0x1a] + 4);
  uStack_2f0 = *(undefined4 *)(param_1 + 100);
  uStack_2e0 = '\x01' < *(char *)(param_1 + 0xb5);
  uStack_2df = *(char *)(param_1 + 0x70) == '\x02';
  uStack_2ec = *(undefined4 *)(param_1 + 0x5c);
  uStack_2e6 = 2;
  uStack_2dd = *(undefined1 *)(param_1 + 0x90);
  uStack_2de = '\0' < *(char *)(param_1 + 0x70);
  uStack_2e8 = 1;
  uStack_2e4 = 3;
  uStack_2e2 = 4;
  Havok::hk_00a90b40(&fStack_2f8);
  *(int *)(in_ECX[0x1a] + 0x30) = in_ECX[0x1c] + 0x1b3c;
  TlsGetValue(DAT_0195b754);
  iVar12 = Alloc_FreeSized(0x70,0x30);
  *(undefined2 *)(iVar12 + 4) = 0x70;
  iVar12 = hkSimulationIsland::ctor_dtor(in_ECX);
  in_ECX[8] = iVar12;
  *(undefined2 *)(iVar12 + 0x20) = 0xffff;
  *(byte *)(in_ECX[8] + 0x28) = *(byte *)(in_ECX[8] + 0x28) & 0xf3;
  *(byte *)(in_ECX[8] + 0x28) = *(byte *)(in_ECX[8] + 0x28) & 0xfc;
  if (*(char *)(in_ECX + 0x30) == '\0') {
    TlsGetValue(DAT_0195b754);
    iVar12 = Alloc_FreeSized(0x70,0x30);
    *(undefined2 *)(iVar12 + 4) = 0x70;
    iVar12 = hkSimulationIsland::ctor_dtor(in_ECX);
    if (in_ECX[0xb] == (in_ECX[0xc] & 0x3fffffff)) {
      Buffer_GrowDoubleCopy(in_ECX + 10,4);
    }
    *(int *)(in_ECX[10] + in_ECX[0xb] * 4) = iVar12;
    in_ECX[0xb] = in_ECX[0xb] + 1;
    *(undefined2 *)(iVar12 + 0x20) = 0;
  }
  Config_InitDefaults();
  uStack_240 = 0;
  uStack_220 = 7;
  TlsGetValue(DAT_0195b754);
  iVar12 = Alloc_FreeSized(0x200,0x2b);
  *(undefined2 *)(iVar12 + 4) = 0x200;
  uVar8 = hkRigidBody::ctor_dtor(auStack_2d0);
  in_ECX[9] = uVar8;
  Sim_StepBodyGuarded(uVar8,1);
  Obj_DecrementRefAndRelease();
  in_ECX[0x66] = 0;
  *(undefined4 **)(in_ECX[0x1a] + 0x34) = in_ECX + 100;
  if (*(char *)(param_1 + 0x28) == '\x03') {
    in_ECX[0x61] = 0;
  }
  else {
    TlsGetValue(DAT_0195b754);
    phVar10 = (hkPhantomOverlapListener *)Alloc_FreeSized(0x30,0xc);
    *(undefined2 *)&phVar10->field_0x4 = 0x30;
    uVar8 = hkPhantomOverlapListener::ctor_dtor(phVar10,in_ECX,(int)*(char *)(param_1 + 0x28));
    in_ECX[0x61] = uVar8;
  }
  TlsGetValue(DAT_0195b754);
  iVar12 = Alloc_FreeSized(0x10,0x13);
  *(undefined2 *)(iVar12 + 4) = 0x10;
  piVar11 = (int *)hkDefaultWorldMaintenanceMgr::ctor_dtor();
  in_ECX[0x13] = piVar11;
  (**(code **)(*piVar11 + 8))();
  if (*(char *)(param_1 + 0xb5) != '\x03') {
    Havok::hk_00bd96b0();
  }
  return;
}



// 00aa94f0  LthkWorld::getClosestPoints

void LthkWorld::getClosestPoints(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  LPVOID pvVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  int in_ECX;
  int *piVar8;
  undefined1 uStack_461;
  int iStack_460;
  int iStack_45c;
  int local_458;
  float local_454;
  undefined1 auStack_44c [12];
  undefined1 local_440 [12];
  int iStack_434;
  int iStack_430;
  undefined1 *puStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined1 auStack_420 [1052];
  
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "LthkWorld::getClosestPoints";
    puVar1[3] = "Stbroadphase";
    uVar2 = rdtsc();
    local_458 = (int)uVar2;
    puVar1[1] = local_458;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 4;
  }
  local_454 = (float)param_2[1] - *(float *)(*(int *)(in_ECX + 0x68) + 4) * 0.5;
  (**(code **)(*(int *)*param_1 + 0x18))(param_1[2],local_454,local_440);
  puStack_42c = auStack_420;
  uStack_428 = 0;
  uStack_424 = 0x80000080;
  (**(code **)(**(int **)(in_ECX + 0x54) + 0x30))(auStack_44c,&puStack_42c);
  iStack_45c = *(int *)(*param_1 + 0xc);
  iStack_460 = iStack_434;
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "Stnarrowphase";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  iVar5 = iStack_430 + -1;
  if (-1 < iVar5) {
    piVar6 = (int *)(iStack_460 + 4);
    do {
      piVar8 = (int *)((int)*(char *)(*piVar6 + 5) + *piVar6);
      if (param_1 != piVar8) {
        pcVar7 = (char *)(**(code **)(*(int *)(*(int *)(local_458 + 0x6c) + 8) + 4))
                                   (&uStack_461,param_1,piVar8);
        if ((*pcVar7 != '\0') && (*piVar8 != 0)) {
          (**(code **)(*param_2 +
                      (*(byte *)(*(int *)(*piVar8 + 0xc) + iStack_45c * 0x20 + 0x194 + *param_2) +
                      0x7b) * 0x14))(param_1,piVar8,param_2,param_3);
        }
      }
      piVar6 = piVar6 + 2;
      iVar5 = iVar5 + -1;
    } while (-1 < iVar5);
  }
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar3 = puStack_42c;
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_00fc9640;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  if (-1 < (int)puStack_42c) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(iStack_434,(int)puVar3 * 8,0x15);
  }
  return;
}



// 00aa96d0  LthkWorld::getPenetrations

void LthkWorld::getPenetrations(int *param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  LPVOID pvVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  int in_ECX;
  int *piVar8;
  undefined1 uStack_461;
  int iStack_460;
  int iStack_45c;
  int local_458;
  float local_454;
  undefined1 auStack_44c [12];
  undefined1 local_440 [12];
  int iStack_434;
  int iStack_430;
  undefined1 *puStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined1 auStack_420 [1052];
  
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "LthkWorld::getPenetrations";
    puVar1[3] = "Stbroadphase";
    uVar2 = rdtsc();
    local_458 = (int)uVar2;
    puVar1[1] = local_458;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 4;
  }
  local_454 = (float)param_2[1] - *(float *)(*(int *)(in_ECX + 0x68) + 4) * 0.5;
  (**(code **)(*(int *)*param_1 + 0x18))(param_1[2],local_454,local_440);
  puStack_42c = auStack_420;
  uStack_428 = 0;
  uStack_424 = 0x80000080;
  (**(code **)(**(int **)(in_ECX + 0x54) + 0x30))(auStack_44c,&puStack_42c);
  iStack_45c = *(int *)(*param_1 + 0xc);
  iStack_460 = iStack_434;
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "Stnarrowphase";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  iVar5 = iStack_430 + -1;
  if (-1 < iVar5) {
    piVar6 = (int *)(iStack_460 + 4);
    do {
      piVar8 = (int *)((int)*(char *)(*piVar6 + 5) + *piVar6);
      if (param_1 != piVar8) {
        pcVar7 = (char *)(**(code **)(*(int *)(*(int *)(local_458 + 0x6c) + 8) + 4))
                                   (&uStack_461,param_1,piVar8);
        if ((*pcVar7 != '\0') && (*piVar8 != 0)) {
          (**(code **)(*param_2 + 0x998 +
                      (uint)*(byte *)(*(int *)(*piVar8 + 0xc) + iStack_45c * 0x20 + 0x194 + *param_2
                                     ) * 0x14))(param_1,piVar8,param_2,param_3);
          if (*(char *)(param_3 + 4) != '\0') break;
        }
      }
      piVar6 = piVar6 + 2;
      iVar5 = iVar5 + -1;
    } while (-1 < iVar5);
  }
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar3 = puStack_42c;
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_00fc9640;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  if (-1 < (int)puStack_42c) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(iStack_434,(int)puVar3 * 8,0x15);
  }
  return;
}



// 00aa98b0  World_UpdateFilterTree

/* AI name (med): Profiler marker TtUpdateFilterOnWorld, walks filter lists */

void World_UpdateFilterTree(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  uint uVar4;
  char *pcVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 local_a8;
  int local_a4;
  undefined1 local_9d;
  int local_9c;
  int *local_98;
  int local_94 [2];
  undefined1 *local_8c;
  uint local_88;
  uint local_84;
  undefined1 local_80 [128];
  
  if (*(int *)(in_ECX + 0x80) != 0) {
    local_a8 = CONCAT22(CONCAT11(local_a8._3_1_,(undefined1)param_2),
                        CONCAT11((undefined1)param_1,0x14));
    Class_AppendTypedRecord(&local_a8);
    return;
  }
  *(undefined1 *)(in_ECX + 0x88) = 1;
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtUpdateFilterOnWorld";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  if (param_1 == 0) {
    local_a8 = 0;
    if (0 < *(int *)(in_ECX + 0x2c)) {
      do {
        iVar7 = *(int *)(*(int *)(in_ECX + 0x28) + local_a8 * 4);
        iVar9 = 0;
        if (0 < *(int *)(iVar7 + 0x50)) {
          do {
            Physics_UpdateEntityFilter
                      (*(undefined4 *)(*(int *)(iVar7 + 0x4c) + iVar9 * 4),0,param_2);
            iVar9 = iVar9 + 1;
          } while (iVar9 < *(int *)(iVar7 + 0x50));
        }
        local_a8 = local_a8 + 1;
      } while (local_a8 < *(int *)(in_ECX + 0x2c));
    }
    local_a8 = 0;
    if (0 < *(int *)(in_ECX + 0x38)) {
      do {
        iVar7 = *(int *)(*(int *)(in_ECX + 0x34) + local_a8 * 4);
        iVar9 = 0;
        if (0 < *(int *)(iVar7 + 0x50)) {
          do {
            Physics_UpdateEntityFilter
                      (*(undefined4 *)(*(int *)(iVar7 + 0x4c) + iVar9 * 4),0,param_2);
            iVar9 = iVar9 + 1;
          } while (iVar9 < *(int *)(iVar7 + 0x50));
        }
        local_a8 = local_a8 + 1;
      } while (local_a8 < *(int *)(in_ECX + 0x38));
    }
    iVar7 = 0;
    if (0 < *(int *)(in_ECX + 0xec)) {
      do {
        Phys_UpdatePhantomFilter(*(undefined4 *)(*(int *)(in_ECX + 0xe8) + iVar7 * 4),param_2);
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(in_ECX + 0xec));
    }
  }
  else {
    *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
    local_94[0] = in_ECX + 0x28;
    local_94[1] = in_ECX + 0x34;
    local_a4 = 0;
    do {
      local_98 = (int *)local_94[local_a4];
      local_8c = local_80;
      local_88 = 0;
      local_84 = 0x80000020;
      local_a8 = 0;
      if (0 < local_98[1]) {
        do {
          iVar7 = *(int *)(*local_98 + local_a8 * 4);
          uVar4 = 0;
          local_88 = 0;
          iVar9 = 0;
          if (0 < *(int *)(iVar7 + 100)) {
            do {
              uVar8 = *(uint *)(*(int *)(iVar7 + 0x60) + iVar9 * 4);
              local_9c = iVar9 + 1;
              if (local_9c == *(int *)(iVar7 + 100)) {
                uVar6 = *(int *)(iVar7 + 0x5c) + uVar8;
              }
              else {
                uVar6 = uVar8 + 0x200;
              }
              if (uVar8 < uVar6) {
                do {
                  pcVar5 = (char *)(**(code **)(*(int *)(*(int *)(in_ECX + 0x6c) + 8) + 4))
                                             (&local_9d,*(undefined4 *)(uVar8 + 0x14),
                                              *(undefined4 *)(uVar8 + 0x18));
                  if ((*pcVar5 == '\0') ||
                     (*(char *)((uint)*(ushort *)(*(int *)(uVar8 + 0x14) + 0x1a) * 9 +
                                (uint)*(ushort *)(*(int *)(uVar8 + 0x18) + 0x1a) + 0x1aa0 +
                               *(int *)(in_ECX + 0x70)) == '\0')) {
                    if (local_88 == (local_84 & 0x3fffffff)) {
                      Buffer_GrowDoubleCopy(&local_8c,4);
                    }
                    *(uint *)(local_8c + local_88 * 4) = uVar8;
                    local_88 = local_88 + 1;
                    *(byte *)(iVar7 + 0x27) = *(byte *)(iVar7 + 0x27) & 0xfd | 1;
                  }
                  else if (param_2 == 1) {
                    Collision_DispatchByShapeType(uVar8,*(undefined4 *)(in_ECX + 0x68),iVar7);
                  }
                  uVar8 = uVar8 + *(byte *)(uVar8 + 3);
                } while (uVar8 < uVar6);
                uVar4 = local_88;
              }
              iVar9 = local_9c;
            } while (local_9c < *(int *)(iVar7 + 100));
            while (uVar4 != 0) {
              local_88 = uVar4 - 1;
              Physics_VirtualThenCheckPair(*(undefined4 *)(local_8c + uVar4 * 4 + -4));
              uVar4 = local_88;
            }
          }
          local_a8 = local_a8 + 1;
        } while (local_a8 < local_98[1]);
      }
      uVar4 = local_84;
      iVar7 = local_a4;
      if (-1 < (int)local_84) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(local_8c,uVar4 * 4,0x15);
      }
      local_a4 = iVar7 + 1;
    } while (local_a4 < 2);
    *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + -1;
  }
  *(undefined1 *)(in_ECX + 0x88) = 0;
  if ((*(int *)(in_ECX + 0x80) == 0) && (*(int *)(in_ECX + 0x7c) != 0)) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    Sim_RebuildActionList();
  }
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}



// 00aa9c30  Node_ProcessChildState

/* AI guess (low): Node_ProcessChildState - Updates state flags, calls child helpers, returns result
   AI name (med): Updates state flags, calls child helpers, returns result */

undefined4 Node_ProcessChildState(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined2 local_8 [2];
  int *local_4;
  
  if (*(int *)(in_ECX + 0x80) != 0) {
    local_8[0] = CONCAT11(local_8[0]._1_1_,8);
    local_4 = param_1;
    Class_AppendTypedRecord(local_8);
    return 0;
  }
  iVar1 = (**(code **)(*(int *)param_1[3] + 0xc))();
  if ((iVar1 == 0xc) && (iVar1 = param_1[3], *(short *)(iVar1 + 0x1c) == 0)) {
    (**(code **)(**(int **)(iVar1 + 0x18) + 0x10))(CONCAT31((int3)((uint)local_8 >> 8),1),local_8);
    *(undefined2 *)(iVar1 + 0x1c) = local_8[0];
    *(undefined2 *)(iVar1 + 0x1e) = local_4._0_2_;
  }
  *(undefined1 *)(in_ECX + 0x88) = 1;
  FUN_00abdbd0();
  uVar2 = Obj_RunScopedUpdate();
  iVar1 = (**(code **)(*param_1 + 0x14))();
  if (iVar1 == 1) {
    if (*(int *)(param_1[0xe] + 8) == 0) {
      Physics_RegisterMotionEntry(param_1[0xe]);
    }
    (**(code **)(*(int *)param_1[3] + 0x2c))();
  }
  *(undefined1 *)(in_ECX + 0x88) = 0;
  if ((*(int *)(in_ECX + 0x80) == 0) && (*(int *)(in_ECX + 0x7c) != 0)) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    Sim_RebuildActionList();
  }
  return uVar2;
}



// 00aa9d80  Havok_RemoveFromWorld

/* AI name (med): removes entity from world */

void Havok_RemoveFromWorld(undefined1 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined1 *unaff_retaddr;
  undefined1 local_8 [4];
  int *local_4;
  
  if (*(int *)(in_ECX + 0x80) != 0) {
    local_8[0] = 9;
    local_4 = param_2;
    Class_AppendTypedRecord(local_8);
    *unaff_retaddr = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x80) = 1;
  iVar2 = (**(code **)(*param_2 + 0x14))();
  if ((iVar2 == 1) && (*(int *)(param_2[0xe] + 8) == in_ECX)) {
    Obj_UnregisterChild(param_2[0xe]);
  }
  Phys_RemoveBroadPhaseEntryScoped();
  piVar1 = (int *)(in_ECX + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(in_ECX + 0x7c) != 0)) && (*(char *)(in_ECX + 0x88) == '\0')) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    Sim_RebuildActionList();
  }
  *param_1 = 1;
  return;
}



// 00aa9e30  Obj_DispatchMessageB

/* AI guess (low): Dispatch_Message0xb - Sends message 0xb when flag set, else helper
   AI name (med): Unregisters child, or queues message 0x0B when busy */

void Obj_DispatchMessageB(undefined4 param_1)

{
  int in_ECX;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  if (*(int *)(in_ECX + 0x80) == 0) {
    Obj_UnregisterChild();
    return;
  }
  local_8[0] = 0xb;
  local_4 = param_1;
  Class_AppendTypedRecord(local_8);
  return;
}



// 00aa9e70  Obj_ClearSubsystemLists

/* AI name (med): Clears four sub-lists through helpers, guarded by counts */

void Obj_ClearSubsystemLists(int param_1)

{
  int iVar1;
  
  if (0 < *(int *)(param_1 + 0xc)) {
    Havok_AddEntitiesProfiled
              (*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0xc),
               *(char *)(param_1 + 0x40) != '\0');
  }
  if (0 < *(int *)(param_1 + 0x30)) {
    Phys_QueryWithTempArena(*(undefined4 *)(param_1 + 0x2c),*(int *)(param_1 + 0x30));
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x20) + iVar1 * 4) != 0) {
        Physics_RegisterMotionEntry(*(undefined4 *)(*(int *)(param_1 + 0x20) + iVar1 * 4));
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x24));
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      Node_ProcessChildState(*(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x18));
  }
  return;
}



// 00aa9f00  Havok_ProcessCollisionBatch

/* AI guess (low): Havok_ProcessCollisionBatch - processes arrays of collision entries
   AI guess (low): Havok_ProcessCollisionBatch - Processes arrays of collision entries and children
   AI name (med): processes collision entry arrays and children */

void Havok_ProcessCollisionBatch(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  iVar2 = param_1;
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      Havok_RemoveFromWorld(&param_1,*(undefined4 *)(*(int *)(iVar2 + 0x14) + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar2 + 0x18));
  }
  iVar3 = 0;
  if (0 < *(int *)(iVar2 + 0x24)) {
    do {
      uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x20) + iVar3 * 4);
      if (*(int *)(in_ECX + 0x80) == 0) {
        Obj_UnregisterChild(uVar1);
      }
      else {
        local_8[0] = 0xb;
        local_4 = uVar1;
        Class_AppendTypedRecord(local_8);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar2 + 0x24));
  }
  iVar3 = *(int *)(iVar2 + 0xc);
  if (iVar3 < 4) {
    iVar4 = 0;
    if (0 < iVar3) {
      do {
        Sim_RunGuardedUpdate(&param_1,*(undefined4 *)(*(int *)(iVar2 + 8) + iVar4 * 4));
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(iVar2 + 0xc));
    }
  }
  else {
    Havok_ProfiledStepBroadPhase(*(undefined4 *)(iVar2 + 8),iVar3);
  }
  if (0 < *(int *)(iVar2 + 0x30)) {
    Class_BuildTlsArgArrays(*(undefined4 *)(iVar2 + 0x2c),*(int *)(iVar2 + 0x30));
  }
  return;
}



// 00aa9fd0  Obj_SetOwnedRef

/* AI name (med): replaces owned reference and updates pointer */

void Obj_SetOwnedRef(int param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    TlsGetValue(DAT_0195b754);
    iVar2 = Alloc_FreeSized(0x30,0x25);
    *(undefined2 *)(iVar2 + 4) = 0x30;
    param_1 = hkShapeCollectionFilter::ctor_dtor();
  }
  else if (*(short *)(param_1 + 4) != 0) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x6c);
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(in_ECX + 0x6c) = param_1;
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 + 0xc;
  }
  *(int *)(*(int *)(in_ECX + 0x68) + 8) = param_1;
  if (param_2 != '\0') {
    World_UpdateFilterTree(param_3,param_4);
  }
  return;
}



// 00aab000  Havok::hk_00aab000

void Havok::hk_00aab000(float param_1,float param_2)

{
  float *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  param_2 = param_2 - param_1;
  in_ECX[2] = param_2;
  if (param_2 == 0.0) {
    in_ECX[3] = 0.0;
    return;
  }
  in_ECX[3] = 1.0 / param_2;
  return;
}



// 00aab0c0  hkNullContactMgr::vf00

void hkNullContactMgr::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x20);
  }
  return;
}



// 00aab160  hkNullContactMgrFactory::vf02

int hkNullContactMgrFactory::vf02(void)

{
  int in_ECX;
  
  return in_ECX + 8;
}



// 00aab1a0  hkNullContactMgrFactory::vf00

void hkNullContactMgrFactory::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = hkBaseObject::vftable;
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),4);
  }
  return;
}



// 00aab1e0  hkContactMgrFactory::vf00

void hkContactMgrFactory::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x20);
  }
  return;
}



// 00aab390  hkShapeCollectionFilter::ctor_dtor

void hkShapeCollectionFilter::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = hkCollidableCollidableFilter::vftable;
  in_ECX[3] = vftable;
  in_ECX[4] = hkRayShapeCollectionFilter::vftable;
  in_ECX[5] = hkRayCollidableFilter::vftable;
  *in_ECX = hkNullCollisionFilter::vftable;
  in_ECX[2] = hkNullCollisionFilter::vftable;
  in_ECX[3] = hkNullCollisionFilter::vftable;
  in_ECX[4] = hkNullCollisionFilter::vftable;
  in_ECX[5] = hkNullCollisionFilter::vftable;
  in_ECX[8] = 1;
  return;
}



// 00aab730  hkSimpleWorldRayCaster::vf00

void hkSimpleWorldRayCaster::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBroadPhaseCastCollector::vftable;
  if ((param_1 & 1) != 0) {
    Wrap_FreeWithAllocator();
  }
  return;
}



// 00aab820  hkBroadPhaseListener::vf00

void hkBroadPhaseListener::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1f);
  }
  return;
}



// 00aab880  hkPhantomBroadPhaseListener::vf00

void hkPhantomBroadPhaseListener::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1f);
  }
  return;
}



// 00aabd30  Havok::hk_00aabd30

void Havok::hk_00aabd30(byte param_1)

{
  LPVOID pvVar1;
  undefined4 *in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 3));
  w_WaitForSingleObject();
  if (in_ECX[1] == 0) {
    DAT_0195b8e8 = in_ECX[2];
  }
  else {
    *(undefined4 *)(in_ECX[1] + 8) = in_ECX[2];
  }
  if (in_ECX[2] != 0) {
    *(undefined4 *)(in_ECX[2] + 4) = in_ECX[1];
  }
  w_ReleaseSemaphore(1);
  if ((param_1 & 1) != 0) {
    pvVar1 = TlsGetValue(DAT_0195b754);
    if (*(int *)((int)pvVar1 + 0x34) <= *(int *)((int)pvVar1 + 0x5c)) {
      FUN_00a49bd0(4,0);
    }
    *(int *)((int)pvVar1 + 0x5c) = *(int *)((int)pvVar1 + 0x5c) + 1;
    *in_ECX = *(undefined4 *)((int)pvVar1 + 0x58);
    *(undefined4 **)((int)pvVar1 + 0x58) = in_ECX;
  }
  return;
}



// 00aabe70  hkBroadPhaseBorderListener::vf00

void hkBroadPhaseBorderListener::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1f);
  }
  return;
}



// 00aabec0  Array_PushBackIndex16

/* AI name (med): Appends 16-bit index to array, overflow handler when full */

void Array_PushBackIndex16(undefined4 *param_1)

{
  int *in_ECX;
  
  if (*(ushort *)(in_ECX + 1) == (*(ushort *)((int)in_ECX + 6) & 0x3fff)) {
    Array_ReallocElements();
  }
  *(undefined4 *)(*in_ECX + (uint)*(ushort *)(in_ECX + 1) * 4) = *param_1;
  *(short *)(in_ECX + 1) = (short)in_ECX[1] + 1;
  return;
}



// 00aabf00  Vector_AllocPair8

/* AI name (med): allocates 8-byte element slot from vector */

int Vector_AllocPair8(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return *in_ECX + iVar1 * 8;
}



// 00aabf30  DwordArray_Push

/* AI name (med): appends dword, grows storage when full */

void DwordArray_Push(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00aabf70  Vector_PushBackPointer

/* AI name (med): Appends pointer to array, grows when full */

void Vector_PushBackPointer(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00aabfb0  Vec_PushBackDwordA

/* AI guess (low): Class_DestroyMembers2 - Calls destructor helper on members
   AI name (med): Push-back with grow-double, identical copy A */

void Vec_PushBackDwordA(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00aabff0  Vec_PushBackPtr

/* AI name (med): push_back pointer value */

void Vec_PushBackPtr(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00aac030  Vec_PushBackDword

/* AI name (med): pushes dword with capacity check */

void Vec_PushBackDword(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00aac070  Vec_PushBackDwordB

/* AI guess (low): Wrap_00a4dc60A - Calls FUN_00a4dc60 only
   AI name (med): Push-back with grow-double, identical copy B */

void Vec_PushBackDwordB(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00aac0b0  Vec_PushBack4

/* AI name (med): appends element, growing when full */

void Vec_PushBack4(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00aac0f0  Vec_PushDwordGrow

/* AI name (med): appends dword, grows array when full */

void Vec_PushDwordGrow(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00aac130  Vec_PushBackDword

/* AI name (med): Push-back of dword with growth helper */

void Vec_PushBackDword(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00aac170  Vec4_PushBackValue

/* AI name (med): appends dword value, grows when full */

void Vec4_PushBackValue(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00aac1b0  Vec4_PushBackHk

/* AI name (med): append 4-byte element, grows via helper when full */

void Vec4_PushBackHk(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00aac1f0  Vec_PushBackDwordC

/* AI guess (low): Class_DestroyMembers3 - Calls destructor helper on members
   AI name (med): Push-back with grow-double, identical copy C */

void Vec_PushBackDwordC(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00aac230  Vec_PushBackPtr

/* AI name (med): appends pointer to growable array */

void Vec_PushBackPtr(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00aac270  Vec_PushBackDwordD

/* AI guess (low): Class_DestroyMember - Calls member destroy helper FUN_00a4dc60
   AI name (med): Push-back with grow-double, identical copy D */

void Vec_PushBackDwordD(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00aac2b0  Vec_PushBackDwordE

/* AI guess (low): Wrap_00a4dc60B - Calls FUN_00a4dc60 only
   AI name (med): Push-back with grow-double, identical copy E */

void Vec_PushBackDwordE(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00aac320  Vec_PushBackPointer_00aac320

/* AI name (med): Grows pointer array when full, appends pointer value */

void Vec_PushBackPointer_00aac320(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00aac8a0  Heap_FreeTlsBlock32

/* AI guess (low): Heap_FreeTlsBlock32 - Reads TLS slot, frees block when index valid
   AI name (med): Reads TLS slot, frees block sized by index shifted five */

void Heap_FreeTlsBlock32(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 5,0x15);
  }
  return;
}



// 00aacd40  hkWorldLinearCaster::vf00

void hkWorldLinearCaster::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBroadPhaseCastCollector::vftable;
  if ((param_1 & 1) != 0) {
    Wrap_FreeWithAllocator();
  }
  return;
}



// 00aace40  Tls_FreeStackBlock

/* AI name (med): frees per-thread block when size non-negative */

void Tls_FreeStackBlock(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 5,0x15);
  }
  return;
}



// 00aad2f0  hkWorld::vf00

void hkWorld::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x2d);
  }
  return;
}



// 00aad370  Arena_AllocTlsBlock

/* AI name (med): TLS arena allocation with alignment and fallback */

void Arena_AllocTlsBlock(uint param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = -0x80000000;
  piVar2 = TlsGetValue(DAT_0195b754);
  iVar3 = piVar2[8];
  uVar4 = param_1 * 8 + 0x10 & 0xfffffff0;
  uVar1 = iVar3 + uVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(uVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  *in_ECX = iVar3;
  in_ECX[3] = iVar3;
  in_ECX[2] = param_1 | 0x80000000;
  return;
}



// 00aad480  Arena_AllocTls

/* AI name (med): allocates from thread-local arena with bump pointer */

void Arena_AllocTls(uint param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = -0x80000000;
  piVar2 = TlsGetValue(DAT_0195b754);
  iVar3 = piVar2[8];
  uVar4 = param_1 * 4 + 0x10 & 0xfffffff0;
  uVar1 = iVar3 + uVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(uVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  *in_ECX = iVar3;
  in_ECX[3] = iVar3;
  in_ECX[2] = param_1 | 0x80000000;
  return;
}



// 00aad550  Arena_AllocFromTls

/* AI name (med): Allocates aligned block from TLS arena */

void Arena_AllocFromTls(uint param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = -0x80000000;
  piVar2 = TlsGetValue(DAT_0195b754);
  iVar3 = piVar2[8];
  iVar4 = param_1 * 0x20 + 0x10;
  uVar1 = iVar3 + iVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(iVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  *in_ECX = iVar3;
  in_ECX[3] = iVar3;
  in_ECX[2] = param_1 | 0x80000000;
  return;
}



// 00aad6f0  hkSimpleShapePhantom::vf04

undefined4 hkSimpleShapePhantom::vf04(void)

{
  return 1;
}



// 00aad700  hkSimpleShapePhantom::vf07

void hkSimpleShapePhantom::vf07(undefined1 *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x134)) {
    piVar2 = *(int **)(in_ECX + 0x130);
    do {
      if (*piVar2 == param_2) {
        *param_1 = 1;
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x134));
  }
  *param_1 = 0;
  return;
}



// 00aad740  hkSimpleShapePhantom::vf08

void hkSimpleShapePhantom::vf08(int *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  if (*param_1 != 0) {
    iVar2 = *(int *)(in_ECX + 0x134) + -1;
    if (-1 < iVar2) {
      puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x130) + iVar2 * 4);
      do {
        if ((int *)*puVar1 == param_1) {
          Havok::hk_00aae130(param_1,1);
          *(int *)(in_ECX + 0x134) = *(int *)(in_ECX + 0x134) + -1;
          *(undefined4 *)(*(int *)(in_ECX + 0x130) + iVar2 * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x130) + *(int *)(in_ECX + 0x134) * 4);
          return;
        }
        iVar2 = iVar2 + -1;
        puVar1 = puVar1 + -1;
      } while (-1 < iVar2);
    }
    Havok::hk_00aae130(param_1,(uint)param_1 & 0xffffff00);
  }
  return;
}



// 00aad7b0  hkSimpleShapePhantom::vf0C

void hkSimpleShapePhantom::vf0C(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  int in_ECX;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float local_a4;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  
  *(float *)(in_ECX + 0xa0) = *param_1;
  *(float *)(in_ECX + 0xa4) = param_1[1];
  *(float *)(in_ECX + 0xa8) = param_1[2];
  *(float *)(in_ECX + 0xac) = param_1[3];
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x18))
            (in_ECX + 0x70,*(float *)(*(int *)(*(int *)(in_ECX + 8) + 0x68) + 4) * 0.5 + param_2[5],
             &local_70);
  fStack_3c = *param_2 - *param_1;
  fStack_38 = param_2[1] - param_1[1];
  fStack_34 = param_2[2] - param_1[2];
  fStack_30 = param_2[3] - param_1[3];
  if (fStack_3c <= 0.0) {
    fStack_8c = fStack_3c;
  }
  else {
    fStack_8c = 0.0;
  }
  if (fStack_38 <= 0.0) {
    fStack_88 = fStack_38;
  }
  else {
    fStack_88 = 0.0;
  }
  if (fStack_34 <= 0.0) {
    fStack_84 = fStack_34;
  }
  else {
    fStack_84 = 0.0;
  }
  if (fStack_30 <= 0.0) {
    fStack_80 = fStack_30;
  }
  else {
    fStack_80 = 0.0;
  }
  if (0.0 <= fStack_3c) {
    fVar7 = fStack_3c;
  }
  else {
    fVar7 = 0.0;
  }
  if (0.0 <= fStack_38) {
    fVar8 = fStack_38;
  }
  else {
    fVar8 = 0.0;
  }
  if (0.0 <= fStack_34) {
    local_a4 = fStack_34;
  }
  else {
    local_a4 = 0.0;
  }
  if (0.0 <= fStack_30) {
    fVar5 = fStack_30;
  }
  else {
    fVar5 = 0.0;
  }
  fStack_7c = fStack_8c + fStack_7c;
  fStack_78 = fStack_78 + fStack_88;
  fStack_74 = fStack_74 + fStack_84;
  local_70 = local_70 + fStack_80;
  fStack_6c = fStack_6c + fVar7;
  fStack_68 = fStack_68 + fVar8;
  fStack_64 = fStack_64 + local_a4;
  fStack_60 = fStack_60 + fVar5;
  Net_BuildAndSendTlsMessage(&fStack_7c);
  iVar1 = *(int *)(in_ECX + 8);
  fStack_2c = 1.1920929e-07;
  puVar2 = *(undefined4 **)(iVar1 + 0x68);
  uStack_5c = *puVar2;
  fStack_58 = (float)puVar2[1];
  uStack_54 = puVar2[2];
  uStack_50 = puVar2[3];
  uStack_4c = puVar2[4];
  uStack_24 = puVar2[0xe];
  fVar6 = (float10)_CIsqrt();
  fStack_28 = (float)fVar6;
  fStack_58 = param_2[5];
  fStack_2c = param_2[4];
  iVar1 = *(int *)(iVar1 + 0x70);
  iVar3 = *(int *)(in_ECX + 0x134);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    piVar4 = *(int **)(*(int *)(in_ECX + 0x130) + iVar3 * 4);
    (**(code **)(iVar1 + 0x9a0 +
                (uint)*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + 0xc) * 0x20 +
                                *(int *)(*piVar4 + 0xc) + 0x194 + iVar1) * 0x14))
              (in_ECX + 0x10,piVar4,&uStack_5c,param_3,param_4);
  }
  return;
}



// 00aadaa0  hkSimpleShapePhantom::vf0D

void hkSimpleShapePhantom::vf0D(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  
  piVar1 = *(int **)(*(int *)(in_ECX + 8) + 0x68);
  iVar4 = *(int *)(in_ECX + 0x134) + -1;
  iVar2 = *piVar1;
  if (-1 < iVar4) {
    do {
      piVar3 = *(int **)(*(int *)(in_ECX + 0x130) + iVar4 * 4);
      (**(code **)(iVar2 + (*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + 0xc) * 0x20 +
                                      *(int *)(*piVar3 + 0xc) + 0x194 + iVar2) + 0x7b) * 0x14))
                ((int *)(in_ECX + 0x10),piVar3,piVar1,param_1);
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  return;
}



// 00aadb10  hkSimpleShapePhantom::vf0E

void hkSimpleShapePhantom::vf0E(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  
  piVar1 = *(int **)(*(int *)(in_ECX + 8) + 0x68);
  iVar4 = *(int *)(in_ECX + 0x134) + -1;
  iVar2 = *piVar1;
  if (-1 < iVar4) {
    do {
      piVar3 = *(int **)(*(int *)(in_ECX + 0x130) + iVar4 * 4);
      (**(code **)(iVar2 + 0x998 +
                  (uint)*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + 0xc) * 0x20 +
                                  *(int *)(*piVar3 + 0xc) + 0x194 + iVar2) * 0x14))
                ((int *)(in_ECX + 0x10),piVar3,piVar1,param_1);
      if (*(char *)(param_1 + 4) != '\0') {
        return;
      }
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  return;
}



// 00aadb90  hkSimpleShapePhantom::vf06

void hkSimpleShapePhantom::vf06(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*param_1 != 0) {
    iVar1 = Havok::hk_00aae0e0(param_1);
    if (iVar1 == 0) {
      if (*(uint *)(in_ECX + 0x134) == (*(uint *)(in_ECX + 0x138) & 0x3fffffff)) {
        Buffer_GrowDoubleCopy((int *)(in_ECX + 0x130),4);
      }
      iVar1 = *(int *)(in_ECX + 0x134);
      *(int *)(in_ECX + 0x134) = iVar1 + 1;
      *(int **)(*(int *)(in_ECX + 0x130) + iVar1 * 4) = param_1;
    }
  }
  return;
}



// 00aadbe0  hkSimpleShapePhantom::vf01

void hkSimpleShapePhantom::vf01(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 4))("SimplePhantm",2);
  hkPhantom::vf01(param_1);
  if (-1 < *(int *)(in_ECX + 0x138)) {
    (**(code **)(*param_1 + 8))
              ("OverlapPtr",8,*(undefined4 *)(in_ECX + 0x130),*(int *)(in_ECX + 0x134) * 4,
               *(int *)(in_ECX + 0x138) * 4);
  }
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00aadc50  hkSimpleShapePhantom::ctor_dtor

void hkSimpleShapePhantom::ctor_dtor(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    hkWorldObject::ctor_dtor(1);
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0x80000000;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0x80000000;
    *param_1 = vftable;
    param_1[0x4c] = 0;
    param_1[0x4d] = 0;
    param_1[0x4e] = 0x80000000;
  }
  return;
}



// 00aadca0  hkSimpleShapePhantom::ctor_dtor

undefined ** hkSimpleShapePhantom::ctor_dtor(void)

{
  hkWorldObject::ctor_dtor(0);
  return vftable;
}



// 00aadcd0  hkSimpleShapePhantom::ctor_dtor

void hkSimpleShapePhantom::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  hkShapePhantom::ctor_dtor(param_1,param_2);
  *in_ECX = vftable;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4e] = 0x80000000;
  in_ECX[0xb] = param_3;
  return;
}



// 00aadd10  hkSimpleShapePhantom::ctor_dtor

void hkSimpleShapePhantom::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  iVar1 = in_ECX[0x4e];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x4c],iVar1 * 4,0x15);
  }
  hkPhantom::ctor_dtor();
  return;
}



// 00aadd60  hkSimpleShapePhantom::vf09

undefined4 * hkSimpleShapePhantom::vf09(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  
  TlsGetValue(DAT_0195b754);
  puVar2 = (undefined4 *)Alloc_FreeSized(0x140,0x2f);
  *(undefined2 *)(puVar2 + 1) = 0x140;
  uVar3 = *(undefined4 *)(in_ECX + 0x2c);
  hkShapePhantom::ctor_dtor(*(undefined4 *)(in_ECX + 0x10),in_ECX + 0x70);
  *puVar2 = vftable;
  puVar2[0x4c] = 0;
  puVar2[0x4d] = 0;
  puVar2[0x4e] = 0x80000000;
  puVar2[0xb] = uVar3;
  uVar1 = puVar2[0x18];
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(in_ECX + 0x5c)) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(puVar2[0x16],uVar1 * 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    uVar3 = Alloc_FreeSized(*(int *)(in_ECX + 0x5c) * 4,0x15);
    puVar2[0x16] = uVar3;
    puVar2[0x18] = puVar2[0x18] & 0x40000000 | *(uint *)(in_ECX + 0x5c);
  }
  iVar5 = *(int *)(in_ECX + 0x5c);
  puVar4 = (undefined4 *)puVar2[0x16];
  puVar2[0x17] = iVar5;
  if (0 < iVar5) {
    iVar6 = *(int *)(in_ECX + 0x58) - (int)puVar4;
    do {
      *puVar4 = *(undefined4 *)(iVar6 + (int)puVar4);
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  uVar1 = puVar2[0x1b];
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(in_ECX + 0x68)) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(puVar2[0x19],uVar1 * 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    uVar3 = Alloc_FreeSized(*(int *)(in_ECX + 0x68) * 4,0x15);
    puVar2[0x19] = uVar3;
    puVar2[0x1b] = puVar2[0x1b] & 0x40000000 | *(uint *)(in_ECX + 0x68);
  }
  iVar5 = *(int *)(in_ECX + 0x68);
  puVar4 = (undefined4 *)puVar2[0x19];
  puVar2[0x1a] = iVar5;
  if (0 < iVar5) {
    iVar6 = *(int *)(in_ECX + 100) - (int)puVar4;
    do {
      *puVar4 = *(undefined4 *)(iVar6 + (int)puVar4);
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  Vec_ResizeCopy16(in_ECX);
  return puVar2;
}



// 00aaded0  hkSimpleShapePhantom::vf0B

void hkSimpleShapePhantom::vf0B(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x134) == 0) {
    iVar1 = *(int *)(in_ECX + 0x138);
    if (-1 < iVar1) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x130),iVar1 * 4,0x15);
    }
    *(undefined4 *)(in_ECX + 0x130) = 0;
    *(undefined4 *)(in_ECX + 0x134) = 0;
    *(uint *)(in_ECX + 0x138) = *(uint *)(in_ECX + 0x138) & 0xc0000000 | 0x80000000;
  }
  hkPhantom::vf0B();
  return;
}



// 00aae0e0  Havok::hk_00aae0e0

undefined4 Havok::hk_00aae0e0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  undefined1 local_c [4];
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_1;
  iVar2 = *(int *)(in_ECX + 0x5c) + -1;
  local_4 = 0;
  uVar1 = 0;
  if (-1 < iVar2) {
    do {
      if (*(int *)(*(int *)(in_ECX + 0x58) + iVar2 * 4) != 0) {
        (**(code **)**(undefined4 **)(*(int *)(in_ECX + 0x58) + iVar2 * 4))(local_c);
      }
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
    uVar1 = local_4;
  }
  return uVar1;
}



// 00aae130  Havok::hk_00aae130

void Havok::hk_00aae130(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  int in_ECX;
  undefined1 local_c [4];
  undefined4 local_8;
  undefined1 local_4;
  
  iVar1 = *(int *)(in_ECX + 0x5c);
  local_8 = param_1;
  local_4 = param_2;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(in_ECX + 0x58) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x58) + iVar1 * 4) + 4))(local_c);
    }
  }
  return;
}



// 00aae220  Arena_FreeIndexed16

/* AI guess (low): Arena_FreeIndexed16 - TLS arena free with index shifted by four
   AI name (med): TLS arena free, block size index shifted four */

void Arena_FreeIndexed16(void)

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



// 00aae250  Vector4_Append

/* AI name (med): Appends four-byte element, returns pointer */

int Vector4_Append(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return *in_ECX + iVar1 * 4;
}



// 00aae430  Arena_ReleaseBlock

/* AI name (med): releases TLS arena block of stored size */

void Arena_ReleaseBlock(void)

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



// 00aae460  Array_AssignCopyTls

/* AI guess (low): Array_AssignCopyTls - resizes array using TLS allocator and copies values
   AI name (med): Resizes array via TLS allocator, copies values */

void Array_AssignCopyTls(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int iVar4;
  
  uVar1 = in_ECX[2];
  if ((int)(uVar1 & 0x3fffffff) < param_1[1]) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*in_ECX,uVar1 * 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar2 = Alloc_FreeSized(param_1[1] * 4,0x15);
    *in_ECX = iVar2;
    in_ECX[2] = in_ECX[2] & 0x40000000U | param_1[1];
  }
  iVar2 = param_1[1];
  puVar3 = (undefined4 *)*in_ECX;
  in_ECX[1] = iVar2;
  if (0 < iVar2) {
    iVar4 = *param_1 - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



// 00aae500  Vec_AssignCopyFromArray

/* AI name (med): Resizes buffer if needed, copies array elements */

void Vec_AssignCopyFromArray(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int iVar4;
  
  uVar1 = in_ECX[2];
  if ((int)(uVar1 & 0x3fffffff) < param_1[1]) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*in_ECX,uVar1 * 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar2 = Alloc_FreeSized(param_1[1] * 4,0x15);
    *in_ECX = iVar2;
    in_ECX[2] = in_ECX[2] & 0x40000000U | param_1[1];
  }
  iVar2 = param_1[1];
  puVar3 = (undefined4 *)*in_ECX;
  in_ECX[1] = iVar2;
  if (0 < iVar2) {
    iVar4 = *param_1 - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



// 00aae620  Buffer_ResetToEmptyFlag

/* AI name (med): frees buffer and sets empty flagged state */

void Buffer_ResetToEmptyFlag(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 * 4,0x15);
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = in_ECX[2] & 0xc0000000 | 0x80000000;
  return;
}



// 00aae6c0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[4];
  *in_ECX = hkWorldObject::vftable;
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  iVar2 = in_ECX[0x15];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x13],iVar2 << 4,0x15);
  }
  iVar2 = in_ECX[0xf];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0xd],iVar2 * 8,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00aae760  hkWorldObject::vf00

void hkWorldObject::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x13);
  }
  return;
}



// 00aae790  Vec_ResizeCopy16

/* AI name (med): resizes 16-byte entry array and copies entries */

void Vec_ResizeCopy16(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  uVar1 = *(uint *)(in_ECX + 0x54);
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(param_1 + 0x50)) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x4c),uVar1 << 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    uVar2 = Alloc_FreeSized(*(int *)(param_1 + 0x50) << 4,0x15);
    *(undefined4 *)(in_ECX + 0x4c) = uVar2;
    *(uint *)(in_ECX + 0x54) = *(uint *)(in_ECX + 0x54) & 0x40000000 | *(uint *)(param_1 + 0x50);
  }
  iVar5 = *(int *)(param_1 + 0x50);
  puVar3 = *(undefined4 **)(in_ECX + 0x4c);
  *(int *)(in_ECX + 0x50) = iVar5;
  if (0 < iVar5) {
    iVar4 = *(int *)(param_1 + 0x4c) - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3[1] = *(undefined4 *)(iVar4 + 4 + (int)puVar3);
      puVar3[2] = *(undefined4 *)(iVar4 + 8 + (int)puVar3);
      puVar3[3] = *(undefined4 *)(iVar4 + 0xc + (int)puVar3);
      puVar3 = puVar3 + 4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}



// 00aae880  hkPhantom::vf00

void hkPhantom::vf00(byte param_1)

{
  int in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x2f);
  }
  return;
}



// 00aae8f0  hkShapePhantom::vf00

void hkShapePhantom::vf00(byte param_1)

{
  int in_ECX;
  
  hkPhantom::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x2f);
  }
  return;
}



// 00aae970  hkSimpleShapePhantom::vf00

void hkSimpleShapePhantom::vf00(byte param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  iVar1 = in_ECX[0x4e];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x4c],iVar1 * 4,0x15);
  }
  hkPhantom::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2f);
  }
  return;
}



// 00aae9e0  CustomCachingShapePhantom::vf03

undefined1 * __thiscall CustomCachingShapePhantom::vf03(CustomCachingShapePhantom *this)

{
  return &(this->base).field_0x70;
}



// 00aae9f0  hkPhantom::vf0B
// (thunk/external - skipped)

// 00aaea00  CustomCachingShapePhantom::vf02

undefined4 __thiscall CustomCachingShapePhantom::vf02(CustomCachingShapePhantom *this,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_c [4];
  CustomCachingShapePhantom *local_8;
  int local_4;
  
  iVar2 = *(int *)&(this->base).field_0x8;
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x80) != 0) {
      local_c[0] = 5;
      local_4 = param_2;
      local_8 = this;
      Thunk_ClassAppendTypedRecord(local_c);
      return 0;
    }
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x80) = *(int *)(iVar2 + 0x80) + 1;
      Collision_ScratchVtbl10Call(*(undefined4 *)&(this->base).field_0x8,this);
    }
  }
  if (*(short *)(param_2 + 4) != 0) {
    *(short *)(param_2 + 6) = *(short *)(param_2 + 6) + 1;
  }
  puVar3 = *(undefined4 **)&(this->base).field_0x10;
  if (((puVar3 != (undefined4 *)0x0) && (*(short *)(puVar3 + 1) != 0)) &&
     (*(short *)((int)puVar3 + 6) = *(short *)((int)puVar3 + 6) + -1,
     *(short *)((int)puVar3 + 6) == 0)) {
    (**(code **)*puVar3)(1);
  }
  iVar2 = *(int *)&(this->base).field_0x8;
  *(int *)&(this->base).field_0x10 = param_2;
  if (iVar2 != 0) {
    List_NotifyReverseVtbl0C(iVar2,this);
  }
  Obj_DestroyChildrenAndClear();
  iVar2 = *(int *)&(this->base).field_0x8;
  if (iVar2 != 0) {
    Collision_ProcessScratchTransform(iVar2,this);
    iVar2 = *(int *)&(this->base).field_0x8;
    piVar1 = (int *)(iVar2 + 0x80);
    *piVar1 = *piVar1 + -1;
    if (((*piVar1 == 0) && (*(int *)(iVar2 + 0x7c) != 0)) && (*(char *)(iVar2 + 0x88) == '\0')) {
      Obj_ResetFieldAndFlush();
    }
  }
  return 1;
}



// 00aaeae0  Obj_ApplyHalfScaleTransform

/* AI guess (low): Obj_ApplyHalfScaleTransform - calls transform helper with half scale factor
   AI guess (low): Obj_ApplyHalfScaleTransform - Mat4 copy, transform helper with half-scale factor
   AI name (med): transform helper called with half scale factor */

void Obj_ApplyHalfScaleTransform(undefined4 param_1)

{
  int in_ECX;
  undefined1 local_30 [44];
  
  Mat4_Copy(param_1);
  if (*(int *)(in_ECX + 8) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x18))
              (param_1,*(float *)(*(int *)(*(int *)(in_ECX + 8) + 0x68) + 4) * 0.5,local_30);
    Net_BuildAndSendTlsMessage(local_30);
  }
  return;
}



// 00aaeb40  Obj_SetPoseAndInterpolate

/* AI guess (low): Obj_SetPoseAndInterpolate - Stores four floats at offset 0xa0, runs interpolation
   helper
   AI name (med): Stores four floats at 0xA0, runs interpolation helper */

void Obj_SetPoseAndInterpolate(undefined4 *param_1,float param_2)

{
  int in_ECX;
  undefined1 local_30 [44];
  
  *(undefined4 *)(in_ECX + 0xa0) = *param_1;
  *(undefined4 *)(in_ECX + 0xa4) = param_1[1];
  *(undefined4 *)(in_ECX + 0xa8) = param_1[2];
  *(undefined4 *)(in_ECX + 0xac) = param_1[3];
  if (*(int *)(in_ECX + 8) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x18))
              (in_ECX + 0x70,*(float *)(*(int *)(*(int *)(in_ECX + 8) + 0x68) + 4) * 0.5 + param_2,
               local_30);
    Net_BuildAndSendTlsMessage(local_30);
  }
  return;
}



// 00aaebd0  CustomCachingShapePhantom::vf05

void __thiscall CustomCachingShapePhantom::vf05(CustomCachingShapePhantom *this,undefined4 param_2)

{
  (**(code **)(**(int **)&(this->base).field_0x10 + 0x18))
            (&(this->base).field_0x70,
             *(float *)(*(int *)(*(int *)&(this->base).field_0x8 + 0x68) + 4) * 0.5,param_2);
  return;
}



// 00aaec10  hkShapePhantom::ctor_dtor

void hkShapePhantom::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  hkWorldObject::ctor_dtor(param_1,2);
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0x80000000;
  in_ECX[0x1b] = 0x80000000;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  *(undefined1 *)(in_ECX + 8) = 0xf0;
  *in_ECX = vftable;
  in_ECX[6] = in_ECX + 0x1c;
  Mat4_Copy(param_2);
  return;
}



// 00aaece0  Havok::hk_00aaece0

void Havok::hk_00aaece0(undefined4 param_1)

{
  int in_ECX;
  
  switch(param_1) {
  case 1:
    *(undefined4 *)(in_ECX + 0x7c) = 2;
    *(undefined4 *)(in_ECX + 0x74) = 0x3e99999a;
    *(undefined4 *)(in_ECX + 0x78) = 0x3f666666;
    return;
  case 2:
    *(undefined4 *)(in_ECX + 0x7c) = 2;
    *(undefined4 *)(in_ECX + 0x74) = 0x3f19999a;
    *(undefined4 *)(in_ECX + 0x78) = 0x3f800000;
    return;
  case 3:
    *(undefined4 *)(in_ECX + 0x7c) = 2;
    break;
  case 4:
    *(undefined4 *)(in_ECX + 0x7c) = 4;
    *(undefined4 *)(in_ECX + 0x74) = 0x3e99999a;
    *(undefined4 *)(in_ECX + 0x78) = 0x3f666666;
    return;
  case 5:
    *(undefined4 *)(in_ECX + 0x7c) = 4;
    *(undefined4 *)(in_ECX + 0x74) = 0x3f19999a;
    *(undefined4 *)(in_ECX + 0x78) = 0x3f800000;
    return;
  case 6:
    *(undefined4 *)(in_ECX + 0x7c) = 4;
    break;
  case 7:
    *(undefined4 *)(in_ECX + 0x7c) = 8;
    *(undefined4 *)(in_ECX + 0x74) = 0x3e99999a;
    *(undefined4 *)(in_ECX + 0x78) = 0x3f666666;
    return;
  case 8:
    *(undefined4 *)(in_ECX + 0x7c) = 8;
    *(undefined4 *)(in_ECX + 0x74) = 0x3f19999a;
    *(undefined4 *)(in_ECX + 0x78) = 0x3f800000;
    return;
  case 9:
    *(undefined4 *)(in_ECX + 0x7c) = 8;
    break;
  default:
    goto switchD_00aaecf4_default;
  }
  *(undefined4 *)(in_ECX + 0x74) = 0x3f666666;
  *(undefined4 *)(in_ECX + 0x78) = 0x3f8ccccd;
switchD_00aaecf4_default:
  return;
}



// 00aaede0  hkWorldCinfo::ctor_dtor

void hkWorldCinfo::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[4] = 0;
  in_ECX[5] = 0xc11ccccd;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  *(undefined1 *)((int)in_ECX + 0xb6) = 1;
  in_ECX[8] = 0x400;
  in_ECX[0xc] = 0xc3fa0000;
  in_ECX[0xd] = 0xc3fa0000;
  in_ECX[0xe] = 0xc3fa0000;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0x43fa0000;
  in_ECX[0x11] = 0x43fa0000;
  in_ECX[0x12] = 0x43fa0000;
  in_ECX[0x13] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x1d] = 0x3f19999a;
  in_ECX[0x1b] = 0;
  in_ECX[0x18] = 0xfa;
  in_ECX[0x1e] = 0x3f800000;
  in_ECX[0x1f] = 4;
  in_ECX[0x20] = 1;
  in_ECX[9] = 0x7f7fffee;
  *(undefined1 *)(in_ECX + 0x21) = 0;
  in_ECX[0x22] = 0x3f0624dd;
  in_ECX[0x23] = 0x3f32b021;
  *(undefined1 *)(in_ECX + 0x24) = 0;
  in_ECX[0x14] = 0x3dcccccd;
  *(undefined1 *)(in_ECX + 10) = 0;
  in_ECX[0x26] = 0x14;
  in_ECX[0x2c] = 0x3e4ccccd;
  in_ECX[0x2b] = 0x3ca3d70a;
  in_ECX[0x17] = 0x43480000;
  in_ECX[0x19] = 0x3d088889;
  in_ECX[0x25] = 0x3c23d70a;
  *(undefined1 *)(in_ECX + 0x2d) = 1;
  *(undefined1 *)((int)in_ECX + 0xa7) = 1;
  *(undefined1 *)(in_ECX + 0x2a) = 0;
  in_ECX[0x27] = 0x3dcccccd;
  in_ECX[0x2e] = 0x40;
  in_ECX[0x28] = 0x3f800000;
  *(undefined1 *)(in_ECX + 0x29) = 0;
  *(undefined1 *)((int)in_ECX + 0xa5) = 0;
  in_ECX[0x30] = 0x38d1b717;
  *(undefined1 *)((int)in_ECX + 0xa6) = 0;
  *(undefined1 *)(in_ECX + 0x1c) = 2;
  *(undefined1 *)((int)in_ECX + 0xb5) = 2;
  in_ECX[0x1a] = 0;
  *(undefined1 *)(in_ECX + 0x2f) = 1;
  return;
}



// 00aaef40  Havok::hk_00aaef40

void Havok::hk_00aaef40(float param_1)

{
  float fVar1;
  int in_ECX;
  
  fVar1 = param_1 * -0.5;
  *(float *)(in_ECX + 0x30) = fVar1;
  *(float *)(in_ECX + 0x34) = fVar1;
  *(float *)(in_ECX + 0x38) = fVar1;
  *(float *)(in_ECX + 0x3c) = fVar1;
  param_1 = param_1 * 0.5;
  *(float *)(in_ECX + 0x40) = param_1;
  *(float *)(in_ECX + 0x44) = param_1;
  *(float *)(in_ECX + 0x48) = param_1;
  *(float *)(in_ECX + 0x4c) = param_1;
  return;
}



// 00aaf030  hkWorldCinfo::vf00

void hkWorldCinfo::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x13);
  }
  return;
}



// 00aaf0d0  hkWheelConstraintData::vf0A

void hkWheelConstraintData::vf0A(undefined4 param_1)

{
  int in_ECX;
  
  Havok::hk_00ad2d20(in_ECX + 0x10,0x124,param_1);
  return;
}



// 00aaf0f0  hkWheelConstraintData::vf04

void hkWheelConstraintData::vf04(char param_1,undefined4 *param_2)

{
  if (param_1 == '\0') {
    param_2[1] = 0;
    *param_2 = 0;
    return;
  }
  param_2[1] = 6;
  *param_2 = 0x30;
  return;
}



// 00aaf120  hkWheelConstraintData::vf03

undefined4 hkWheelConstraintData::vf03(void)

{
  return 9;
}



// 00aaf130  Physics_BuildContactBasis

/* AI name (med): cross products and normalised contact frame */

void Physics_BuildContactBasis
               (int param_1,int param_2,float *param_3,float *param_4,undefined4 param_5,
               float *param_6)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  float10 fVar7;
  float local_5c;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_4c = param_4[1];
  local_50 = *param_4;
  local_48 = param_4[2];
  local_44 = param_4[3];
  if (local_48 * local_48 + local_50 * local_50 + local_4c * local_4c == 0.0) {
    local_5c = 0.0;
  }
  else {
    fVar7 = (float10)_CIsqrt();
    local_5c = 1.0 / (float)fVar7;
  }
  fVar3 = 0.0;
  local_40 = *param_6;
  local_50 = local_5c * local_50;
  local_3c = param_6[1];
  local_38 = param_6[2];
  local_4c = local_4c * local_5c;
  local_34 = param_6[3];
  local_48 = local_48 * local_5c;
  local_44 = local_5c * local_44;
  if (local_38 * local_38 + local_40 * local_40 + local_3c * local_3c != 0.0) {
    fVar7 = (float10)_CIsqrt();
    fVar3 = 1.0 / (float)fVar7;
  }
  local_40 = fVar3 * local_40;
  local_3c = local_3c * fVar3;
  local_38 = local_38 * fVar3;
  local_34 = fVar3 * local_34;
  fStack_30 = *param_3 - *(float *)(param_1 + 0x30);
  fStack_2c = param_3[1] - *(float *)(param_1 + 0x34);
  fStack_28 = param_3[2] - *(float *)(param_1 + 0x38);
  fStack_24 = param_3[3] - *(float *)(param_1 + 0x3c);
  Vec3_CopyFloats(param_1,&fStack_30);
  fStack_20 = *param_3 - *(float *)(param_2 + 0x30);
  fStack_1c = param_3[1] - *(float *)(param_2 + 0x34);
  fStack_18 = param_3[2] - *(float *)(param_2 + 0x38);
  fStack_14 = param_3[3] - *(float *)(param_2 + 0x3c);
  Vec3_CopyFloats(param_2,&fStack_20);
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  pfVar1 = (float *)(in_ECX + 0x60);
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x34) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x48) = 0x3f800000;
  Vec3_CopyFloats(param_2,param_5);
  fVar3 = ABS(*pfVar1);
  fVar4 = ABS(*(float *)(in_ECX + 100));
  local_5c = fVar3;
  if (fVar3 > fVar4) {
    local_5c = fVar4;
  }
  uVar5 = (uint)(fVar3 <= fVar4);
  uVar6 = 2;
  if (ABS(*(float *)(in_ECX + 0x68)) < local_5c) {
    uVar6 = (uint)(fVar4 < fVar3);
  }
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(float *)(uVar5 * 4 + 0x70 + in_ECX) = pfVar1[uVar6];
  *(float *)(uVar6 * 4 + 0x70 + in_ECX) = -pfVar1[uVar5];
  if (*(float *)(in_ECX + 0x78) * *(float *)(in_ECX + 0x78) +
      *(float *)(in_ECX + 0x70) * *(float *)(in_ECX + 0x70) +
      *(float *)(in_ECX + 0x74) * *(float *)(in_ECX + 0x74) == 0.0) {
    local_5c = 0.0;
  }
  else {
    fVar7 = (float10)_CIsqrt();
    local_5c = 1.0 / (float)fVar7;
  }
  *(float *)(in_ECX + 0x70) = local_5c * *(float *)(in_ECX + 0x70);
  *(float *)(in_ECX + 0x74) = *(float *)(in_ECX + 0x74) * local_5c;
  *(float *)(in_ECX + 0x78) = *(float *)(in_ECX + 0x78) * local_5c;
  *(float *)(in_ECX + 0x7c) = local_5c * *(float *)(in_ECX + 0x7c);
  pfVar2 = (float *)(in_ECX + 0x100);
  *(float *)(in_ECX + 0x80) =
       *(float *)(in_ECX + 100) * *(float *)(in_ECX + 0x78) -
       *(float *)(in_ECX + 0x74) * *(float *)(in_ECX + 0x68);
  *(float *)(in_ECX + 0x84) =
       *(float *)(in_ECX + 0x70) * *(float *)(in_ECX + 0x68) - *(float *)(in_ECX + 0x78) * *pfVar1;
  *(float *)(in_ECX + 0x88) =
       *(float *)(in_ECX + 0x74) * *pfVar1 - *(float *)(in_ECX + 100) * *(float *)(in_ECX + 0x70);
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  Vec3_CopyFloats(param_1,&local_50);
  Vec3_CopyFloats(param_2,&local_50);
  *(float *)(in_ECX + 0x140) = *pfVar2;
  *(undefined4 *)(in_ECX + 0x144) = *(undefined4 *)(in_ECX + 0x104);
  *(undefined4 *)(in_ECX + 0x148) = *(undefined4 *)(in_ECX + 0x108);
  *(undefined4 *)(in_ECX + 0x14c) = *(undefined4 *)(in_ECX + 0x10c);
  Vec3_CopyFloats(param_1,&local_40);
  Vec3_CopyFloats(param_2,&local_40);
  *(undefined4 *)(in_ECX + 0x150) = *(undefined4 *)(in_ECX + 0x110);
  *(undefined4 *)(in_ECX + 0x154) = *(undefined4 *)(in_ECX + 0x114);
  *(undefined4 *)(in_ECX + 0x158) = *(undefined4 *)(in_ECX + 0x118);
  *(undefined4 *)(in_ECX + 0x15c) = *(undefined4 *)(in_ECX + 0x11c);
  *(float *)(in_ECX + 0xf0) =
       *(float *)(in_ECX + 0xd4) * *(float *)(in_ECX + 0xe8) -
       *(float *)(in_ECX + 0xe4) * *(float *)(in_ECX + 0xd8);
  *(float *)(in_ECX + 0xf4) =
       *(float *)(in_ECX + 0xe0) * *(float *)(in_ECX + 0xd8) -
       *(float *)(in_ECX + 0xd0) * *(float *)(in_ECX + 0xe8);
  *(float *)(in_ECX + 0xf8) =
       *(float *)(in_ECX + 0xe4) * *(float *)(in_ECX + 0xd0) -
       *(float *)(in_ECX + 0xd4) * *(float *)(in_ECX + 0xe0);
  *(undefined4 *)(in_ECX + 0xfc) = 0;
  *(float *)(in_ECX + 0x120) =
       *(float *)(in_ECX + 0x104) * *(float *)(in_ECX + 0x118) -
       *(float *)(in_ECX + 0x114) * *(float *)(in_ECX + 0x108);
  *(float *)(in_ECX + 0x124) =
       *(float *)(in_ECX + 0x110) * *(float *)(in_ECX + 0x108) -
       *pfVar2 * *(float *)(in_ECX + 0x118);
  *(float *)(in_ECX + 0x128) =
       *(float *)(in_ECX + 0x114) * *pfVar2 -
       *(float *)(in_ECX + 0x104) * *(float *)(in_ECX + 0x110);
  *(undefined4 *)(in_ECX + 300) = 0;
  return;
}



// 00aaf5b0  Physics_BuildAxisFrame

/* AI name (med): builds orthonormal axis frame from inputs */

void Physics_BuildAxisFrame
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
               undefined4 *param_5,undefined4 *param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  float10 fVar5;
  float local_1c;
  
  *(undefined4 *)(in_ECX + 0x50) = *param_1;
  *(undefined4 *)(in_ECX + 0x54) = param_1[1];
  *(undefined4 *)(in_ECX + 0x58) = param_1[2];
  *(undefined4 *)(in_ECX + 0x5c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x90) = *param_2;
  *(undefined4 *)(in_ECX + 0x94) = param_2[1];
  *(undefined4 *)(in_ECX + 0x98) = param_2[2];
  *(undefined4 *)(in_ECX + 0x9c) = param_2[3];
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x34) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x48) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x60) = *param_5;
  *(undefined4 *)(in_ECX + 100) = param_5[1];
  *(undefined4 *)(in_ECX + 0x68) = param_5[2];
  *(undefined4 *)(in_ECX + 0x6c) = param_5[3];
  fVar1 = ABS(*(float *)(in_ECX + 0x60));
  fVar2 = ABS(*(float *)(in_ECX + 100));
  if (fVar1 <= fVar2) {
    local_1c = fVar1;
  }
  else {
    local_1c = fVar2;
  }
  uVar4 = 2;
  if (ABS(*(float *)(in_ECX + 0x68)) < local_1c) {
    uVar4 = (uint)(fVar2 < fVar1);
  }
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  iVar3 = (uint)(fVar1 <= fVar2) * 4;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(iVar3 + 0x70 + in_ECX) = *(undefined4 *)(uVar4 * 4 + 0x60 + in_ECX);
  *(float *)(uVar4 * 4 + 0x70 + in_ECX) = -*(float *)(iVar3 + 0x60 + in_ECX);
  if (*(float *)(in_ECX + 0x78) * *(float *)(in_ECX + 0x78) +
      *(float *)(in_ECX + 0x70) * *(float *)(in_ECX + 0x70) +
      *(float *)(in_ECX + 0x74) * *(float *)(in_ECX + 0x74) == 0.0) {
    local_1c = 0.0;
  }
  else {
    fVar5 = (float10)_CIsqrt();
    local_1c = 1.0 / (float)fVar5;
  }
  *(float *)(in_ECX + 0x70) = local_1c * *(float *)(in_ECX + 0x70);
  *(float *)(in_ECX + 0x74) = *(float *)(in_ECX + 0x74) * local_1c;
  *(float *)(in_ECX + 0x78) = *(float *)(in_ECX + 0x78) * local_1c;
  *(float *)(in_ECX + 0x7c) = local_1c * *(float *)(in_ECX + 0x7c);
  *(float *)(in_ECX + 0x80) =
       *(float *)(in_ECX + 0x78) * *(float *)(in_ECX + 100) -
       *(float *)(in_ECX + 0x68) * *(float *)(in_ECX + 0x74);
  *(float *)(in_ECX + 0x84) =
       *(float *)(in_ECX + 0x70) * *(float *)(in_ECX + 0x68) -
       *(float *)(in_ECX + 0x78) * *(float *)(in_ECX + 0x60);
  *(float *)(in_ECX + 0x88) =
       *(float *)(in_ECX + 0x74) * *(float *)(in_ECX + 0x60) -
       *(float *)(in_ECX + 0x70) * *(float *)(in_ECX + 100);
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(undefined4 *)(in_ECX + 0xd0) = *param_3;
  *(undefined4 *)(in_ECX + 0xd4) = param_3[1];
  *(undefined4 *)(in_ECX + 0xd8) = param_3[2];
  *(undefined4 *)(in_ECX + 0xdc) = param_3[3];
  if (*(float *)(in_ECX + 0xd8) * *(float *)(in_ECX + 0xd8) +
      *(float *)(in_ECX + 0xd0) * *(float *)(in_ECX + 0xd0) +
      *(float *)(in_ECX + 0xd4) * *(float *)(in_ECX + 0xd4) == 0.0) {
    local_1c = 0.0;
  }
  else {
    fVar5 = (float10)_CIsqrt();
    local_1c = 1.0 / (float)fVar5;
  }
  *(float *)(in_ECX + 0xd0) = local_1c * *(float *)(in_ECX + 0xd0);
  *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) * local_1c;
  *(float *)(in_ECX + 0xd8) = *(float *)(in_ECX + 0xd8) * local_1c;
  *(float *)(in_ECX + 0xdc) = local_1c * *(float *)(in_ECX + 0xdc);
  *(undefined4 *)(in_ECX + 0x100) = *param_4;
  *(undefined4 *)(in_ECX + 0x104) = param_4[1];
  *(undefined4 *)(in_ECX + 0x108) = param_4[2];
  *(undefined4 *)(in_ECX + 0x10c) = param_4[3];
  if (*(float *)(in_ECX + 0x108) * *(float *)(in_ECX + 0x108) +
      *(float *)(in_ECX + 0x100) * *(float *)(in_ECX + 0x100) +
      *(float *)(in_ECX + 0x104) * *(float *)(in_ECX + 0x104) == 0.0) {
    local_1c = 0.0;
  }
  else {
    fVar5 = (float10)_CIsqrt();
    local_1c = 1.0 / (float)fVar5;
  }
  fVar1 = local_1c * *(float *)(in_ECX + 0x100);
  *(float *)(in_ECX + 0x100) = fVar1;
  *(float *)(in_ECX + 0x104) = *(float *)(in_ECX + 0x104) * local_1c;
  *(float *)(in_ECX + 0x108) = *(float *)(in_ECX + 0x108) * local_1c;
  *(float *)(in_ECX + 0x10c) = *(float *)(in_ECX + 0x10c) * local_1c;
  *(float *)(in_ECX + 0x140) = fVar1;
  *(undefined4 *)(in_ECX + 0x144) = *(undefined4 *)(in_ECX + 0x104);
  *(undefined4 *)(in_ECX + 0x148) = *(undefined4 *)(in_ECX + 0x108);
  *(undefined4 *)(in_ECX + 0x14c) = *(undefined4 *)(in_ECX + 0x10c);
  fVar1 = ABS(*(float *)(in_ECX + 0xd0));
  fVar2 = ABS(*(float *)(in_ECX + 0xd4));
  if (fVar1 <= fVar2) {
    local_1c = fVar1;
  }
  else {
    local_1c = fVar2;
  }
  uVar4 = 2;
  if (ABS(*(float *)(in_ECX + 0xd8)) < local_1c) {
    uVar4 = (uint)(fVar2 < fVar1);
  }
  *(undefined4 *)(in_ECX + 0xec) = 0;
  *(undefined4 *)(in_ECX + 0xe8) = 0;
  *(undefined4 *)(in_ECX + 0xe4) = 0;
  iVar3 = (uint)(fVar1 <= fVar2) * 4;
  *(undefined4 *)(in_ECX + 0xe0) = 0;
  *(undefined4 *)(iVar3 + 0xe0 + in_ECX) = *(undefined4 *)(uVar4 * 4 + 0xd0 + in_ECX);
  *(float *)(uVar4 * 4 + 0xe0 + in_ECX) = -*(float *)(iVar3 + 0xd0 + in_ECX);
  if (*(float *)(in_ECX + 0xe8) * *(float *)(in_ECX + 0xe8) +
      *(float *)(in_ECX + 0xe0) * *(float *)(in_ECX + 0xe0) +
      *(float *)(in_ECX + 0xe4) * *(float *)(in_ECX + 0xe4) == 0.0) {
    local_1c = 0.0;
  }
  else {
    fVar5 = (float10)_CIsqrt();
    local_1c = 1.0 / (float)fVar5;
  }
  *(float *)(in_ECX + 0xe0) = local_1c * *(float *)(in_ECX + 0xe0);
  *(float *)(in_ECX + 0xe4) = local_1c * *(float *)(in_ECX + 0xe4);
  *(float *)(in_ECX + 0xe8) = local_1c * *(float *)(in_ECX + 0xe8);
  *(float *)(in_ECX + 0xec) = local_1c * *(float *)(in_ECX + 0xec);
  *(undefined4 *)(in_ECX + 0x110) = *param_6;
  *(undefined4 *)(in_ECX + 0x114) = param_6[1];
  *(undefined4 *)(in_ECX + 0x118) = param_6[2];
  *(undefined4 *)(in_ECX + 0x11c) = param_6[3];
  if (*(float *)(in_ECX + 0x118) * *(float *)(in_ECX + 0x118) +
      *(float *)(in_ECX + 0x110) * *(float *)(in_ECX + 0x110) +
      *(float *)(in_ECX + 0x114) * *(float *)(in_ECX + 0x114) == 0.0) {
    local_1c = 0.0;
  }
  else {
    fVar5 = (float10)_CIsqrt();
    local_1c = 1.0 / (float)fVar5;
  }
  *(float *)(in_ECX + 0x110) = local_1c * *(float *)(in_ECX + 0x110);
  *(float *)(in_ECX + 0x114) = local_1c * *(float *)(in_ECX + 0x114);
  *(float *)(in_ECX + 0x118) = local_1c * *(float *)(in_ECX + 0x118);
  *(float *)(in_ECX + 0x11c) = local_1c * *(float *)(in_ECX + 0x11c);
  *(undefined4 *)(in_ECX + 0x150) = *(undefined4 *)(in_ECX + 0x110);
  *(undefined4 *)(in_ECX + 0x154) = *(undefined4 *)(in_ECX + 0x114);
  *(undefined4 *)(in_ECX + 0x158) = *(undefined4 *)(in_ECX + 0x118);
  *(undefined4 *)(in_ECX + 0x15c) = *(undefined4 *)(in_ECX + 0x11c);
  *(float *)(in_ECX + 0xf0) =
       *(float *)(in_ECX + 0xe8) * *(float *)(in_ECX + 0xd4) -
       *(float *)(in_ECX + 0xe4) * *(float *)(in_ECX + 0xd8);
  *(float *)(in_ECX + 0xf4) =
       *(float *)(in_ECX + 0xe0) * *(float *)(in_ECX + 0xd8) -
       *(float *)(in_ECX + 0xe8) * *(float *)(in_ECX + 0xd0);
  *(float *)(in_ECX + 0xf8) =
       *(float *)(in_ECX + 0xe4) * *(float *)(in_ECX + 0xd0) -
       *(float *)(in_ECX + 0xe0) * *(float *)(in_ECX + 0xd4);
  *(undefined4 *)(in_ECX + 0xfc) = 0;
  *(float *)(in_ECX + 0x120) =
       *(float *)(in_ECX + 0x118) * *(float *)(in_ECX + 0x104) -
       *(float *)(in_ECX + 0x108) * *(float *)(in_ECX + 0x114);
  *(float *)(in_ECX + 0x124) =
       *(float *)(in_ECX + 0x108) * *(float *)(in_ECX + 0x110) -
       *(float *)(in_ECX + 0x118) * *(float *)(in_ECX + 0x100);
  *(float *)(in_ECX + 0x128) =
       *(float *)(in_ECX + 0x114) * *(float *)(in_ECX + 0x100) -
       *(float *)(in_ECX + 0x104) * *(float *)(in_ECX + 0x110);
  *(undefined4 *)(in_ECX + 300) = 0;
  return;
}



// 00aafc80  Obj_UpdateOrientationFromAngle

/* AI name (med): Sine and sqrt math updates orientation fields */

void Obj_UpdateOrientationFromAngle(void)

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
  float fVar12;
  float fVar13;
  float fVar14;
  int in_ECX;
  float10 fVar15;
  
  fVar15 = (float10)_CIsin();
  fVar1 = (float)fVar15;
  fVar2 = *(float *)(in_ECX + 0x154);
  fVar3 = *(float *)(in_ECX + 0x148);
  fVar4 = *(float *)(in_ECX + 0x158);
  fVar5 = *(float *)(in_ECX + 0x144);
  fVar6 = *(float *)(in_ECX + 0x158);
  fVar7 = *(float *)(in_ECX + 0x140);
  fVar8 = *(float *)(in_ECX + 0x148);
  fVar9 = *(float *)(in_ECX + 0x150);
  fVar10 = *(float *)(in_ECX + 0x144);
  fVar11 = *(float *)(in_ECX + 0x150);
  fVar12 = *(float *)(in_ECX + 0x154);
  fVar13 = *(float *)(in_ECX + 0x140);
  fVar15 = (float10)_CIsqrt();
  fVar14 = (float)fVar15;
  fVar2 = fVar14 * *(float *)(in_ECX + 0x140) + fVar1 * (fVar2 * fVar3 - fVar4 * fVar5);
  fVar4 = (fVar6 * fVar7 - fVar8 * fVar9) * fVar1 + *(float *)(in_ECX + 0x144) * fVar14;
  fVar3 = (fVar10 * fVar11 - fVar12 * fVar13) * fVar1 + *(float *)(in_ECX + 0x148) * fVar14;
  *(float *)(in_ECX + 0x100) = fVar2;
  *(float *)(in_ECX + 0x104) = fVar4;
  *(float *)(in_ECX + 0x108) = fVar3;
  *(float *)(in_ECX + 0x10c) = fVar1 * 0.0 + fVar14 * *(float *)(in_ECX + 0x14c);
  *(float *)(in_ECX + 0x120) =
       fVar4 * *(float *)(in_ECX + 0x158) - *(float *)(in_ECX + 0x154) * fVar3;
  *(float *)(in_ECX + 0x124) =
       *(float *)(in_ECX + 0x150) * fVar3 - *(float *)(in_ECX + 0x158) * fVar2;
  *(float *)(in_ECX + 0x128) =
       *(float *)(in_ECX + 0x154) * fVar2 - *(float *)(in_ECX + 0x150) * fVar4;
  *(undefined4 *)(in_ECX + 300) = 0;
  return;
}



// 00aafe60  hkWheelConstraintData::ctor_dtor

void hkWheelConstraintData::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = 0;
  *in_ECX = vftable;
  Havok::hk_00ab0480();
  in_ECX[0x29] = 0xbf000000;
  *(undefined1 *)((int)in_ECX + 0xa2) = 0;
  *(undefined1 *)((int)in_ECX + 0xae) = 0;
  in_ECX[0x2a] = 0x3f000000;
  *(undefined1 *)((int)in_ECX + 0xba) = 1;
  *(undefined1 *)((int)in_ECX + 0xbe) = 2;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x34] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x34] = 0x3f800000;
  in_ECX[0x39] = 0x3f800000;
  in_ECX[0x3e] = 0x3f800000;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  in_ECX[0x40] = 0x3f800000;
  in_ECX[0x45] = 0x3f800000;
  in_ECX[0x4a] = 0x3f800000;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[8] = 0x3f800000;
  in_ECX[0xd] = 0x3f800000;
  in_ECX[0x12] = 0x3f800000;
  in_ECX[0x17] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x18] = 0x3f800000;
  in_ECX[0x1d] = 0x3f800000;
  in_ECX[0x22] = 0x3f800000;
  in_ECX[0x27] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x24] = 0;
  *(undefined1 *)((int)in_ECX + 0x132) = 0;
  return;
}



// 00ab0020  hkWheelConstraintData::vf02

void hkWheelConstraintData::vf02(undefined1 *param_1)

{
  char *pcVar1;
  int in_ECX;
  undefined1 local_94;
  undefined1 local_93;
  undefined1 local_92;
  undefined1 local_91;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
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
  undefined4 local_14;
  
  local_90 = *(undefined4 *)(in_ECX + 0xd0);
  local_8c = *(undefined4 *)(in_ECX + 0xd4);
  local_88 = *(undefined4 *)(in_ECX + 0xd8);
  local_84 = *(undefined4 *)(in_ECX + 0xdc);
  local_60 = 0;
  local_20 = 0;
  local_80 = *(undefined4 *)(in_ECX + 0xe0);
  local_5c = 0;
  local_7c = *(undefined4 *)(in_ECX + 0xe4);
  local_1c = 0;
  local_78 = *(undefined4 *)(in_ECX + 0xe8);
  local_58 = 0;
  local_54 = 0;
  local_74 = *(undefined4 *)(in_ECX + 0xec);
  local_18 = 0;
  local_14 = 0;
  local_70 = *(undefined4 *)(in_ECX + 0xf0);
  local_6c = *(undefined4 *)(in_ECX + 0xf4);
  local_68 = *(undefined4 *)(in_ECX + 0xf8);
  local_64 = *(undefined4 *)(in_ECX + 0xfc);
  local_50 = *(undefined4 *)(in_ECX + 0x100);
  local_4c = *(undefined4 *)(in_ECX + 0x104);
  local_48 = *(undefined4 *)(in_ECX + 0x108);
  local_44 = *(undefined4 *)(in_ECX + 0x10c);
  local_40 = *(undefined4 *)(in_ECX + 0x110);
  local_3c = *(undefined4 *)(in_ECX + 0x114);
  local_38 = *(undefined4 *)(in_ECX + 0x118);
  local_34 = *(undefined4 *)(in_ECX + 0x11c);
  local_30 = *(undefined4 *)(in_ECX + 0x120);
  local_2c = *(undefined4 *)(in_ECX + 0x124);
  local_28 = *(undefined4 *)(in_ECX + 0x128);
  local_24 = *(undefined4 *)(in_ECX + 300);
  pcVar1 = (char *)Havok::hk_00b42680(&local_91,0x3a83126f);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)Havok::hk_00b42680(&local_92,0x3a83126f);
    if (*pcVar1 != '\0') {
      pcVar1 = (char *)Havok::hk_00b42680(&local_94,0x3a83126f);
      if (*pcVar1 != '\0') {
        pcVar1 = (char *)Havok::hk_00b42680(&local_93,0x3a83126f);
        if ((*pcVar1 != '\0') && (*(float *)(in_ECX + 0xa4) <= *(float *)(in_ECX + 0xa8))) {
          *param_1 = 1;
          return;
        }
      }
    }
  }
  *param_1 = 0;
  return;
}



// 00ab0270  hkConstraintData::vf07

void hkConstraintData::vf07(void)

{
  return;
}



// 00ab0280  hkConstraintData::vf08

void hkConstraintData::vf08(undefined1 *param_1)

{
  *param_1 = 0;
  return;
}



// 00ab0290  hkConstraintData::vf09

void hkConstraintData::vf09(void)

{
  return;
}



// 00ab0420  hkConstraintData::vf00

void hkConstraintData::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2a);
  }
  return;
}



// 00ab0480  Havok::hk_00ab0480

/* WARNING: Removing unreachable block (ram,0x00ab04c5) */

void Havok::hk_00ab0480(void)

{
  undefined2 *in_ECX;
  
  *in_ECX = 2;
  in_ECX[0x48] = 9;
  in_ECX[0x4e] = 8;
  in_ECX[0x54] = 7;
  in_ECX[0x56] = 7;
  in_ECX[0x58] = 4;
  in_ECX[0x90] = 0xc;
  return;
}



// 00ab0520  hkWheelConstraintData::vf00

void hkWheelConstraintData::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2a);
  }
  return;
}



// 00ab05d0  hkVelocityConstraintMotor::vf02

void hkVelocityConstraintMotor::vf02(void)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  TlsGetValue(DAT_0195b754);
  puVar3 = (undefined4 *)Alloc_FreeSized(0x20,0x2a);
  *puVar3 = hkConstraintMotor::vftable;
  *(undefined2 *)(puVar3 + 1) = 0x20;
  *(undefined2 *)((int)puVar3 + 6) = 1;
  uVar2 = *(undefined1 *)(in_ECX + 8);
  *puVar3 = hkLimitedForceConstraintMotor::vftable;
  *(undefined1 *)(puVar3 + 2) = uVar2;
  puVar3[3] = *(undefined4 *)(in_ECX + 0xc);
  uVar1 = *(undefined4 *)(in_ECX + 0x10);
  *puVar3 = vftable;
  puVar3[4] = uVar1;
  puVar3[5] = *(undefined4 *)(in_ECX + 0x14);
  puVar3[6] = *(undefined4 *)(in_ECX + 0x18);
  *(undefined1 *)(puVar3 + 7) = *(undefined1 *)(in_ECX + 0x1c);
  return;
}



// 00ab0740  hkConstraintMotor::vf00

void hkConstraintMotor::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2a);
  }
  return;
}



// 00ab07d0  hkLimitedForceConstraintMotor::vf00

void hkLimitedForceConstraintMotor::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2a);
  }
  return;
}



// 00ab0810  hkVelocityConstraintMotor::vf00

void hkVelocityConstraintMotor::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2a);
  }
  return;
}



// 00ab08b0  hkThinBoxMotion::ctor_dtor

void hkThinBoxMotion::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  hkBoxMotion::ctor_dtor(param_1,param_2);
  *in_ECX = vftable;
  *(undefined1 *)(in_ECX + 2) = 8;
  return;
}



// 00ab0980  hkBoxMotion::vf00

void hkBoxMotion::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2c);
  }
  return;
}



// 00ab09e0  hkThinBoxMotion::vf00

void hkThinBoxMotion::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2c);
  }
  return;
}



// 00ab0a50  hkStiffSpringConstraintData::vf0A

void hkStiffSpringConstraintData::vf0A(undefined4 param_1)

{
  int in_ECX;
  
  Havok::hk_00ad2d20(in_ECX + 0x10,0x38,param_1);
  return;
}



// 00ab0a70  hkStiffSpringConstraintData::vf04

void hkStiffSpringConstraintData::vf04(char param_1,undefined4 *param_2)

{
  if (param_1 == '\0') {
    param_2[1] = 0;
    *param_2 = 0;
    return;
  }
  param_2[1] = 1;
  *param_2 = 8;
  return;
}



// 00ab0aa0  hkStiffSpringConstraintData::vf02

void hkStiffSpringConstraintData::vf02(undefined1 *param_1)

{
  int in_ECX;
  
  if (0.0 < *(float *)(in_ECX + 0x44)) {
    *param_1 = 1;
    return;
  }
  *param_1 = 0;
  return;
}



// 00ab0ac0  hkStiffSpringConstraintData::vf03

undefined4 hkStiffSpringConstraintData::vf03(void)

{
  return 8;
}



// 00ab0bd0  hkStiffSpringConstraintData::vf00

void hkStiffSpringConstraintData::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2a);
  }
  return;
}



// 00ab0c90  hkStiffSpringChainData::vf03

undefined4 hkStiffSpringChainData::vf03(void)

{
  return 100;
}



// 00ab0ca0  hkStiffSpringChainData::vf0A

void hkStiffSpringChainData::vf0A(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  
  param_1[4] = in_ECX + 0xc;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = 0;
  param_1[1] = 0x10;
  param_1[5] = 0xc;
  iVar1 = *(int *)(in_ECX + 0x1c);
  param_1[1] = iVar1 * 0x50 + 0x40;
  param_1[2] = iVar1;
  param_1[3] = iVar1;
  return;
}



// 00ab0ce0  hkStiffSpringChainData::vf04

void hkStiffSpringChainData::vf04(char param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 == '\0') {
    param_2[1] = 0;
    *param_2 = 0;
    return;
  }
  iVar1 = *(int *)(in_ECX + 0x1c);
  param_2[1] = iVar1;
  *param_2 = iVar1 * 8;
  return;
}



// 00ab0dd0  hkStiffSpringChainData::ctor_dtor

void hkStiffSpringChainData::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  Obj_SetCallbackVtable(in_ECX[5]);
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0x80000000;
  Obj_SetCallbackVtable(in_ECX);
  return;
}



// 00ab0e10  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkStiffSpringChainData::vftable;
  uVar1 = in_ECX[8];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[6],(uVar1 & 0x3fffffff) * 0x30,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00ab0e60  hkStiffSpringChainData::ctor_dtor

void hkStiffSpringChainData::ctor_dtor(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *(undefined2 *)((int)param_1 + 6) = 1;
    *param_1 = vftable;
    Obj_SetCallbackVtable(param_1[5]);
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0x80000000;
    Obj_SetCallbackVtable(param_1);
  }
  return;
}



// 00ab0eb0  hkStiffSpringChainData::ctor_dtor

undefined ** hkStiffSpringChainData::ctor_dtor(void)

{
  undefined **local_40;
  undefined2 local_3a;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_3a = 1;
  local_40 = vftable;
  Obj_SetCallbackVtable(local_2c);
  local_28 = 0;
  local_24 = 0;
  local_20 = 0x80000000;
  Obj_SetCallbackVtable(&local_40);
  return local_40;
}



// 00ab0f00  hkStiffSpringChainData::vf07

void hkStiffSpringChainData::vf07(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  float10 fVar13;
  int local_15c;
  int local_158;
  float local_154;
  int local_138;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  undefined4 local_100 [7];
  undefined4 local_e4;
  undefined4 local_e0;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  undefined4 local_b8;
  undefined4 local_b4;
  int *local_a0;
  uint local_9c;
  uint local_98;
  int local_94 [36];
  
  Havok::hk_00be5e70(param_1,param_2,param_1[0x13],8);
  puVar9 = param_1;
  puVar11 = local_100;
  for (iVar8 = 0x18; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar11 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar11 = puVar11 + 1;
  }
  local_b8 = 0;
  local_b4 = 0;
  iVar8 = param_1[0x12];
  local_98 = 0x80000020;
  local_a0 = local_94;
  iVar10 = param_1[0xc] - *(int *)(*(int *)(iVar8 + 0x14) + 100);
  local_cc = *(int *)(**(int **)(iVar8 + 0x2c) + 100) + iVar10;
  local_e0 = 0x3f800000;
  local_94[0] = local_cc - iVar10;
  local_c4 = **(int **)(iVar8 + 0x2c) + 0xb0;
  iVar12 = *(int *)(iVar8 + 0x30) + -1;
  local_9c = 1;
  local_e4 = local_100[2];
  local_158 = Havok::hk_00be14e0(*param_2);
  local_138 = 0;
  if (0 < iVar12) {
    local_15c = 0;
    do {
      local_d0 = local_cc;
      local_c8 = local_c4;
      iVar1 = *(int *)(*(int *)(iVar8 + 0x2c) + 4 + local_138 * 4);
      local_cc = *(int *)(iVar1 + 100) + iVar10;
      iVar7 = local_cc - iVar10;
      if (local_9c == (local_98 & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(&local_a0,4);
      }
      local_a0[local_9c] = iVar7;
      local_9c = local_9c + 1;
      local_c4 = iVar1 + 0xb0;
      Mat34_TransformPoint(local_c8,*(int *)(in_ECX + 0x18) + local_15c);
      Mat34_TransformPoint(local_c4,local_15c + 0x10 + *(int *)(in_ECX + 0x18));
      fVar2 = local_130 - local_120;
      fVar3 = local_12c - local_11c;
      fVar4 = local_128 - local_118;
      fVar5 = local_124 - local_114;
      fVar13 = (float10)_CIsqrt();
      local_154 = (float)fVar13;
      fStack_104 = 1.0 / local_154;
      fStack_110 = fStack_104 * fVar2;
      fStack_10c = fVar3 * fStack_104;
      fStack_108 = fVar4 * fStack_104;
      fStack_104 = fStack_104 * fVar5;
      if (local_154 <= 0.0) {
        fStack_110 = DAT_01164200;
        fStack_10c = DAT_01164204;
        fStack_108 = DAT_01164208;
        fStack_104 = DAT_0116420c;
        local_154 = 0.0;
      }
      Havok::hk_00bdf530(local_100);
      Havok::hk_00be0640(&local_130,local_100,local_158,
                         *(float *)(local_15c + 0x20 + *(int *)(in_ECX + 0x18)) - local_154);
      local_158 = local_158 + 0x30;
      local_15c = local_15c + 0x30;
      local_138 = local_138 + 1;
    } while (local_138 < iVar12);
  }
  Havok::hk_00bde6a0(iVar12,*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),
                     *(undefined4 *)(in_ECX + 0x2c),local_a0,iVar10,local_158,param_1,param_2);
  uVar6 = local_98;
  if (-1 < (int)local_98) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_a0,uVar6 * 4,0x15);
  }
  return;
}



// 00ab1440  Thunk_ReleaseChild

/* AI guess (low): Wrap_ReleaseChild - Forwards to child release routine
   AI name (med): Forwards to child release routine FUN_00ad3210 */

void Thunk_ReleaseChild(void)

{
  int in_ECX;
  
  Obj_SetCallbackVtable(*(undefined4 *)(in_ECX + 8));
  return;
}



// 00ab1470  Thunk_ReleaseChildB

/* AI guess (low): Obj_ProcessOnce - Processes object once via helper
   AI name (med): Same as 00ab1440, releases child at field 8 */

void Thunk_ReleaseChildB(void)

{
  int in_ECX;
  
  Obj_SetCallbackVtable(*(undefined4 *)(in_ECX + 8));
  return;
}



// 00ab14f0  Pool_AllocSlot30

/* AI name (med): bump-allocates one 0x30-byte slot from array */

int Pool_AllocSlot30(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return iVar1 * 0x30 + *in_ECX;
}



// 00ab1520  Vec_PushBackPtr

/* AI name (med): appends pointer value to growable array */

void Vec_PushBackPtr(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00ab15e0  hkConstraintChainData::vf00

void hkConstraintChainData::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2a);
  }
  return;
}



// 00ab16a0  hkStiffSpringChainData::vf02

void hkStiffSpringChainData::vf02(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00ab16d0  hkStiffSpringChainData::vf0B

undefined4 hkStiffSpringChainData::vf0B(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x1c);
}



// 00ab1740  hkStiffSpringChainData::vf00

void hkStiffSpringChainData::vf00(byte param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  uVar1 = in_ECX[8];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[6],(uVar1 & 0x3fffffff) * 0x30,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2a);
  }
  return;
}



// 00ab1820  hkSphereMotion::vf00

void hkSphereMotion::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2c);
  }
  return;
}



// 00ab1890  hkStabilizedSphereMotion::vf00

void hkStabilizedSphereMotion::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2c);
  }
  return;
}



// 00ab18e0  hkStabilizedBoxMotion::ctor_dtor

void hkStabilizedBoxMotion::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  hkBoxMotion::ctor_dtor(param_1,param_2);
  *in_ECX = vftable;
  *(undefined1 *)(in_ECX + 2) = 5;
  return;
}



// 00ab1970  hkStabilizedBoxMotion::vf00

void hkStabilizedBoxMotion::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2c);
  }
  return;
}



// 00ab1a90  hkSpringDamperConstraintMotor::vf02

void hkSpringDamperConstraintMotor::vf02(void)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  TlsGetValue(DAT_0195b754);
  puVar3 = (undefined4 *)Alloc_FreeSized(0x1c,0x2a);
  *puVar3 = hkConstraintMotor::vftable;
  *(undefined2 *)(puVar3 + 1) = 0x1c;
  *(undefined2 *)((int)puVar3 + 6) = 1;
  uVar2 = *(undefined1 *)(in_ECX + 8);
  *puVar3 = hkLimitedForceConstraintMotor::vftable;
  *(undefined1 *)(puVar3 + 2) = uVar2;
  puVar3[3] = *(undefined4 *)(in_ECX + 0xc);
  uVar1 = *(undefined4 *)(in_ECX + 0x10);
  *puVar3 = vftable;
  puVar3[4] = uVar1;
  puVar3[5] = *(undefined4 *)(in_ECX + 0x14);
  puVar3[6] = *(undefined4 *)(in_ECX + 0x18);
  return;
}



// 00ab1b80  hkSpringDamperConstraintMotor::vf00

void hkSpringDamperConstraintMotor::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2a);
  }
  return;
}



// 00ab1c10  hkSphereMotion::vf04

void hkSphereMotion::vf04(float *param_1)

{
  float fVar1;
  int in_ECX;
  
  fVar1 = 1.0 / *(float *)(in_ECX + 0xd0);
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[10] = 0.0;
  param_1[0xb] = 0.0;
  *param_1 = fVar1;
  param_1[5] = fVar1;
  param_1[10] = fVar1;
  return;
}



// 00ab1c70  hkSphereMotion::vf05

void hkSphereMotion::vf05(float *param_1)

{
  float fVar1;
  int in_ECX;
  
  fVar1 = 1.0 / *(float *)(in_ECX + 0xd0);
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[10] = 0.0;
  param_1[0xb] = 0.0;
  *param_1 = fVar1;
  param_1[5] = fVar1;
  param_1[10] = fVar1;
  return;
}



// 00ab1cd0  hkSphereMotion::vf06

void hkSphereMotion::vf06(float *param_1)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  
  fVar1 = param_1[5];
  if (fVar1 < *param_1) {
    fVar1 = *param_1;
  }
  fVar2 = param_1[10];
  if (fVar2 < fVar1) {
    fVar2 = fVar1;
  }
  fVar1 = 0.0;
  if (0.0 < fVar2) {
    fVar1 = 1.0 / fVar2;
  }
  *(float *)(in_ECX + 0xd0) = fVar1;
  *(float *)(in_ECX + 0xd4) = fVar1;
  *(float *)(in_ECX + 0xd8) = fVar1;
  return;
}



// 00ab1d60  hkSphereMotion::vf07

void hkSphereMotion::vf07(float *param_1)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  
  fVar1 = param_1[5];
  if (*param_1 < fVar1) {
    fVar1 = *param_1;
  }
  fVar2 = param_1[10];
  if (fVar1 < fVar2) {
    fVar2 = fVar1;
  }
  *(float *)(in_ECX + 0xd0) = fVar2;
  *(float *)(in_ECX + 0xd4) = fVar2;
  *(float *)(in_ECX + 0xd8) = fVar2;
  return;
}



// 00ab1dd0  hkSphereMotion::vf08

void hkSphereMotion::vf08(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0xd0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = uVar1;
  param_1[5] = uVar1;
  param_1[10] = uVar1;
  return;
}



// 00ab1e20  hkSphereMotion::vf09

void hkSphereMotion::vf09(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0xd0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = uVar1;
  param_1[5] = uVar1;
  param_1[10] = uVar1;
  return;
}



// 00ab1e70  hkSphereMotion::vf12

void hkSphereMotion::vf12(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0xdc);
  *(float *)(in_ECX + 0xe0) = *(float *)(in_ECX + 0xe0) + fVar1 * *param_1;
  *(float *)(in_ECX + 0xe4) = param_1[1] * fVar1 + *(float *)(in_ECX + 0xe4);
  *(float *)(in_ECX + 0xe8) = param_1[2] * fVar1 + *(float *)(in_ECX + 0xe8);
  *(float *)(in_ECX + 0xec) = fVar1 * param_1[3] + *(float *)(in_ECX + 0xec);
  fVar5 = *param_2 - *(float *)(in_ECX + 0x60);
  fVar6 = param_2[1] - *(float *)(in_ECX + 100);
  fVar7 = param_2[2] - *(float *)(in_ECX + 0x68);
  fVar1 = *param_1;
  fVar2 = param_1[2];
  fVar3 = param_1[1];
  fVar4 = *param_1;
  *(float *)(in_ECX + 0xf0) =
       *(float *)(in_ECX + 0xd0) * (fVar6 * param_1[2] - fVar7 * param_1[1]) +
       *(float *)(in_ECX + 0xf0);
  *(float *)(in_ECX + 0xf4) =
       *(float *)(in_ECX + 0xd4) * (fVar1 * fVar7 - fVar5 * fVar2) + *(float *)(in_ECX + 0xf4);
  *(float *)(in_ECX + 0xf8) =
       *(float *)(in_ECX + 0xd8) * (fVar3 * fVar5 - fVar6 * fVar4) + *(float *)(in_ECX + 0xf8);
  *(float *)(in_ECX + 0xfc) = *(float *)(in_ECX + 0xdc) * 0.0 + *(float *)(in_ECX + 0xfc);
  return;
}



// 00ab1fa0  hkSphereMotion::vf13

void hkSphereMotion::vf13(float *param_1)

{
  int in_ECX;
  
  *(float *)(in_ECX + 0xf0) = *(float *)(in_ECX + 0xd0) * *param_1 + *(float *)(in_ECX + 0xf0);
  *(float *)(in_ECX + 0xf4) = *(float *)(in_ECX + 0xd4) * param_1[1] + *(float *)(in_ECX + 0xf4);
  *(float *)(in_ECX + 0xf8) = *(float *)(in_ECX + 0xd8) * param_1[2] + *(float *)(in_ECX + 0xf8);
  *(float *)(in_ECX + 0xfc) = *(float *)(in_ECX + 0xdc) * param_1[3] + *(float *)(in_ECX + 0xfc);
  return;
}



// 00ab2000  hkSphereMotion::vf15

void hkSphereMotion::vf15(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = param_2[3];
  fVar4 = *(float *)(in_ECX + 0xdc);
  *(float *)(in_ECX + 0xe0) = fVar4 * param_1 * *param_2 + *(float *)(in_ECX + 0xe0);
  *(float *)(in_ECX + 0xe4) = fVar4 * fVar1 * param_1 + *(float *)(in_ECX + 0xe4);
  *(float *)(in_ECX + 0xe8) = fVar4 * fVar2 * param_1 + *(float *)(in_ECX + 0xe8);
  *(float *)(in_ECX + 0xec) = fVar4 * param_1 * fVar3 + *(float *)(in_ECX + 0xec);
  return;
}



// 00ab2090  hkSphereMotion::vf14

void hkSphereMotion::vf14(float param_1,float *param_2,undefined4 param_3)

{
  int *in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = param_1 * *param_2;
  local_1c = param_2[1] * param_1;
  local_18 = param_2[2] * param_1;
  local_14 = param_1 * param_2[3];
  (**(code **)(*in_ECX + 0x48))(&local_20,param_3);
  return;
}



// 00ab20e0  hkSphereMotion::vf16

void hkSphereMotion::vf16(float param_1,float *param_2)

{
  int *in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = param_1 * *param_2;
  local_1c = param_2[1] * param_1;
  local_18 = param_2[2] * param_1;
  local_14 = param_1 * param_2[3];
  (**(code **)(*in_ECX + 0x4c))(&local_20);
  return;
}



// 00ab2180  hkSpatialRigidBodyDeactivator::vf04

undefined4 hkSpatialRigidBodyDeactivator::vf04(void)

{
  return 2;
}



// 00ab2190  hkSpatialRigidBodyDeactivator::ctor_dtor

void hkSpatialRigidBodyDeactivator::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  in_ECX[0x14] = 0xbf800000;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[0x15] = 0x3c23d70a;
  in_ECX[0x16] = 0x3ba3d70a;
  in_ECX[0x17] = 0x3dcccccd;
  in_ECX[0x18] = 0x3e4ccccd;
  in_ECX[4] = 0x7f7fffee;
  in_ECX[5] = 0x7f7fffee;
  in_ECX[6] = 0x7f7fffee;
  in_ECX[7] = 0x7f7fffee;
  in_ECX[0xc] = 0x7f7fffee;
  in_ECX[0xd] = 0x7f7fffee;
  in_ECX[0xe] = 0x7f7fffee;
  in_ECX[0xf] = 0x7f7fffee;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0x3f800000;
  in_ECX[0x13] = 0x3f800000;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  return;
}



// 00ab2210  Havok::hk_00ab2210

float10 Havok::hk_00ab2210(void)

{
  float *in_EAX;
  float *in_ECX;
  
  return (float10)((in_ECX[3] - in_EAX[3]) * (in_ECX[3] - in_EAX[3]) +
                  (in_ECX[2] - in_EAX[2]) * (in_ECX[2] - in_EAX[2]) +
                  (in_ECX[1] - in_EAX[1]) * (in_ECX[1] - in_EAX[1]) +
                  (*in_ECX - *in_EAX) * (*in_ECX - *in_EAX));
}



// 00ab2270  hkSpatialRigidBodyDeactivator::vf02

void hkSpatialRigidBodyDeactivator::vf02(undefined1 *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  int extraout_EDX;
  float10 fVar5;
  
  fVar1 = *(float *)(param_2 + 0x150);
  fVar2 = *(float *)(in_ECX + 0x10) - *(float *)(param_2 + 0x100);
  fVar3 = *(float *)(in_ECX + 0x14) - *(float *)(param_2 + 0x104);
  fVar4 = *(float *)(in_ECX + 0x18) - *(float *)(param_2 + 0x108);
  if (fVar4 * fVar4 + fVar2 * fVar2 + fVar3 * fVar3 <
      *(float *)(in_ECX + 0x54) * *(float *)(in_ECX + 0x54)) {
    fVar2 = *(float *)(in_ECX + 0x58);
    fVar5 = (float10)Havok::hk_00ab2210();
    in_ECX = extraout_EDX;
    if ((float)((float10)fVar1 * (float10)fVar1 * fVar5) < fVar2 * fVar2) {
      *param_1 = 1;
      return;
    }
  }
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_2 + 0x100);
  *param_1 = 0;
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_2 + 0x104);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_2 + 0x108);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_2 + 0x10c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_2 + 0x120);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(param_2 + 0x124);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_2 + 0x128);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(param_2 + 300);
  return;
}



// 00ab2390  hkSpatialRigidBodyDeactivator::vf03

void hkSpatialRigidBodyDeactivator::vf03(undefined1 *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  int extraout_EDX;
  float10 fVar5;
  
  fVar1 = *(float *)(param_2 + 0x150);
  fVar2 = *(float *)(in_ECX + 0x30) - *(float *)(param_2 + 0x100);
  fVar3 = *(float *)(in_ECX + 0x34) - *(float *)(param_2 + 0x104);
  fVar4 = *(float *)(in_ECX + 0x38) - *(float *)(param_2 + 0x108);
  if (fVar4 * fVar4 + fVar2 * fVar2 + fVar3 * fVar3 <
      *(float *)(in_ECX + 0x5c) * *(float *)(in_ECX + 0x5c)) {
    fVar2 = *(float *)(in_ECX + 0x60);
    fVar5 = (float10)Havok::hk_00ab2210();
    in_ECX = extraout_EDX;
    if ((float)((float10)fVar1 * (float10)fVar1 * fVar5) < fVar2 * fVar2) {
      *param_1 = 1;
      return;
    }
  }
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_2 + 0x100);
  *param_1 = 0;
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_2 + 0x104);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_2 + 0x108);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_2 + 0x10c);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(param_2 + 0x120);
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_2 + 0x124);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(param_2 + 0x128);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(param_2 + 300);
  return;
}



// 00ab2560  hkEntityDeactivator::vf00

void hkEntityDeactivator::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x29);
  }
  return;
}



// 00ab25c0  hkSpatialRigidBodyDeactivator::vf00

void hkSpatialRigidBodyDeactivator::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x29);
  }
  return;
}



// 00ab2600  hkRigidBodyDeactivator::vf00

void hkRigidBodyDeactivator::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x29);
  }
  return;
}



// 00ab2710  Havok::hk_00ab2710

void Havok::hk_00ab2710(undefined4 param_1)

{
  int in_ECX;
  
  (**(code **)(*(int *)(in_ECX + 0xa0) + 8))(param_1);
  return;
}



// 00ab2750  Obj_CallVtbl18Member

/* AI name (med): Virtual call slot 0x18 on member object */

void Obj_CallVtbl18Member(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00ab275f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x18))();
  return;
}



// 00ab2770  Thunk_InnerVtbl1CCall

/* AI guess (low): Wrap_VCall1C - virtual call slot 0x1C via field
   AI name (med): Calls virtual slot 0x1C on inner object */

void Thunk_InnerVtbl1CCall(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00ab277f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x1c))();
  return;
}



// 00ab2790  hkRigidBody::ctor_dtor

void hkRigidBody::ctor_dtor(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    hkThinBoxMotion::ctor_dtor(1);
    *param_1 = vftable;
  }
  return;
}



// 00ab27b0  hkRigidBody::ctor_dtor

undefined ** hkRigidBody::ctor_dtor(void)

{
  hkThinBoxMotion::ctor_dtor(0);
  return vftable;
}



// 00ab27e0  Havok::hk_00ab27e0

void Havok::hk_00ab27e0(void)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  int in_EDX;
  
  fVar1 = in_ECX[1];
  if (*in_ECX < fVar1) {
    fVar1 = *in_ECX;
  }
  fVar2 = in_ECX[2];
  if (fVar1 < fVar2) {
    fVar2 = fVar1;
  }
  if (0.5 <= fVar2) {
    *(undefined4 *)(in_EDX + 0x20) = 0x3dcccccd;
    return;
  }
  *(float *)(in_EDX + 0x20) = fVar2 * 0.2;
  return;
}



// 00ab2860  Bounds_ComputeRadius

/* AI name (med): Computes box extents and radius with sqrt sums */

void Bounds_ComputeRadius(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
  float10 fVar7;
  float10 fVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  uVar10 = 0;
  puVar9 = &DAT_01164200;
  (**(code **)(*param_1 + 0x18))(&DAT_01164200,0,&local_30);
  fVar1 = fStack_2c - fStack_3c;
  *param_2 = fVar1;
  fVar2 = fStack_28 - fStack_38;
  param_2[1] = fVar2;
  fVar3 = fStack_24 - fStack_34;
  param_2[2] = fVar3;
  param_2[3] = fStack_20 - local_30;
  fVar4 = (fStack_3c + fStack_2c) * 0.5 - *(float *)(in_ECX + 0x130);
  fVar5 = (fStack_28 + fStack_38) * 0.5 - *(float *)(in_ECX + 0x134);
  fVar6 = (fStack_34 + fStack_24) * 0.5 - *(float *)(in_ECX + 0x138);
  fVar7 = (float10)_CIsqrt(puVar9,uVar10,fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  fVar8 = (float10)_CIsqrt(puVar9,uVar10,fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4);
  *(float *)(in_ECX + 0x150) = (float)fVar8 + (float)fVar7 * 0.5;
  return;
}



// 00ab29e0  Havok::hk_00ab29e0

void Havok::hk_00ab29e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 *param_5,undefined4 param_6,int param_7,int param_8,int param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  float10 fVar5;
  float10 fVar6;
  
  switch(param_1) {
  case 1:
    uVar1 = *param_5;
    uVar2 = param_5[5];
    uVar3 = param_5[10];
    fVar5 = (float10)Math_MinFloat(uVar2,uVar3);
    fVar5 = (float10)Math_MinFloat(uVar1,(float)fVar5);
    fVar6 = (float10)Max_Float(uVar2,uVar3);
    fVar6 = (float10)Max_Float(uVar1,(float)fVar6);
    if ((float10)(float)fVar5 <= fVar6 * (float10)0.800000011920929) goto LAB_00ab2a27;
    goto LAB_00ab2a05;
  case 2:
LAB_00ab2a05:
    if (param_9 != 0) {
      piVar4 = (int *)hkSphereMotion::ctor_dtor(param_2,param_3);
      goto LAB_00ab2b77;
    }
    break;
  case 3:
    if (param_9 != 0) {
      piVar4 = (int *)hkStabilizedSphereMotion::ctor_dtor(param_2,param_3);
      goto LAB_00ab2b77;
    }
    break;
  case 4:
LAB_00ab2a27:
    if (param_9 != 0) {
      piVar4 = (int *)hkBoxMotion::ctor_dtor(param_2,param_3);
      goto LAB_00ab2b77;
    }
    break;
  case 5:
    if (param_9 != 0) {
      piVar4 = (int *)hkStabilizedBoxMotion::ctor_dtor(param_2,param_3);
      goto LAB_00ab2b77;
    }
    break;
  case 6:
    param_7 = 0x49742400;
    param_8 = 0x49742400;
    if (param_9 != 0) {
      piVar4 = (int *)hkKeyframedRigidMotion::ctor_dtor(param_2,param_3);
      goto LAB_00ab2b77;
    }
    break;
  default:
    if (param_9 != 0) {
      piVar4 = (int *)hkFixedRigidMotion::ctor_dtor(param_2,param_3);
      goto LAB_00ab2b77;
    }
    break;
  case 8:
    if (param_9 != 0) {
      piVar4 = (int *)hkThinBoxMotion::ctor_dtor(param_2,param_3);
      goto LAB_00ab2b77;
    }
  }
  piVar4 = (int *)0x0;
LAB_00ab2b77:
  if (param_1 != 6) {
    (**(code **)(*piVar4 + 0x18))(param_5);
    (**(code **)(*piVar4 + 0x28))(param_5);
    (**(code **)(*piVar4 + 8))(param_2);
  }
  piVar4[0x2d] = param_7;
  *(undefined2 *)((int)piVar4 + 0xc6) = 0x14;
  piVar4[0x2e] = param_8;
  return;
}



// 00ab2bf0  hkRigidBody::vf03

int hkRigidBody::vf03(void)

{
  int in_ECX;
  
  return in_ECX + 0xb0;
}



// 00ab2c00  Cmd_SendFlagsOrUpdateMotion

/* AI guess (low): Cmd_SendFlagsIfReady - sends three flag bytes when target valid
   AI name (med): Sends three flag bytes if target valid, else motion update */

void Cmd_SendFlagsOrUpdateMotion(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  int in_ECX;
  undefined1 local_c [8];
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  
  if ((*(int *)(in_ECX + 8) == 0) || (*(int *)(*(int *)(in_ECX + 8) + 0x80) == 0)) {
    Physics_UpdateMotionStep();
    return;
  }
  local_4 = param_1;
  local_3 = param_2;
  local_2 = param_3;
  local_c[0] = 4;
  Thunk_ClassAppendTypedRecord(local_c);
  return;
}



// 00ab2c70  hkRigidBody::vf02

undefined4 hkRigidBody::vf02(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined1 local_20 [8];
  int local_18;
  
  iVar2 = *(int *)(in_ECX + 8);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x80) != 0) {
      local_20[0] = 5;
      local_18 = param_1;
      Thunk_ClassAppendTypedRecord(local_20);
      return 0;
    }
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x80) = *(int *)(iVar2 + 0x80) + 1;
      Scratch_SerializeTemp(*(undefined4 *)(in_ECX + 8));
    }
  }
  puVar3 = *(undefined4 **)(in_ECX + 0x10);
  *(int *)(in_ECX + 0x10) = param_1;
  if (*(short *)(param_1 + 4) != 0) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  if (((puVar3 != (undefined4 *)0x0) && (*(short *)(puVar3 + 1) != 0)) &&
     (*(short *)((int)puVar3 + 6) = *(short *)((int)puVar3 + 6) + -1,
     *(short *)((int)puVar3 + 6) == 0)) {
    (**(code **)*puVar3)(1);
  }
  Bounds_ComputeRadius(param_1,local_20);
  if ((puVar3 != (undefined4 *)0x0) && (*(float *)(in_ECX + 0x30) != 3.40282e+38)) {
    *(undefined4 *)(in_ECX + 0x30) = 0xbf800000;
  }
  if (*(float *)(in_ECX + 0x30) <= 0.0) {
    Havok::hk_00ab27e0();
  }
  if (*(int *)(in_ECX + 8) != 0) {
    Havok::hk_00acc640(*(int *)(in_ECX + 8));
  }
  Havok::hk_00acc260();
  if (*(int *)(in_ECX + 8) != 0) {
    Collision_ProcessScratchPairs(*(int *)(in_ECX + 8));
    iVar2 = *(int *)(in_ECX + 8);
    piVar1 = (int *)(iVar2 + 0x80);
    *piVar1 = *piVar1 + -1;
    if (((*piVar1 == 0) && (*(int *)(iVar2 + 0x7c) != 0)) && (*(char *)(iVar2 + 0x88) == '\0')) {
      Obj_ResetFieldAndFlush();
    }
  }
  return 1;
}



// 00ab2da0  Obj_ForwardSubsystemRadius

/* AI guess (low): Obj_ForwardToSubsystem - Calls subsystem vtable then runs follow-up routine
   AI name (med): Calls subsystem vtable slot 0x28, then Bounds_ComputeRadius */

void Obj_ForwardSubsystemRadius(undefined4 param_1)

{
  int in_ECX;
  undefined1 auStack_24 [32];
  
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x28))(param_1);
  Bounds_ComputeRadius(*(undefined4 *)(in_ECX + 0x10),auStack_24);
  return;
}



// 00ab2de0  Havok::hk_00ab2de0

void Havok::hk_00ab2de0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if ((*(int **)(in_ECX + 0x8c) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(in_ECX + 0x8c) + 0x10))(), iVar1 == param_1)) {
    return;
  }
  if (param_1 == 1) {
    hk_00ac21d0(&PTR_vftable_01163b48);
    *(undefined1 *)(in_ECX + 0xa9) = 0xff;
    *(undefined2 *)(in_ECX + 0xaa) = 0;
    *(undefined2 *)(in_ECX + 0xac) = 0;
  }
  else if (param_1 == 2) {
    TlsGetValue(DAT_0195b754);
    iVar1 = Alloc_FreeSized(0x70,0x29);
    *(undefined2 *)(iVar1 + 4) = 0x70;
    puVar2 = (undefined4 *)hkSpatialRigidBodyDeactivator::ctor_dtor();
    hk_00ac21d0(puVar2);
    *(byte *)(in_ECX + 0xa9) = *(byte *)(in_ECX + 0x98) & 0xf;
    if ((*(short *)(puVar2 + 1) != 0) &&
       (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
       *(short *)((int)puVar2 + 6) == 0)) {
      (**(code **)*puVar2)(1);
      return;
    }
  }
  return;
}



// 00ab2eb0  Msg_SendRecord18OrFallback

/* AI guess (low): Dispatch_SendPacketIfReady - sends 0x18-byte packet if component present
   AI name (med): Sends 0x18 record if target present, else virtual slot 0x3C */

void Msg_SendRecord18OrFallback(undefined4 *param_1)

{
  int in_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(int *)(in_ECX + 8) == 0) || (*(int *)(*(int *)(in_ECX + 8) + 0x80) == 0)) {
    Obj_RegisterInListIfIdle();
                    /* WARNING: Could not recover jumptable at 0x00ab2f12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(in_ECX + 0xa0) + 0x3c))();
    return;
  }
  local_c = *param_1;
  local_14[0] = 0x18;
  local_8 = param_1[1];
  local_4 = param_1[2];
  Thunk_ClassAppendTypedRecord(local_14);
  return;
}



// 00ab2f20  Msg_SendRecord19OrFallback

/* AI guess (low): Msg_SendOrForward - sends message or falls back to virtual call
   AI name (med): Sends 0x19 record if target present, else virtual slot 0x40 */

void Msg_SendRecord19OrFallback(undefined4 *param_1)

{
  int in_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(int *)(in_ECX + 8) == 0) || (*(int *)(*(int *)(in_ECX + 8) + 0x80) == 0)) {
    Obj_RegisterInListIfIdle();
                    /* WARNING: Could not recover jumptable at 0x00ab2f82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(in_ECX + 0xa0) + 0x40))();
    return;
  }
  local_c = *param_1;
  local_14[0] = 0x19;
  local_8 = param_1[1];
  local_4 = param_1[2];
  Thunk_ClassAppendTypedRecord(local_14);
  return;
}



// 00ab2f90  Msg_SendRecord1AOrFallback

/* AI guess (low): Obj_DispatchOrFallback - dispatches message if target exists, else virtual
   fallback
   AI name (med): Sends 0x1A record if target present, else virtual slot 0x44 */

void Msg_SendRecord1AOrFallback(undefined4 *param_1)

{
  int in_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(int *)(in_ECX + 8) == 0) || (*(int *)(*(int *)(in_ECX + 8) + 0x80) == 0)) {
    Obj_RegisterInListIfIdle();
                    /* WARNING: Could not recover jumptable at 0x00ab2ff2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(in_ECX + 0xa0) + 0x44))();
    return;
  }
  local_c = *param_1;
  local_14[0] = 0x1a;
  local_8 = param_1[1];
  local_4 = param_1[2];
  Thunk_ClassAppendTypedRecord(local_14);
  return;
}



// 00ab3000  Msg_SendRecord1COrFallback

/* AI guess (low): Class_DispatchOrQueue - Dispatches via virtual or queues record; truncated
   AI name (med): Sends 0x1C record if target present, else virtual slot 0x4C */

void Msg_SendRecord1COrFallback(undefined4 *param_1)

{
  int in_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(int *)(in_ECX + 8) == 0) || (*(int *)(*(int *)(in_ECX + 8) + 0x80) == 0)) {
    Obj_RegisterInListIfIdle();
                    /* WARNING: Could not recover jumptable at 0x00ab3062. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(in_ECX + 0xa0) + 0x4c))();
    return;
  }
  local_c = *param_1;
  local_14[0] = 0x1c;
  local_8 = param_1[1];
  local_4 = param_1[2];
  Thunk_ClassAppendTypedRecord(local_14);
  return;
}



// 00ab3070  hkRigidBody::ctor_dtor

void hkRigidBody::ctor_dtor(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined1 local_20 [28];
  
  hkMaxSizeMotion::ctor_dtor(param_1[1]);
  *in_ECX = vftable;
  *(undefined1 *)(in_ECX + 0x16) = *(undefined1 *)(param_1 + 2);
  *(undefined2 *)((int)in_ECX + 0x6a) = *(undefined2 *)((int)param_1 + 10);
  in_ECX[0xb] = *param_1;
  if (*(char *)(param_1 + 0x2c) == '\a') {
    if (in_ECX == (undefined4 *)0xffffff60) {
      iVar3 = 0;
    }
    else {
      iVar3 = hkFixedRigidMotion::ctor_dtor(param_1 + 4,param_1 + 8);
    }
    *(undefined4 *)(iVar3 + 0xb4) = param_1[0x29];
    *(undefined4 *)(iVar3 + 0xb8) = param_1[0x2a];
    Havok::hk_00aa38f0(1);
    in_ECX[6] = in_ECX + 0x2c;
    if ((float)param_1[0x2b] <= 0.0) {
      uVar2 = 0x7f7fffee;
      goto LAB_00ab31ab;
    }
  }
  else {
    piVar1 = in_ECX + 0x28;
    Havok::hk_00ab29e0((int)*(char *)(param_1 + 0x2c),param_1 + 4,param_1 + 8,param_1[0x24],
                       param_1 + 0x14,param_1 + 0x20,param_1[0x29],param_1[0x2a],piVar1);
    Havok::hk_00aa38f0((int)*(char *)((int)param_1 + 0xb2));
    Obj_RegisterInListIfIdle();
    (**(code **)(*piVar1 + 0x3c))(param_1 + 0xc);
    Obj_RegisterInListIfIdle();
    (**(code **)(*piVar1 + 0x40))(param_1 + 0x10);
    in_ECX[6] = in_ECX + 0x2c;
    Havok::hk_00ab2de0((int)*(char *)((int)param_1 + 0xb1));
  }
  uVar2 = param_1[0x2b];
LAB_00ab31ab:
  in_ECX[0xc] = uVar2;
  in_ECX[0x57] = param_1[0x25];
  in_ECX[0x58] = param_1[0x26];
  if (in_ECX[4] != 0) {
    Bounds_ComputeRadius(in_ECX[4],local_20);
    if ((float)in_ECX[0xc] <= 0.0) {
      Havok::hk_00ab27e0();
    }
  }
  if (*(char *)((int)param_1 + 0xb3) == '\0') {
    if (*(char *)(in_ECX + 0x2a) == '\a') {
      *(undefined2 *)((int)in_ECX + 0x2a) = 1;
    }
    else {
      *(ushort *)((int)in_ECX + 0x2a) = (*(char *)(param_1 + 0x2c) != '\x06') + 2;
    }
  }
  else {
    *(short *)((int)in_ECX + 0x2a) = (short)*(char *)((int)param_1 + 0xb3);
  }
  *(undefined1 *)(in_ECX + 0x25) = *(undefined1 *)(param_1 + 0x2d);
  if (*(char *)((int)param_1 + 0xb5) != '\0') {
    *(byte *)((int)in_ECX + 0x21) = *(byte *)((int)in_ECX + 0x21) | 1;
  }
  in_ECX[0x17] = param_1[0x27];
  in_ECX[0x18] = param_1[0x28];
  return;
}



// 00ab3270  Havok::hk_00ab3270

void Havok::hk_00ab3270(undefined4 *param_1)

{
  undefined1 uVar1;
  int in_ECX;
  float10 fVar2;
  
  *(byte *)((int)param_1 + 0xb5) = *(byte *)(in_ECX + 0x21) & 1;
  *(undefined1 *)(param_1 + 0x2d) = *(undefined1 *)(in_ECX + 0x94);
  *(undefined2 *)((int)param_1 + 10) = *(undefined2 *)(in_ECX + 0x6a);
  if (*(int **)(in_ECX + 0x8c) == (int *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar1 = (**(code **)(**(int **)(in_ECX + 0x8c) + 0x10))();
  }
  *(undefined1 *)((int)param_1 + 0xb1) = uVar1;
  param_1[0x27] = *(undefined4 *)(in_ECX + 0x5c);
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(in_ECX + 0x58);
  param_1[0x28] = *(undefined4 *)(in_ECX + 0x60);
  param_1[0x25] = *(undefined4 *)(in_ECX + 0x15c);
  param_1[0x26] = *(undefined4 *)(in_ECX + 0x160);
  param_1[0xc] = *(undefined4 *)(in_ECX + 0x180);
  param_1[0xd] = *(undefined4 *)(in_ECX + 0x184);
  param_1[0xe] = *(undefined4 *)(in_ECX + 0x188);
  param_1[0xf] = *(undefined4 *)(in_ECX + 0x18c);
  param_1[0x10] = *(undefined4 *)(in_ECX + 400);
  param_1[0x11] = *(undefined4 *)(in_ECX + 0x194);
  param_1[0x12] = *(undefined4 *)(in_ECX + 0x198);
  param_1[0x13] = *(undefined4 *)(in_ECX + 0x19c);
  fVar2 = (float10)Math_ReciprocalOrZero();
  param_1[0x24] = (float)fVar2;
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x10))(param_1 + 0x14);
  *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)(in_ECX + 0xa8);
  *(undefined1 *)((int)param_1 + 0xb2) = *(undefined1 *)(in_ECX + 0x164);
  param_1[0x29] = *(undefined4 *)(in_ECX + 0x154);
  param_1[0x2a] = *(undefined4 *)(in_ECX + 0x158);
  param_1[4] = *(undefined4 *)(in_ECX + 0xe0);
  param_1[5] = *(undefined4 *)(in_ECX + 0xe4);
  param_1[6] = *(undefined4 *)(in_ECX + 0xe8);
  param_1[7] = *(undefined4 *)(in_ECX + 0xec);
  param_1[8] = *(undefined4 *)(in_ECX + 0x120);
  param_1[9] = *(undefined4 *)(in_ECX + 0x124);
  param_1[10] = *(undefined4 *)(in_ECX + 0x128);
  param_1[0xb] = *(undefined4 *)(in_ECX + 300);
  param_1[0x20] = *(undefined4 *)(in_ECX + 0x130);
  param_1[0x21] = *(undefined4 *)(in_ECX + 0x134);
  param_1[0x22] = *(undefined4 *)(in_ECX + 0x138);
  param_1[0x23] = *(undefined4 *)(in_ECX + 0x13c);
  param_1[1] = *(undefined4 *)(in_ECX + 0x10);
  *param_1 = *(undefined4 *)(in_ECX + 0x2c);
  param_1[0x2b] = *(undefined4 *)(in_ECX + 0x30);
  *(undefined1 *)((int)param_1 + 0xb3) = *(undefined1 *)(in_ECX + 0x2a);
  return;
}



// 00ab3460  Sim_DispatchGuardedStep

/* AI guess (low): Unk_Dispatch_00ab3460 - Dispatches to many helpers, no strings
   AI name (med): Re-entry guard, vtable step, broadphase temps, release */

void Sim_DispatchGuardedStep(int param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int iStack_1c;
  undefined1 *local_18;
  int local_c;
  undefined1 local_8 [4];
  int local_4;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x80) != 0) {
      local_18 = local_8;
      local_8[0] = 0x15;
      local_4 = param_1;
      iStack_1c = 0xab3492;
      Thunk_ClassAppendTypedRecord();
      return;
    }
    *(undefined4 *)(iVar2 + 0x80) = 1;
    local_c = param_1;
    local_18 = (undefined1 *)0x0;
    iStack_1c = iVar2;
    (**(code **)(**(int **)(iVar2 + 8) + 0x1c))(&local_c,1);
    if (*(int *)(param_1 + 0x10) != 0) {
      Phys_BroadPhaseSetupTemps(&iStack_1c,1,iVar2);
    }
    pcVar3 = (char *)Class_GetPhaseBits(&local_c);
    if (*pcVar3 == '\0') {
      if ((*(char *)(iVar2 + 0xcf) != '\0') && (*(char *)(param_1 + 0xa8) != '\a')) {
        Obj_RegisterInListIfIdle();
      }
      Scene_NotifyChildren(iVar2,param_1);
    }
    piVar1 = (int *)(iVar2 + 0x80);
    *piVar1 = *piVar1 + -1;
    if (((*piVar1 == 0) && (*(int *)(iVar2 + 0x7c) != 0)) && (*(char *)(iVar2 + 0x88) == '\0')) {
      Obj_ResetFieldAndFlush();
    }
  }
  return;
}



// 00ab3530  Havok::hk_00ab3530

void Havok::hk_00ab3530(undefined4 param_1)

{
  int in_ECX;
  
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x2c))(param_1);
  Sim_DispatchGuardedStep();
  return;
}



// 00ab3560  Havok::hk_00ab3560

void Havok::hk_00ab3560(undefined4 param_1)

{
  int in_ECX;
  
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x30))(param_1);
  Sim_DispatchGuardedStep();
  return;
}



// 00ab3590  Thunk_VirtualCall34ThenDispatch

/* AI guess (low): Wrap_DispatchVirtual34 - vfunc 0x34 call then helper
   AI name (med): Virtual slot 0x34 call, then dispatch helper */

void Thunk_VirtualCall34ThenDispatch(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x34))(param_1,param_2);
  Sim_DispatchGuardedStep();
  return;
}



// 00ab35c0  Havok::hk_00ab35c0

void Havok::hk_00ab35c0(undefined4 param_1)

{
  int in_ECX;
  
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x38))(param_1);
  Sim_DispatchGuardedStep();
  return;
}



// 00ab35f0  Obj_DispatchOrQueue

/* AI name (med): calls direct handler or queues copied task */

void Obj_DispatchOrQueue(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  undefined1 local_c [8];
  undefined4 *local_4;
  
  if ((*(int *)(in_ECX + 8) == 0) || (*(int *)(*(int *)(in_ECX + 8) + 0x80) == 0)) {
    (**(code **)(*(int *)(in_ECX + 0xa0) + 0x34))(param_1,param_2);
    Sim_DispatchGuardedStep();
    return;
  }
  local_c[0] = 0x17;
  TlsGetValue(DAT_0195b754);
  local_4 = (undefined4 *)Alloc_FreeSized(0x20,4);
  *local_4 = *param_1;
  local_4[1] = param_1[1];
  local_4[2] = param_1[2];
  local_4[3] = param_1[3];
  local_4[4] = *param_2;
  local_4[5] = param_2[1];
  local_4[6] = param_2[2];
  local_4[7] = param_2[3];
  Thunk_ClassAppendTypedRecord(local_c);
  return;
}



// 00ab36b0  Obj_QueueDeferredCommand

/* AI name (med): queues command in TLS block or calls fallback */

void Obj_QueueDeferredCommand(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  undefined1 local_c [8];
  undefined4 *local_4;
  
  if ((*(int *)(in_ECX + 8) == 0) || (*(int *)(*(int *)(in_ECX + 8) + 0x80) == 0)) {
    Obj_RegisterInListIfIdle();
                    /* WARNING: Could not recover jumptable at 0x00ab3751. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(in_ECX + 0xa0) + 0x48))();
    return;
  }
  local_c[0] = 0x1b;
  TlsGetValue(DAT_0195b754);
  local_4 = (undefined4 *)Alloc_FreeSized(0x20,4);
  *local_4 = *param_2;
  local_4[1] = param_2[1];
  local_4[2] = param_2[2];
  local_4[3] = param_2[3];
  local_4[4] = *param_1;
  local_4[5] = param_1[1];
  local_4[6] = param_1[2];
  local_4[7] = param_1[3];
  Thunk_ClassAppendTypedRecord(local_c);
  return;
}



// 00ab3760  State_DispatchOnType

/* AI guess (low): State_DispatchOnType - Switch on state type calls virtual handlers for several
   codes
   AI name (med): Switches on child type, calls virtual handlers by code */

void State_DispatchOnType(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x10);
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[3];
    if (iVar2 == 10) {
      (**(code **)(piVar1[4] + 4))();
    }
    if ((*(char *)(in_ECX + 0xa8) != '\a') && ((iVar2 == 0x1b || (iVar2 == 0x13)))) {
      piVar3 = (int *)(**(code **)(*piVar1 + 0x10))();
      (**(code **)(*piVar3 + 4))();
    }
    if (iVar2 == 2) {
      (**(code **)(*(int *)(*(int *)(in_ECX + 0x10) + 0x10) + 4))();
    }
    if ((*(char *)(in_ECX + 0xa8) != '\a') && (iVar2 == 0xb)) {
                    /* WARNING: Could not recover jumptable at 0x00ab37d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(piVar1[4] + 4))();
      return;
    }
  }
  return;
}



// 00ab37e0  hkRigidBody::vf05

int * hkRigidBody::vf05(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 *puVar4;
  int local_d4;
  undefined1 local_d0 [204];
  
  Config_InitDefaults();
  Havok::hk_00ab3270(local_d0);
  TlsGetValue(DAT_0195b754);
  iVar1 = Alloc_FreeSized(0x200,0x2b);
  *(undefined2 *)(iVar1 + 4) = 0x200;
  piVar2 = (int *)ctor_dtor(local_d0);
  puVar4 = (undefined4 *)(in_ECX + 0xa0);
  puVar3 = (undefined4 *)((int)puVar4 + (8 - in_ECX) + (int)piVar2);
  local_d4 = 0x13;
  do {
    puVar3[-2] = *puVar4;
    puVar3[-1] = puVar4[1];
    *puVar3 = *(undefined4 *)((in_ECX - (int)piVar2) + (int)puVar3);
    puVar3[1] = puVar4[3];
    puVar4 = puVar4 + 4;
    puVar3 = puVar3 + 4;
    local_d4 = local_d4 + -1;
  } while (local_d4 != 0);
  if (*(int *)(in_ECX + 0x1c0) != 0) {
    TlsGetValue(DAT_0195b754);
    puVar3 = (undefined4 *)Alloc_FreeSized(0x130,0x2c);
    *(undefined2 *)(puVar3 + 1) = 0x130;
    *(undefined2 *)((int)puVar3 + 6) = 1;
    puVar3[0x48] = 0;
    *puVar3 = hkMaxSizeMotion::vftable;
    piVar2[0x70] = (int)puVar3;
    puVar4 = *(undefined4 **)(in_ECX + 0x1c0);
    puVar3 = puVar3 + 2;
    iVar1 = 0x13;
    do {
      puVar3[-2] = *puVar4;
      puVar3[-1] = puVar4[1];
      *puVar3 = puVar4[2];
      puVar3[1] = puVar4[3];
      puVar3 = puVar3 + 4;
      puVar4 = puVar4 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = (**(code **)(*piVar2 + 0xc))();
  piVar2[6] = iVar1;
  Vec_ResizeCopy16(in_ECX);
  piVar2[0x12] = *(int *)(in_ECX + 0x48);
  piVar2[3] = *(int *)(in_ECX + 0xc);
  return piVar2;
}



// 00ab3bc0  hkSphereMotion::ctor_dtor

void hkSphereMotion::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  hkMotion::ctor_dtor(param_1,param_2,0);
  *in_ECX = vftable;
  *(undefined1 *)(in_ECX + 2) = 2;
  return;
}



// 00ab3bf0  hkStabilizedSphereMotion::ctor_dtor

void hkStabilizedSphereMotion::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  hkMotion::ctor_dtor(param_1,param_2,0);
  *in_ECX = vftable;
  *(undefined1 *)(in_ECX + 2) = 3;
  return;
}



// 00ab3d10  hkKeyframedRigidMotion::vf00

void hkKeyframedRigidMotion::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x2c);
  }
  return;
}



// 00ab3d70  hkMaxSizeMotion::vf00

void hkMaxSizeMotion::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x2c);
  }
  return;
}



// 00ab3da0  hkRigidBody::vf00

void hkRigidBody::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  hkEntity::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2b);
  }
  return;
}



// 00ab3e10  hkPulleyConstraintData::vf0A

void hkPulleyConstraintData::vf0A(undefined4 param_1)

{
  int in_ECX;
  
  Havok::hk_00ad2d20(in_ECX + 0x10,0x70,param_1);
  return;
}



// 00ab3e30  hkPulleyConstraintData::vf04

void hkPulleyConstraintData::vf04(char param_1,undefined4 *param_2)

{
  if (param_1 == '\0') {
    param_2[1] = 0;
    *param_2 = 0;
    return;
  }
  param_2[1] = 1;
  *param_2 = 8;
  return;
}



// 00ab3e60  hkPulleyConstraintData::vf02

void hkPulleyConstraintData::vf02(undefined1 *param_1)

{
  int in_ECX;
  
  if ((0.0 < *(float *)(in_ECX + 0x70)) && (0.0 < *(float *)(in_ECX + 0x74))) {
    *param_1 = 1;
    return;
  }
  *param_1 = 0;
  return;
}



// 00ab3e90  hkPulleyConstraintData::vf03

undefined4 hkPulleyConstraintData::vf03(void)

{
  return 0xf;
}



// 00ab3fa0  hkPulleyConstraintData::vf00

void hkPulleyConstraintData::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2a);
  }
  return;
}



// 00ab4070  hkPrismaticConstraintData::vf0A

void hkPrismaticConstraintData::vf0A(undefined4 param_1)

{
  int in_ECX;
  
  Havok::hk_00ad2d20(in_ECX + 0x10,0xc0,param_1);
  return;
}



// 00ab4090  hkPrismaticConstraintData::vf04

void hkPrismaticConstraintData::vf04(undefined4 param_1,undefined4 *param_2)

{
  param_2[1] = 8;
  *param_2 = 0x48;
  return;
}



// 00ab40b0  hkPrismaticConstraintData::vf03

undefined4 hkPrismaticConstraintData::vf03(void)

{
  return 6;
}



// 00ab40c0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[0x2b];
  *in_ECX = hkPrismaticConstraintData::vftable;
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *in_ECX = vftable;
  return;
}



// 00ab4420  hkPrismaticConstraintData::vf02

void hkPrismaticConstraintData::vf02(undefined1 *param_1)

{
  char *pcVar1;
  int in_ECX;
  undefined1 local_2;
  undefined1 local_1;
  
  pcVar1 = (char *)Havok::hk_00b42680(&local_2,0x3a83126f);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)Havok::hk_00b42680(&local_1,0x3a83126f);
    if ((*pcVar1 != '\0') && (*(float *)(in_ECX + 200) <= *(float *)(in_ECX + 0xcc))) {
      *param_1 = 1;
      return;
    }
  }
  *param_1 = 0;
  return;
}



// 00ab4500  hkPrismaticConstraintData::ctor_dtor

void hkPrismaticConstraintData::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = 0;
  *in_ECX = vftable;
  Havok::hk_00ab4bc0();
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[8] = 0x3f800000;
  in_ECX[0xd] = 0x3f800000;
  in_ECX[0x12] = 0x3f800000;
  in_ECX[0x17] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x18] = 0x3f800000;
  in_ECX[0x1d] = 0x3f800000;
  in_ECX[0x22] = 0x3f800000;
  in_ECX[0x27] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x24] = 0;
  *(undefined1 *)((int)in_ECX + 0xc6) = 0;
  *(undefined1 *)((int)in_ECX + 0xb3) = 0;
  in_ECX[0x32] = 0xff7fffee;
  in_ECX[0x33] = 0x7f7fffee;
  in_ECX[0x2d] = 0;
  *(undefined1 *)((int)in_ECX + 0xa2) = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x2a] = 0;
  *(undefined1 *)((int)in_ECX + 0xa3) = 0;
  *(undefined1 *)((int)in_ECX + 0xba) = 0;
  *(undefined2 *)(in_ECX + 0x29) = 0x40;
  *(undefined2 *)((int)in_ECX + 0xa6) = 0x44;
  *(undefined1 *)((int)in_ECX + 0xbb) = 3;
  *(undefined1 *)((int)in_ECX + 0xbe) = 1;
  *(undefined1 *)((int)in_ECX + 0xc2) = 2;
  return;
}



// 00ab4630  Basis_BuildFromNormal

/* AI name (med): normalizes vector, builds orthonormal basis */

void Basis_BuildFromNormal(float *param_1,float *param_2,undefined4 param_3,float *param_4)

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
  float *pfVar11;
  int in_ECX;
  float *pfVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  float10 fVar16;
  float local_7c;
  float local_70 [4];
  float afStack_60 [10];
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  local_70[0] = *param_4;
  local_70[1] = param_4[1];
  local_70[2] = param_4[2];
  local_70[3] = param_4[3];
  if (local_70[2] * local_70[2] + local_70[0] * local_70[0] + local_70[1] * local_70[1] == 0.0) {
    local_7c = 0.0;
  }
  else {
    fVar16 = (float10)_CIsqrt();
    local_7c = 1.0 / (float)fVar16;
  }
  local_70[0] = local_7c * local_70[0];
  local_70[1] = local_7c * local_70[1];
  local_70[2] = local_7c * local_70[2];
  local_70[3] = local_7c * local_70[3];
  fVar1 = ABS(local_70[0]);
  fVar2 = ABS(local_70[1]);
  bVar15 = fVar1 <= fVar2;
  if (bVar15) {
    local_7c = fVar1;
  }
  else {
    local_7c = fVar2;
  }
  uVar13 = 2;
  if (ABS(local_70[2]) < local_7c) {
    uVar13 = (uint)(fVar2 < fVar1);
  }
  afStack_60[3] = 0.0;
  afStack_60[2] = 0.0;
  afStack_60[1] = 0.0;
  afStack_60[0] = 0.0;
  afStack_60[bVar15] = local_70[uVar13];
  afStack_60[uVar13] = -local_70[bVar15];
  if (afStack_60[2] * afStack_60[2] + afStack_60[0] * afStack_60[0] + afStack_60[1] * afStack_60[1]
      == 0.0) {
    local_7c = 0.0;
  }
  else {
    fVar16 = (float10)_CIsqrt();
    local_7c = 1.0 / (float)fVar16;
  }
  iVar14 = 2;
  afStack_60[0] = local_7c * afStack_60[0];
  afStack_60[1] = afStack_60[1] * local_7c;
  afStack_60[2] = afStack_60[2] * local_7c;
  afStack_60[3] = local_7c * afStack_60[3];
  afStack_60[4] = afStack_60[2] * local_70[1] - local_70[2] * afStack_60[1];
  afStack_60[5] = local_70[2] * afStack_60[0] - local_70[0] * afStack_60[2];
  afStack_60[6] = afStack_60[1] * local_70[0] - local_70[1] * afStack_60[0];
  afStack_60[7] = 0.0;
  afStack_60[8] = *param_1;
  afStack_60[9] = param_1[1];
  fVar1 = param_1[2];
  fVar2 = param_1[4];
  fVar3 = param_1[5];
  fVar4 = param_1[6];
  fVar5 = param_1[8];
  fVar6 = param_1[9];
  fVar7 = param_1[10];
  pfVar11 = (float *)(in_ECX + 0x48);
  pfVar12 = afStack_60 + 6;
  while( true ) {
    fVar8 = pfVar12[-2];
    iVar14 = iVar14 + -1;
    fVar9 = pfVar12[-1];
    fVar10 = *pfVar12;
    pfVar11[-2] = fVar9 * afStack_60[9] + fVar8 * afStack_60[8] + fVar10 * fVar1;
    pfVar11[-1] = fVar4 * fVar10 + fVar2 * fVar8 + fVar3 * fVar9;
    *pfVar11 = fVar9 * fVar6 + fVar5 * fVar8 + fVar7 * fVar10;
    pfVar11[1] = 0.0;
    if (iVar14 < 0) break;
    pfVar11 = pfVar11 + -4;
    pfVar12 = pfVar12 + -4;
  }
  afStack_60[8] = *param_2;
  iVar14 = 2;
  afStack_60[9] = param_2[1];
  fStack_38 = param_2[2];
  fStack_30 = param_2[4];
  fStack_2c = param_2[5];
  fStack_28 = param_2[6];
  fStack_20 = param_2[8];
  fStack_1c = param_2[9];
  fStack_18 = param_2[10];
  pfVar11 = (float *)(in_ECX + 0x88);
  pfVar12 = afStack_60 + 6;
  while( true ) {
    fVar1 = pfVar12[-2];
    iVar14 = iVar14 + -1;
    fVar2 = pfVar12[-1];
    fVar3 = *pfVar12;
    pfVar11[-2] = fVar2 * afStack_60[9] + fVar1 * afStack_60[8] + fVar3 * fStack_38;
    pfVar11[-1] = fStack_28 * fVar3 + fStack_30 * fVar1 + fStack_2c * fVar2;
    *pfVar11 = fVar3 * fStack_18 + fStack_1c * fVar2 + fStack_20 * fVar1;
    pfVar11[1] = 0.0;
    if (iVar14 < 0) break;
    pfVar11 = pfVar11 + -4;
    pfVar12 = pfVar12 + -4;
  }
  Vec3_TransformPoint(param_1,param_3);
  Vec3_TransformPoint(param_2,param_3);
  return;
}



// 00ab4ac0  Mat3_TransformArrayBackward

/* AI name (med): Transforms 16-byte element array backward by 3x3 matrix */

void Mat3_TransformArrayBackward(float *param_1,int param_2,int param_3,int param_4)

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
  float fVar12;
  float *pfVar13;
  undefined4 *puVar14;
  
  fVar1 = *param_1;
  param_3 = param_3 + -1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[4];
  fVar5 = param_1[5];
  fVar6 = param_1[6];
  fVar7 = param_1[8];
  fVar8 = param_1[9];
  fVar9 = param_1[10];
  pfVar13 = (float *)(param_3 * 0x10 + 8 + param_2);
  puVar14 = (undefined4 *)(param_3 * 0x10 + 0xc + param_4);
  do {
    fVar10 = pfVar13[-2];
    param_3 = param_3 + -1;
    fVar11 = pfVar13[-1];
    fVar12 = *pfVar13;
    puVar14[-3] = fVar12 * fVar3 + fVar11 * fVar2 + fVar10 * fVar1;
    puVar14[-2] = fVar6 * fVar12 + fVar4 * fVar10 + fVar5 * fVar11;
    *(float *)((param_4 - param_2) + 0x10 + (int)(pfVar13 + -4)) =
         fVar12 * fVar9 + fVar7 * fVar10 + fVar8 * fVar11;
    *puVar14 = 0;
    pfVar13 = pfVar13 + -4;
    puVar14 = puVar14 + -4;
  } while (-1 < param_3);
  return;
}



// 00ab4bc0  Havok::hk_00ab4bc0

void Havok::hk_00ab4bc0(void)

{
  undefined2 *in_ECX;
  
  *in_ECX = 2;
  in_ECX[0x48] = 0xb;
  *(undefined1 *)(in_ECX + 0x49) = 1;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  in_ECX[0x50] = 10;
  *(undefined1 *)(in_ECX + 0x51) = 1;
  in_ECX[0x54] = 0xd;
  in_ECX[0x56] = 7;
  in_ECX[0x58] = 7;
  in_ECX[0x5a] = 9;
  return;
}



// 00ab4c50  hkPrismaticConstraintData::vf00

void hkPrismaticConstraintData::vf00(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[0x2b];
  *in_ECX = vftable;
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2a);
  }
  return;
}



// 00ab4d10  hkPoweredChainData::vf03

undefined4 hkPoweredChainData::vf03(void)

{
  return 0x66;
}



// 00ab4d20  Havok::hk_00ab4d20

void Havok::hk_00ab4d20(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_EAX;
  float *in_ECX;
  
  fVar2 = *in_EAX * param_1[2] - *param_1 * in_EAX[2];
  fVar3 = in_EAX[1] * *param_1 - param_1[1] * *in_EAX;
  *in_ECX = param_1[1] * in_EAX[2] - in_EAX[1] * param_1[2];
  in_ECX[1] = fVar2;
  in_ECX[2] = fVar3;
  in_ECX[3] = 0.0;
  fVar1 = in_EAX[3];
  *in_ECX = *in_ECX + fVar1 * *param_1;
  in_ECX[1] = param_1[1] * fVar1 + fVar2;
  in_ECX[2] = fVar1 * param_1[2] + fVar3;
  in_ECX[3] = param_1[3] * fVar1 + 0.0;
  fVar1 = param_1[3];
  *in_ECX = *in_ECX - fVar1 * *in_EAX;
  in_ECX[1] = in_ECX[1] - in_EAX[1] * fVar1;
  in_ECX[2] = in_ECX[2] - fVar1 * in_EAX[2];
  in_ECX[3] = in_ECX[3] - in_EAX[3] * fVar1;
  fVar1 = *in_ECX + *in_ECX;
  *in_ECX = fVar1;
  fVar2 = in_ECX[1] + in_ECX[1];
  in_ECX[1] = fVar2;
  fVar3 = in_ECX[2] + in_ECX[2];
  in_ECX[2] = fVar3;
  fVar4 = in_ECX[3] + in_ECX[3];
  in_ECX[3] = fVar4;
  if (param_1[3] * in_EAX[3] + param_1[2] * in_EAX[2] + param_1[1] * in_EAX[1] + *param_1 * *in_EAX
      < 0.0) {
    *in_ECX = -fVar1;
    in_ECX[1] = -fVar2;
    in_ECX[2] = -fVar3;
    in_ECX[3] = -fVar4;
    return;
  }
  return;
}



// 00ab4e80  hkPoweredChainData::vf0A

void hkPoweredChainData::vf0A(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  
  param_1[4] = in_ECX + 0xc;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = 0;
  param_1[1] = 0x10;
  param_1[5] = 0xc;
  iVar1 = *(int *)(in_ECX + 0x1c) * 6;
  param_1[1] = (*(int *)(in_ECX + 0x1c) * 0x534 + 0x53U & 0xfffffff0) + 0x10;
  param_1[2] = iVar1;
  param_1[3] = iVar1;
  return;
}



// 00ab4ed0  hkPoweredChainData::vf04

void hkPoweredChainData::vf04(undefined4 param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x1c);
  param_2[1] = iVar1 * 6;
  *param_2 = (iVar1 + 3U & 0xfffffffc) + iVar1 * 0x40;
  return;
}



// 00ab4f70  Havok_PushContactRecord

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Appends 0x50-byte contact record with refcount bumps */

void Havok_PushContactRecord
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int param_5,
               int param_6)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(uint *)(in_ECX + 0x1c) == (*(uint *)(in_ECX + 0x20) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x18),0x50);
  }
  iVar1 = *(int *)(in_ECX + 0x1c);
  *(int *)(in_ECX + 0x1c) = iVar1 + 1;
  puVar2 = (undefined4 *)(iVar1 * 0x50 + *(int *)(in_ECX + 0x18));
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  puVar2[2] = param_1[2];
  puVar2[3] = param_1[3];
  puVar2[4] = *param_2;
  puVar2[5] = param_2[1];
  puVar2[6] = param_2[2];
  puVar2[7] = param_2[3];
  puVar2[8] = *param_3;
  puVar2[9] = param_3[1];
  puVar2[10] = param_3[2];
  puVar2[0xb] = param_3[3];
  puVar2[0x10] = param_4;
  if (*(short *)(param_4 + 4) != 0) {
    *(short *)(param_4 + 6) = *(short *)(param_4 + 6) + 1;
  }
  puVar2[0x11] = param_5;
  if (*(short *)(param_5 + 4) != 0) {
    *(short *)(param_5 + 6) = *(short *)(param_5 + 6) + 1;
  }
  puVar2[0x12] = param_6;
  if (*(short *)(param_6 + 4) != 0) {
    *(short *)(param_6 + 6) = *(short *)(param_6 + 6) + 1;
  }
  *(undefined1 *)(puVar2 + 0x13) = 0;
  puVar2[0xc] = _DAT_01164250;
  puVar2[0xd] = _DAT_01164254;
  puVar2[0xe] = _DAT_01164258;
  puVar2[0xf] = _DAT_0116425c;
  return;
}



// 00ab50a0  hkPoweredChainData::ctor_dtor

void hkPoweredChainData::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = 0;
  *in_ECX = vftable;
  *(undefined2 *)(in_ECX + 3) = 1;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0x80000000;
  in_ECX[9] = 0x3f19999a;
  in_ECX[10] = 0x3f800000;
  in_ECX[0xb] = 0x324ccccd;
  in_ECX[0xd] = 0x324ccccd;
  in_ECX[0xc] = 0x3f800000;
  in_ECX[0xe] = 0x3f800000;
  in_ECX[0xf] = 0x3dcccccd;
  Obj_SetCallbackVtable(in_ECX);
  return;
}



// 00ab5100  hkPoweredChainData::ctor_dtor

void hkPoweredChainData::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  Obj_SetCallbackVtable(in_ECX[5]);
  Obj_SetCallbackVtable(in_ECX);
  return;
}



// 00ab5130  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  *in_ECX = hkPoweredChainData::vftable;
  local_4 = 0;
  if (0 < (int)in_ECX[7]) {
    iVar4 = 0x40;
    do {
      iVar3 = 3;
      iVar5 = iVar4;
      do {
        if (((*(int *)(in_ECX[6] + iVar5) != 0) &&
            (puVar1 = *(undefined4 **)(in_ECX[6] + iVar5), *(short *)(puVar1 + 1) != 0)) &&
           (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
           *(short *)((int)puVar1 + 6) == 0)) {
          (**(code **)*puVar1)(1);
        }
        iVar5 = iVar5 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      local_4 = local_4 + 1;
      iVar4 = iVar4 + 0x50;
    } while (local_4 < (int)in_ECX[7]);
  }
  uVar2 = in_ECX[8];
  if (-1 < (int)uVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[6],((uVar2 & 0x3fffffff) + uVar2 * 4) * 0x10,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00ab51e0  hkPoweredChainData::ctor_dtor

void hkPoweredChainData::ctor_dtor(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *(undefined2 *)((int)param_1 + 6) = 1;
    *param_1 = vftable;
    Obj_SetCallbackVtable(param_1[5]);
    Obj_SetCallbackVtable(param_1);
  }
  return;
}



// 00ab5210  hkPoweredChainData::ctor_dtor

undefined ** hkPoweredChainData::ctor_dtor(void)

{
  undefined **local_50;
  undefined2 local_4a;
  undefined4 local_3c;
  
  local_4a = 1;
  local_50 = vftable;
  Obj_SetCallbackVtable(local_3c);
  Obj_SetCallbackVtable(&local_50);
  return local_50;
}



// 00ab5250  hkPoweredChainData::vf07

void hkPoweredChainData::vf07(float *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int *in_ECX;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int local_a94;
  int local_a90;
  int local_a8c;
  int local_a88;
  int local_a84;
  int local_a80;
  int local_a74;
  undefined4 local_a70;
  undefined4 local_a6c;
  undefined4 local_a68;
  undefined4 local_a64;
  int local_a54;
  float local_a50 [4];
  float local_a40;
  float local_a3c;
  float local_a38;
  float local_a34;
  int local_a24;
  undefined4 local_a20;
  undefined4 local_a1c;
  undefined4 local_a18;
  undefined4 local_a14;
  float local_a10 [4];
  undefined4 local_a00;
  undefined4 local_9fc;
  undefined4 local_9f8;
  undefined4 local_9f4;
  int iStack_9ec;
  undefined1 auStack_9e8 [4];
  float *pfStack_9e4;
  undefined4 uStack_9e0;
  undefined4 uStack_9dc;
  undefined4 uStack_9d8;
  undefined4 uStack_9d4;
  int local_9d0;
  int local_9cc;
  int local_9c8;
  int local_9c4;
  float local_9c0;
  float local_9bc;
  float local_9b8;
  undefined4 local_9b4;
  undefined4 local_9b0;
  undefined4 local_9ac;
  undefined4 local_9a8;
  undefined4 local_9a4;
  float local_9a0;
  float local_99c;
  float local_998;
  undefined4 local_994;
  int local_990 [7];
  undefined1 *puStack_974;
  int iStack_970;
  undefined1 *puStack_96c;
  undefined4 uStack_968;
  int iStack_964;
  int iStack_960;
  float fStack_948;
  float fStack_944;
  float fStack_940;
  float fStack_93c;
  float fStack_938;
  float fStack_934;
  float local_930 [7];
  float local_914;
  undefined4 local_910;
  int local_900;
  int local_8fc;
  float *local_8f8;
  float *local_8f4;
  undefined4 local_8e8;
  undefined4 local_8e4;
  undefined1 *local_8d0;
  uint local_8cc;
  uint local_8c8;
  undefined1 local_8c4 [164];
  undefined1 *local_820;
  int local_81c;
  int local_818;
  undefined1 local_814 [2064];
  
  Havok::hk_00be5e70(param_1,param_2,param_1[0x13],8);
  pfVar12 = param_1;
  pfVar13 = local_930;
  for (iVar11 = 0x18; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar13 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    pfVar13 = pfVar13 + 1;
  }
  local_8d0 = local_8c4;
  fVar4 = param_1[0x12];
  local_8e8 = 0;
  local_8e4 = 0;
  local_8cc = 0;
  local_8c8 = 0x80000020;
  iVar15 = (int)param_1[0xc] - *(int *)(*(int *)((int)fVar4 + 0x14) + 100);
  iVar11 = *(int *)((int)fVar4 + 0x30) + -1;
  local_820 = local_814;
  local_81c = 0;
  local_818 = -0x7fffffe0;
  if (0x20 < iVar11) {
    iVar16 = 0x40;
    if (0x3f < iVar11) {
      iVar16 = iVar11;
    }
    Buffer_ReallocWithCopy(&local_820,iVar16,0x40);
  }
  iVar16 = **(int **)((int)fVar4 + 0x2c);
  local_8fc = *(int *)(iVar16 + 100) + iVar15;
  *(int *)(local_8d0 + local_8cc * 4) = local_8fc - iVar15;
  local_910 = 0x3f800000;
  local_8cc = local_8cc + 1;
  local_8f4 = (float *)(iVar16 + 0xb0);
  local_914 = local_930[2];
  local_81c = iVar11;
  local_a24 = Havok::hk_00be1500(*param_2);
  local_a74 = Havok::hk_00be1510(*param_2,iVar11);
  local_a88 = 0;
  if (0 < iVar11) {
    local_a84 = 0;
    local_a54 = 0x18;
    do {
      local_8f8 = local_8f4;
      local_900 = local_8fc;
      iVar16 = *(int *)(*(int *)((int)fVar4 + 0x2c) + 4 + local_a88 * 4);
      local_8fc = *(int *)(iVar16 + 100) + iVar15;
      iVar10 = local_8fc - iVar15;
      if (local_8cc == (local_8c8 & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(&local_8d0,4);
      }
      *(int *)(local_8d0 + local_8cc * 4) = iVar10;
      local_8cc = local_8cc + 1;
      local_8f4 = (float *)(iVar16 + 0xb0);
      fVar1 = *(float *)(in_ECX[6] + local_a84);
      iVar10 = in_ECX[6] + local_a84;
      fVar2 = *(float *)(iVar10 + 4);
      fVar3 = *(float *)(iVar10 + 8);
      local_9c0 = fVar2 * local_8f8[4] + fVar1 * *local_8f8 + fVar3 * local_8f8[8] + local_8f8[0xc];
      local_9bc = local_8f8[9] * fVar3 + local_8f8[1] * fVar1 + local_8f8[5] * fVar2 +
                  local_8f8[0xd];
      local_9b8 = fVar3 * local_8f8[10] + local_8f8[6] * fVar2 + local_8f8[2] * fVar1 +
                  local_8f8[0xe];
      local_9b4 = 0;
      fVar1 = *(float *)(iVar10 + 0x10);
      fVar2 = *(float *)(iVar10 + 0x14);
      fVar3 = *(float *)(iVar10 + 0x18);
      local_9a0 = fVar1 * *local_8f4 + fVar2 * *(float *)(iVar16 + 0xc0) +
                  fVar3 * *(float *)(iVar16 + 0xd0) + *(float *)(iVar16 + 0xe0);
      local_99c = *(float *)(iVar16 + 0xd4) * fVar3 +
                  *(float *)(iVar16 + 0xb4) * fVar1 + *(float *)(iVar16 + 0xc4) * fVar2 +
                  *(float *)(iVar16 + 0xe4);
      local_998 = fVar1 * *(float *)(iVar16 + 0xb8) + *(float *)(iVar16 + 200) * fVar2 +
                  *(float *)(iVar16 + 0xd8) * fVar3 + *(float *)(iVar16 + 0xe8);
      local_994 = 0;
      Havok::hk_00bdf530(local_930);
      iVar16 = local_a24;
      Havok::hk_00be0fa0(&local_9c0,&local_9a0,in_ECX[0xf],local_930,local_a24);
      local_a24 = iVar16 + 0x90;
      Thunk_MatToQuaternion_00b3d6e0(local_8f8);
      Thunk_MatToQuaternion_00b3d6e0(local_8f4);
      uVar8 = local_a14;
      uVar7 = local_a18;
      uVar6 = local_a1c;
      uVar5 = local_a20;
      if (*(char *)(in_ECX[6] + 0x4c + local_a84) != '\0') {
        local_a20 = local_a70;
        local_a00 = uVar5;
        local_a1c = local_a6c;
        local_9fc = uVar6;
        local_a18 = local_a68;
        local_9f8 = uVar7;
        local_a14 = local_a64;
        local_9f4 = uVar8;
        local_a70 = uVar5;
        local_a6c = uVar6;
        local_a68 = uVar7;
        local_a64 = uVar8;
      }
      Quat_Multiply(&local_a70,in_ECX[6] + local_a84 + 0x30);
      local_a70 = local_9b0;
      local_a6c = local_9ac;
      pfVar12 = (float *)(in_ECX[6] + 0x20 + local_a84);
      local_a68 = local_9a8;
      local_a64 = local_9a4;
      pfVar13 = (float *)((local_a88 + in_ECX[7] * 3) * 0x10 + (in_ECX[7] + 3U & 0xfffffffc) +
                         (int)param_1[0x13]);
      local_a40 = *pfVar13;
      local_a3c = pfVar13[1];
      local_a38 = pfVar13[2];
      local_a34 = pfVar13[3];
      if (local_a34 * local_a34 +
          local_a38 * local_a38 + local_a40 * local_a40 + local_a3c * local_a3c == 0.0) {
        local_a40 = *pfVar12;
        local_a3c = pfVar12[1];
        local_a38 = pfVar12[2];
        local_a34 = pfVar12[3];
      }
      Quat_Multiply(&local_a20,pfVar12);
      Quat_Multiply(&local_a20,&local_a40);
      *pfVar13 = *pfVar12;
      pfVar13[1] = pfVar12[1];
      pfVar13[2] = pfVar12[2];
      pfVar13[3] = pfVar12[3];
      Havok::hk_00ab4d20(&local_a70);
      Havok::hk_00ab4d20(&local_a70);
      local_a50[0] = local_a50[0] - local_a10[0];
      local_a50[1] = local_a50[1] - local_a10[1];
      local_a50[2] = local_a50[2] - local_a10[2];
      local_a50[3] = local_a50[3] - local_a10[3];
      if (*(char *)(in_ECX[6] + 0x4c + local_a84) != '\0') {
        local_a50[0] = -local_a50[0];
        local_a50[1] = -local_a50[1];
        local_a50[2] = -local_a50[2];
        local_a10[0] = -local_a10[0];
        local_a10[1] = -local_a10[1];
        local_a10[2] = -local_a10[2];
      }
      Math_QuaternionToMatrix(&local_a70);
      local_a90 = local_a84 + 0x40;
      local_a94 = local_a88 << 6;
      local_a8c = local_a54;
      piVar14 = local_990;
      iVar16 = 0;
      do {
        local_9cc = piVar14[1];
        local_9d0 = *piVar14;
        local_9c8 = piVar14[2];
        local_9c4 = piVar14[3];
        iStack_9ec = (**(code **)(*in_ECX + 0x14))
                               (*(undefined4 *)(*(int *)((int)fVar4 + 0x28) + 0x1c));
        uStack_9e0 = 0;
        uStack_9dc = 0;
        Constraint_ComputeEffectiveMass(&local_9d0,local_930,local_a74,auStack_9e8);
        uStack_9d8 = *(undefined4 *)((int)local_a50 + iVar16);
        uStack_9d4 = *(undefined4 *)((int)local_a10 + iVar16);
        pfStack_9e4 = local_930;
        uStack_9e0 = *(undefined4 *)(iStack_9ec + local_a8c);
        uStack_9dc = *(undefined4 *)(iStack_9ec + 4 + local_a8c);
        Constraint_ComputeLimitValue(*(undefined4 *)(in_ECX[6] + local_a90),auStack_9e8,&fStack_948)
        ;
        pfVar12 = (float *)(local_820 + local_a94 + 4);
        *pfVar12 = local_930[1] * fStack_940;
        local_a8c = local_a8c + 8;
        local_a90 = local_a90 + 4;
        iVar16 = iVar16 + 4;
        local_a94 = local_a94 + 0x14;
        pfVar12[1] = fStack_93c * local_930[1];
        piVar14 = piVar14 + 4;
        pfVar12[2] = fStack_944;
        pfVar12[3] = fStack_938;
        pfVar12[4] = fStack_934;
        iVar10 = local_a74 + 0x20;
        *(float *)(local_a74 + 0x1c) = local_930[2] * fStack_948;
        local_a74 = iVar10;
      } while (iVar16 < 0xc);
      local_a84 = local_a84 + 0x50;
      local_a54 = local_a54 + 0x30;
      local_a88 = local_a88 + 1;
    } while (local_a88 < iVar11);
  }
  iStack_964 = in_ECX[7] * 0x30 + *(int *)(*(int *)((int)fVar4 + 0x28) + 0x1c);
  local_a80 = 0;
  if (0 < iVar11) {
    iVar16 = 0;
    do {
      local_820[iVar16] = *(undefined1 *)(local_a80 + iStack_964);
      local_a80 = local_a80 + 1;
      iVar16 = iVar16 + 0x40;
    } while (local_a80 < iVar11);
  }
  local_990[1] = in_ECX[9];
  local_990[2] = in_ECX[10];
  puStack_974 = local_8d0;
  local_990[3] = in_ECX[0xb];
  local_990[4] = in_ECX[0xc];
  puStack_96c = local_820;
  local_990[5] = in_ECX[0xd];
  iStack_960 = local_a74;
  local_990[6] = in_ECX[0xe];
  uStack_968 = 0;
  local_990[0] = iVar11;
  iStack_970 = iVar15;
  Havok::hk_00bef1c0(local_990,param_1,param_2);
  iVar11 = local_818;
  if (-1 < local_818) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_820,iVar11 << 6,0x15);
  }
  uVar9 = local_8c8;
  if (-1 < (int)local_8c8) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_8d0,uVar9 * 4,0x15);
  }
  return;
}



// 00ab5c60  Swap_Vec4

/* AI name (high): swaps two 16-byte values */

void Swap_Vec4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *param_2 = uVar1;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  return;
}



// 00ab5d50  Pool_AllocNext0x50

/* AI name (med): grows pool if full, returns next 0x50 slot */

int Pool_AllocNext0x50(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return iVar1 * 0x50 + *in_ECX;
}



// 00ab5df0  Heap_FreeTlsBlock64

/* AI guess (low): Tls_ReallocArrayFromCount - Calls helper sized by count shifted by six
   AI name (med): Reads TLS slot, frees block sized by index shifted six */

void Heap_FreeTlsBlock64(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 6,0x15);
  }
  return;
}



// 00ab5e80  Heap_FreeTlsBlock64B

/* AI guess (low): Tls_GetSlotAndCall - TlsGetValue then FUN_00a49ce0 call
   AI name (med): Identical copy of 00ab5df0 block free */

void Heap_FreeTlsBlock64B(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 6,0x15);
  }
  return;
}



// 00ab5eb0  Buffer_SetCountReserve

/* AI guess (low): Unk_Wrap_00ab5eb0 - Thin wrapper around one helper
   AI name (med): Sets count field, reallocates buffer when capacity short */

void Buffer_SetCountReserve(int param_1)

{
  int in_ECX;
  
  if ((int)(*(uint *)(in_ECX + 8) & 0x3fffffff) < param_1) {
    Buffer_ReallocWithCopy();
  }
  *(int *)(in_ECX + 4) = param_1;
  return;
}



// 00ab5ee0  hkPoweredChainData::vf02

void hkPoweredChainData::vf02(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00ab5ef0  hkPoweredChainData::vf05

undefined4 hkPoweredChainData::vf05(undefined4 param_1)

{
  return param_1;
}



// 00ab5f20  hkPoweredChainData::vf0B

undefined4 hkPoweredChainData::vf0B(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x1c);
}



// 00ab5f30  TLS_GetContextA

/* AI name (med): Reads TLS value then helper */

void TLS_GetContextA(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 6,0x15);
  }
  return;
}



// 00ab5f80  hkPoweredChainData::vf00

void hkPoweredChainData::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x2a);
  }
  return;
}



// 00ab6040  hkPositionConstraintMotor::vf02

void hkPositionConstraintMotor::vf02(void)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  TlsGetValue(DAT_0195b754);
  puVar3 = (undefined4 *)Alloc_FreeSized(0x24,0x2a);
  *puVar3 = hkConstraintMotor::vftable;
  *(undefined2 *)(puVar3 + 1) = 0x24;
  *(undefined2 *)((int)puVar3 + 6) = 1;
  uVar2 = *(undefined1 *)(in_ECX + 8);
  *puVar3 = hkLimitedForceConstraintMotor::vftable;
  *(undefined1 *)(puVar3 + 2) = uVar2;
  puVar3[3] = *(undefined4 *)(in_ECX + 0xc);
  uVar1 = *(undefined4 *)(in_ECX + 0x10);
  *puVar3 = vftable;
  puVar3[4] = uVar1;
  puVar3[5] = *(undefined4 *)(in_ECX + 0x14);
  puVar3[6] = *(undefined4 *)(in_ECX + 0x18);
  puVar3[7] = *(undefined4 *)(in_ECX + 0x1c);
  puVar3[8] = *(undefined4 *)(in_ECX + 0x20);
  return;
}



// 00ab60e0  hkPositionConstraintMotor::vf00

void hkPositionConstraintMotor::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2a);
  }
  return;
}



// 00ab61a0  hkPointToPlaneConstraintData::vf0A

void hkPointToPlaneConstraintData::vf0A(undefined4 param_1)

{
  int in_ECX;
  
  Havok::hk_00ad2d20(in_ECX + 0x10,0x94,param_1);
  return;
}



// 00ab61c0  hkPointToPlaneConstraintData::vf04

void hkPointToPlaneConstraintData::vf04(char param_1,undefined4 *param_2)

{
  if (param_1 == '\0') {
    param_2[1] = 0;
    *param_2 = 0;
    return;
  }
  param_2[1] = 1;
  *param_2 = 8;
  return;
}



// 00ab61f0  hkPointToPlaneConstraintData::vf03

undefined4 hkPointToPlaneConstraintData::vf03(void)

{
  return 0xe;
}



// 00ab6200  Math_BuildOrthonormalBasis

/* AI guess (low): Math_BuildBasisFromAxis - builds orthonormal basis from axis vectors
   AI name (med): Transforms axis vectors, builds orthonormal basis, zeroes matrix */

uint Math_BuildOrthonormalBasis
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int in_ECX;
  float fVar9;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  bool bVar14;
  float10 fVar15;
  float local_24;
  float local_20;
  
  Vec3_TransformPoint(param_1,param_3);
  Vec3_TransformPoint(param_2,param_3);
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  iVar12 = in_ECX + 0x60;
  *(undefined4 *)(in_ECX + 0x20) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x34) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x48) = 0x3f800000;
  uVar11 = (uint)*(byte *)(in_ECX + 0xa2);
  pfVar1 = (float *)(uVar11 * 0x10 + iVar12);
  Vec3_CopyFloats(param_2,param_4);
  local_24 = ABS(*pfVar1);
  pfVar13 = (float *)(iVar12 + ((uVar11 + 1) % 3) * 0x10);
  bVar14 = local_24 <= ABS(pfVar1[1]);
  if (!bVar14) {
    local_24 = ABS(pfVar1[1]);
  }
  local_20 = (float)(uint)!bVar14;
  fVar9 = (float)2;
  if (ABS(pfVar1[2]) < local_24) {
    fVar9 = local_20;
  }
  pfVar13[3] = 0.0;
  pfVar13[2] = 0.0;
  pfVar13[1] = 0.0;
  *pfVar13 = 0.0;
  pfVar13[bVar14] = pfVar1[(int)fVar9];
  pfVar13[(int)fVar9] = -pfVar1[bVar14];
  if (pfVar13[2] * pfVar13[2] + *pfVar13 * *pfVar13 + pfVar13[1] * pfVar13[1] == 0.0) {
    local_20 = 0.0;
  }
  else {
    fVar15 = (float10)_CIsqrt();
    local_20 = 1.0 / (float)fVar15;
  }
  *pfVar13 = local_20 * *pfVar13;
  pfVar13[1] = pfVar13[1] * local_20;
  pfVar13[2] = pfVar13[2] * local_20;
  pfVar13[3] = local_20 * pfVar13[3];
  fVar9 = pfVar1[2];
  fVar2 = *pfVar13;
  fVar3 = *pfVar1;
  fVar4 = pfVar13[2];
  pfVar10 = (float *)(((uVar11 + 2) % 3) * 0x10 + iVar12);
  fVar5 = *pfVar1;
  fVar6 = pfVar13[1];
  fVar7 = pfVar1[1];
  fVar8 = *pfVar13;
  *pfVar10 = pfVar13[2] * pfVar1[1] - pfVar1[2] * pfVar13[1];
  pfVar10[1] = fVar9 * fVar2 - fVar3 * fVar4;
  pfVar10[2] = fVar5 * fVar6 - fVar7 * fVar8;
  pfVar10[3] = 0.0;
  return (uVar11 + 2) / 3;
}



// 00ab6400  Math_BuildBasisFromVector

/* AI guess (low): Unk_Leaf_00ab6400 - Large leaf, no callees or strings
   AI name (med): Stores vectors, builds orthonormal basis from input */

uint Math_BuildBasisFromVector(undefined4 *param_1,undefined4 *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int in_ECX;
  int iVar11;
  float *pfVar12;
  uint uVar13;
  bool bVar14;
  float10 fVar15;
  float local_28;
  float local_24;
  
  *(undefined4 *)(in_ECX + 0x50) = *param_1;
  iVar11 = in_ECX + 0x60;
  *(undefined4 *)(in_ECX + 0x54) = param_1[1];
  *(undefined4 *)(in_ECX + 0x58) = param_1[2];
  *(undefined4 *)(in_ECX + 0x5c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x90) = *param_2;
  *(undefined4 *)(in_ECX + 0x94) = param_2[1];
  *(undefined4 *)(in_ECX + 0x98) = param_2[2];
  *(undefined4 *)(in_ECX + 0x9c) = param_2[3];
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x34) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x48) = 0x3f800000;
  uVar13 = (uint)*(byte *)(in_ECX + 0xa2);
  pfVar1 = (float *)(uVar13 * 0x10 + iVar11);
  *pfVar1 = *param_3;
  pfVar1[1] = param_3[1];
  pfVar1[2] = param_3[2];
  pfVar1[3] = param_3[3];
  local_28 = ABS(*pfVar1);
  pfVar2 = (float *)(((uVar13 + 1) % 3) * 0x10 + iVar11);
  bVar14 = local_28 <= ABS(pfVar1[1]);
  if (!bVar14) {
    local_28 = ABS(pfVar1[1]);
  }
  local_24 = (float)(uint)!bVar14;
  if (local_28 <= ABS(pfVar1[2])) {
    local_24 = 2.8026e-45;
  }
  pfVar2[3] = 0.0;
  pfVar2[2] = 0.0;
  pfVar2[1] = 0.0;
  *pfVar2 = 0.0;
  pfVar2[bVar14] = pfVar1[(int)local_24];
  pfVar2[(int)local_24] = -pfVar1[bVar14];
  if (pfVar2[2] * pfVar2[2] + *pfVar2 * *pfVar2 + pfVar2[1] * pfVar2[1] == 0.0) {
    local_24 = 0.0;
  }
  else {
    fVar15 = (float10)_CIsqrt();
    local_24 = 1.0 / (float)fVar15;
  }
  *pfVar2 = local_24 * *pfVar2;
  pfVar2[1] = local_24 * pfVar2[1];
  pfVar2[2] = local_24 * pfVar2[2];
  pfVar2[3] = local_24 * pfVar2[3];
  fVar3 = *pfVar2;
  fVar4 = pfVar1[2];
  fVar5 = pfVar2[2];
  fVar6 = *pfVar1;
  fVar7 = pfVar2[1];
  fVar8 = *pfVar1;
  fVar9 = *pfVar2;
  fVar10 = pfVar1[1];
  pfVar12 = (float *)(((uVar13 + 2) % 3) * 0x10 + iVar11);
  *pfVar12 = pfVar2[2] * pfVar1[1] - pfVar2[1] * pfVar1[2];
  pfVar12[1] = fVar3 * fVar4 - fVar5 * fVar6;
  pfVar12[2] = fVar7 * fVar8 - fVar9 * fVar10;
  pfVar12[3] = 0.0;
  return (uVar13 + 2) / 3;
}



// 00ab6620  hkPointToPlaneConstraintData::vf02

void hkPointToPlaneConstraintData::vf02(undefined1 *param_1)

{
  char *pcVar1;
  undefined1 local_2;
  undefined1 local_1;
  
  pcVar1 = (char *)Havok::hk_00b42680(&local_2,0x3a83126f);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)Havok::hk_00b42680(&local_1,0x3a83126f);
    if (*pcVar1 != '\0') {
      *param_1 = 1;
      return;
    }
  }
  *param_1 = 0;
  return;
}



// 00ab67d0  hkPointToPlaneConstraintData::vf00

void hkPointToPlaneConstraintData::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2a);
  }
  return;
}



// 00ab6890  hkPointToPathConstraintData::vf04

void hkPointToPathConstraintData::vf04(undefined4 param_1,undefined4 *param_2)

{
  param_2[1] = 7;
  *param_2 = 0x3c;
  return;
}



// 00ab68b0  hkPointToPathConstraintData::vf03

undefined4 hkPointToPathConstraintData::vf03(void)

{
  return 3;
}



// 00ab68f0  hkPointToPathConstraintData::ctor_dtor

undefined ** hkPointToPathConstraintData::ctor_dtor(void)

{
  undefined4 local_ac;
  
  Obj_SetCallbackVtable(local_ac);
  return vftable;
}



// 00ab6a00  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[6];
  *in_ECX = hkPointToPathConstraintData::vftable;
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *in_ECX = vftable;
  return;
}



// 00ab6a40  hkPointToPathConstraintData::vf0A

void hkPointToPathConstraintData::vf0A(undefined4 *param_1)

{
  int in_ECX;
  
  param_1[4] = in_ECX + 0xc;
  param_1[5] = 0xc;
  *param_1 = 0;
  param_1[1] = 0x180;
  param_1[2] = 7;
  param_1[3] = 8;
  return;
}



// 00ab6a90  hkPointToPathConstraintData::vf02

void hkPointToPathConstraintData::vf02(undefined1 *param_1)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x18) == 0) || (*(char *)(in_ECX + 0x20) == '\0')) {
    *param_1 = 0;
    return;
  }
  *param_1 = 1;
  return;
}



// 00ab6ac0  Math_BuildFrameMatrix

/* AI guess (low): Math_BuildFrameMatrix - Builds rotation frame from vectors with refcount update
   AI name (med): Builds rotation frame from vectors, refcount update */

void Math_BuildFrameMatrix
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
               undefined4 param_5)

{
  undefined4 *puVar1;
  int in_ECX;
  float10 fVar2;
  float fVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 auStack_152 [18];
  undefined1 auStack_140 [4];
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  undefined4 uStack_130;
  float fStack_12c;
  undefined1 *puStack_128;
  undefined1 *puStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined4 uStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  undefined4 uStack_100;
  undefined1 auStack_ec [28];
  undefined1 auStack_d0 [36];
  undefined1 auStack_ac [64];
  undefined1 auStack_6c [104];
  
  if ((param_4 != 0) && (*(short *)(param_4 + 4) != 0)) {
    *(short *)(param_4 + 6) = *(short *)(param_4 + 6) + 1;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x18);
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(in_ECX + 0x18) = param_4;
  Mat4_Copy(param_5);
  FUN_00b3cf00(param_2,param_5);
  Vec3_TransformPoint(auStack_d0,param_3);
  puVar4 = auStack_140;
  fVar3 = 0.0;
  puVar5 = puVar4;
  fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0x18) + 0xc))(0,puVar4,puVar4);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x10))((float)fVar2,auStack_152 + -10);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x20))(puVar4,&fStack_134);
  fStack_10c = (float)puVar4 * fStack_134 - (float)puVar5 * fStack_138;
  fStack_108 = fStack_13c * (float)puVar5 - fStack_134 * fVar3;
  fStack_104 = fStack_138 * fVar3 - (float)puVar4 * fStack_13c;
  fStack_11c = fStack_13c;
  fStack_118 = fStack_138;
  fStack_114 = fStack_134;
  uStack_110 = uStack_130;
  uStack_100 = 0;
  fStack_12c = fVar3;
  puStack_128 = puVar4;
  puStack_124 = puVar5;
  fStack_120 = (float)fVar2;
  FUN_00b3cf00(param_5,&fStack_12c);
  FUN_00b3cf00(param_2,auStack_ac);
  FUN_00b3d020(param_1,auStack_ec);
  Mat4_Copy(auStack_6c);
  return;
}



// 00ab6cb0  Material_SetResourceAndDefaults

/* AI name (med): swaps refcounted resource, resets default weights */

void Material_SetResourceAndDefaults(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if ((param_3 != 0) && (*(short *)(param_3 + 4) != 0)) {
    *(short *)(param_3 + 6) = *(short *)(param_3 + 6) + 1;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x18);
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(in_ECX + 0x18) = param_3;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x44) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x58) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  *(undefined4 *)(in_ECX + 0x88) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x84) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x98) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0x60) = *param_1;
  *(undefined4 *)(in_ECX + 100) = param_1[1];
  *(undefined4 *)(in_ECX + 0x68) = param_1[2];
  *(undefined4 *)(in_ECX + 0x6c) = param_1[3];
  *(undefined4 *)(in_ECX + 0xa0) = *param_2;
  *(undefined4 *)(in_ECX + 0xa4) = param_2[1];
  *(undefined4 *)(in_ECX + 0xa8) = param_2[2];
  *(undefined4 *)(in_ECX + 0xac) = param_2[3];
  return;
}



// 00ab6df0  hkPointToPathConstraintData::vf07

/* WARNING: Removing unreachable block (ram,0x00ab6f95) */

void hkPointToPathConstraintData::vf07(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  char *pcVar5;
  int in_ECX;
  uint uVar6;
  bool bVar7;
  float10 fVar8;
  float fVar9;
  float afStack_194 [8];
  float afStack_174 [4];
  float fStack_164;
  float fStack_160;
  float afStack_15c [2];
  undefined1 auStack_154 [4];
  undefined1 local_150 [4];
  undefined4 uStack_14c;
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
  undefined4 uStack_10c;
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
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined1 local_b0 [8];
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [8];
  undefined1 auStack_5c [12];
  undefined1 local_50 [76];
  
  Havok::hk_00be5e70(param_1,param_2,*(undefined4 *)(param_1 + 0x4c),8);
  FUN_00b3cf00(*(undefined4 *)(param_1 + 0x3c),in_ECX + 0x70);
  FUN_00b3cf00(*(undefined4 *)(param_1 + 0x38),in_ECX + 0x30);
  fVar2 = *(float *)(param_1 + 0x4c);
  Vec3_TransformPoint(local_50,local_b0);
  fVar8 = (float10)(**(code **)(**(int **)(in_ECX + 0x18) + 0xc))
                             (*(undefined4 *)((int)fVar2 + 0x38),local_150,local_150);
  *(float *)((int)fVar2 + 0x38) = (float)fVar8;
  Mat34_TransformPoint(auStack_5c,afStack_15c);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x10))(*(undefined4 *)((int)fVar2 + 0x38),afStack_15c);
  Havok::hk_00b3c1c0_dup(auStack_64,&fStack_164);
  fVar1 = ABS(afStack_174[0]);
  fStack_a8 = ABS(afStack_174[1]);
  fVar4 = ABS(afStack_174[2]);
  bVar7 = fVar1 <= fStack_a8;
  if (bVar7) {
    fVar9 = fVar1;
  }
  else {
    fVar9 = fStack_a8;
  }
  uVar6 = (uint)(fStack_a8 < fVar1);
  if (fVar9 <= fVar4) {
    uVar6 = 2;
  }
  afStack_174[bVar7 - 8] = afStack_174[uVar6];
  afStack_174[uVar6 - 8] = -afStack_174[bVar7];
  fStack_164 = afStack_174[1] * 0.0 - afStack_174[2] * 0.0;
  fStack_160 = afStack_174[2] * 0.0 - afStack_174[0] * 0.0;
  afStack_15c[0] = afStack_174[0] * 0.0 - afStack_174[1] * 0.0;
  fVar8 = (float10)(**(code **)(**(int **)(in_ECX + 0x18) + 0x1c))
                             (*(undefined4 *)((int)fVar2 + 0x38));
  fVar1 = (float)-fVar8;
  fStack_108 = fStack_c8 + fVar1 * fVar4;
  fStack_104 = afStack_174[0] * fVar1 + fStack_c4;
  fStack_100 = afStack_174[1] * fVar1 + fStack_c0;
  fStack_fc = fStack_bc + afStack_174[2] * fVar1;
  if (0.0 < *(float *)(in_ECX + 0x1c)) {
    fStack_134 = afStack_174[0];
    fStack_130 = afStack_174[1];
    fStack_12c = afStack_174[2];
    fStack_128 = *(float *)(in_ECX + 0x1c);
    fStack_148 = fStack_108;
    fStack_144 = fStack_104;
    fStack_140 = fStack_100;
    fStack_13c = fStack_fc;
    fStack_138 = fVar4;
    fStack_124 = fVar2;
    Phys_BuildJointMatrices(&fStack_148,param_1,param_2);
  }
  fStack_a8 = fStack_c8;
  fStack_a4 = fStack_c4;
  fStack_a0 = fStack_c0;
  fStack_9c = fStack_bc;
  uStack_98 = uStack_78;
  uStack_94 = uStack_74;
  uStack_90 = uStack_70;
  uStack_8c = uStack_6c;
  fStack_88 = (float)0;
  fStack_84 = (float)0;
  fStack_80 = (float)0;
  uStack_7c = 0;
  Physics_ComputeConstraintJacobianC(&fStack_a8,param_1,param_2);
  fStack_88 = afStack_174[3];
  fStack_84 = fStack_164;
  fStack_80 = fStack_160;
  uStack_7c = 0;
  Physics_ComputeConstraintJacobianC(&fStack_a8,param_1,param_2);
  if ('\x01' < *(char *)(in_ECX + 0x20)) {
    fStack_144 = afStack_174[0];
    fStack_140 = afStack_174[1];
    fStack_13c = afStack_174[2];
    fStack_128 = fStack_d8;
    fStack_124 = fStack_d4;
    fStack_120 = fStack_d0;
    fStack_11c = fStack_cc;
    fStack_138 = fStack_e8;
    fStack_134 = fStack_e4;
    fStack_130 = local_e0;
    fStack_12c = fStack_dc;
    fStack_148 = fVar4;
    Constraint_ComputeEffectiveMass(&fStack_148,param_1,param_2);
    fStack_128 = fStack_e8;
    fStack_124 = fStack_e4;
    fStack_120 = local_e0;
    fStack_11c = fStack_dc;
    fStack_138 = -fStack_d8;
    fStack_134 = -fStack_d4;
    fStack_130 = -fStack_d0;
    fStack_12c = -fStack_cc;
    Constraint_ComputeEffectiveMass(&fStack_148,param_1,param_2);
    if (*(char *)(in_ECX + 0x20) == '\x03') {
      (**(code **)(**(int **)(in_ECX + 0x18) + 0x20))
                (*(undefined4 *)((int)fVar2 + 0x38),afStack_174 + -9);
      Havok::hk_00b3c1c0_dup(auStack_68,afStack_174 + -9);
      fStack_148 = fStack_d8;
      fStack_144 = fStack_d4;
      fStack_140 = fStack_d0;
      fStack_13c = fStack_cc;
      fStack_128 = -afStack_174[3];
      fStack_124 = -fStack_164;
      fStack_120 = -fStack_160;
      fStack_11c = -afStack_15c[0];
      fStack_138 = fStack_f8;
      fStack_134 = fStack_f4;
      fStack_130 = fStack_f0;
      fStack_12c = fStack_ec;
      Constraint_ComputeEffectiveMass(&fStack_148,param_1,param_2);
    }
  }
  pcVar5 = (char *)(**(code **)(**(int **)(in_ECX + 0x18) + 0x24))((int)&uStack_14c + 3);
  if (*pcVar5 == '\0') {
    uStack_14c = fStack_cc;
    fStack_148 = fStack_c8;
    fStack_144 = fStack_c4;
    fStack_140 = fStack_c0;
    fStack_13c = (float)uStack_10c;
    fStack_138 = fStack_108;
    fStack_134 = fStack_104;
    fStack_130 = fStack_100;
    iVar3 = **(int **)(in_ECX + 0x18);
    fVar8 = (float10)(**(code **)(**(int **)(in_ECX + 0x18) + 0x14))();
    fVar8 = (float10)(**(code **)(iVar3 + 0x1c))((float)fVar8);
    fStack_120 = (float)fVar8;
    iVar3 = **(int **)(in_ECX + 0x18);
    fVar8 = (float10)(**(code **)(**(int **)(in_ECX + 0x18) + 0x18))();
    fVar8 = (float10)(**(code **)(iVar3 + 0x1c))((float)fVar8);
    fStack_120 = (float)fVar8;
    fStack_128 = fVar4;
    Constraint_ComputeJacobianFrame(auStack_154,param_1,param_2);
  }
  return;
}



// 00ab75f0  hkPointToPathConstraintData::ctor_dtor

void hkPointToPathConstraintData::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  Obj_SetCallbackVtable(in_ECX[5]);
  return;
}



// 00ab7640  hkPointToPathConstraintData::vf00

void hkPointToPathConstraintData::vf00(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[6];
  *in_ECX = vftable;
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2a);
  }
  return;
}



// 00ab76c0  Array_SwapRemoveAt

/* AI name (med): swap-removes element by index */

void Array_SwapRemoveAt(int param_1)

{
  int in_ECX;
  
  Obj_DecrementRefAndRelease();
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
  *(undefined4 *)(*(int *)(in_ECX + 8) + param_1 * 4) =
       *(undefined4 *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0xc) * 4);
  return;
}



// 00ab76f0  Array_SwapRemoveAt

/* AI name (med): removes index by swapping in last element */

void Array_SwapRemoveAt(int param_1)

{
  int in_ECX;
  
  Obj_DecrementRefAndRelease();
  *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + -1;
  *(undefined4 *)(*(int *)(in_ECX + 0x2c) + param_1 * 4) =
       *(undefined4 *)(*(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x30) * 4);
  return;
}



// 00ab7720  Array_RemoveSwapLastRefcount

/* AI name (med): Removes entry by swapping last, releases refcount */

void Array_RemoveSwapLastRefcount(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0x14) + param_1 * 4);
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
  *(undefined4 *)(*(int *)(in_ECX + 0x14) + param_1 * 4) =
       *(undefined4 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 0x18) * 4);
  return;
}



// 00ab7760  Class_RemoveAtSwapLast

/* AI name (med): Releases entry at index, moves last entry into its slot */

void Class_RemoveAtSwapLast(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0x20) + param_1 * 4);
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + -1;
  *(undefined4 *)(*(int *)(in_ECX + 0x20) + param_1 * 4) =
       *(undefined4 *)(*(int *)(in_ECX + 0x20) + *(int *)(in_ECX + 0x24) * 4);
  return;
}



// 00ab77a0  Vec_PushBackNonNull

/* AI name (med): appends non-null pointer after helper call */

void Vec_PushBackNonNull(int param_1)

{
  int in_ECX;
  
  if (param_1 != 0) {
    Refcount_IncrementIfFlagged();
    if (*(uint *)(in_ECX + 0xc) == (*(uint *)(in_ECX + 0x10) & 0x3fffffff)) {
      Buffer_GrowDoubleCopy((int *)(in_ECX + 8),4);
    }
    *(int *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0xc) * 4) = param_1;
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
  }
  return;
}



// 00ab77e0  PtrVec_PushBack

/* AI name (med): appends pointer into growing vector */

void PtrVec_PushBack(int param_1)

{
  int in_ECX;
  
  if (param_1 != 0) {
    Refcount_IncrementIfFlagged();
    if (*(uint *)(in_ECX + 0x30) == (*(uint *)(in_ECX + 0x34) & 0x3fffffff)) {
      Buffer_GrowDoubleCopy((int *)(in_ECX + 0x2c),4);
    }
    *(int *)(*(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x30) * 4) = param_1;
    *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
  }
  return;
}



// 00ab7820  Vector_PushBackRefPtr

/* AI name (med): pushes pointer, incrementing refcount */

void Vector_PushBackRefPtr(int param_1)

{
  int in_ECX;
  
  if (param_1 != 0) {
    if (*(short *)(param_1 + 4) != 0) {
      *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
    }
    if (*(uint *)(in_ECX + 0x18) == (*(uint *)(in_ECX + 0x1c) & 0x3fffffff)) {
      Buffer_GrowDoubleCopy((int *)(in_ECX + 0x14),4);
    }
    *(int *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 0x18) * 4) = param_1;
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
  }
  return;
}



// 00ab7870  Vec_PushRefPointer_00ab7870

/* AI name (med): appends pointer with refcount bump and growth */

void Vec_PushRefPointer_00ab7870(int param_1)

{
  int in_ECX;
  
  if (param_1 != 0) {
    if (*(short *)(param_1 + 4) != 0) {
      *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
    }
    if (*(uint *)(in_ECX + 0x24) == (*(uint *)(in_ECX + 0x28) & 0x3fffffff)) {
      Buffer_GrowDoubleCopy((int *)(in_ECX + 0x20),4);
    }
    *(int *)(*(int *)(in_ECX + 0x20) + *(int *)(in_ECX + 0x24) * 4) = param_1;
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
  }
  return;
}



// 00ab78f0  hkPhysicsSystem::ctor_dtor

void hkPhysicsSystem::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0x80000000;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0x80000000;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0x80000000;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0x80000000;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  *(undefined1 *)(in_ECX + 0x10) = 1;
  return;
}



// 00ab7940  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  iVar1 = in_ECX[3];
  iVar3 = 0;
  *in_ECX = hkPhysicsSystem::vftable;
  if (0 < iVar1) {
    do {
      Obj_DecrementRefAndRelease();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  iVar1 = in_ECX[0xc];
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      Obj_DecrementRefAndRelease();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  iVar1 = in_ECX[6];
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      puVar2 = *(undefined4 **)(in_ECX[5] + iVar3 * 4);
      if ((*(short *)(puVar2 + 1) != 0) &&
         (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
         *(short *)((int)puVar2 + 6) == 0)) {
        (**(code **)*puVar2)(1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  iVar1 = in_ECX[9];
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      if (((*(int *)(in_ECX[8] + iVar3 * 4) != 0) &&
          (puVar2 = *(undefined4 **)(in_ECX[8] + iVar3 * 4), *(short *)(puVar2 + 1) != 0)) &&
         (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
         *(short *)((int)puVar2 + 6) == 0)) {
        (**(code **)*puVar2)(1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  iVar1 = in_ECX[0xd];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0xb],iVar1 * 4,0x15);
  }
  iVar1 = in_ECX[10];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[8],iVar1 * 4,0x15);
  }
  iVar1 = in_ECX[7];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[5],iVar1 * 4,0x15);
  }
  iVar1 = in_ECX[4];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[2],iVar1 * 4,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00ab7cf0  hkPhysicsSystem::ctor_dtor

undefined4 * hkPhysicsSystem::ctor_dtor(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  int *piVar6;
  int *unaff_EBX;
  int unaff_EBP;
  int iVar7;
  int iVar8;
  int *local_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [4];
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  TlsGetValue(DAT_0195b754);
  puVar2 = (undefined4 *)Alloc_FreeSized(0x44,0x2d);
  *(undefined2 *)(puVar2 + 1) = 0x44;
  *(undefined2 *)((int)puVar2 + 6) = 1;
  *puVar2 = vftable;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0x80000000;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0x80000000;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0x80000000;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0x80000000;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  *(undefined1 *)(puVar2 + 0x10) = 1;
  puVar2[0xe] = *(undefined4 *)(in_ECX + 0x38);
  puVar2[0xf] = *(undefined4 *)(in_ECX + 0x3c);
  *(undefined1 *)(puVar2 + 0x10) = *(undefined1 *)(in_ECX + 0x40);
  iVar8 = *(int *)(in_ECX + 0xc);
  if ((int)(puVar2[4] & 0x3fffffff) < iVar8) {
    iVar7 = (puVar2[4] & 0x3fffffff) * 2;
    if (iVar7 <= iVar8) {
      iVar7 = iVar8;
    }
    Buffer_ReallocWithCopy(puVar2 + 2,iVar7,4);
  }
  puVar2[3] = iVar8;
  iVar8 = *(int *)(in_ECX + 0x30);
  if ((int)(puVar2[0xd] & 0x3fffffff) < iVar8) {
    iVar7 = (puVar2[0xd] & 0x3fffffff) * 2;
    if (iVar7 <= iVar8) {
      iVar7 = iVar8;
    }
    Buffer_ReallocWithCopy(puVar2 + 0xb,iVar7,4);
  }
  puVar2[0xc] = iVar8;
  iVar8 = *(int *)(in_ECX + 0x18);
  if ((int)(puVar2[7] & 0x3fffffff) < iVar8) {
    iVar7 = (puVar2[7] & 0x3fffffff) * 2;
    if (iVar7 <= iVar8) {
      iVar7 = iVar8;
    }
    Buffer_ReallocWithCopy(puVar2 + 5,iVar7,4);
  }
  puVar2[6] = iVar8;
  iVar8 = *(int *)(in_ECX + 0x24);
  if ((int)(puVar2[10] & 0x3fffffff) < iVar8) {
    iVar7 = (puVar2[10] & 0x3fffffff) * 2;
    if (iVar7 <= iVar8) {
      iVar7 = iVar8;
    }
    Buffer_ReallocWithCopy(puVar2 + 8,iVar7,4);
  }
  iVar7 = 0;
  puVar2[9] = iVar8;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      iVar1 = puVar2[2];
      iVar8 = iVar7 * 4;
      uVar3 = (**(code **)(**(int **)(iVar8 + *(int *)(in_ECX + 8)) + 0x14))();
      iVar7 = iVar7 + 1;
      *(undefined4 *)(iVar1 + iVar8) = uVar3;
    } while (iVar7 < *(int *)(in_ECX + 0xc));
  }
  iVar8 = 0;
  if (0 < *(int *)(in_ECX + 0x30)) {
    do {
      iVar1 = puVar2[0xb];
      iVar7 = iVar8 * 4;
      uVar3 = (**(code **)(**(int **)(iVar7 + *(int *)(in_ECX + 0x2c)) + 0x24))();
      iVar8 = iVar8 + 1;
      *(undefined4 *)(iVar1 + iVar7) = uVar3;
    } while (iVar8 < *(int *)(in_ECX + 0x30));
  }
  iVar8 = 0;
  if (0 < *(int *)(in_ECX + 0x18)) {
    do {
      iVar7 = *(int *)(in_ECX + 0xc);
      iVar1 = *(int *)(*(int *)(in_ECX + 0x14) + iVar8 * 4);
      piStack_38 = (int *)0x0;
      if (0 < iVar7) {
        piVar5 = *(int **)(in_ECX + 8);
        do {
          if (*piVar5 == *(int *)(iVar1 + 0x14)) goto LAB_00ab7eaf;
          piStack_38 = (int *)((int)piStack_38 + 1);
          piVar5 = piVar5 + 1;
        } while ((int)piStack_38 < iVar7);
      }
      piStack_38 = (int *)0xffffffff;
LAB_00ab7eaf:
      iVar4 = 0;
      if (0 < iVar7) {
        piVar5 = *(int **)(in_ECX + 8);
        do {
          if (*piVar5 == *(int *)(iVar1 + 0x18)) goto LAB_00ab7ed0;
          iVar4 = iVar4 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar4 < iVar7);
      }
      iVar4 = -1;
LAB_00ab7ed0:
      iVar1 = puVar2[5];
      iVar7 = iVar8 * 4;
      uVar3 = Havok::hk_00abdb90(*(undefined4 *)(puVar2[2] + (int)piStack_38 * 4),
                                 *(undefined4 *)(puVar2[2] + iVar4 * 4));
      iVar8 = iVar8 + 1;
      *(undefined4 *)(iVar1 + iVar7) = uVar3;
    } while (iVar8 < *(int *)(in_ECX + 0x18));
  }
  local_3c = (int *)0x0;
  if (0 < *(int *)(in_ECX + 0x24)) {
    do {
      iVar8 = 0;
      piStack_38 = *(int **)((int)local_3c * 4 + *(int *)(in_ECX + 0x20));
      if (piStack_38 == (int *)0x0) {
        *(undefined4 *)((int)local_3c * 4 + puVar2[8]) = 0;
      }
      else {
        piStack_c = (int *)0x0;
        uStack_8 = 0;
        iStack_4 = -0x80000000;
        (**(code **)(*piStack_38 + 0xc))(&piStack_c);
        piVar5 = piStack_c;
        iStack_20 = -0x80000000;
        iStack_28 = 0;
        piStack_24 = (int *)0x0;
        piStack_38 = piStack_c;
        if (0 < (int)piStack_c) {
          Buffer_ReallocWithCopy(&iStack_28,(uint)piStack_c & ((int)piStack_c < 0) - 1,4);
        }
        piStack_24 = piVar5;
        if (0 < (int)piVar5) {
          do {
            iVar7 = 0;
            if (0 < *(int *)(in_ECX + 0xc)) {
              piVar5 = *(int **)(in_ECX + 8);
              do {
                if (*piVar5 == *(int *)(iStack_10 + iVar8 * 4)) goto LAB_00ab7fc4;
                iVar7 = iVar7 + 1;
                piVar5 = piVar5 + 1;
              } while (iVar7 < *(int *)(in_ECX + 0xc));
            }
            iVar7 = -1;
LAB_00ab7fc4:
            *(undefined4 *)(iStack_28 + iVar8 * 4) = *(undefined4 *)(puVar2[2] + iVar7 * 4);
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)piStack_38);
        }
        iVar8 = 0;
        piStack_1c = (int *)0x0;
        uStack_18 = 0;
        uStack_14 = 0x80000000;
        (**(code **)(*local_3c + 0x10))(&piStack_1c);
        piVar5 = piStack_1c;
        uStack_30 = 0x80000000;
        piStack_38 = (int *)0x0;
        piStack_34 = (int *)0x0;
        local_3c = piStack_1c;
        if (0 < (int)piStack_1c) {
          Buffer_ReallocWithCopy(&piStack_38,(uint)piStack_1c & ((int)piStack_1c < 0) - 1,4);
        }
        piStack_34 = piVar5;
        if (0 < (int)piVar5) {
          do {
            iVar7 = 0;
            if (0 < *(int *)(in_ECX + 0x30)) {
              piVar6 = *(int **)(in_ECX + 0x2c);
              do {
                if (*piVar6 == *(int *)(iStack_20 + iVar8 * 4)) goto LAB_00ab8064;
                iVar7 = iVar7 + 1;
                piVar6 = piVar6 + 1;
              } while (iVar7 < *(int *)(in_ECX + 0x30));
            }
            iVar7 = -1;
LAB_00ab8064:
            piStack_38[iVar8] = *(int *)(puVar2[0xb] + iVar7 * 4);
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)piVar5);
        }
        iVar8 = puVar2[8];
        uVar3 = (**(code **)(*unaff_EBX + 0x18))(auStack_2c,&piStack_38);
        iVar7 = iStack_28;
        *(undefined4 *)(iVar8 + unaff_EBP * 4) = uVar3;
        if (-1 < iStack_28) {
          TlsGetValue(DAT_0195b754);
          Pool_FreeBlock(uStack_30,iVar7 * 4,0x15);
        }
        iVar8 = iStack_10;
        if (-1 < iStack_10) {
          TlsGetValue(DAT_0195b754);
          Pool_FreeBlock(uStack_18,iVar8 * 4,0x15);
        }
        piVar5 = piStack_1c;
        if (-1 < (int)piStack_1c) {
          TlsGetValue(DAT_0195b754);
          Pool_FreeBlock(piStack_24,(int)piVar5 * 4,0x15);
        }
        iVar8 = iStack_4;
        if (-1 < iStack_4) {
          TlsGetValue(DAT_0195b754);
          Pool_FreeBlock(piStack_c,iVar8 * 4,0x15);
        }
      }
      local_3c = (int *)((int)local_3c + 1);
    } while ((int)local_3c < *(int *)(in_ECX + 0x24));
  }
  return puVar2;
}



// 00ab84c0  Vec4_PushBack

/* AI name (med): appends dword to vector with growth check */

void Vec4_PushBack(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00ab8530  Vec4_PushBack

/* AI name (med): appends dword with capacity check */

void Vec4_PushBack(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00ab85d0  IntArray_Append

/* AI name (med): appends value, growing when full */

void IntArray_Append(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00ab8700  Vec_CopyAssign

/* AI name (med): copies array contents with resize */

void Vec_CopyAssign(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int iVar4;
  
  uVar1 = in_ECX[2];
  if ((int)(uVar1 & 0x3fffffff) < param_1[1]) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*in_ECX,uVar1 * 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar2 = Alloc_FreeSized(param_1[1] * 4,0x15);
    *in_ECX = iVar2;
    in_ECX[2] = in_ECX[2] & 0x40000000U | param_1[1];
  }
  iVar2 = param_1[1];
  puVar3 = (undefined4 *)*in_ECX;
  in_ECX[1] = iVar2;
  if (0 < iVar2) {
    iVar4 = *param_1 - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



// 00ab87e0  Vec_AssignIntArray

/* AI name (med): reserves and copies int array from source */

void Vec_AssignIntArray(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int iVar4;
  
  uVar1 = in_ECX[2];
  if ((int)(uVar1 & 0x3fffffff) < param_1[1]) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*in_ECX,uVar1 * 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar2 = Alloc_FreeSized(param_1[1] * 4,0x15);
    *in_ECX = iVar2;
    in_ECX[2] = in_ECX[2] & 0x40000000U | param_1[1];
  }
  iVar2 = param_1[1];
  puVar3 = (undefined4 *)*in_ECX;
  in_ECX[1] = iVar2;
  if (0 < iVar2) {
    iVar4 = *param_1 - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



// 00ab88c0  Vec4_AssignFromArray

/* AI name (med): Grows dword array and copies source elements */

void Vec4_AssignFromArray(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int iVar4;
  
  uVar1 = in_ECX[2];
  if ((int)(uVar1 & 0x3fffffff) < param_1[1]) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*in_ECX,uVar1 * 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar2 = Alloc_FreeSized(param_1[1] * 4,0x15);
    *in_ECX = iVar2;
    in_ECX[2] = in_ECX[2] & 0x40000000U | param_1[1];
  }
  iVar2 = param_1[1];
  puVar3 = (undefined4 *)*in_ECX;
  in_ECX[1] = iVar2;
  if (0 < iVar2) {
    iVar4 = *param_1 - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



// 00ab8960  Vec_AssignDwords

/* AI name (med): assigns dword array */

void Vec_AssignDwords(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int iVar4;
  
  uVar1 = in_ECX[2];
  if ((int)(uVar1 & 0x3fffffff) < param_1[1]) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*in_ECX,uVar1 * 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar2 = Alloc_FreeSized(param_1[1] * 4,0x15);
    *in_ECX = iVar2;
    in_ECX[2] = in_ECX[2] & 0x40000000U | param_1[1];
  }
  iVar2 = param_1[1];
  puVar3 = (undefined4 *)*in_ECX;
  in_ECX[1] = iVar2;
  if (0 < iVar2) {
    iVar4 = *param_1 - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



// 00ab8ab0  hkPhysicsSystem::vf00

void hkPhysicsSystem::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x2d);
  }
  return;
}



// 00ab8b00  hkKeyframedRigidMotion::vf02

void hkKeyframedRigidMotion::vf02(void)

{
  return;
}



// 00ab8b10  hkKeyframedRigidMotion::vf03

void hkKeyframedRigidMotion::vf03(void)

{
  return;
}



// 00ab8b20  hkKeyframedRigidMotion::vf06

void hkKeyframedRigidMotion::vf06(void)

{
  return;
}



// 00ab8b30  hkKeyframedRigidMotion::vf07

void hkKeyframedRigidMotion::vf07(void)

{
  return;
}



// 00ab8b40  hkKeyframedRigidMotion::vf11

void hkKeyframedRigidMotion::vf11(void)

{
  return;
}



// 00ab8b50  hkKeyframedRigidMotion::vf12

void hkKeyframedRigidMotion::vf12(void)

{
  return;
}



// 00ab8b60  hkKeyframedRigidMotion::vf13

void hkKeyframedRigidMotion::vf13(void)

{
  return;
}



// 00ab8b70  hkKeyframedRigidMotion::vf15

void hkKeyframedRigidMotion::vf15(void)

{
  return;
}



// 00ab8b80  hkKeyframedRigidMotion::vf14

void hkKeyframedRigidMotion::vf14(void)

{
  return;
}



// 00ab8b90  hkKeyframedRigidMotion::vf16

void hkKeyframedRigidMotion::vf16(void)

{
  return;
}



// 00ab8ba0  hkKeyframedRigidMotion::vf18

void hkKeyframedRigidMotion::vf18(void)

{
  return;
}



// 00ab8bb0  hkKeyframedRigidMotion::vf19

void hkKeyframedRigidMotion::vf19(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if ((param_1 != 0) && (*(short *)(param_1 + 4) != 0)) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x120);
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(in_ECX + 0x120) = param_1;
  return;
}



// 00ab8c00  hkKeyframedRigidMotion::ctor_dtor

void hkKeyframedRigidMotion::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  hkMotion::ctor_dtor(param_1,param_2,0);
  *in_ECX = vftable;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x34] = 0;
  *(undefined1 *)(in_ECX + 2) = 6;
  return;
}



// 00ab8c60  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[0x48];
  *in_ECX = hkKeyframedRigidMotion::vftable;
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *in_ECX = vftable;
  return;
}



// 00ab8ca0  hkKeyframedRigidMotion::vf04

void hkKeyframedRigidMotion::vf04(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  return;
}



// 00ab8ce0  hkKeyframedRigidMotion::vf05

void hkKeyframedRigidMotion::vf05(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  return;
}



// 00ab8d20  hkKeyframedRigidMotion::vf08

void hkKeyframedRigidMotion::vf08(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  return;
}



// 00ab8d60  hkKeyframedRigidMotion::vf09

void hkKeyframedRigidMotion::vf09(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  return;
}



// 00ab8e50  hkMalleableConstraintData::vf0A

void hkMalleableConstraintData::vf0A(int param_1)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x28))(param_1);
  *(int *)(param_1 + 0x10) = in_ECX + 0x10;
  *(undefined4 *)(param_1 + 0x14) = 0xc;
  return;
}



// 00ab8e80  hkMalleableConstraintData::vf04

void hkMalleableConstraintData::vf04(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00ab8e88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x10))();
  return;
}



// 00ab8eb0  hkMalleableConstraintData::vf02

undefined4 hkMalleableConstraintData::vf02(undefined4 param_1)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0xc) + 8))(param_1);
  return param_1;
}



// 00ab8ed0  hkMalleableConstraintData::vf03

undefined4 hkMalleableConstraintData::vf03(void)

{
  return 0xd;
}



// 00ab8f50  hkMalleableConstraintData::ctor_dtor

void hkMalleableConstraintData::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  Obj_SetCallbackVtable(in_ECX[6]);
  Obj_SetCallbackVtable(in_ECX);
  return;
}



// 00ab8f80  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[3];
  *in_ECX = hkMalleableConstraintData::vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *in_ECX = vftable;
  return;
}



// 00ab8fc0  hkMalleableConstraintData::ctor_dtor

void hkMalleableConstraintData::ctor_dtor(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *(undefined2 *)((int)param_1 + 6) = 1;
    *param_1 = vftable;
    Obj_SetCallbackVtable(param_1[6]);
    Obj_SetCallbackVtable(param_1);
  }
  return;
}



// 00ab8ff0  hkMalleableConstraintData::ctor_dtor

undefined ** hkMalleableConstraintData::ctor_dtor(void)

{
  undefined **local_30;
  undefined2 local_2a;
  undefined4 local_18;
  
  local_2a = 1;
  local_30 = vftable;
  Obj_SetCallbackVtable(local_18);
  Obj_SetCallbackVtable(&local_30);
  return local_30;
}



// 00ab9030  hkMalleableConstraintData::vf07

void hkMalleableConstraintData::vf07(undefined4 *param_1,undefined4 param_2)

{
  float fVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_88 [12];
  short *psStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [4];
  undefined4 local_70 [8];
  float local_50;
  
  fVar1 = *(float *)(in_ECX + 0x1c);
  piVar2 = *(int **)(in_ECX + 0xc);
  puVar4 = local_70;
  for (iVar3 = 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  local_50 = fVar1 * local_50;
  (**(code **)(*piVar2 + 0x28))(local_88);
  if (*psStack_7c == 0x16) {
    Anim_EvaluateBoneTracks(psStack_7c,auStack_74,1,param_2);
    return;
  }
  FUN_00be6010(psStack_7c,uStack_78,auStack_74,param_2);
  return;
}



// 00ab9120  hkMalleableConstraintData::vf00

void hkMalleableConstraintData::vf00(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[3];
  *in_ECX = vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2a);
  }
  return;
}



// 00ab91d0  hkLinearParametricCurve::vf09

void hkLinearParametricCurve::vf09(undefined1 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined1 *)(in_ECX + 0xc);
  return;
}



// 00ab91e0  hkLinearParametricCurve::vf05

float10 hkLinearParametricCurve::vf05(void)

{
  return (float10)0;
}



// 00ab9210  hkLinearParametricCurve::vf02

void hkLinearParametricCurve::vf02(float param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int in_ECX;
  float *pfVar4;
  
  if (0.0 <= param_1) {
    iVar2 = Havok::hk_00b3f340(param_1);
  }
  else {
    iVar2 = 0;
  }
  if (iVar2 + 1 < *(int *)(in_ECX + 0x24)) {
    param_1 = param_1 - (float)iVar2;
    pfVar4 = (float *)((iVar2 + 1) * 0x10 + *(int *)(in_ECX + 0x20));
    pfVar3 = (float *)(iVar2 * 0x10 + *(int *)(in_ECX + 0x20));
    fVar1 = 1.0 - param_1;
    *param_2 = *pfVar4 * param_1 + fVar1 * *pfVar3;
    param_2[1] = pfVar4[1] * param_1 + pfVar3[1] * fVar1;
    param_2[2] = pfVar4[2] * param_1 + pfVar3[2] * fVar1;
    param_2[3] = fVar1 * pfVar3[3] + pfVar4[3] * param_1;
    return;
  }
  pfVar3 = (float *)(iVar2 * 0x10 + *(int *)(in_ECX + 0x20));
  *param_2 = *pfVar3;
  param_2[1] = pfVar3[1];
  param_2[2] = pfVar3[2];
  param_2[3] = pfVar3[3];
  return;
}



// 00ab92e0  hkLinearParametricCurve::vf03

float10 hkLinearParametricCurve::vf03(float param_1,float *param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  int *in_ECX;
  int iVar14;
  float *pfVar15;
  int iVar16;
  float *pfVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  int local_78;
  float local_6c;
  
  if (param_1 < 0.0) {
    param_1 = 0.0;
  }
  iVar12 = Havok::hk_00b3f340(param_1);
  iVar1 = in_ECX[9];
  iVar16 = iVar12 + 1;
  if (iVar1 <= iVar16) {
    iVar16 = iVar1 + -1;
    iVar12 = iVar1 + -2;
  }
  iVar2 = in_ECX[8];
  iVar14 = iVar16 << 4;
  pfVar15 = (float *)(iVar12 * 0x10 + iVar2);
  local_78 = iVar16;
  while( true ) {
    local_78 = local_78 + 1;
    while( true ) {
      fVar20 = (float10)0;
      fVar3 = *(float *)(iVar2 + iVar14) - *pfVar15;
      fVar4 = *(float *)(iVar2 + 4 + iVar14) - pfVar15[1];
      fVar5 = *(float *)(iVar2 + 8 + iVar14) - pfVar15[2];
      fVar6 = ((param_2[2] - pfVar15[2]) * fVar5 +
              (*param_2 - *pfVar15) * fVar3 + (param_2[1] - pfVar15[1]) * fVar4) /
              (fVar5 * fVar5 + fVar3 * fVar3 + fVar4 * fVar4);
      fVar18 = (float10)fVar6;
      if (fVar20 <= fVar18) break;
      if (iVar12 == 0) goto LAB_00ab9692;
      local_78 = local_78 + -1;
      iVar12 = iVar12 + -1;
      pfVar15 = pfVar15 + -4;
      iVar16 = iVar16 + -1;
      iVar14 = iVar14 + -0x10;
    }
    fVar7 = *param_2 - *(float *)(in_ECX[8] + iVar14);
    iVar13 = in_ECX[8] + iVar14;
    fVar8 = param_2[1] - *(float *)(iVar13 + 4);
    fVar9 = param_2[2] - *(float *)(iVar13 + 8);
    fVar18 = (float10)(fVar9 * fVar5 + fVar7 * fVar3 + fVar8 * fVar4);
    if (((!NAN(fVar18) && !NAN(fVar20)) && fVar18 < fVar20 != (fVar18 == fVar20)) ||
       (iVar1 <= local_78)) break;
    iVar13 = in_ECX[8];
    fVar6 = *(float *)(iVar13 + 0x10 + iVar14) - *(float *)(iVar13 + iVar14);
    fVar10 = *(float *)(iVar13 + 0x14 + iVar14) - *(float *)(iVar13 + 4 + iVar14);
    fVar11 = *(float *)(iVar13 + 0x18 + iVar14) - *(float *)(iVar13 + 8 + iVar14);
    if ((float10)(fVar11 * fVar9 + fVar6 * fVar7 + fVar10 * fVar8) <= fVar20) {
      if ((float10)(fVar5 * fVar5 + fVar3 * fVar3 + fVar4 * fVar4) == fVar20) {
        local_6c = (float)fVar20;
      }
      else {
        fVar20 = (float10)_CIsqrt();
        local_6c = 1.0 / (float)fVar20;
      }
      fVar3 = local_6c * fVar3;
      fVar4 = local_6c * fVar4;
      fVar5 = local_6c * fVar5;
      if (fVar11 * fVar11 + fVar6 * fVar6 + fVar10 * fVar10 == 0.0) {
        local_6c = 0.0;
      }
      else {
        fVar20 = (float10)_CIsqrt();
        local_6c = 1.0 / (float)fVar20;
      }
      if (-(local_6c * fVar10 * fVar8 + fVar7 * local_6c * fVar6 + fVar9 * local_6c * fVar11) <=
          fVar9 * fVar5 + fVar4 * fVar8 + fVar3 * fVar7) {
        iVar12 = iVar12 + 1;
        iVar16 = iVar16 + 1;
        fVar18 = (float10)0.01;
LAB_00ab9692:
        local_78 = iVar12;
      }
      else {
        fVar18 = (float10)0.99;
        local_78 = iVar12;
      }
      pfVar15 = (float *)(iVar16 * 0x10 + in_ECX[8]);
      pfVar17 = (float *)(local_78 * 0x10 + in_ECX[8]);
      fVar20 = (float10)1;
      fVar19 = (float10)(float)(fVar20 - fVar18);
      *param_3 = (float)(fVar19 * (float10)*pfVar17 + (float10)*pfVar15 * fVar18);
      param_3[1] = (float)((float10)pfVar15[1] * fVar18 + (float10)pfVar17[1] * fVar19);
      param_3[2] = (float)((float10)pfVar15[2] * fVar18 + (float10)pfVar17[2] * fVar19);
      param_3[3] = (float)(fVar19 * (float10)pfVar17[3] + (float10)pfVar15[3] * fVar18);
      if ((char)in_ECX[3] == '\0') {
        return (float10)(float)((float10)local_78 + fVar18);
      }
      fVar18 = (float10)(float)((float10)local_78 + fVar18);
      if (fVar18 < (float10)0.25) {
        fVar20 = (float10)(**(code **)(*in_ECX + 0xc))
                                    ((float)((float10)(in_ECX[9] + -1) - (fVar20 - fVar18)),param_2,
                                     param_3);
        return (float10)(float)fVar20;
      }
      fVar19 = (float10)(in_ECX[9] + -1);
      if (fVar19 - (float10)0.25 < fVar18) {
        fVar20 = (float10)(**(code **)(*in_ECX + 0xc))
                                    ((float)(fVar20 - (fVar19 - fVar18)),param_2,param_3);
        return (float10)(float)fVar20;
      }
      return fVar18;
    }
    iVar12 = iVar12 + 1;
    pfVar15 = pfVar15 + 4;
    iVar16 = iVar16 + 1;
    iVar14 = iVar14 + 0x10;
  }
  fVar18 = (float10)fVar6;
  goto LAB_00ab9692;
}



// 00ab97c0  hkLinearParametricCurve::vf04

void hkLinearParametricCurve::vf04(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int in_ECX;
  int iVar10;
  int iVar11;
  float10 fVar12;
  int local_38;
  int local_34;
  float local_2c;
  float local_28;
  
  fVar1 = *(float *)(in_ECX + 8);
  local_34 = Havok::hk_00b3f340(param_1);
  iVar4 = *(int *)(in_ECX + 0x24);
  local_38 = local_34 + 1;
  if (local_38 < iVar4) {
    if (local_34 < 0) {
      local_34 = 0;
      local_38 = 1;
    }
  }
  else {
    local_38 = iVar4 + -1;
    local_34 = iVar4 + -2;
  }
  iVar4 = *(int *)(in_ECX + 0x20);
  iVar10 = local_38 * 0x10;
  iVar11 = local_34 * 0x10;
  *param_2 = *(float *)(iVar10 + iVar4) - *(float *)(iVar4 + iVar11);
  param_2[1] = *(float *)(iVar10 + 4 + iVar4) - *(float *)(iVar4 + 4 + iVar11);
  param_2[2] = *(float *)(iVar10 + 8 + iVar4) - *(float *)(iVar4 + 8 + iVar11);
  param_2[3] = *(float *)(iVar10 + 0xc + iVar4) - *(float *)(iVar4 + 0xc + iVar11);
  if (param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1] == 0.0) {
    local_2c = 0.0;
  }
  else {
    fVar12 = (float10)_CIsqrt();
    local_2c = 1.0 / (float)fVar12;
  }
  *param_2 = local_2c * *param_2;
  param_2[1] = local_2c * param_2[1];
  param_2[2] = local_2c * param_2[2];
  param_2[3] = local_2c * param_2[3];
  if ((param_1 - (float)local_34 < fVar1) && (0 < local_34)) {
    iVar4 = *(int *)(in_ECX + 0x20);
    local_38 = local_38 + -1;
    iVar10 = local_38 * 0x10;
    iVar11 = (local_34 + -1) * 0x10;
    fVar6 = *(float *)(iVar4 + iVar10) - *(float *)(iVar4 + iVar11);
    fVar7 = *(float *)(iVar4 + 4 + iVar10) - *(float *)(iVar4 + 4 + iVar11);
    fVar8 = *(float *)(iVar4 + 8 + iVar10) - *(float *)(iVar4 + 8 + iVar11);
    fVar2 = *(float *)(iVar4 + 0xc + iVar10);
    fVar3 = *(float *)(iVar4 + 0xc + iVar11);
    if (fVar8 * fVar8 + fVar6 * fVar6 + fVar7 * fVar7 == 0.0) {
      local_2c = 0.0;
    }
    else {
      fVar12 = (float10)_CIsqrt();
      local_2c = 1.0 / (float)fVar12;
    }
    fVar9 = (fVar1 - (param_1 - (float)local_34)) * 0.5 * (1.0 / fVar1);
    fVar5 = 1.0 - fVar9;
    *param_2 = fVar9 * local_2c * fVar6 + fVar5 * *param_2;
    param_2[1] = fVar5 * param_2[1] + fVar7 * local_2c * fVar9;
    param_2[2] = fVar5 * param_2[2] + fVar9 * local_2c * fVar8;
    param_2[3] = fVar5 * param_2[3] + local_2c * (fVar2 - fVar3) * fVar9;
    if (param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1] == 0.0) {
      local_2c = 0.0;
    }
    else {
      fVar12 = (float10)_CIsqrt();
      local_2c = 1.0 / (float)fVar12;
    }
    *param_2 = local_2c * *param_2;
    param_2[1] = local_2c * param_2[1];
    param_2[2] = local_2c * param_2[2];
    param_2[3] = local_2c * param_2[3];
  }
  if (((float)local_38 - param_1 < fVar1) && (local_38 < *(int *)(in_ECX + 0x24) + -1)) {
    iVar4 = *(int *)(in_ECX + 0x20);
    fVar6 = *(float *)(iVar10 + 0x10 + iVar4) - *(float *)(iVar11 + 0x10 + iVar4);
    fVar7 = *(float *)(iVar10 + 0x14 + iVar4) - *(float *)(iVar11 + 0x14 + iVar4);
    fVar8 = *(float *)(iVar10 + 0x18 + iVar4) - *(float *)(iVar11 + 0x18 + iVar4);
    fVar2 = *(float *)(iVar10 + 0x1c + iVar4);
    fVar3 = *(float *)(iVar11 + 0x1c + iVar4);
    if (fVar8 * fVar8 + fVar6 * fVar6 + fVar7 * fVar7 == 0.0) {
      local_28 = 0.0;
    }
    else {
      fVar12 = (float10)_CIsqrt();
      local_28 = 1.0 / (float)fVar12;
    }
    fVar5 = 0.0;
    fVar9 = (fVar1 - ((float)local_38 - param_1)) * 0.5 * (1.0 / fVar1);
    fVar1 = 1.0 - fVar9;
    *param_2 = fVar9 * local_28 * fVar6 + fVar1 * *param_2;
    param_2[1] = fVar1 * param_2[1] + local_28 * fVar7 * fVar9;
    param_2[2] = fVar1 * param_2[2] + local_28 * fVar8 * fVar9;
    param_2[3] = fVar1 * param_2[3] + local_28 * (fVar2 - fVar3) * fVar9;
    if (param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1] != 0.0) {
      fVar12 = (float10)_CIsqrt();
      fVar5 = 1.0 / (float)fVar12;
    }
    *param_2 = fVar5 * *param_2;
    param_2[1] = fVar5 * param_2[1];
    param_2[2] = fVar5 * param_2[2];
    param_2[3] = fVar5 * param_2[3];
    return;
  }
  return;
}



// 00ab9ca0  hkLinearParametricCurve::vf06

float10 hkLinearParametricCurve::vf06(void)

{
  int in_ECX;
  
  return (float10)(*(int *)(in_ECX + 0x24) + -1);
}



// 00ab9cb0  hkLinearParametricCurve::vf07

float10 hkLinearParametricCurve::vf07(float param_1)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int local_8;
  
  local_8 = Havok::hk_00b3f340(param_1);
  iVar3 = *(int *)(in_ECX + 0x24) + -1;
  if (local_8 < iVar3) {
    if (local_8 < 0) {
      local_8 = 0;
    }
    iVar2 = local_8 * 4;
    fVar1 = *(float *)(*(int *)(in_ECX + 0x2c) + 4 + iVar2) -
            *(float *)(*(int *)(in_ECX + 0x2c) + iVar2);
  }
  else {
    iVar2 = iVar3 * 4;
    fVar1 = *(float *)(*(int *)(in_ECX + 0x2c) + iVar2) -
            *(float *)(*(int *)(in_ECX + 0x2c) + iVar2 + -4);
    local_8 = iVar3;
  }
  return (float10)((param_1 - (float)local_8) * fVar1 + *(float *)(*(int *)(in_ECX + 0x2c) + iVar2))
  ;
}



// 00ab9d30  hkLinearParametricCurve::vf08

void hkLinearParametricCurve::vf08(undefined4 param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *in_ECX;
  uint uVar4;
  bool bVar5;
  float10 fVar6;
  float fVar7;
  float afStack_28 [9];
  
  (**(code **)(*in_ECX + 0x10))(param_1,afStack_28 + 2);
  if (0.98 <= afStack_28[1] * DAT_01164214 + afStack_28[0] * DAT_01164210 +
              afStack_28[2] * DAT_01164218) {
    afStack_28[0] = ABS(afStack_28[0]);
    afStack_28[1] = ABS(afStack_28[1]);
    bVar5 = afStack_28[0] <= afStack_28[1];
    fVar7 = afStack_28[0];
    if (!bVar5) {
      fVar7 = afStack_28[1];
    }
    uVar4 = 2;
    if (ABS(afStack_28[2]) < fVar7) {
      uVar4 = (uint)(afStack_28[1] < afStack_28[0]);
    }
    param_2[3] = 0.0;
    param_2[2] = 0.0;
    param_2[1] = 0.0;
    *param_2 = 0.0;
    param_2[bVar5] = afStack_28[uVar4];
    param_2[uVar4] = -afStack_28[bVar5];
  }
  else {
    fVar7 = (float)in_ECX[4];
    fVar1 = (float)in_ECX[6];
    fVar2 = (float)in_ECX[5];
    fVar3 = (float)in_ECX[4];
    *param_2 = afStack_28[1] * (float)in_ECX[6] - (float)in_ECX[5] * afStack_28[2];
    param_2[1] = fVar7 * afStack_28[2] - afStack_28[0] * fVar1;
    param_2[2] = fVar2 * afStack_28[0] - fVar3 * afStack_28[1];
    param_2[3] = 0.0;
  }
  fVar7 = 0.0;
  if (param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1] != 0.0) {
    fVar6 = (float10)_CIsqrt();
    fVar7 = 1.0 / (float)fVar6;
  }
  *param_2 = fVar7 * *param_2;
  param_2[1] = fVar7 * param_2[1];
  param_2[2] = param_2[2] * fVar7;
  param_2[3] = fVar7 * param_2[3];
  return;
}



// 00ab9ee0  Vec_AppendAccumulateLength

/* AI guess (low): Vec_AppendAndAccumulate - appends 16-byte value and accumulates running sqrt sum
   AI name (med): Appends 16-byte value, accumulates running sqrt sum */

void Vec_AppendAccumulateLength(undefined4 *param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  float10 fVar5;
  
  if (*(uint *)(in_ECX + 0x24) == (*(uint *)(in_ECX + 0x28) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x20),0x10);
  }
  iVar3 = *(int *)(in_ECX + 0x24);
  *(int *)(in_ECX + 0x24) = iVar3 + 1;
  puVar4 = (undefined4 *)(iVar3 * 0x10 + *(int *)(in_ECX + 0x20));
  *puVar4 = *param_1;
  puVar4[1] = param_1[1];
  puVar4[2] = param_1[2];
  puVar4[3] = param_1[3];
  if (*(int *)(in_ECX + 0x24) == 1) {
    if (*(uint *)(in_ECX + 0x30) == (*(uint *)(in_ECX + 0x34) & 0x3fffffff)) {
      Buffer_GrowDoubleCopy((int *)(in_ECX + 0x2c),4);
    }
    *(undefined4 *)(*(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x30) * 4) = 0;
    *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
    return;
  }
  piVar1 = (int *)(in_ECX + 0x2c);
  fVar5 = (float10)_CIsqrt();
  fVar2 = *(float *)(*piVar1 + -4 + *(int *)(in_ECX + 0x30) * 4);
  if (*(uint *)(in_ECX + 0x30) == (*(uint *)(in_ECX + 0x34) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy(piVar1,4);
  }
  *(float *)(*piVar1 + *(int *)(in_ECX + 0x30) * 4) = (float)fVar5 + fVar2;
  *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
  return;
}



// 00aba0a0  hkLinearParametricCurve::vf0A

void hkLinearParametricCurve::vf0A(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  
  uVar1 = param_1[2];
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(in_ECX + 0x24)) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*param_1,uVar1 << 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar4 = Alloc_FreeSized(*(int *)(in_ECX + 0x24) << 4,0x15);
    *param_1 = iVar4;
    param_1[2] = param_1[2] & 0x40000000U | *(uint *)(in_ECX + 0x24);
  }
  iVar8 = *(int *)(in_ECX + 0x24);
  param_1[1] = iVar8;
  iVar2 = *(int *)(in_ECX + 0x20);
  iVar3 = *param_1;
  iVar4 = 0;
  if (3 < iVar8) {
    iVar7 = (iVar8 - 4U >> 2) + 1;
    iVar4 = iVar7 * 4;
    puVar5 = (undefined4 *)(iVar3 + 0x14);
    puVar6 = (undefined4 *)(iVar2 + 0x1c);
    do {
      puVar5[-5] = puVar6[-7];
      iVar7 = iVar7 + -1;
      puVar5[-4] = puVar6[-6];
      puVar5[-3] = puVar6[-5];
      puVar5[-2] = puVar6[-4];
      puVar5[-1] = puVar6[-3];
      *puVar5 = *(undefined4 *)((int)puVar5 + (iVar2 - iVar3));
      puVar5[1] = puVar6[-1];
      puVar5[2] = *puVar6;
      puVar5[3] = puVar6[1];
      puVar5[4] = puVar6[2];
      puVar5[5] = puVar6[3];
      puVar5[6] = puVar6[4];
      puVar5[7] = puVar6[5];
      puVar5[8] = puVar6[6];
      puVar5[9] = puVar6[7];
      puVar5[10] = puVar6[8];
      puVar5 = puVar5 + 0x10;
      puVar6 = puVar6 + 0x10;
    } while (iVar7 != 0);
  }
  if (iVar4 < iVar8) {
    iVar8 = iVar8 - iVar4;
    puVar5 = (undefined4 *)(iVar4 * 0x10 + 4 + iVar3);
    puVar6 = (undefined4 *)(iVar4 * 0x10 + 0xc + iVar2);
    do {
      puVar5[-1] = puVar6[-3];
      iVar8 = iVar8 + -1;
      *puVar5 = *(undefined4 *)((iVar2 - iVar3) + -0x10 + (int)(puVar5 + 4));
      puVar5[1] = puVar6[-1];
      puVar5[2] = *puVar6;
      puVar5 = puVar5 + 4;
      puVar6 = puVar6 + 4;
    } while (iVar8 != 0);
  }
  return;
}



// 00aba220  hkParametricCurve::vf00

void hkParametricCurve::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2a);
  }
  return;
}



// 00aba260  Vec_PushBack16

/* AI name (med): Appends 16-byte element to array */

void Vec_PushBack16(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  puVar2 = (undefined4 *)(iVar1 * 0x10 + *in_ECX);
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  puVar2[2] = param_1[2];
  puVar2[3] = param_1[3];
  return;
}



// 00aba2b0  Vec_PushBackDword

/* AI name (med): Appends dword element to array */

void Vec_PushBackDword(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00aba310  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[0xd];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0xb],iVar1 * 4,0x15);
  }
  iVar1 = in_ECX[10];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[8],iVar1 << 4,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00aba380  hkLinearParametricCurve::vf00

void hkLinearParametricCurve::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x2a);
  }
  return;
}



// 00aba440  hkLimitedHingeConstraintData::vf0A

void hkLimitedHingeConstraintData::vf0A(undefined4 param_1)

{
  int in_ECX;
  
  Havok::hk_00ad2d20(in_ECX + 0x10,0xc6,param_1);
  return;
}



// 00aba460  hkLimitedHingeConstraintData::vf04

void hkLimitedHingeConstraintData::vf04(undefined4 param_1,undefined4 *param_2)

{
  param_2[1] = 8;
  *param_2 = 0x50;
  return;
}



// 00aba480  hkLimitedHingeConstraintData::vf03

undefined4 hkLimitedHingeConstraintData::vf03(void)

{
  return 2;
}



// 00aba490  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[0x2c];
  *in_ECX = hkLimitedHingeConstraintData::vftable;
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *in_ECX = vftable;
  return;
}



// 00aba4d0  Math_BuildBasisTransformPoints

/* AI guess (low): Vec_ComputeLength - Computes vector length via sqrt
   AI name (med): Builds basis from vector, transforms two points */

void Math_BuildBasisTransformPoints
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  bool bVar4;
  float10 fVar5;
  float local_3c;
  float local_30 [5];
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  fVar1 = ABS(*param_4);
  fVar2 = ABS(param_4[1]);
  bVar4 = fVar1 <= fVar2;
  local_3c = fVar1;
  if (!bVar4) {
    local_3c = fVar2;
  }
  uVar3 = 2;
  if (ABS(param_4[2]) < local_3c) {
    uVar3 = (uint)(fVar2 < fVar1);
  }
  local_30[3] = 0.0;
  local_30[2] = 0.0;
  local_30[1] = 0.0;
  local_30[0] = 0.0;
  local_30[bVar4] = param_4[uVar3];
  local_30[uVar3] = -param_4[bVar4];
  if (local_30[2] * local_30[2] + local_30[1] * local_30[1] + local_30[0] * local_30[0] == 0.0) {
    local_3c = 0.0;
  }
  else {
    fVar5 = (float10)_CIsqrt();
    local_3c = 1.0 / (float)fVar5;
  }
  local_30[0] = local_3c * local_30[0];
  local_30[1] = local_3c * local_30[1];
  local_30[2] = local_3c * local_30[2];
  local_30[3] = local_3c * local_30[3];
  local_30[4] = local_30[2] * param_4[1] - local_30[1] * param_4[2];
  fStack_1c = local_30[0] * param_4[2] - *param_4 * local_30[2];
  fStack_18 = *param_4 * local_30[1] - local_30[0] * param_4[1];
  uStack_14 = 0;
  Vec3_CopyFloats(param_1,param_4);
  Vec3_CopyFloats(param_1,local_30);
  Vec3_CopyFloats(param_1,local_30 + 4);
  Vec3_TransformPoint(param_1,param_3);
  Vec3_CopyFloats(param_2,param_4);
  Vec3_CopyFloats(param_2,local_30);
  Vec3_CopyFloats(param_2,local_30 + 4);
  Vec3_TransformPoint(param_2,param_3);
  return;
}



// 00aba9e0  Obj_SetFlagAndClearBuf

/* AI guess (low): Obj_SetFlagAndClearBuf - Sets flags at +0xA2 and +0xB6, clears attached four
   dwords
   AI name (med): Sets flags at 0xA2 and 0xB6, clears four dwords */

void Obj_SetFlagAndClearBuf(int param_1,char param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  *(char *)(in_ECX + 0xa2) = param_2;
  *(bool *)(in_ECX + 0xb6) = param_2 == '\0';
  if ((param_1 != 0) &&
     (puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x28) + 0x1c), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
  }
  return;
}



// 00abaa20  hkLimitedHingeConstraintData::vf02

void hkLimitedHingeConstraintData::vf02(undefined1 *param_1)

{
  char *pcVar1;
  int in_ECX;
  undefined1 local_2;
  undefined1 local_1;
  
  pcVar1 = (char *)Havok::hk_00b42680(&local_2,0x3a83126f);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)Havok::hk_00b42680(&local_1,0x3a83126f);
    if ((*pcVar1 != '\0') &&
       ((*(char *)(in_ECX + 0xa2) == '\0' || (*(char *)(in_ECX + 0xc2) != '\0')))) {
      *param_1 = 1;
      return;
    }
  }
  *param_1 = 0;
  return;
}



// 00abaac0  hkLimitedHingeConstraintData::ctor_dtor

void hkLimitedHingeConstraintData::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = 0;
  *in_ECX = vftable;
  Havok::hk_00abac80();
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[8] = 0x3f800000;
  in_ECX[0xd] = 0x3f800000;
  in_ECX[0x12] = 0x3f800000;
  in_ECX[0x17] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x18] = 0x3f800000;
  in_ECX[0x1d] = 0x3f800000;
  in_ECX[0x22] = 0x3f800000;
  in_ECX[0x27] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x31] = 0xc0490fdb;
  *(undefined1 *)((int)in_ECX + 0xd2) = 0;
  *(undefined1 *)((int)in_ECX + 0xc3) = 0;
  in_ECX[0x32] = 0x40490fdb;
  *(undefined1 *)((int)in_ECX + 0xb7) = 0;
  *(undefined1 *)(in_ECX + 0x2e) = 1;
  in_ECX[0x33] = 0x3f800000;
  *(undefined2 *)(in_ECX + 0x29) = 0x40;
  *(undefined2 *)((int)in_ECX + 0xa6) = 0x44;
  *(undefined2 *)(in_ECX + 0x2a) = 0x10;
  in_ECX[0x2f] = 0;
  *(undefined1 *)((int)in_ECX + 0xa2) = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2b] = 0;
  *(undefined1 *)((int)in_ECX + 0xa3) = 0;
  return;
}



// 00abac80  Havok::hk_00abac80

void Havok::hk_00abac80(void)

{
  undefined2 *in_ECX;
  
  *in_ECX = 2;
  in_ECX[0x48] = 0x12;
  *(undefined1 *)(in_ECX + 0x49) = 1;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  in_ECX[0x52] = 0x11;
  *(undefined1 *)(in_ECX + 0x53) = 1;
  *(undefined1 *)(in_ECX + 0x54) = 1;
  in_ECX[0x58] = 0xe;
  *(undefined1 *)(in_ECX + 0x59) = 1;
  in_ECX[0x60] = 0xc;
  in_ECX[0x62] = 5;
  return;
}



// 00abad10  hkLimitedHingeConstraintData::vf00

void hkLimitedHingeConstraintData::vf00(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[0x2c];
  *in_ECX = vftable;
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2a);
  }
  return;
}



// 00abada0  hkHingeLimitsData::vf0A

void hkHingeLimitsData::vf0A(undefined4 param_1)

{
  int in_ECX;
  
  Havok::hk_00ad2d20(in_ECX + 0x10,0x84,param_1);
  return;
}



// 00abadc0  hkHingeLimitsData::vf04

void hkHingeLimitsData::vf04(undefined4 param_1,undefined4 *param_2)

{
  param_2[1] = 3;
  *param_2 = 0x1c;
  return;
}



// 00abade0  hkHingeLimitsData::vf02

void hkHingeLimitsData::vf02(undefined1 *param_1)

{
  char *pcVar1;
  undefined1 local_2;
  undefined1 local_1;
  
  pcVar1 = (char *)Havok::hk_00b42680(&local_2,0x3a83126f);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)Havok::hk_00b42680(&local_1,0x3a83126f);
    if (*pcVar1 != '\0') {
      *param_1 = 1;
      return;
    }
  }
  *param_1 = 0;
  return;
}



// 00abae40  hkHingeLimitsData::vf03

undefined4 hkHingeLimitsData::vf03(void)

{
  return 0x12;
}



// 00abaf40  Vec3_BuildOrthoBasis

/* AI name (med): Builds orthonormal basis from direction vector */

void Vec3_BuildOrthoBasis(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  bool bVar4;
  float10 fVar5;
  float local_3c;
  float local_30 [5];
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  fVar1 = ABS(*param_3);
  fVar2 = ABS(param_3[1]);
  bVar4 = fVar1 <= fVar2;
  local_3c = fVar1;
  if (!bVar4) {
    local_3c = fVar2;
  }
  uVar3 = 2;
  if (ABS(param_3[2]) < local_3c) {
    uVar3 = (uint)(fVar2 < fVar1);
  }
  local_30[3] = 0.0;
  local_30[2] = 0.0;
  local_30[1] = 0.0;
  local_30[0] = 0.0;
  local_30[bVar4] = param_3[uVar3];
  local_30[uVar3] = -param_3[bVar4];
  if (local_30[2] * local_30[2] + local_30[1] * local_30[1] + local_30[0] * local_30[0] == 0.0) {
    local_3c = 0.0;
  }
  else {
    fVar5 = (float10)_CIsqrt();
    local_3c = 1.0 / (float)fVar5;
  }
  local_30[0] = local_3c * local_30[0];
  local_30[1] = local_3c * local_30[1];
  local_30[2] = local_3c * local_30[2];
  local_30[3] = local_3c * local_30[3];
  local_30[4] = local_30[2] * param_3[1] - local_30[1] * param_3[2];
  fStack_1c = local_30[0] * param_3[2] - *param_3 * local_30[2];
  fStack_18 = *param_3 * local_30[1] - local_30[0] * param_3[1];
  uStack_14 = 0;
  Vec3_CopyFloats(param_1,param_3);
  Vec3_CopyFloats(param_1,local_30);
  Vec3_CopyFloats(param_1,local_30 + 4);
  Vec3_CopyFloats(param_2,param_3);
  Vec3_CopyFloats(param_2,local_30);
  Vec3_CopyFloats(param_2,local_30 + 4);
  return;
}



// 00abb440  hkHingeLimitsData::vf00

void hkHingeLimitsData::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2a);
  }
  return;
}



// 00abb4b0  hkHingeConstraintData::vf04

void hkHingeConstraintData::vf04(char param_1,undefined4 *param_2)

{
  if (param_1 == '\0') {
    param_2[1] = 0;
    *param_2 = 0;
    return;
  }
  param_2[1] = 5;
  *param_2 = 0x28;
  return;
}



// 00abb4e0  hkHingeConstraintData::vf0A

void hkHingeConstraintData::vf0A(undefined4 param_1)

{
  int in_ECX;
  
  Havok::hk_00ad2d20(in_ECX + 0x10,0x96,param_1);
  return;
}



// 00abb500  hkHingeConstraintData::vf03

undefined4 hkHingeConstraintData::vf03(void)

{
  return 1;
}



// 00abb510  Math_BuildOrthonormalBasis

/* AI name (med): Builds orthonormal basis from a direction vector */

void Math_BuildOrthonormalBasis
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  bool bVar4;
  float10 fVar5;
  float local_3c;
  float local_30 [5];
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  fVar1 = ABS(*param_4);
  fVar2 = ABS(param_4[1]);
  bVar4 = fVar1 <= fVar2;
  local_3c = fVar1;
  if (!bVar4) {
    local_3c = fVar2;
  }
  uVar3 = 2;
  if (ABS(param_4[2]) < local_3c) {
    uVar3 = (uint)(fVar2 < fVar1);
  }
  local_30[3] = 0.0;
  local_30[2] = 0.0;
  local_30[1] = 0.0;
  local_30[0] = 0.0;
  local_30[bVar4] = param_4[uVar3];
  local_30[uVar3] = -param_4[bVar4];
  if (local_30[2] * local_30[2] + local_30[1] * local_30[1] + local_30[0] * local_30[0] == 0.0) {
    local_3c = 0.0;
  }
  else {
    fVar5 = (float10)_CIsqrt();
    local_3c = 1.0 / (float)fVar5;
  }
  local_30[0] = local_3c * local_30[0];
  local_30[1] = local_3c * local_30[1];
  local_30[2] = local_3c * local_30[2];
  local_30[3] = local_3c * local_30[3];
  local_30[4] = local_30[2] * param_4[1] - local_30[1] * param_4[2];
  fStack_1c = local_30[0] * param_4[2] - *param_4 * local_30[2];
  fStack_18 = *param_4 * local_30[1] - local_30[0] * param_4[1];
  uStack_14 = 0;
  Vec3_CopyFloats(param_1,param_4);
  Vec3_CopyFloats(param_1,local_30);
  Vec3_CopyFloats(param_1,local_30 + 4);
  Vec3_TransformPoint(param_1,param_3);
  Vec3_CopyFloats(param_2,param_4);
  Vec3_CopyFloats(param_2,local_30);
  Vec3_CopyFloats(param_2,local_30 + 4);
  Vec3_TransformPoint(param_2,param_3);
  return;
}



// 00abbb30  hkHingeConstraintData::vf02

void hkHingeConstraintData::vf02(undefined1 *param_1)

{
  char *pcVar1;
  undefined1 local_2;
  undefined1 local_1;
  
  pcVar1 = (char *)Havok::hk_00b42680(&local_2,0x3a83126f);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)Havok::hk_00b42680(&local_1,0x3a83126f);
    if (*pcVar1 != '\0') {
      *param_1 = 1;
      return;
    }
  }
  *param_1 = 0;
  return;
}



// 00abbcf0  hkHingeConstraintData::vf00

void hkHingeConstraintData::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2a);
  }
  return;
}



// 00abbd70  hkGenericConstraintData::vf04

void hkGenericConstraintData::vf04(undefined4 param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x20);
  param_2[1] = iVar1;
  *param_2 = iVar1 * 8;
  return;
}



// 00abbd90  Physics_ComputeJacobianRows3

/* AI guess (low): Wrap_00bdfd20 - Forwards to FUN_00bdfd20
   AI name (med): Three unit-axis Jacobian calls, bumps counter by three */

void Physics_ComputeJacobianRows3(void)

{
  undefined4 *in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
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
  
  local_40 = *in_stack_00000010;
  local_3c = in_stack_00000010[1];
  local_38 = in_stack_00000010[2];
  local_34 = in_stack_00000010[3];
  local_30 = in_stack_00000010[4];
  local_2c = in_stack_00000010[5];
  local_28 = in_stack_00000010[6];
  local_24 = in_stack_00000010[7];
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0x3f800000;
  Physics_ComputeConstraintJacobianC(&local_40,in_stack_00000014,in_stack_00000018);
  local_20 = 0;
  local_1c = 0x3f800000;
  Physics_ComputeConstraintJacobianC(&local_40,in_stack_00000014,in_stack_00000018);
  local_1c = 0;
  local_18 = 0x3f800000;
  Physics_ComputeConstraintJacobianC(&local_40,in_stack_00000014,in_stack_00000018);
  in_stack_00000010[0x2e] = in_stack_00000010[0x2e] + 3;
  return;
}



// 00abbe40  Physics_ComputeJointAngleApprox

/* AI guess (low): Physics_ComputeJointDots - Computes two dot products from matrix row pairs
   AI name (med): Two dot products fed to Math_Atan2Approx */

void Physics_ComputeJointAngleApprox(void)

{
  int iVar1;
  float *pfVar2;
  int in_ECX;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int in_EDX;
  
  iVar3 = (*(int *)(&DAT_01163aa4 + in_ECX * 4) + 8) * 0x10;
  pfVar4 = (float *)(iVar3 + in_EDX);
  iVar1 = (*(int *)(&DAT_01163aa0 + in_ECX * 4) + 5) * 0x10;
  pfVar2 = (float *)(iVar1 + in_EDX);
  pfVar5 = (float *)((*(int *)(&DAT_01163aa0 + in_ECX * 4) + 8) * 0x10 + in_EDX);
  Math_Atan2Approx(pfVar4[2] * pfVar2[2] +
                   *pfVar4 * *pfVar2 +
                   *(float *)(iVar3 + 4 + in_EDX) * *(float *)(iVar1 + 4 + in_EDX),
                   pfVar5[2] * pfVar2[2] + *pfVar5 * *pfVar2 + pfVar5[1] * pfVar2[1]);
  return;
}



// 00abbed0  hkGenericConstraintData::vf02

void hkGenericConstraintData::vf02(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00abbee0  hkGenericConstraintData::vf03

undefined4 hkGenericConstraintData::vf03(void)

{
  return 10;
}



// 00abbef0  hkGenericConstraintData::vf0A

void hkGenericConstraintData::vf0A(undefined4 *param_1)

{
  int in_ECX;
  
  param_1[4] = in_ECX + 0xc;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0xc;
  *param_1 = *(undefined4 *)(in_ECX + 0x18);
  param_1[1] = *(undefined4 *)(in_ECX + 0x1c);
  param_1[2] = *(undefined4 *)(in_ECX + 0x20);
  param_1[3] = *(undefined4 *)(in_ECX + 0x24);
  return;
}



// 00abc030  Phys_AppendContactPoint

/* AI guess (low): Phys_AppendContactPoint - Appends contact entry with offsets to buffer
   AI name (med): Appends contact entry with offsets to buffer */

void Phys_AppendContactPoint
               (int *param_1,int *param_2,undefined4 param_3,float *param_4,int param_5,
               undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  int local_1c;
  
  local_1c = *(int *)(param_5 + 0x4c);
  *param_1 = *param_1 + 4;
  iVar2 = *(int *)*param_1 + 2;
  local_30 = param_4[iVar2 * 4];
  local_2c = param_4[iVar2 * 4 + 1];
  local_28 = param_4[iVar2 * 4 + 2];
  local_24 = param_4[iVar2 * 4 + 3];
  puVar1 = (undefined4 *)*param_2;
  local_40 = *param_4 - param_4[4];
  local_3c = param_4[1] - param_4[5];
  local_38 = param_4[2] - param_4[6];
  local_34 = param_4[3];
  *param_2 = (int)(puVar1 + 4);
  local_34 = local_34 - param_4[7];
  local_20 = *puVar1;
  local_1c = local_1c + (int)param_4[0x2e] * 8;
  Phys_BuildJointMatrices(&local_40,param_5,param_6);
  param_4[0x2e] = (float)((int)param_4[0x2e] + 1);
  return;
}



// 00abc0e0  hkGenericConstraintData::ctor_dtor

void hkGenericConstraintData::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  Obj_SetCallbackVtable(in_ECX[5]);
  Havok::hk_00ad3780(param_1);
  Obj_SetCallbackVtable(in_ECX);
  return;
}



// 00abc120  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  iVar2 = 0;
  *in_ECX = hkGenericConstraintData::vftable;
  if (0 < (int)in_ECX[0x14]) {
    do {
      puVar1 = *(undefined4 **)(in_ECX[0x13] + iVar2 * 4);
      if ((*(short *)(puVar1 + 1) != 0) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)in_ECX[0x14]);
  }
  Havok::hk_00abd4d0();
  *in_ECX = vftable;
  return;
}



// 00abc170  Havok::hk_00abc170

void Havok::hk_00abc170(int param_1,undefined4 *param_2,undefined4 param_3)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float *local_144;
  undefined4 *local_140;
  float fStack_13c;
  float fStack_138;
  undefined4 *local_134;
  undefined4 local_130 [8];
  float fStack_110;
  float *local_f8;
  float *local_f4;
  undefined1 auStack_d0 [32];
  float afStack_b0 [36];
  float *local_20;
  float *local_1c;
  undefined4 local_18;
  
  puVar5 = param_2;
  puVar7 = local_130;
  for (iVar4 = 0x18; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  local_140 = *(undefined4 **)(param_1 + 0x1c);
  local_20 = local_f8;
  local_134 = *(undefined4 **)(param_1 + 0x28);
  local_18 = 0;
  local_1c = local_f4;
  pfVar6 = *(float **)(param_1 + 0x10);
  local_144 = *(float **)(param_1 + 0x10);
  do {
    pfVar3 = local_1c;
    pfVar2 = local_20;
    switch(*local_140) {
    case 0:
      return;
    case 1:
      Mat34_TransformPoint(local_20,pfVar6);
      pfVar6 = pfVar6 + 4;
      local_140 = local_140 + 1;
      local_144 = pfVar6;
      break;
    case 2:
      Mat34_TransformPoint(local_1c,pfVar6);
      pfVar6 = pfVar6 + 4;
      local_140 = local_140 + 1;
      local_144 = pfVar6;
      break;
    case 3:
      fStack_138 = *pfVar6;
      iVar4 = local_140[1];
      fVar1 = pfVar6[1];
      fStack_13c = pfVar6[2];
      pfVar6 = pfVar6 + 4;
      local_140 = local_140 + 2;
      afStack_b0[iVar4 * 4] =
           fVar1 * local_20[4] + fStack_138 * *local_20 + fStack_13c * local_20[8];
      afStack_b0[iVar4 * 4 + 1] =
           pfVar2[9] * fStack_13c + pfVar2[1] * fStack_138 + pfVar2[5] * fVar1;
      afStack_b0[iVar4 * 4 + 2] =
           fStack_13c * pfVar2[10] + pfVar2[6] * fVar1 + pfVar2[2] * fStack_138;
      afStack_b0[iVar4 * 4 + 3] = 0.0;
      local_144 = pfVar6;
      break;
    case 4:
      fStack_138 = *pfVar6;
      iVar4 = local_140[1];
      fStack_13c = pfVar6[1];
      fVar1 = pfVar6[2];
      pfVar6 = pfVar6 + 4;
      local_140 = local_140 + 2;
      afStack_b0[iVar4 * 4] =
           fStack_13c * local_1c[4] + fStack_138 * *local_1c + fVar1 * local_1c[8];
      afStack_b0[iVar4 * 4 + 1] =
           pfVar3[9] * fVar1 + pfVar3[1] * fStack_138 + pfVar3[5] * fStack_13c;
      afStack_b0[iVar4 * 4 + 2] =
           fVar1 * pfVar3[10] + pfVar3[6] * fStack_13c + pfVar3[2] * fStack_138;
      afStack_b0[iVar4 * 4 + 3] = 0.0;
      local_144 = pfVar6;
      break;
    case 5:
      iVar4 = local_140[1];
      afStack_b0[iVar4 * 4] = *pfVar6;
      local_144 = pfVar6 + 4;
      afStack_b0[iVar4 * 4 + 1] = pfVar6[1];
      afStack_b0[iVar4 * 4 + 2] = pfVar6[2];
      local_140 = local_140 + 2;
      afStack_b0[iVar4 * 4 + 3] = pfVar6[3];
      pfVar6 = local_144;
      break;
    case 6:
      Physics_JacobianFromRecord(&local_140,&local_144,param_1,auStack_d0,local_130,param_3);
      local_140 = local_140 + 1;
      break;
    case 7:
      Physics_ComputeJacobianRows3(&local_140,&local_144,param_1,auStack_d0,local_130,param_3);
      local_140 = local_140 + 1;
      break;
    case 8:
      local_144 = pfVar6 + 0xc;
      FUN_00b41d70(local_20,pfVar6);
      local_140 = local_140 + 1;
      pfVar6 = pfVar6 + 0xc;
      break;
    case 9:
      local_144 = pfVar6 + 0xc;
      FUN_00b41d70(local_1c,pfVar6);
      local_140 = local_140 + 1;
      pfVar6 = pfVar6 + 0xc;
      break;
    case 10:
      Struct48_Assign(local_20);
      local_140 = local_140 + 1;
      break;
    case 0xb:
      Struct48_Assign(local_1c);
      local_140 = local_140 + 1;
      break;
    case 0xc:
      Physics_ComputeEffectiveMassPair(&local_140,&local_144,param_1,auStack_d0,local_130,param_3);
      local_140 = local_140 + 1;
      break;
    case 0xd:
      Physics_ComputeEffectiveMassSet3(&local_140,&local_144,param_1,auStack_d0,local_130,param_3);
      local_140 = local_140 + 1;
      break;
    case 0xe:
      Physics_UpdateAngleAndSolve(&local_140,&local_144,param_1,auStack_d0,local_130,param_3);
      local_140 = local_140 + 1;
      pfVar6 = local_144;
      break;
    case 0xf:
      Physics_SolveJointRow(&local_140,&local_144,param_1,auStack_d0,local_130,param_3);
      local_140 = local_140 + 1;
      pfVar6 = local_144;
      break;
    case 0x10:
      Physics_CopyNodeAndDispatch(&local_140,&local_144,param_1,auStack_d0,local_130,param_3);
      local_140 = local_140 + 1;
      pfVar6 = local_144;
      break;
    case 0x11:
      Physics_JointAngleRowWrap(&local_140,&local_144,param_1,auStack_d0,local_130,param_3);
      local_140 = local_140 + 1;
      pfVar6 = local_144;
      break;
    case 0x12:
      Geom_ComputeFaceNormal(&local_140,&local_144,param_1,auStack_d0,local_130,param_3);
      local_140 = local_140 + 1;
      pfVar6 = local_144;
      break;
    case 0x13:
      Collision_BuildPairBounds(&local_140,&local_144,param_1,auStack_d0,local_130,param_3);
      local_140 = local_140 + 1;
      pfVar6 = local_144;
      break;
    case 0x14:
      Phys_AppendConstraintRow(&local_140,&local_144,param_1,auStack_d0,local_130,param_3);
      local_140 = local_140 + 1;
      pfVar6 = local_144;
      break;
    case 0x15:
      Phys_AppendContactPoint(&local_140,&local_144,param_1,auStack_d0,local_130,param_3);
      local_140 = local_140 + 1;
      pfVar6 = local_144;
      break;
    case 0x16:
      fStack_13c = *pfVar6;
      pfVar6 = pfVar6 + 4;
      fStack_110 = fStack_110 * fStack_13c;
      local_140 = local_140 + 1;
      local_144 = pfVar6;
      break;
    case 0x17:
      fStack_110 = (float)param_2[8];
    default:
      local_140 = local_140 + 1;
      break;
    case 0x18:
      local_140 = local_140 + 1;
      (**(code **)(*(int *)*local_134 + 4))(auStack_d0,*local_140);
      local_134 = local_134 + 1;
      local_140 = local_140 + 1;
    }
  } while( true );
}



// 00abc830  hkGenericConstraintData::ctor_dtor

void hkGenericConstraintData::ctor_dtor(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *(undefined2 *)((int)param_1 + 6) = 1;
    *param_1 = vftable;
    Obj_SetCallbackVtable(param_1[5]);
    Havok::hk_00ad3780(1);
    Obj_SetCallbackVtable(param_1);
  }
  return;
}



// 00abc870  hkGenericConstraintData::ctor_dtor

undefined ** hkGenericConstraintData::ctor_dtor(void)

{
  undefined **local_70;
  undefined2 local_6a;
  undefined4 local_5c;
  
  local_6a = 1;
  local_70 = vftable;
  Obj_SetCallbackVtable(local_5c);
  Havok::hk_00ad3780(0);
  Obj_SetCallbackVtable(&local_70);
  return local_70;
}



// 00abc920  hkGenericConstraintData::vf07

void hkGenericConstraintData::vf07(int param_1,undefined4 param_2)

{
  int in_ECX;
  
  Havok::hk_00be5e70(param_1,param_2,*(undefined4 *)(param_1 + 0x4c),8);
  Havok::hk_00abc170(in_ECX + 0x18,param_1,param_2);
  return;
}



// 00abc950  Physics_JacobianFromRecord

/* AI guess (low): Unk_CopyRecordAndInvoke - Copies eight dwords, calls 00BDFD20, bumps counter
   AI name (med): Copies eight dwords, Jacobian call, bumps counter */

void Physics_JacobianFromRecord
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined4 param_5,undefined4 param_6)

{
  int iVar1;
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
  
  *param_1 = *param_1 + 4;
  iVar1 = *(int *)*param_1 + 2;
  local_20 = param_4[iVar1 * 4];
  local_1c = param_4[iVar1 * 4 + 1];
  local_18 = param_4[iVar1 * 4 + 2];
  local_14 = param_4[iVar1 * 4 + 3];
  local_40 = *param_4;
  local_3c = param_4[1];
  local_38 = param_4[2];
  local_34 = param_4[3];
  local_30 = param_4[4];
  local_2c = param_4[5];
  local_28 = param_4[6];
  local_24 = param_4[7];
  Physics_ComputeConstraintJacobianC(&local_40,param_5,param_6);
  param_4[0x2e] = param_4[0x2e] + 1;
  return;
}



// 00abc9f0  Physics_ComputeEffectiveMassPair

/* AI guess (low): Havok_ApplyTransformPair - transforms two points by matrix
   AI name (med): Transforms two points, effective mass called twice */

void Physics_ComputeEffectiveMassPair
               (int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
               undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  *param_1 = *param_1 + 4;
  iVar6 = *(int *)*param_1;
  iVar5 = (*(int *)(&DAT_01163aa0 + iVar6 * 4) + 5) * 0x10;
  local_30 = *(float *)(iVar5 + param_4);
  iVar5 = iVar5 + param_4;
  local_2c = *(float *)(iVar5 + 4);
  local_28 = *(float *)(iVar5 + 8);
  local_24 = *(float *)(iVar5 + 0xc);
  iVar5 = (*(int *)(&DAT_01163aa4 + iVar6 * 4) + 5) * 0x10;
  local_40 = *(float *)(iVar5 + param_4);
  iVar5 = iVar5 + param_4;
  local_3c = *(float *)(iVar5 + 4);
  local_38 = *(float *)(iVar5 + 8);
  local_34 = *(float *)(iVar5 + 0xc);
  iVar6 = (iVar6 + 8) * 0x10;
  local_20 = *(undefined4 *)(iVar6 + param_4);
  iVar6 = iVar6 + param_4;
  local_1c = *(undefined4 *)(iVar6 + 4);
  local_18 = *(undefined4 *)(iVar6 + 8);
  local_14 = *(undefined4 *)(iVar6 + 0xc);
  Constraint_ComputeEffectiveMass(&local_40,param_5,param_6);
  fVar1 = -local_30;
  fVar2 = -local_2c;
  fVar3 = -local_28;
  fVar4 = -local_24;
  local_30 = local_40;
  local_2c = local_3c;
  local_28 = local_38;
  local_24 = local_34;
  local_40 = fVar1;
  local_3c = fVar2;
  local_38 = fVar3;
  local_34 = fVar4;
  Constraint_ComputeEffectiveMass(&local_40,param_5,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 2;
  return;
}



// 00abcb20  Physics_ComputeEffectiveMassSet3

/* AI guess (low): Mat_ComposeFromTransform - copies transform fields and composes matrix via helper
   AI name (med): Three effective-mass calls on transform fields, counter plus three */

void Physics_ComputeEffectiveMassSet3(void)

{
  int in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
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
  undefined4 local_14;
  
  local_40 = *(undefined4 *)(in_stack_00000010 + 0x50);
  local_3c = *(undefined4 *)(in_stack_00000010 + 0x54);
  local_38 = *(undefined4 *)(in_stack_00000010 + 0x58);
  local_34 = *(undefined4 *)(in_stack_00000010 + 0x5c);
  local_20 = *(undefined4 *)(in_stack_00000010 + 0x90);
  local_1c = *(undefined4 *)(in_stack_00000010 + 0x94);
  local_18 = *(undefined4 *)(in_stack_00000010 + 0x98);
  local_14 = *(undefined4 *)(in_stack_00000010 + 0x9c);
  local_30 = *(undefined4 *)(in_stack_00000010 + 0x70);
  local_2c = *(undefined4 *)(in_stack_00000010 + 0x74);
  local_28 = *(undefined4 *)(in_stack_00000010 + 0x78);
  local_24 = *(undefined4 *)(in_stack_00000010 + 0x7c);
  Constraint_ComputeEffectiveMass(&local_40,in_stack_00000014,in_stack_00000018);
  local_70 = *(undefined4 *)(in_stack_00000010 + 0x60);
  local_6c = *(undefined4 *)(in_stack_00000010 + 100);
  local_68 = *(undefined4 *)(in_stack_00000010 + 0x68);
  local_64 = *(undefined4 *)(in_stack_00000010 + 0x6c);
  local_50 = *(undefined4 *)(in_stack_00000010 + 0xa0);
  local_4c = *(undefined4 *)(in_stack_00000010 + 0xa4);
  local_48 = *(undefined4 *)(in_stack_00000010 + 0xa8);
  local_44 = *(undefined4 *)(in_stack_00000010 + 0xac);
  local_60 = local_40;
  local_5c = local_3c;
  local_58 = local_38;
  local_54 = local_34;
  Constraint_ComputeEffectiveMass(&local_70,in_stack_00000014,in_stack_00000018);
  local_50 = *(undefined4 *)(in_stack_00000010 + 0x80);
  local_4c = *(undefined4 *)(in_stack_00000010 + 0x84);
  local_48 = *(undefined4 *)(in_stack_00000010 + 0x88);
  local_44 = *(undefined4 *)(in_stack_00000010 + 0x8c);
  local_60 = local_70;
  local_5c = local_6c;
  local_58 = local_68;
  local_54 = local_64;
  local_70 = local_30;
  local_6c = local_2c;
  local_68 = local_28;
  local_64 = local_24;
  Constraint_ComputeEffectiveMass(&local_70,in_stack_00000014,in_stack_00000018);
  *(int *)(in_stack_00000010 + 0xb8) = *(int *)(in_stack_00000010 + 0xb8) + 3;
  return;
}



// 00abcd90  Geom_ComputeFaceNormal

/* AI name (med): Cross product normal from three vertices */

void Geom_ComputeFaceNormal
               (int *param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5,
               undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 *puVar7;
  float fVar8;
  int iVar9;
  float10 fVar10;
  float local_54;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  undefined4 local_14;
  
  *param_1 = *param_1 + 4;
  local_14 = 0x3f000000;
  iVar9 = (*(int *)*param_1 + 5) * 0x10;
  fVar1 = *(float *)(iVar9 + param_4);
  iVar9 = iVar9 + param_4;
  fVar2 = *(float *)(iVar9 + 4);
  fVar3 = *(float *)(iVar9 + 8);
  iVar9 = (*(int *)*param_1 + 8) * 0x10;
  fVar4 = *(float *)(iVar9 + param_4);
  iVar9 = iVar9 + param_4;
  fVar5 = *(float *)(iVar9 + 8);
  fVar6 = *(float *)(iVar9 + 4);
  local_30 = fVar5 * fVar2 - fVar3 * fVar6;
  local_2c = fVar4 * fVar3 - fVar5 * fVar1;
  local_28 = fVar6 * fVar1 - fVar2 * fVar4;
  local_24 = 0.0;
  fVar8 = local_28 * local_28 + local_30 * local_30 + local_2c * local_2c;
  if (1.1920929e-07 <= fVar8) {
    if (fVar8 == 0.0) {
      local_54 = 0.0;
    }
    else {
      fVar10 = (float10)_CIsqrt();
      local_54 = 1.0 / (float)fVar10;
    }
    puVar7 = (undefined4 *)*param_2;
    local_30 = local_54 * local_30;
    *param_2 = (int)(puVar7 + 4);
    local_2c = local_2c * local_54;
    local_28 = local_28 * local_54;
    local_24 = local_54 * 0.0;
    fStack_18 = fVar4 * fVar1 + fVar2 * fVar6 + fVar3 * fVar5;
    uStack_20 = *puVar7;
    uStack_1c = puVar7[1];
    Physics_BuildContactJacobian(&local_30,param_5,param_6);
    *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
    return;
  }
  return;
}



// 00abcf70  Collision_BuildPairBounds

/* AI guess (low): Collision_BuildPairAabb - builds bounds for index pair, updates counter
   AI name (med): Builds bounds for index pair, bumps counter */

void Collision_BuildPairBounds
               (int *param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5,
               undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined1 local_30 [16];
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  
  *param_1 = *param_1 + 4;
  iVar1 = *(int *)*param_1;
  piVar4 = (int *)*param_1 + 1;
  *param_1 = (int)piVar4;
  iVar2 = *piVar4;
  local_14 = 0x3f000000;
  Quat_NormalizeBlendAngle
            ((iVar1 + 5) * 0x10 + param_4,(iVar1 + 8) * 0x10 + param_4,(iVar2 + 5) * 0x10 + param_4,
             (iVar2 + 8) * 0x10 + param_4,local_30,local_18);
  puVar3 = (undefined4 *)*param_2;
  local_20 = *puVar3;
  *param_2 = (int)(puVar3 + 4);
  local_1c = puVar3[1];
  Physics_BuildContactJacobian(local_30,param_5,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
  return;
}



// 00abd0a0  Physics_CopyNodeAndDispatch

/* AI guess (low): Obj_CopyNodeAndDispatch - Copies 0x30-byte node, calls dispatch helper
   AI name (med): Copies 0x30-byte node, dispatch helper, bumps counter */

void Physics_CopyNodeAndDispatch
               (int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,undefined4 param_5,
               undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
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
  
  *param_1 = *param_1 + 4;
  iVar2 = *(int *)*param_1 + 2;
  local_30 = param_4[iVar2 * 4];
  local_2c = param_4[iVar2 * 4 + 1];
  local_28 = param_4[iVar2 * 4 + 2];
  local_24 = param_4[iVar2 * 4 + 3];
  puVar1 = (undefined4 *)*param_2;
  local_50 = *param_4;
  local_4c = param_4[1];
  local_48 = param_4[2];
  local_44 = param_4[3];
  *param_2 = (int)(puVar1 + 4);
  local_40 = param_4[4];
  local_3c = param_4[5];
  local_38 = param_4[6];
  local_34 = param_4[7];
  local_20 = *puVar1;
  local_1c = puVar1[1];
  Constraint_ComputeJacobianFrame(&local_50,param_5,param_6);
  param_4[0x2e] = param_4[0x2e] + 1;
  return;
}



// 00abd150  Physics_JointAngleRowWrap

/* AI guess (low): Anim_ComputeBlendPose - blends pose values with helper computations
   AI name (med): Joint angle via Atan2 helper, wraps by two pi */

void Physics_JointAngleRowWrap
               (int *param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5,
               undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  float10 fVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  
  *param_1 = *param_1 + 4;
  local_14 = 0x3f000000;
  iVar2 = (*(int *)*param_1 + 5) * 0x10;
  local_30 = *(undefined4 *)(iVar2 + param_4);
  iVar2 = iVar2 + param_4;
  local_2c = *(undefined4 *)(iVar2 + 4);
  local_28 = *(undefined4 *)(iVar2 + 8);
  local_24 = *(undefined4 *)(iVar2 + 0xc);
  fVar3 = (float10)Physics_ComputeJointAngleApprox();
  local_18 = (float)fVar3;
  puVar1 = (undefined4 *)*param_2;
  local_20 = *puVar1;
  *param_2 = (int)(puVar1 + 4);
  local_1c = puVar1[1];
  if (((local_18 < 0.0) && (0.0 < (float)puVar1[2])) && (3.1415927 < (float)puVar1[2] - local_18)) {
    local_18 = local_18 + 6.2831855;
  }
  if (((0.0 < local_18) && ((float)puVar1[2] < 0.0)) && (3.1415927 < local_18 - (float)puVar1[2])) {
    local_18 = local_18 - 6.2831855;
  }
  puVar1[2] = local_18;
  Physics_BuildContactJacobian(&local_30,param_5,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
  return;
}



// 00abd260  Physics_SolveJointRow

/* AI guess (low): Physics_SolveJointRow - joint row dot products, callouts
   AI name (med): Joint row dot products, effective mass, row helpers */

void Physics_SolveJointRow
               (int *param_1,int *param_2,int param_3,float *param_4,int param_5,undefined4 *param_6
               )

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined1 local_28 [36];
  
  *param_1 = *param_1 + 4;
  iVar1 = *(int *)*param_1;
  iVar2 = *(int *)(param_5 + 0x4c);
  *param_2 = *param_2 + 0x10;
  iVar7 = Math_RoundDoubleToInt64();
  iVar7 = *(int *)(*(int *)(param_3 + 0x34) + iVar7 * 4);
  iVar1 = iVar1 + 2;
  local_50 = *param_4 - param_4[4];
  local_60 = param_4[iVar1 * 4];
  local_5c = param_4[iVar1 * 4 + 1];
  local_4c = param_4[1] - param_4[5];
  local_58 = param_4[iVar1 * 4 + 2];
  local_54 = param_4[iVar1 * 4 + 3];
  fVar4 = local_5c * local_4c;
  fVar6 = local_60 * local_50;
  fVar5 = local_58 * (param_4[2] - param_4[6]);
  if (iVar7 != 0) {
    uVar3 = *param_6;
    local_48 = 0;
    local_44 = 0;
    Constraint_ComputeEffectiveMass(&local_60,param_4 + 4,param_5,uVar3,&local_50);
    local_48 = *(undefined4 *)(iVar2 + (int)param_4[0x2e] * 8);
    local_44 = *(undefined4 *)(iVar2 + 4 + (int)param_4[0x2e] * 8);
    local_40 = 0;
    local_3c = -(fVar5 + fVar6 + fVar4);
    local_4c = (float)param_5;
    Constraint_ComputeLimitValue(iVar7,&local_50,local_28);
    Emitter_WriteType9Record(local_28,param_5,uVar3,param_6);
  }
  param_4[0x2e] = (float)((int)param_4[0x2e] + 1);
  return;
}



// 00abd3a0  Phys_AppendConstraintRow

/* AI guess (low): Phys_AppendConstraintRow - appends constraint entry to row array
   AI name (med): Appends constraint entry, vertex batch transform */

void Phys_AppendConstraintRow
               (int *param_1,int *param_2,undefined4 param_3,int param_4,int param_5,
               undefined4 param_6)

{
  int local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(int *)(param_5 + 0x4c);
  *param_1 = *param_1 + 4;
  local_10 = (*(int *)*param_1 + 5) * 0x10 + param_4;
  local_8 = *(undefined4 *)*param_2;
  *param_2 = (int)((undefined4 *)*param_2 + 4);
  local_c = local_c + *(int *)(param_4 + 0xb8) * 8;
  local_4 = 1;
  Vertex_TransformBatch(&local_10,param_5,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
  return;
}



// 00abd4d0  Havok::hk_00abd4d0

void Havok::hk_00abd4d0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x3c);
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x34),iVar1 * 4,0x15);
  }
  iVar1 = *(int *)(in_ECX + 0x30);
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x28),iVar1 * 4,0x15);
  }
  iVar1 = *(int *)(in_ECX + 0x24);
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x1c),iVar1 * 4,0x15);
  }
  iVar1 = *(int *)(in_ECX + 0x18);
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x10),iVar1 << 4,0x15);
  }
  return;
}



// 00abd590  Physics_UpdateAngleAndSolve

/* AI guess (low): Physics_UpdateAngleAndSolve - updates angle and solves constraint
   AI name (med): Updates joint angle, solves constraint, emits record 0x0E */

void Physics_UpdateAngleAndSolve
               (int *param_1,int *param_2,int param_3,int param_4,int param_5,undefined4 *param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  float10 fVar13;
  undefined1 local_30 [4];
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined1 local_18 [24];
  
  *param_1 = *param_1 + 4;
  iVar3 = *(int *)(param_5 + 0x4c);
  iVar4 = *(int *)*param_1;
  puVar5 = (undefined4 *)*param_2;
  fVar1 = (float)puVar5[1];
  param_1 = (int *)puVar5[2];
  *param_2 = (int)(puVar5 + 4);
  iVar7 = Math_RoundDoubleToInt64();
  iVar7 = *(int *)(*(int *)(param_3 + 0x34) + iVar7 * 4);
  iVar10 = (*(int *)(&DAT_01163aa4 + iVar4 * 4) + 8) * 0x10;
  pfVar11 = (float *)(iVar10 + param_4);
  iVar8 = (*(int *)(&DAT_01163aa0 + iVar4 * 4) + 5) * 0x10;
  pfVar9 = (float *)(iVar8 + param_4);
  pfVar12 = (float *)((*(int *)(&DAT_01163aa0 + iVar4 * 4) + 8) * 0x10 + param_4);
  fVar13 = (float10)Math_Atan2Approx(-(pfVar11[2] * pfVar9[2] +
                                      *pfVar11 * *pfVar9 +
                                      *(float *)(iVar10 + 4 + param_4) *
                                      *(float *)(iVar8 + 4 + param_4)),
                                     -(pfVar12[2] * pfVar9[2] +
                                      *pfVar12 * *pfVar9 + pfVar12[1] * pfVar9[1]));
  fVar2 = (float)(fVar13 + (float10)3.1415927410125732);
  if ((float10)-3.1415927410125732 <= (float10)fVar2 - (float10)fVar1) {
    if ((float10)3.1415927410125732 < (float10)fVar2 - (float10)fVar1) {
      param_1 = (int *)((float)param_1 - 1.0);
    }
  }
  else {
    param_1 = (int *)((float)param_1 + 1.0);
  }
  *puVar5 = *puVar5;
  puVar5[1] = fVar2;
  puVar5[2] = param_1;
  puVar5[3] = 0;
  if (iVar7 == 0) {
    *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
    return;
  }
  local_28 = 0;
  uVar6 = *param_6;
  local_24 = 0;
  Constraint_ComputeEffectiveMass((iVar4 + 5) * 0x10 + param_4,param_5,uVar6,local_30);
  local_2c = param_5;
  local_28 = *(undefined4 *)(iVar3 + *(int *)(param_4 + 0xb8) * 8);
  local_24 = *(undefined4 *)(iVar3 + 4 + *(int *)(param_4 + 0xb8) * 8);
  local_20 = 0;
  local_1c = -((float)param_1 * 6.2831855 + fVar2);
  Constraint_ComputeLimitValue(iVar7,local_30,local_18);
  Cmd_EmitVertexRecord0E(local_18,param_5,uVar6,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
  return;
}



// 00abd780  hkGenericConstraintData::vf00

void hkGenericConstraintData::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x2a);
  }
  return;
}



// 00abd7c0  hkFixedRigidMotion::vf18

void hkFixedRigidMotion::vf18(void)

{
  return;
}



// 00abd7d0  hkFixedRigidMotion::ctor_dtor

void hkFixedRigidMotion::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  hkKeyframedRigidMotion::ctor_dtor(param_1,param_2);
  *in_ECX = vftable;
  *(undefined1 *)(in_ECX + 2) = 7;
  return;
}



// 00abd830  hkFixedRigidMotion::vf1A

void hkFixedRigidMotion::vf1A(int param_1)

{
  int in_ECX;
  
  Havok::hk_00aa3cb0(in_ECX + 0x10);
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  return;
}



// 00abd8b0  hkFixedRigidMotion::vf00

void hkFixedRigidMotion::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x2c);
  }
  return;
}



// 00abd8f0  hkFakeRigidBodyDeactivator::vf04

undefined4 hkFakeRigidBodyDeactivator::vf04(void)

{
  return 1;
}



// 00abd900  hkFakeRigidBodyDeactivator::vf02

void hkFakeRigidBodyDeactivator::vf02(undefined1 *param_1)

{
  *param_1 = 0;
  return;
}



// 00abd910  hkFakeRigidBodyDeactivator::vf03

void hkFakeRigidBodyDeactivator::vf03(undefined1 *param_1)

{
  *param_1 = 0;
  return;
}



// 00abd990  hkFakeRigidBodyDeactivator::vf00

void hkFakeRigidBodyDeactivator::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x29);
  }
  return;
}



// 00abd9f0  hkConstraintInstance::vf02

void hkConstraintInstance::vf02(void)

{
  return;
}



// 00abda00  hkConstraintInstance::vf04

void hkConstraintInstance::vf04(void)

{
  return;
}



// 00abda10  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkConstraintInstance::vftable;
  if (in_ECX[5] != 0) {
    Obj_DecrementRefAndRelease();
  }
  if (in_ECX[6] != 0) {
    Obj_DecrementRefAndRelease();
  }
  puVar1 = (undefined4 *)in_ECX[3];
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *in_ECX = vftable;
  return;
}


