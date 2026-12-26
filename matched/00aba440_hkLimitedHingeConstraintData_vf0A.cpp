// STATUS: MATCH
// DOES: [Physics] Calls hkConstraintData::getConstraintInfoUtil (00ad2d20) with the address of +0x10 in the object, 198 and the argument; virtual function 0A of hkLimitedHingeConstraintData.
// hkWheelConstraintData::vf0A: getConstraintInfo(info) -> hkConstraintData::getConstraintInfoUtil(atoms, sizeof atoms, info).
struct ConstraintInfo;
struct Atoms { char data[0xc6]; };
struct hkConstraintData {
  static void getConstraintInfoUtil(const void* atoms, int sizeOfAllAtoms, ConstraintInfo& info);
};
struct hkWheelConstraintData {
  virtual void getConstraintInfo(ConstraintInfo& info) const;
  int pad_4[3];
  Atoms m_atoms;                                       // +0x10
};

// FUNCTION: 00aba440
void hkWheelConstraintData::getConstraintInfo(ConstraintInfo& info) const {
  hkConstraintData::getConstraintInfoUtil(&m_atoms, sizeof(m_atoms), info);
}
