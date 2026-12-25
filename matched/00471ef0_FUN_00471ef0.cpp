// STATUS: MATCH (automatch: twin of 00471e30)
// DOES: [Data] Writes 4 bytes to a stream (virtual function 7 of the stream); they are the second argument itself.
// FUN_00471ef0: stores the byte on the stack and calls the stream's virtual slot 7 with (&byte, 4).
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

// FUNCTION: 00471ef0
void __stdcall FUN_00471ef0(Stream* stream, unsigned char value) {
  stream->s7(&value, 4);
}
