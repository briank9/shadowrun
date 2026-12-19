// STATUS: PARTIAL
// std::bad_alloc::ctor_dtor (00415a40)
typedef long HRESULT;
extern "C" void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_011e86d8;
struct Base {
  void* m_4;
  int m_8;
  int m_c;
  Base() : m_4(0), m_c(0), m_8(0) {}
};
struct Obj : Base {
  char pad[0x44];
  virtual ~Obj();
  static void* operator new(unsigned int sz) {
    void* p = Mem_AllocWithTlsHeap(sz, g_011e86d8);
    if (!p) throw (int)0;
    return p;
  }
  static void operator delete(void* p);
  static HRESULT __stdcall CreateInstance(void* a, void** out);
};
// FUNCTION: 00415a40 ?CreateInstance@Obj@@SGJPAXPAPAX@Z
HRESULT __stdcall Obj::CreateInstance(void* a, void** out) {
  *out = 0;
  Obj* p = new Obj();
  p->m_4 = a;
  *out = p;
  return 0;
}
