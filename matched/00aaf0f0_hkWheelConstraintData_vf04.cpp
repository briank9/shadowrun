// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Tells how much working memory the wheel constraint needs: 6 solver results in 0x30 bytes, or none.
// NAME: hkWheelConstraintData_getRuntimeInfo
// hkWheelConstraintData::vf04: getRuntimeInfo: with wantRuntime 0x30 bytes / 6 solver results, otherwise none.
struct hkBool { char m_bool; operator bool() const { return m_bool != 0; } };
struct RuntimeInfo {
  int m_sizeOfExternalRuntime;                         // +0x00
  int m_numSolverResults;                              // +0x04
};
struct hkWheelConstraintData {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void getRuntimeInfo(hkBool wantRuntime, RuntimeInfo& infoOut) const;
};

// FUNCTION: 00aaf0f0
void hkWheelConstraintData::getRuntimeInfo(hkBool wantRuntime, RuntimeInfo& infoOut) const {
  if (wantRuntime) {
    infoOut.m_numSolverResults = 6;
    infoOut.m_sizeOfExternalRuntime = 0x30;
  } else {
    infoOut.m_numSolverResults = 0;
    infoOut.m_sizeOfExternalRuntime = 0;
  }
}
