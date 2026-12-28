// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Constructor of the agent for a shape against a list of shapes, with exchanged bodies.
// NAME: hkSymmetricListAgentLinearCast_ctor
void __cdecl HkInitTriple(void* t);
struct HkTriple { unsigned a, b, c; HkTriple() : a(0), b(0), c(0x80000000) {} };
struct HkBase {
  virtual void b0();
  short pad4;
  short flag;
  void* p;
  unsigned q;
  HkBase(void* pp) : p(pp), flag(1) {}
};
struct HkMid : HkBase {
  HkTriple t;
  HkMid(void* pp, const unsigned* qq) : HkBase(pp) {
    q = *qq;
    HkInitTriple(&t);
  }
};
struct HkHolder : HkMid {
  virtual void v0();
  HkHolder(int x, int y, const unsigned* qq, void* pp);
};
// FUNCTION: 00a87a20
HkHolder::HkHolder(int x, int y, const unsigned* qq, void* pp) : HkMid(pp, qq) {}
