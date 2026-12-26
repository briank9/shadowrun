// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Sets +0x04 of the second argument to 7 and sets the value behind the second argument to 60; virtual function 04 of hkPointToPathConstraintData.
// NAME: hkPointToPathConstraintData_Obj_SetValues
// hkPrismaticConstraintData::vf04: getConstraintInfo: schema size 0x3c, 7 solver results.
struct ConstraintInfo {
  int m_maxSizeOfSchema;                               // +0x00
  int m_numSolverResults;                              // +0x04
};
struct hkPrismaticConstraintData {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void getConstraintInfo(int unused, ConstraintInfo& info) const;
};

// FUNCTION: 00ab6890
void hkPrismaticConstraintData::getConstraintInfo(int, ConstraintInfo& info) const {
  info.m_numSolverResults = 7;
  info.m_maxSizeOfSchema = 0x3c;
}
