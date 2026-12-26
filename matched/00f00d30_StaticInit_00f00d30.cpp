// STATUS: MATCH
// DOES: [Startup] Clean-up at the end of the program: lets go of the shared text at 011dcfe4 and frees it after its last user; the scene manager, the loading screen and the start of the menus use it.
// NAME: SharedText_Cleanup_011dcfe4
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
