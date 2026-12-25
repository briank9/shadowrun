// STATUS: MATCH
// DOES: [Files] Writes 4 bytes to a stream and returns the stream.
// FUNCTION: 004eaa50
struct Stream {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void Write(void* buf, int size);
};
Stream* Stream_WriteU32(Stream* param_1, unsigned int* param_2)
{
  void* v = (void*)*param_2;
  param_1->Write(&v, 4);
  return param_1;
}
