// STATUS: MATCH
// DOES: [AI] Starts closing in on the target.
// NAME: sr::State_Close::Enter
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct State_CloseBase {
  char pad_0[0x20];
  unsigned h;
  void vf36();
};
struct State_Close : State_CloseBase {
  char pad_24[0x24];
  float f48;
  bool b4c;
  void Next();
  void vf36();
};

// FUNCTION: 0083f670
void State_Close::vf36()
{
  State_CloseBase::vf36();
  {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
  }
  f48 = 0.0f;
  b4c = false;
  Next();
}
}
