// STATUS: 84.4% base-class call made before esi holds this; float constants loaded from absolute addresses
extern float g_c68;
extern float g_c6c;
struct Derived {
  void* vt;
  char pad_4[0x5c];
  float f60;
  float f64;
  float f68;
  float f6c;
  // FUNCTION: 006e62c0
  Derived* __thiscall Init(int a);
  void __thiscall BaseInit(int a);
};
Derived* Derived::Init(int a) {
  BaseInit(a);
  f60 = 0.0f;
  f64 = 0.0f;
  f68 = g_c68;
  vt = (void*)0xf41614;
  f6c = g_c6c;
  return this;
}
