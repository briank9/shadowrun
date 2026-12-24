// STATUS: MATCH
// DOES: [Camera] Switches the camera to the view from outside, unless the view is fixed; at once or with a transition.
// NAME: sr::humanPlayer::SwitchToOutsideView
struct Obj2 {
  char pad_0[0x1a4];
  int v1a4;     // +0x1a4
};
struct Obj1 {
  char pad_0[0x148];
  float f148;   // +0x148
  bool Check();                 // 0x7c2ab0
  void Do(int mode, float t);   // 0x8f9230
};
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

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

__forceinline void* ResolveP(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  ((HandleEntry&)e).obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct humanPlayer {
  char pad_0[0x2e0];
  unsigned h2e0;   // +0x2e0
  unsigned h2e4;   // +0x2e4
  char pad_2e8[0x556 - 0x2e8];
  bool f556;       // +0x556
  void vf58(float v);
};

// FUNCTION: 007c46a0
void humanPlayer::vf58(float v)
{
  Obj1* o1 = (Obj1*)ResolveP(&g_HandleTable[h2e4 & 0xffff], h2e4);
  Obj2* o2 = (Obj2*)Resolve(&g_HandleTable[h2e0 & 0xffff], h2e0);
  if (o1 && o2 && !f556) {
    o1->f148 = v;
    if (o2->v1a4 == 0 && !o1->Check()) {
      if (v != 0.0f) {
        o1->Do(0, 0.0f);
        return;
      }
      o1->Do(1, 0.0f);
    }
  }
}
}
