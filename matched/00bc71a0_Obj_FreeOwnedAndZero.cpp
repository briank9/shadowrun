// STATUS: MATCH
// DOES: [Core] If the value at +0x04 of the object is zero, clears +0x04, +0x08 and +0x0c; otherwise frees the value at +0x04 and clears +0x04, +0x08 and +0x0c; used by 2 functions.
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

// FUNCTION: 00bc71a0
void Vec::Tidy() {
  if (first != 0) Mem_FreeOrRelease(first, g_heap);
  first = 0;
  last = 0;
  end = 0;
}
