// STATUS: MATCH
// DOES: [Files] Writes 16 bytes and then 12 bytes of a record to a stream, followed by a zero float.
struct Stream {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void Write(const void* p, unsigned int n);
};

// FUNCTION: 007a4670
Stream* Fn(Stream* s, const char* p) {
  s->Write(p, 0x10);
  s->Write(p + 0x10, 0xc);
  float z = 0.0f;
  s->Write(&z, 4);
  return s;
}
