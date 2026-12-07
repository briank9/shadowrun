// STATUS: 81.5% handle-resolve hand attempt, see hr log
struct Cls;
struct Type { bool IsA(Cls* c); };
extern Cls* g_1279d84;
struct Obj {
  char pad_0[0x8];
  Type* type;
};
struct P { char pad_0[0x1c]; unsigned h; };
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
struct srAIStimulus {
  unsigned h;   // +0x0
  void Ext(P* p);
  void vf0A(P* p);
};

// FUNCTION: 00958f90
void srAIStimulus::vf0A(P* p)
{
  unsigned hv = p->h;
  Obj* o = Resolve(&g_HandleTable[hv & 0xffff], hv);
  if (o && o->type->IsA(g_1279d84)) Ext(p);
}
}
