// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// STATUS: 36.6% original loads the field into eax and tests it (we cmp mem,0); the tail call via global Mgr matches
struct Obj {
  char pad0[0x1a0];
  void* a1a0;
  char pad1[0x559 - 0x1a4];
  char f559;
  void RequestDeferredUpdate();
};
struct Mgr { void RemoveFromList(Obj* o); };
extern Mgr* g_mgr;

// FUNCTION: 005d1aa0
void Obj::RequestDeferredUpdate() {
  if (a1a0 == 0) {
    g_mgr->RemoveFromList(this);
    return;
  }
  f559 = 1;
  a1a0 = (void*)2;
}
