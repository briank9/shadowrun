// STATUS: MATCH
// DOES: [AI] Ends casting Tree of Life and lets the bot walk normally again.
// NAME: sr::Bot_Tree::Leave
struct Obj {
  char pad_0[0x1cc];
  bool f;
};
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
struct Bot_TreeBase {
  char pad_0[0x20];
  unsigned h;
  void vf37();
};
struct Bot_Tree : Bot_TreeBase {
  void vf37();
};

// FUNCTION: 008091d0
void Bot_Tree::vf37()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->f = true;
  Bot_TreeBase::vf37();
}
}
