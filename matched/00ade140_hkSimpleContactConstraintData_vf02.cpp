// STATUS: MATCH
// DOES: [Physics] Sets the value behind the argument to 1 and returns the argument; virtual function 02 of hkSimpleContactConstraintData.
// NAME: hkSimpleContactConstraintData_Obj_SetValues
// hkArrayStreamWriter::vf02: isOk() const -> hkBool(true) returned through the hidden pointer.
struct hkBool {
  char m_bool;
  hkBool(bool b) { m_bool = (char)b; }
};

struct hkArrayStreamWriter {
  virtual void v0();
  virtual void v1();
  virtual hkBool isOk() const;
};

// FUNCTION: 00ade140
hkBool hkArrayStreamWriter::isOk() const {
  return true;
}
