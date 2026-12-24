// STATUS: MATCH
// DOES: [Economy] Tells whether the buy screen is open and at which page.
// NAME: sr::humanPlayer::IsBuyScreenOpen
struct C { char pad_0[0xc]; bool f; char pad_d[0xe4 - 0xd]; int v; };
struct Obj {
  C* GetComp(int id);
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
struct humanPlayer {
  char pad_0[0x690];
  unsigned h;   // +0x690
  bool vf5A(int* out);
};

// FUNCTION: 007c56c0
bool humanPlayer::vf5A(int* out)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) {
    C* c = o->GetComp(0x11);
    if (c) {
      if (out) *out = c->v;
      return c->f;
    }
  }
  return false;
}
}
