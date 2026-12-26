// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Audio] Calls virtual function 0C of the object at +0x20 of the object with 0, 0 and 1; virtual function 02 in the vtable 00f6540c (DirectSound output).
// NAME: Wwise_CallVirtual_0C
struct Iface {
  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
  virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
  virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
  virtual void __stdcall Vf(int a, int b, int c);
};
struct Host { char pad[0x20]; Iface* p; void Run(); };
// FUNCTION: 009d1da0
void Host::Run() { p->Vf(0, 0, 1); }
