// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Data] Resizes an array of 32 byte elements (four floats and three floats each) and keeps the existing elements.
// FUNCTION: 007a4230
// FUN_007a4230 (007a4230)
extern "C" void* __cdecl f_4010e1(unsigned int bytes, void* tag);
extern "C" void __stdcall f_466680(void* p, void* pool);
extern void* g_011e86d8;
extern char g_01942e50;
inline void* operator new[](unsigned int bytes, void* tag) { return f_4010e1(bytes, tag); }
inline void operator delete[](void*, void*) {}
struct V3 { float x, y, z; V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Q4 { float x, y, z, w; Q4& operator=(const Q4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct Elem { Q4 q; V3 v; float h; Elem& operator=(const Elem& o) { v = o.v; q = o.q; return *this; } };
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
            p[cnt] = m_data[cnt];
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
void fn(Vec* v, int n) { v->resize(n); }
