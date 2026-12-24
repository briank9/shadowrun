// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Rendering] Takes the picture of the screen as the first render target.
// NAME: Elemental::RenderTargetManager::AcquireBackBuffer
// Elemental::RenderTargetManager::vf00: calls slot 15 (+0x3c) of the global render device with (0, 0, array_08 + 4).
// The slot is loaded through a cast function pointer after the join `d = d ? d : d;` (cl then keeps the
// add before the vtable load, as in the original).
struct Device {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void s12(); virtual void s13(); virtual void s14();
  virtual void slot15(int a, int b, int c);
};
extern Device* g_renderDevice;   // DAT_0127967c
struct RenderTargetManager {
  char pad_0[0x8];
  int array_08;
  void vf00();
};

// FUNCTION: 0053a4e0
void RenderTargetManager::vf00() {
  int a = array_08 + 4;
  Device* d = g_renderDevice;
  d = d ? d : d;
  typedef void (__thiscall *VF)(Device*, int, int, int);
  VF f = (VF)(*(void***)d)[15];
  f(d, 0, 0, a);
}
