// STATUS: MATCH
// DOES: [Memory] Memory operator of a class: frees the given memory block and gives it back to the game heap.
// FUNCTION: 004dbea0
void __stdcall Mem_FreeOrRelease(void* p, void* alloc);
extern void* g_401f40_alloc;

// FUNCTION: 004dbea0
void Wrap_FreeWithAllocator(void* p) {
  Mem_FreeOrRelease(p, g_401f40_alloc);
}
