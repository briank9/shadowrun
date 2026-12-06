// STATUS: 19.2% the original is a THISCALL virtual (slot 15 = +0x3c, ecx = global device, 3 pushed args) but the compiler loads the slot before the add; the add (array_08+4) must come before the vtable load, which we did not get
struct Device {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void s12(); virtual void s13(); virtual void s14();
  virtual void slot15(int a, int b, int c);
};
extern Device* g_renderDevice;   // DAT_0127967c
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
  d->slot15(0, 0, a);
}
