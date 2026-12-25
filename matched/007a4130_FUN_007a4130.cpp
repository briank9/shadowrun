// STATUS: MATCH
// DOES: [Data] Reads a record from a stream: 16 bytes, 12 bytes and 4 bytes that are not used; returns the stream.
struct Stream172 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void Xfer(void* p, int n);
};
// FUNCTION: 007a4130
Stream172* Fn7a4130(Stream172* s, void* p) {
  s->Xfer(p, 0x10);
  char* q = (char*)p + 0x10;
  s->Xfer(q, 0xc);
  int t;
  s->Xfer(&t, 4);
  return s;
}
