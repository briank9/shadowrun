// STATUS: MATCH
// DOES: [Containers] Frees the storage of a list, if any, and sets its three pointers at offsets 4, 8 and 0xc to null.
// Buf_FreeAndClear: VS2005-style vector _Tidy with the game allocator (elements trivially destructible).
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);

struct Vec {
  int pad0;                                            // +0x00 (allocator)
  void* first;                                         // +0x04
  void* last;                                          // +0x08
  void* end;                                           // +0x0c
  void Tidy();
};

// FUNCTION: 008ffe70
void Vec::Tidy() {
  if (first != 0) Mem_FreeOrRelease(first, g_heap);
  first = 0;
  last = 0;
  end = 0;
}
