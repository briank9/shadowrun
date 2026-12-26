// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Tells how much working memory the constraint of a point to a plane needs: 1 solver result in 8 bytes, or none.
// NAME: hkPointToPlaneConstraintData_getRuntimeInfo
// hkWheelConstraintData::vf04: getRuntimeInfo: with wantRuntime 8 bytes / 1 solver results, otherwise none.
struct hkBool { char m_bool; operator bool() const { return m_bool != 0; } };
struct RuntimeInfo {
  int m_sizeOfExternalRuntime;                         // +0x00
  int m_numSolverResults;                              // +0x04
};
struct hkWheelConstraintData {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void getRuntimeInfo(hkBool wantRuntime, RuntimeInfo& infoOut) const;
};

// FUNCTION: 00ab61c0
void hkWheelConstraintData::getRuntimeInfo(hkBool wantRuntime, RuntimeInfo& infoOut) const {
  if (wantRuntime) {
    infoOut.m_numSolverResults = 1;
    infoOut.m_sizeOfExternalRuntime = 8;
  } else {
    infoOut.m_numSolverResults = 0;
    infoOut.m_sizeOfExternalRuntime = 0;
  }
}
