// STATUS: 93.8% (64/64B; literal 1.0f for f6c hoists movss above vptr store; only relocs/vptr order match)
extern float g_c68;
struct Derived {
  void* vt;
  char pad_4[0x5c];
  float f60;
  float f64;
  float f68;
  float f6c;
  Derived* __thiscall Init(int a);
  void __thiscall BaseInit(int a);
};
// FUNCTION: 006e62c0
Derived* Derived::Init(int a) {
  BaseInit(a);
  f60 = 0.0f;
  f64 = 0.0f;
  f68 = g_c68;
  vt = (void*)0xf41614;
  f6c = 1.0f;
  return this;
}
