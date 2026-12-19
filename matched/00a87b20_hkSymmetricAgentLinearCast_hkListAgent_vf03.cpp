// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc
// hkSymmetricAgentLinearCast<hkListAgent>::vf03 (00a87b20)
extern float g_f2a7a4;
struct Wrap {
  virtual ~Wrap() {}
  float f;
  int p;
};
extern "C" void __cdecl f_a89910(int a, int b, Wrap* w1, int c, Wrap* w2);
// FUNCTION: 00a87b20 _hkSymmetricAgentLinearCast_vf03
extern "C" void __stdcall hkSymmetricAgentLinearCast_vf03(int a, int b, int c, int d) {
  Wrap w1, w2;
  w1.f = g_f2a7a4;
  w1.p = d;
  w2.f = g_f2a7a4;
  w2.p = d;
  f_a89910(a, b, &w1, c, &w2);
}
