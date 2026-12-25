// STATUS: MATCH
// DOES: [Data] Writes 8 bytes to a stream (virtual function 7 of the stream); they are the second argument itself.
struct Stream {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void s7(void* buf, int n);
};

// FUNCTION: 00471eb0
void __stdcall FUN_00471eb0(Stream* stream, unsigned __int64 value) {
  stream->s7(&value, 8);
}
