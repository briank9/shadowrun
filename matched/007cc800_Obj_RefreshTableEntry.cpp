// STATUS: MATCH
// DOES: [Rendering] Draws one of the full-screen effects of the game settings; loads it when needed.
// NAME: FullScreenEffect_DrawConfigured
// Obj_RefreshTableEntry: resolves this object's handle through the handle table; when stale, re-resolves it
// through Connect (RefreshHandle164) and marks state 0xe, then runs the blend-segment update.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct HandleRec { int pad0; int value; };
struct Connect { HandleRec* RefreshHandle164(); };
Connect* Connect_EnsureInitAndGet();
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                    // base 0x11e8cf0

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline bool Reacquire(unsigned* p) {
  HandleRec* r = Connect_EnsureInitAndGet()->RefreshHandle164();
  if (r) *p = r->value; else *p = 0;
  _ReadWriteBarrier();
  return r != 0;
}

struct Obj {
  char pad_0[0x3e0];
  unsigned handle;                                     // +0x3e0, low 16 bits index the table
  char pad_1[0x08];
  int state;                                           // +0x3ec
  void Curve_BlendSegmentUpdate(unsigned* p);
  void RefreshTableEntry();
};

// FUNCTION: 007cc800
void Obj::RefreshTableEntry() {
  unsigned* p = &handle;
  if (Resolve(&g_HandleTable[*p & 0xffff], *p) == 0) {
    if (!Reacquire(p)) return;
    state = 0xe;
  }
  Curve_BlendSegmentUpdate(p);
}
