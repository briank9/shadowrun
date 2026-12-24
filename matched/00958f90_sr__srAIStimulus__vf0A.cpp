// STATUS: MATCH
// DOES: [AI] Runs only the step of the basic class.
// NAME: sr::srAIStimulus::vf0A_BaseOnly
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

namespace gaia {
struct AIStimulus {
  void vf0A(P* p);
};
}

namespace sr {
struct srAIStimulus : gaia::AIStimulus {
  void vf0A(P* p);
};

// FUNCTION: 00958f90
void srAIStimulus::vf0A(P* p)
{
  unsigned hv = p->h;
  Obj* o = Resolve(&g_HandleTable[hv & 0xffff], hv);
  if (o)
    o->type->IsA(g_1279d84);
  gaia::AIStimulus::vf0A(p);
}
}
