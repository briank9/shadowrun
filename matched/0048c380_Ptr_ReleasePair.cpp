// STATUS: MATCH
// DOES: [Files] Frees the global paths and the connection to the version control program SourceSafe.
// NAME: GlobalPaths_Shutdown
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct RefStr {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  char* m_p;
  ~RefStr() {
    if (m_p && InterlockedDecrement((long*)m_p - 1) == 0)
      Mem_FreeOrRelease(m_p - 4, g_heap);
  }
};
struct IUnk { virtual void __stdcall s0(); virtual void __stdcall s1(); virtual void __stdcall Release(); };
extern RefStr* DAT_0127668c;
extern RefStr* DAT_01276684;
extern IUnk* DAT_0127669c;

// FUNCTION: 0048c380
void Ptr_ReleasePair()
{
  delete DAT_0127668c;
  DAT_0127668c = 0;
  delete DAT_01276684;
  DAT_01276684 = 0;
  if (DAT_0127669c) DAT_0127669c->Release();
}
