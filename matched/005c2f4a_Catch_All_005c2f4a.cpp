// STATUS: 41.2% catch-handler fragment: the 16 bytes read a local through [ebp-0x1c] (the exception frame's
// stack slot) and then call a free helper; it is not a standalone function, so a plain C++ version cannot match.
void __cdecl Mem_FreeOrRelease_466680(void* p, void* heap);
extern void* g_catchHeap_11e86d8;

// FUNCTION: 005c2f4a
void Catch_All_005c2f4a() {
  Mem_FreeOrRelease_466680(0, g_catchHeap_11e86d8);
}
