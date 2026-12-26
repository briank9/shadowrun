// STATUS: MATCH
// DOES: [AI] Mission script action that tells the chosen AI characters whom to fight: sets or clears a fixed target and adds or removes characters on a list of theirs.
// NAME: sr::Action_Threat::Execute
// sr::Action_Threat::vf32: unless the base action is done, resolves the named target (if set), collects the
// affected actors and applies the threat mode (+0x84) to every actor under the global tree node.
struct Obj;
struct Tree { bool IsAncestorOf(Tree* other); };     // 0x488ca0
extern Tree* DAT_01279d84;
struct ObjList { void UnlinkAll(); };              // 0x480b10
struct Actor {
  void* vt;
  int pad_4;
  Tree* node;                                      // +0x8
  void EnsureRegistered(Obj* o);                   // 0x5c3dc0
  void SetPtr284(Obj* o);                          // 0x5c0860
  void ReleaseIfRegistered(Obj* o);                // 0x5c0890
  void ProcessIfResult(Obj* o);                    // 0x5c2200
  char pad_c[0x274 - 0xc];
  ObjList list;                                    // +0x274
};

struct Name {
  int pad_0[4];
  bool IsBlank();                                  // 0x466dc0
  Obj* Resolve(void* entry);                       // 0x5887e0
};

struct Cache;
struct HandleList480fc0 {
  int al;
  void* head;
  int size;
  int fc;
  void* Buynode();     // 0x46c750
  HandleList480fc0() { head = Buynode(); size = 0; fc = -1; }
  ~HandleList480fc0();             // 0x480fc0
};

struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Actor* Next();         // 0x480de0
  void Release();        // 0x480d20
};

struct Ctx { int x; void* Get(int k); };          // 0x4807b0
struct Owner { char pad_0[0x70]; Ctx ctx; Ctx* GetCtx() { return &ctx; } };

namespace gaia {
struct Action_Migrate {
  virtual void v0();
  char pad_4[0x4c];
  bool done;                  // +0x50
  Owner* owner;               // +0x54
  bool vf32();                // 0x5b22c0
  void DispatchStateCheck(HandleList480fc0* l);   // 0x5b23d0
};
}

namespace sr {
struct Action_Threat : gaia::Action_Migrate {
  Name name;                  // +0x58
  char pad_68[0x84 - 0x68];
  int mode;                   // +0x84
  Obj* FindTarget() {
    Obj* o = 0;
    if (!name.IsBlank()) {
      Obj* r = name.Resolve(owner->GetCtx()->Get(2));
      if (r != 0) o = r;
    }
    return o;
  }
  bool vf32();
};

// FUNCTION: 00825390
bool Action_Threat::vf32()
{
  if (!gaia::Action_Migrate::vf32()) {
    Obj* o = FindTarget();
    HandleList480fc0 l;
    DispatchStateCheck(&l);
    CacheIter it((Cache*)&l);
    it.Reset();
    for (Actor* a = it.Next(); a != 0; a = it.Next()) {
      it.Release();
      if (a->node->IsAncestorOf(DAT_01279d84)) {
        switch (mode) {
        case 1: a->EnsureRegistered(o); break;
        case 2: a->SetPtr284(o); break;
        case 3: a->ReleaseIfRegistered(o); break;
        case 4: a->SetPtr284(0); break;
        case 6: a->ProcessIfResult(o); break;
        case 5: a->SetPtr284(0); a->list.UnlinkAll(); break;
        }
      }
    }
    done = true;
  }
  return true;
}
}
