// STATUS: MATCH (m_w->Write(&b, 1); return this;)
// DOES: [Core] Writes one character to an output stream.
// NAME: hkOstream_WriteChar
// FUNCTION: 0x00a4a3d0
struct Writer {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void Write(const void* buf, int len); // +0xc
};
struct Hk {
  char pad[8];
  Writer* m_w;
  Hk* WriteByte(char b);
};
Hk* Hk::WriteByte(char b) {
  m_w->Write(&b, 1);
  return this;
}
