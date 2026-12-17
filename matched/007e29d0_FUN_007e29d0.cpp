// STATUS: 73.1% constant register roles (xmm1 zero / xmm2 global) differ from the original
extern float g_f2dd30_007e29d0;
extern float g_f1e368_007e29d0;
extern float g_f109cc_007e29d0;
struct Base7e { void Init(int a); };
struct Obj7e {
  Base7e base;
  char pad_1[0xb7];
  float fb8;
  float fbc;
  float fc0;
  float fc4;
  float fc8;
  float fcc;
  float fd0;
  Obj7e* Ctor(int a);
};
// FUNCTION: 007e29d0
Obj7e* Obj7e::Ctor(int a) {
  base.Init(a);
  float v1 = g_f2dd30_007e29d0;
  float v0 = 0.0f;
  float v2 = g_f1e368_007e29d0;
  *(void**)this = (void*)0xf4cefc;
  fb8 = v1;
  fbc = v0;
  fc0 = v2;
  fc4 = v1;
  fc8 = v0;
  fcc = v2;
  fd0 = g_f109cc_007e29d0;
  return this;
}
