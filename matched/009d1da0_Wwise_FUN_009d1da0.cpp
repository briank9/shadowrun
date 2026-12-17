// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Iface {
  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
  virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
  virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
  virtual void __stdcall Vf(int a, int b, int c);
};
struct Host { char pad[0x20]; Iface* p; void Run(); };
// FUNCTION: 009d1da0
void Host::Run() { p->Vf(0, 0, 1); }
