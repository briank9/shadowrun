// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc
// FUN_007a4230 (007a4230)
extern "C" void* __cdecl f_4010e1(unsigned int bytes, void* tag);
extern "C" void __stdcall f_466680(void* p, void* pool);
extern void* g_011e86d8;
extern char g_01942e50;
inline void* operator new[](unsigned int bytes, void* tag) { return f_4010e1(bytes, tag); }
inline void operator delete[](void*, void*) {}
struct Elem {
  float a, b, c, d, e, f, g, h;
};
struct Vec {
  Elem* m_data;
  int m_size;
  void resize(int n) {
    if (n != m_size) {
      if (n > 0) {
        Elem* p = new (&g_01942e50) Elem[n];
        if (m_data) {
          int cnt = n < m_size ? n : m_size;
          while (cnt != 0) {
            --cnt;
            Elem& s = m_data[cnt];
            Elem& d = p[cnt];
            d.e = s.e;
            d.f = s.f;
            d.g = s.g;
            d.a = s.a;
            d.b = s.b;
            d.c = s.c;
            d.d = s.d;
          }
          f_466680(m_data, g_011e86d8);
        }
        m_data = p;
      } else {
        f_466680(m_data, g_011e86d8);
        m_data = 0;
      }
      m_size = n;
    }
  }
};
// FUNCTION: 007a4230 ?resize@Vec@@QAEXH@Z
void fn(Vec* v, int n) { v->resize(n); }
