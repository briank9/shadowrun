// STATUS: MATCH
// DOES: [Physics] Sets the value behind the argument to 1 and returns the argument; virtual function 05 of hkOffsetOnlyStreamWriter.
// NAME: hkOffsetOnlyStreamWriter_Obj_SetValues_00bdb550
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

// FUNCTION: 00bdb550
hkBool hkArrayStreamWriter::isOk() const {
  return true;
}
