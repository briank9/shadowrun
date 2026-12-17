// STATUS: MATCH (unlisted_6975)
extern "C" void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;
struct Obj;
struct Mgr { void Unregister(Obj** pp); };
extern Mgr* g_mgr;
struct Obj {
  char pad_0[4];
  Obj* Close(unsigned char flags);
};
// FUNCTION: 004f6a80
Obj* Obj::Close(unsigned char flags) {
  Obj* self = this;
  g_mgr->Unregister(&self);
  if ((flags & 1) != 0) {
    Mem_FreeOrRelease(this, g_heap);
  }
  return this;
}
