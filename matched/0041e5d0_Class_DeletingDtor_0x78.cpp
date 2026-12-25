// STATUS: MATCH
// DOES: [Menus] Destroys a menu object if it is not null: gives up the text at offset 0x78 and frees the memory; returns 0.
extern void* g_heap;
extern void* g_heap2;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct RefStr {
  char* m_p;
  ~RefStr() {
    if (m_p && InterlockedDecrement((long*)m_p - 1) == 0)
      Mem_FreeOrRelease(m_p - 4, g_heap);
  }
};
struct D {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap2); }
  int pad_0[0x1e];
  RefStr m_name;
};

// FUNCTION: 0041e5d0
int __stdcall D_Destroy(D* p) {
  delete p;
  return 0;
}
