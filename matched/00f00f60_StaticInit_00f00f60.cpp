// STATUS: MATCH
// DOES: [Startup] Clean-up at the end of the program: lets go of the shared text at 01279c3c and frees it after its last user; sound areas use it.
// NAME: SharedText_Cleanup_01279c3c
// StaticInit: string release of another global (same shape as 00f00d30)
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern void* g_heap_6737;
extern char* g_str_f00f60;
// FUNCTION: 00f00f60
void Release_f00f60() {
  if (g_str_f00f60 != 0) {
    if (InterlockedDecrement((long*)(g_str_f00f60 - 4)) == 0) Mem_FreeOrRelease(g_str_f00f60 - 4, g_heap_6737);
  }
}
