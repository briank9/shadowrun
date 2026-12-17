// STATUS: 38.9% - ctor with flag test and float global compare; original keeps one shared 'mov [ecx+0xc],4; mov eax,ecx' tail, ours duplicates the tail per early exit (90 bytes)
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
  if (flag) {
    if (g_Havok_Float_0110fc20 < 0.0f) {
      Havok_Fn_a65610();
      g_Havok_Float_0110fc20 = 1.0f - g_Havok_Float_0110fc20;
    }
  }
  ic = 4;
}
