// STATUS: MATCH
// DOES: [Rendering] Draws the full-screen effect that blurs with seven samples.
// NAME: FullScreenEffect_DrawSevenTapBlur
// Obj_ArmListNode: resolves the list-node handle at +0x3b8; when stale, re-resolves it through Connect and arms
// a 0x3c timeout callback, then runs the blend-segment update.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct HandleRec { int pad0; unsigned value; };
struct Connect { HandleRec* ResolveAndCacheParam(); };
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

void Callback_7ca540();

struct Obj {
  char pad_0[0x3b8];
  unsigned handle;                                     // +0x3b8
  char pad_1[0x08];
  int timeout;                                         // +0x3c4
  void (*callback)();                                  // +0x3c8
  void Curve_BlendSegmentUpdate(unsigned* p);
  void ArmListNode();
};

__forceinline void* Acquire(unsigned* p) {
  HandleRec* r = Connect_EnsureInitAndGet()->ResolveAndCacheParam();
  if (r) *p = r->value; else *p = 0;
  _ReadWriteBarrier();
  return r;
}
// FUNCTION: 007cc730
void Obj::ArmListNode() {
  unsigned* p = &handle;
  if (Resolve(&g_HandleTable[*p & 0xffff], *p) == 0) {
    if (!Acquire(p)) return;
    timeout = 0x3c;
    callback = Callback_7ca540;
  }
  Curve_BlendSegmentUpdate(p);
}
