// STATUS: 55.6% improved from 38.9% (g_Havok_Float_0110fc20 = 1.0f - 0.0f inside flag && > 0.0f)
// FLAGS: /O2 /Gy
static __declspec(noinline) void Havok_Fn_a65610() {}
extern float g_Havok_Float_0110fc20;
struct Base {
  char p0[2];
  unsigned short w6;
  char p8[4];
  int ic;
  Base() { w6 = 1; ic = 1; }
};
struct D : Base {
  virtual void Dummy();
  D(int flag);
};
// FUNCTION: 00a662e0
D::D(int flag) {
  if (flag && g_Havok_Float_0110fc20 > 0.0f) {
    Havok_Fn_a65610();
    g_Havok_Float_0110fc20 = 1.0f - 0.0f;
  }
  ic = 4;
}
