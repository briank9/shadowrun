// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Copies an array of 8-byte records.
// NAME: Array8_CopyFrom_00561a60
// FUN_00561a60 (00561a60)
extern "C" void* __cdecl f_4010e1(unsigned int bytes, void* tag);
extern "C" void __stdcall f_466680(void* p, void* pool);
extern void* g_011e86d8;
extern char g_011e86e0;
inline void* operator new[](unsigned int bytes, void* tag) { return f_4010e1(bytes, tag); }
inline void operator delete[](void*, void*) {}
struct Elem {
  int a;
  float b;
  Elem();
};
struct Vec {
  Elem* m_data;
  int m_size;
  Vec& operator=(const Vec& o) {
    if (this != &o) {
      int n = o.m_size;
      if (n > 0) {
        Elem* src = o.m_data;
        if (n != m_size) {
          if (m_data) f_466680(m_data, g_011e86d8);
          m_size = n;
          m_data = new (&g_011e86e0) Elem[n];
        }
        for (int i = 0; i < m_size; ++i) {
          Elem& dst = m_data[i];
          const Elem& s = src[i];
          dst.a = s.a;
          dst.b = s.b;
        }
      } else if (m_data) {
        f_466680(m_data, g_011e86d8);
        m_size = 0;
        m_data = 0;
      }
    }
    return *this;
  }
};
// FUNCTION: 00561a60 ??4Vec@@QAEAAU0@ABU0@@Z
Vec& fn(Vec* a, const Vec& b) { return *a = b; }
