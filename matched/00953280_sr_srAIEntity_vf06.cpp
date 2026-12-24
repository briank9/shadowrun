// STATUS: MATCH (marked fillers)
// FILLER: PRI() emits no code; it only sets which registers the pointers and the state value get
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define PRI(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
// DOES: [AI] After the base class handler, takes the actor handle from a record of the wanted type and copies that actor state's speed and second value into the AI entity.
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
struct StateHolder { StateData* p; __forceinline bool Has(int st) { return p && p->Has(st); } __forceinline StateInfo* Get(int st) { return p->GetState(st); } };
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
      int st = a->state;
      if (hp->Has(st)) {
        StateData* d = hp->p;
        PRI(hp) // FILLER: keeps hp in eax during the test
        StateInfo* s1 = d->GetState(st);
        f1c = f20 = s1->speed;
        Globals* gg = g_01279d80;
        int s2 = a->state;
        PRI(s1) // FILLER: keeps s1 in eax past the two loads
        StateHolder* h2 = gg->states;
        PRI(s2) PRI(s2) PRI(gg) // FILLER: gg in edx, s2 in ecx, h2 in eax
        f24 = h2->Get(s2)->f10;
      }
    }
  }
}
}
