// STATUS: 89.8% by-value P8 (user copy ctor) temp + inline Prep(); only edx/ecx/eax rotation differs (field load should be edx, temp ptr ecx)
struct P8 { int a; int b; P8(int x, int y) : a(x), b(y) {} P8(const P8& o) : a(o.a), b(o.b) {} };
struct O8 { int a; int b; };
void __stdcall Free5909f0(unsigned p);
struct O5930 {
  unsigned f0;
  int pad4;
  int f8;
  void G(O8* out, P8 t, int x);
  void Fn(int x);
  __forceinline O8* Prep(O8* o) { if (f0 > 0) Free5909f0(f0); return o; }
};
// FUNCTION: 005930c0
void O5930::Fn(int x) {
  O8 out;
  G(Prep(&out), P8(f8, 0), x);
}
