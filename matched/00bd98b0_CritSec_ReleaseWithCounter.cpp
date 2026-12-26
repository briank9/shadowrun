// STATUS: MATCH (body in a forceinline helper taking the global as a parameter (mov ecx,[g] before push edi))
// FLAGS: /O2 /Gy
// DOES: [Debug] Takes one mark for reading off an object of Havok; without marks the object is free again.
// NAME: hkMultiThreadCheck_UnmarkForRead
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct Mgr {
  int pad0[3];
  char cs[28];
  int a, b;
  void Lock();
};
extern Mgr* g_mgr;
struct Ref {
  int tag;
  short cnt;
  unsigned short flags;
  void Release();
};
static __forceinline void DoRel(Ref* r, Mgr* m) {
    m->Lock();
    r->flags >>= 1;
    r->cnt += -1;
    if (r->cnt == 0) r->tag = -0xf;
    m->a = -1;
    m->b = -1;
    LeaveCriticalSection(m->cs);
}
// FUNCTION: 00bd98b0
void Ref::Release() {
  if (tag != -0x2f) {
    DoRel(this, g_mgr);
  }
}


