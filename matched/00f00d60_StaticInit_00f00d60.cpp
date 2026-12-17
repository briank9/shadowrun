// STATUS: MATCH
// StaticInit: string release of another global (same shape as 00f00d30)
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern void* g_heap_6737;
extern char* g_str_f00d60;
// FUNCTION: 00f00d60
void Release_f00d60() {
  if (g_str_f00d60 != 0) {
    if (InterlockedDecrement((long*)(g_str_f00d60 - 4)) == 0) Mem_FreeOrRelease(g_str_f00d60 - 4, g_heap_6737);
  }
}
