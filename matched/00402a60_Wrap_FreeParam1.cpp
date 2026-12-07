// STATUS: MATCH
// FUNCTION: 00402a60
void __stdcall Mem_FreeOrRelease(void* p, void* alloc);
extern void* g_401f40_alloc;

// FUNCTION: 00402a60
void Wrap_FreeWithAllocator(void* p) {
  Mem_FreeOrRelease(p, g_401f40_alloc);
}
