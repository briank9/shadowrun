// STATUS: MATCH
// DOES: [Memory] Lets go of the record of a loaded physics shape and frees it with its last user.
// NAME: Havok::PhysicsFile::Release
// RefCounted_ReleaseSelf
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                                   // DAT_011e86d8

struct Owner {
  virtual void s0(int);
};

struct RefCounted {
  char pad_0[8];
  Owner* f8;
  int refc;
  int ReleaseSelf();
};

// FUNCTION: 006189a0
int RefCounted::ReleaseSelf() {
  refc = refc - 1;
  int r = refc;
  if (refc == 0) {
    if (f8 != 0) f8->s0(1);
    Mem_FreeOrRelease(this, g_heap);
    r = 0;
  }
  return r;
}
