// STATUS: MATCH twin of 004e9230
// DOES: [Files] Reads 4 bytes from a stream and stores them; returns the stream.
// FLAGS: /O2 /Gy
struct Obj {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void s3(); virtual void s4(); virtual void s5();
  virtual void Vf6(void* buf, int size);
};
// FUNCTION: 004eaa20
Obj& FUN_004eaa20(Obj& s, int& out)
{
  Obj* tmp;
  s.Vf6(&tmp, 4);
  out = (int)tmp;
  return s;
}
