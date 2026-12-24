// STATUS: MATCH
// DOES: [AI] Counts the living bots in the first group of an attacking team.
// NAME: sr::teame_ctfAttack::CountFirstGroup
struct X { int Count(int a); };
struct S8c { X* Get(int a); };
struct Obj {
  char pad_0[0x8c];
  S8c s;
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

struct Self {
  char pad_0[0x40];
  unsigned h;   // +0x40
  int Scene_CountNotMatchingFirst();
};

// FUNCTION: 00851d10
int Self::Scene_CountNotMatchingFirst()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  X* x = o->s.Get(0);
  return x->Count(1);
}
