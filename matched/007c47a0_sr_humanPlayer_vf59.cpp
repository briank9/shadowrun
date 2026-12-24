// STATUS: MATCH - handle copy written with volatile only on the accesses that need it (resolver form of matched siblings)
// DOES: [Camera] Switches the camera to the second kind of view from outside.
// NAME: sr::humanPlayer::SwitchToSecondOutsideView
struct Obj2 {
  char pad_0[0x1a4];
  int v1a4;     // +0x1a4
};
struct Obj1 {
  char pad_0[0xd1];
  bool fd1;     // +0xd1
  bool Check();                 // 0x7c2ab0
  void Do(int mode, float t);   // 0x8f9340
};
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, unsigned h) { volatile HandleEntry* q = p;
  void* o = q->obj;
  unsigned t = q->tag;
  HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  ((volatile HandleEntry&)e).tag = t;
  unsigned __int64 a = ((volatile HandleEntry&)e).tag;
  unsigned __int64 b = hh;
  if (a == b) return ((volatile HandleEntry&)e).obj;
  return 0;
}

namespace sr {
struct humanPlayer {
  char pad_0[0x2e0];
  unsigned h2e0;   // +0x2e0
  unsigned h2e4;   // +0x2e4
  char pad_2e8[0x556 - 0x2e8];
  bool f556;       // +0x556
  void vf59();
};

// FUNCTION: 007c47a0
void humanPlayer::vf59()
{
  Obj1* o1 = (Obj1*)Resolve(&g_HandleTable[h2e4 & 0xffff], h2e4);
  Obj2* o2 = (Obj2*)Resolve(&g_HandleTable[h2e0 & 0xffff], h2e0);
  if (o1 && o2 && !f556 && o2->v1a4 == 0) {
    if (o1->Check()) {
      o1->Do(0, 0.0f);
      return;
    }
    if (!o1->fd1)
      o1->Do(1, 0.0f);
  }
}
}
