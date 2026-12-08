// STATUS: 56.1% all code identical except the null-resolve path: original joins (jmp; xor esi,esi; test esi,esi) before the if/else store, ours threads it (same unsolved shape as 008c6240)
struct Node {
  bool IsStateSevenOrEight();
  void Update();
};
struct Slots { Node* Lookup(); };
struct HObj {
  int pad_0;
  int f4;                      // +0x4
  Slots* GetCurrentPtr();
  bool IsEntryActive();
  void SignalSlotEvent();
};
struct HandleEntry { HObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HObj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Ctx {
  char pad_0[0x34];
  int f34;                     // +0x34
  char pad_38[0xac - 0x38];
  int fac;                     // +0xac
};

namespace Anim { struct AnimStateEngine { void vf15(Ctx* c); }; }

namespace sr {
struct srBipedAnimStateEngine : Anim::AnimStateEngine {
  char pad_0[0x78];
  unsigned h;                  // +0x78
  void vf15(Ctx* c);
};

// FUNCTION: 008c6400
void srBipedAnimStateEngine::vf15(Ctx* c)
{
  Anim::AnimStateEngine::vf15(c);
  HObj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o)
    c->fac = o->f4;
  else
    c->fac = 0;
  if (c->f34 != 0) {
    Slots* s = o->GetCurrentPtr();
    if (s) {
      Node* n = s->Lookup();
      if (n && n->IsStateSevenOrEight() && !o->IsEntryActive()) {
        o->SignalSlotEvent();
        n->Update();
      }
    }
  }
}
}
