// STATUS: MATCH
// DOES: [Memory] Deleting destructor: frees the memory at offsets 0x58 and 0x50 and the object itself if asked.
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);

struct Obj {
  char pad_0[0x50];
  void* m50;
  char pad_54[4];
  void* m58;
  void* ScalarDelete(unsigned char flags);
};

// FUNCTION: 007b48c0
void* Obj::ScalarDelete(unsigned char flags) {
  if (m58 != 0) Mem_FreeOrRelease(m58, g_heap);
  if (m50 != 0) Mem_FreeOrRelease(m50, g_heap);
  if (flags & 1) Mem_FreeOrRelease(this, g_heap);
  return this;
}