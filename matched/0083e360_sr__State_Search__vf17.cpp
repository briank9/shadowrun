// STATUS: MATCH
// DOES: [AI] Lets a searching bot look around when it has reached a place.
// NAME: sr::State_Search::OnReachedDestination
struct P { void Ext(int a, int b, int c, float d, float e); };
struct Obj {
  char pad_0[0x1d8];
  P* p;
};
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
struct State_Search {
  char pad_0[0x20];
  unsigned h;   // +0x20
  void vf17(int a);
};

// FUNCTION: 0083e360
void State_Search::vf17(int a)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->p->Ext(0xd, 0, 1, 1.0f, 1.0f);
}
}
