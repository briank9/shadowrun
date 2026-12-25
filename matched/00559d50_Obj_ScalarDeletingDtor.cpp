// STATUS: MATCH
// DOES: [Core] Deleting destructor: frees the memory that the pointer at offset 0x18 refers to, if any, and then the object itself if asked to.
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
extern void* g_mem_tag_0x11e86d8;   // DAT_011e86d8

struct Obj {
  char pad_0[0x18];
  void* p;
  Obj* Delete(int flags);
};

// FUNCTION: 00559d50 ?Delete@Obj@@QAEPAU1@H@Z
Obj* Obj::Delete(int flags) {
  if (p)
    Mem_FreeOrRelease(p, g_mem_tag_0x11e86d8);
  if (flags & 1)
    Mem_FreeOrRelease(this, g_mem_tag_0x11e86d8);
  return this;
}
