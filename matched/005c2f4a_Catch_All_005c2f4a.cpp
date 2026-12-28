// STATUS: 50.0%
// DOES: [Core] Error handler of another function: frees the memory block it had allocated and throws the error on.
// FLAGS: /O1 /Gy /MD
// stack slot) and then call a free helper; it is not a standalone function, so a plain C++ version cannot match.
void __cdecl Mem_FreeOrRelease_466680(void* p, void* heap);
extern void* g_catchHeap_11e86d8;

// FUNCTION: 005c2f4a
void Catch_All_005c2f4a() {
  Mem_FreeOrRelease_466680(0, g_catchHeap_11e86d8);
}
