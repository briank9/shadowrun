// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Sets +0x04 of the second argument to 3 and sets the value behind the second argument to 24; virtual function 04 of hkRagdollLimitsData.
// NAME: hkRagdollLimitsData_Obj_SetValues
// hkPrismaticConstraintData::vf04: getConstraintInfo: schema size 0x18, 3 solver results.
struct ConstraintInfo {
  int m_maxSizeOfSchema;                               // +0x00
  int m_numSolverResults;                              // +0x04
};
struct hkPrismaticConstraintData {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void getConstraintInfo(int unused, ConstraintInfo& info) const;
};

// FUNCTION: 00ae1da0
void hkPrismaticConstraintData::getConstraintInfo(int, ConstraintInfo& info) const {
  info.m_numSolverResults = 3;
  info.m_maxSizeOfSchema = 0x18;
}
