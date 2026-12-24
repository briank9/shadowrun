// STATUS: MATCH
// DOES: [HUD] Lets the marker for the attention of the team show its state 2.
// NAME: sr::humanPlayer::SetCalloutMarker2
struct Obj;
struct Y { void Set(int a); };
struct X { Y* Find(int id); };
struct S { X* Get(); };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct humanPlayerBase {
  char pad_0[0x11c];
  unsigned h;
  void vf47();
};
struct humanPlayer : humanPlayerBase {
  char pad_120[0x690 - 0x120];
  S s690;
  void vf47();
};

// FUNCTION: 007c4970
void humanPlayer::vf47()
{
  humanPlayerBase::vf47();
  if (Resolve(&g_HandleTable[h & 0xffff], h)) {
    X* x = s690.Get();
    if (x) {
      Y* y = x->Find(0x13);
      if (y) y->Set(2);
    }
  }
}
}
