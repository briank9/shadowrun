// STATUS: PARTIAL
// Havok::hk_00a432a0 (00a432a0)
extern "C" void __cdecl f_a4e0f0(void* dst, void* src, int nbytes);
struct Holder {
  int pad[4];
  int m_10;
};
struct Obj {
  Holder* m_0;
  int pad[3];
  void* m_10;
  int pad2[2];
  unsigned char* m_1c;
  int pad3[2];
  unsigned char m_28;
  unsigned char m_29;
  void f(void** p) {
    int n = m_0->m_10;
    f_a4e0f0(m_10, *p, n * 48);
    for (int i = 0; i < n; ++i)
      m_1c[i] = 1;
    m_28 = 1;
    m_29 = 0;
  }
};
// FUNCTION: 00a432a0 ?f@Obj@@QAEXPAPAX@Z
void fn(Obj* o, void** p) { o->f(p); }
