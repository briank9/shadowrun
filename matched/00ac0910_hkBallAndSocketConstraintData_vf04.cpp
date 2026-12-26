// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Tells how much working memory the ball joint needs: 3 solver results in 0x18 bytes, or none.
// NAME: hkBallAndSocketConstraintData_getRuntimeInfo
// hkWheelConstraintData::vf04: getRuntimeInfo: with wantRuntime 0x18 bytes / 3 solver results, otherwise none.
struct hkBool { char m_bool; operator bool() const { return m_bool != 0; } };
struct RuntimeInfo {
  int m_sizeOfExternalRuntime;                         // +0x00
  int m_numSolverResults;                              // +0x04
};
struct hkWheelConstraintData {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void getRuntimeInfo(hkBool wantRuntime, RuntimeInfo& infoOut) const;
};

// FUNCTION: 00ac0910
void hkWheelConstraintData::getRuntimeInfo(hkBool wantRuntime, RuntimeInfo& infoOut) const {
  if (wantRuntime) {
    infoOut.m_numSolverResults = 3;
    infoOut.m_sizeOfExternalRuntime = 0x18;
  } else {
    infoOut.m_numSolverResults = 0;
    infoOut.m_sizeOfExternalRuntime = 0;
  }
}
