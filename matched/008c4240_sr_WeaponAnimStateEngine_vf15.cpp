// STATUS: MATCH
// DOES: [Animation] Gets a transition between weapon animations ready; a reload also starts its effect.
// NAME: sr::WeaponAnimStateEngine::InitTransition
struct C;
struct B {
  C* Lookup();
};
struct C {
  void SubmitFormEvent();
};
struct Obj {
  int pad_0;
  int f4;
  char pad_8[0x848 - 8];
  char f848;
  bool IsActiveOrGlobalFlag();
  bool IsBusyOrPending();
  B* GetCurrentPtr();
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Info {
  char pad_0[0x34];
  int kind;        // +0x34
  char pad_38[0xac - 0x38];
  bool flag;       // +0xac
  char pad_ad[3];
  int val;         // +0xb0
};

namespace Anim {
struct AnimStateEngine {
  void vf15(Info* info);
};
}

namespace sr {
struct WeaponAnimStateEngine : Anim::AnimStateEngine {
  char pad_0[0xf4];
  unsigned hRef;   // +0xf4
  bool fF8;        // +0xf8
  void vf15(Info* info);
};

// FUNCTION: 008c4240
void WeaponAnimStateEngine::vf15(Info* info)
{
  Anim::AnimStateEngine::vf15(info);
  Obj* o = Resolve(&g_HandleTable[hRef & 0xffff], hRef);
  bool f = fF8;
  if (o) info->val = o->f4;
  else info->val = 0;
  info->flag = f;
  if (o->IsActiveOrGlobalFlag() && fF8 == o->IsBusyOrPending() &&
      (info->kind == 0x13 || info->kind == 0x17)) {
    o->f848 = 0;
    B* b = o->GetCurrentPtr();
    if (b) {
      C* c = b->Lookup();
      if (c) c->SubmitFormEvent();
    }
  }
}
}
