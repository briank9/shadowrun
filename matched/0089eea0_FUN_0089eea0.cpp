// STATUS: PARTIAL
// FUN_0089eea0 (0089eea0)
extern "C" char DM_vftable[];
extern int g_01959de0;
extern const float g_00f0b094;
extern "C" void* __cdecl f_46dc70(unsigned int size, int tag);
struct Base {
  void f_46e410(int x);
};
struct Obj {
  Base base;
  char pad[0x8];
  int m_c;
  int m_10;
  int m_14;
  float m_18;
  float m_1c;
  float m_20;
  float m_24;
  static Obj* create(int tag);
};
// FUNCTION: 0089eea0 ?create@Obj@@SAPAU1@H@Z
Obj* Obj::create(int tag) {
  Obj* p = (Obj*)f_46dc70(0x28, tag);
  if (p != 0) {
    p->base.f_46e410(g_01959de0);
    float a = 1.0f;
    float b = g_00f0b094;
    p->m_18 = a;
    p->m_20 = a;
    float c = 0.5f;
    *(void**)p = DM_vftable;
    p->m_14 = 0;
    p->m_c = 0;
    p->m_10 = 0;
    p->m_1c = b;
    p->m_24 = c;
    return p;
  }
  return 0;
}
