// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Changes the size of an array of 56-byte records and keeps the old entries.
// NAME: Array56_ResizeKeep_00556290
// FUN_00556290 (00556290)
extern "C" void* __cdecl f_4010e1(unsigned int bytes, void* tag);
extern "C" void __stdcall f_466680(void* p, void* pool);
extern void* g_011e86d8;
extern char g_01279918;
inline void* operator new[](unsigned int bytes, void* tag) { return f_4010e1(bytes, tag); }
inline void operator delete[](void*, void*) {}
struct Elem {
  char pad[0x38];
  Elem();
  Elem& operator=(const Elem& o);
};
struct Vec {
  Elem* m_data;
  int m_size;
  void setCount(int n) {
    if (n != m_size) {
      if (n > 0) {
        Elem* p = new (&g_01279918) Elem[n];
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
// FUNCTION: 00556290 ?setCount@Vec@@QAEXH@Z
void fn(Vec* v, int n) { v->setCount(n); }
