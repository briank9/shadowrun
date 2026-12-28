// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Files] Reads 4 bytes from a stream into a value and returns the stream.
// NAME: Stream_ReadPointer_004e9230
struct Obj {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void s3(); virtual void s4(); virtual void s5();
  virtual void Vf6(void* buf, int size);
};
// FUNCTION: 004e9230
Obj& FUN_004e9230(Obj& s, int& out)
{
  Obj* tmp;
  s.Vf6(&tmp, 4);
  out = (int)tmp;
  return s;
}
