// STATUS: MATCH
// DOES: [Rendering] Draws the full-screen effect that blurs with four samples.
// NAME: FullScreenEffect_DrawFourTapBlur
// Lookup_RefreshCachedEntry: resolves the handle at +0x3a4 through the handle table; when stale, re-resolves it
// through Connect (RefreshHandle194), sets mode 0x39 and the four-tap kernel filter, then runs the blend update.
struct HandleRec { int pad0; int value; };
struct Connect { HandleRec* RefreshHandle194(); };
Connect* Connect_EnsureInitAndGet();
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                    // base 0x11e8cf0
void Filter_BuildFourTapKernel();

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



extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Lookup {
  char pad_0[0x3a4];
  unsigned handle;                                     // +0x3a4
  char pad_1[0x08];
  int mode;                                            // +0x3b0
  void (*filter)();                                    // +0x3b4
  void Curve_BlendSegmentUpdate(unsigned* p);
  void RefreshCachedEntry();
};

// FUNCTION: 007cc6a0
void Lookup::RefreshCachedEntry() {
  unsigned* p = &handle;
  if (Resolve(&g_HandleTable[*p & 0xffff], *p) == 0) {
    HandleRec* r = Connect_EnsureInitAndGet()->RefreshHandle194();
    if (r) *p = r->value; else *p = 0;
    _ReadWriteBarrier();
    if (!r) return;
    mode = 0x39;
    filter = Filter_BuildFourTapKernel;
  }
  Curve_BlendSegmentUpdate(p);
}
