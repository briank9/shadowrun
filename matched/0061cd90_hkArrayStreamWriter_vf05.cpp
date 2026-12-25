// STATUS: MATCH
// DOES: [Shared] Returns 1 through the address in the first argument.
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

// FUNCTION: 0061cd90
hkBool hkArrayStreamWriter::isOk() const {
  return true;
}
