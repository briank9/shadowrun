// FUNCTION: 0x004eaa20
// STATUS: PARTIAL (68.6%)
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Read(void* buf, int n); // +0x18
};
Stream* __cdecl FUN_004eaa20(Stream* s, int* out) {
  s->Read(&out, 4);
  *out = (int)out;
  return s;
}
