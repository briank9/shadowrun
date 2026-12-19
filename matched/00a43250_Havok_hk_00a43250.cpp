// STATUS: PARTIAL
// Havok::hk_00a43250 (00a43250)
extern "C" void __cdecl f_a4e0f0(void* dst, void* src, int nbytes);
struct Holder {
  int pad[4];
  int m_10;
};
struct Obj {
  Holder* m_0;
  void* m_4;
  int pad[5];
  unsigned char* m_1c;
  int pad2[2];
  unsigned char m_28;
  unsigned char m_29;
  void f(void** p) {
    int n = m_0->m_10;
    f_a4e0f0(m_4, *p, n * 48);
    for (int i = 0; i < n; ++i)
      m_1c[i] = 2;
    m_28 = 0;
    m_29 = 1;
  }
};
// FUNCTION: 00a43250 ?f@Obj@@QAEXPAPAX@Z
void fn(Obj* o, void** p) { o->f(p); }
