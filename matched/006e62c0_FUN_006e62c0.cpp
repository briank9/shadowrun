// STATUS: MATCH
// DOES: [Particles] Creates a step of particle physics with the values 0, 0, a standard value and 1.
extern char g_00f41614[];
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
  vt = (void*)g_00f41614;
  f6c = 1.0f;
  return this;
}
