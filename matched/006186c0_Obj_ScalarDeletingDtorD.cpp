// STATUS: MATCH
// Obj_ScalarDeletingDtorD: releases the object at +8 through its vtable slot 0 (arg 1), then frees this when flag bit 0 is set.
// FLAGS: /O2 /Gy
// DOES: [Memory] Destroys the record of a loaded physics shape together with its file data and frees it when asked to.
// NAME: Havok::PhysicsFile::DeletingDestructor
struct Inner {
  virtual void Release(int);   // vtable slot 0
};

void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;                                   // DAT_011e86d8

struct Obj {
  char pad_0[0x8];
  Inner* field_8;
  Obj* ScalarDeletingDtorD(unsigned char flags);
};

// FUNCTION: 006186c0
Obj* Obj::ScalarDeletingDtorD(unsigned char flags) {
  Inner* p = field_8;
  if (p != 0) {
    p->Release(1);
  }
  if ((flags & 1) != 0) {
    Mem_FreeOrRelease(this, g_heap);
  }
  return this;
}
