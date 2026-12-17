// STATUS: 29.3% partial
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
void __cdecl HkInitTriple(void* t);
struct HkTriple { unsigned a, b, c; HkTriple() : a(0), b(0), c(0x80000000) {} };
struct HkBase {
  virtual void b0();
  short flag;
  void* p;
  unsigned q;
  HkBase(void* pp, const unsigned* qq) : flag(1), p(pp), q(*qq) {}
};
struct HkHolder : HkBase {
  HkTriple t;
  virtual void v0();
  HkHolder(void* pp, const unsigned* qq, int x, int y);
};
// FUNCTION: 00a87a20
HkHolder::HkHolder(void* pp, const unsigned* qq, int x, int y) : HkBase(pp, qq) {
  HkInitTriple(&t);
}
