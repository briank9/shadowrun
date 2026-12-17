// STATUS: 66.0% original loads the ctor arg (ecx) before the -1 stores and keeps -1 in edx; ours loads the arg late and uses ecx for -1. Partial.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern const float g_0076e6b0_k;
struct Base76 {
  float f4;
  char p8[0x18];
  float f20;
  int f24;
  char p28[8];
  int f30;
  char p34[0x1c];
  int f50;
  char p54[0xc];
  int f60;
  char p64[0xc];
  Base76();
};
struct C76 : Base76 {
  int f70;
  C76(int a);
  virtual void Vf();
};

Base76::Base76() {
  float k = g_0076e6b0_k;
  f60 = 0;
  f50 = 0;
  f20 = k;
  f24 = -1;
  f30 = -1;
  f4 = k;
}
// FUNCTION: 0076e6b0
C76::C76(int a) : Base76() { f70 = a; }
void C76::Vf() {}
