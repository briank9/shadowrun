// STATUS: MATCH
// StaticInit: if (g) { if (InterlockedDecrement(g-4) == 0) Free(g-4, heap); } (string release)
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern void* g_heap_6737;
extern char* g_str_f00d30;
// FUNCTION: 00f00d30
void Release_f00d30() {
  if (g_str_f00d30 != 0) {
    if (InterlockedDecrement((long*)(g_str_f00d30 - 4)) == 0) Mem_FreeOrRelease(g_str_f00d30 - 4, g_heap_6737);
  }
}
