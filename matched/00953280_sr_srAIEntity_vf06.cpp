// STATUS: 76.1% register allocation: original keeps d in ecx/st in edx and idx in ebx (push ebx shrink-wrapped); 2nd call loads g before st
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct ClassInfo;
extern ClassInfo* g_019579e8;
struct TypeNode { bool IsA(ClassInfo* c); };   // 0x488ca0
struct Record { int pad_0; unsigned h; TypeNode* type; };

struct Actor { char pad_0[0x848]; int state; };
struct ActorRef { int v; Actor* Get(); };            // 0x6fd750
struct Obj { char pad_0[0x1c]; ActorRef ref; Actor* GetActor() { return ref.Get(); } };
struct Handle {
  unsigned h;
  Obj* Get();                                 // 0x71ea70
};
struct StateInfo { float pad_0[3]; float speed; float f10; };
struct StateData {
  char pad_0[0x14];
  char flags[2];
  __forceinline bool Has(int st) { int idx; if (st == 1 || st == 4 || st == 3) idx = 1; else idx = 0; return flags[idx] != 0; }
  StateInfo* GetState(int st);                // 0x5be950
};
struct StateHolder { StateData* p; };
struct Globals { char pad_0[0x3c0]; StateHolder* states; };
extern Globals* g_01279d80;

namespace gaia {
struct AIEntity {
  virtual void vf06(Record* r);               // 0x5f54b0
  char pad_4[0x18];
  float f1c;
  float f20;
  float f24;
};
}
namespace sr {
struct srAIEntity : gaia::AIEntity {
  char pad_28[0x1d0 - 0x28];
  Handle handle;                              // +0x1d0
  virtual void vf06(Record* r);
};

// FUNCTION: 00953280
void srAIEntity::vf06(Record* r)
{
  gaia::AIEntity::vf06(r);
  if (r->type->IsA(g_019579e8)) {
    handle.h = r->h;
    Actor* a = handle.Get()->GetActor();
    StateHolder* hp = g_01279d80->states;
    if (hp) {
      StateData* d = hp->p;
      int st = a->state;
      if (d && d->Has(st)) {
        f1c = f20 = d->GetState(st)->speed;
        f24 = g_01279d80->states->p->GetState(a->state)->f10;
      }
    }
  }
}
}
