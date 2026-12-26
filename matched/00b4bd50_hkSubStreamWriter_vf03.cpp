// STATUS: MATCH
// DOES: [Physics] Calls virtual function 03 of the object at +0x08 of the object and returns its result; virtual function 03 of hkSubStreamWriter.
// NAME: hkSubStreamWriter_CallVirtual_03
// hkSubStreamWriter::vf03_dup: forward to the child stream's virtual slot 3 (tail call).
struct hkStreamWriter {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual int write(const void* buf, int nbytes);
};
struct hkSubStreamWriter {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual int write(const void* buf, int nbytes);
  int pad_4;
  hkStreamWriter* m_childStream;                       // +0x08
};

// FUNCTION: 00b4bd50
int hkSubStreamWriter::write(const void* buf, int nbytes) {
  return m_childStream->write(buf, nbytes);
}
