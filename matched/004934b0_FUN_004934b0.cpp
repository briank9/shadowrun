// STATUS: MATCH
// NAME: Stream_WriteTextRawWide
// DOES: [Files] Writes a wide text without its closing zero to a stream.
struct Obj6778 {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual int Vf7(void* p, int v);
};
__declspec(dllimport) int __cdecl ImpF6778(void* p, int v);
// FUNCTION: 004934b0
int Fn6778(Obj6778* o, void* p) {
  int r = ImpF6778(p, 0x7fffffff);
  if (r == 0) return (int)o;
  return o->Vf7(p, r + r);
}
