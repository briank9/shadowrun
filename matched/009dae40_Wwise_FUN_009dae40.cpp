// STATUS: MATCH (100.0% byte-identical)
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Target { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual int Call(int a, int b); };
extern Target* g_target;
struct Fwd { char pad_0[0x70]; int field_70; int Run(int a); };
// FUNCTION: 009dae40
int Fwd::Run(int a) { Target* t = g_target; int f = field_70; return t->Call(f, a); }
