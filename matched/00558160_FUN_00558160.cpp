// STATUS: MATCH (automatch: twin of 00579700)
// DOES: [Memory] Frees the memory that the pointer at offset 0x18 of the object refers to, unless it is null.
void __stdcall Mem_FreeOrRelease(void* p, void* q);
extern void* g_FreeOwnedArena;

struct Obj {
  char pad_0[0x18];
  void* owned;
  void FreeOwnedPtr3();
};

// FUNCTION: 00558160
void Obj::FreeOwnedPtr3() {
  if (owned != 0) {
    Mem_FreeOrRelease(owned, g_FreeOwnedArena);
  }
}
