// STATUS: MATCH
// DOES: [Memory] Counts one user of an object less (offset 4, thread safe), frees its memory when it was the last one, and returns the new count.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void Wrap_FreeWithAllocator(void* p);

struct RefCounted {
  char pad_0[4];
  long refs;
  long Obj_ReleaseRefCounted();
};

// FUNCTION: 006690f0 ?Obj_ReleaseRefCounted@RefCounted@@QAEJXZ
long RefCounted::Obj_ReleaseRefCounted() {
  long r = InterlockedDecrement(&refs);
  if (r != 0) {
    return r;
  }
  Wrap_FreeWithAllocator(this);
  return 0;
}
