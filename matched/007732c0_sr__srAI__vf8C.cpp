// STATUS: MATCH
// DOES: [AI] Tells whether the character belongs to a human player.
// NAME: sr::srAI::IsHumanControlled
struct Cls;
extern Cls* g_1957a30;
struct Type { bool IsA(Cls* c); };
struct Obj {
  char pad_0[0x8];
  Type* type;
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
struct srAI {
  char pad_0[0x2e0];
  unsigned h;   // +0x2e0
  bool vf8C();
};

// FUNCTION: 007732c0
bool srAI::vf8C()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (!o) return false;
  return o->type->IsA(g_1957a30) ? true : false;
}
}
