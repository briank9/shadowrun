// STATUS: MATCH
// DOES: [AI] Mission script action that moves a character, a squad, a platoon or an encounter to another group.
// NAME: gaia::Action_Migrate::Execute
struct Obj;

struct HandleList480fc0 {
  int al;
  void* head;
  int size;
  int fc;
  void* Buynode();     // 0x46c750
  HandleList480fc0() { head = Buynode(); size = 0; fc = -1; }
  ~HandleList480fc0();             // 0x480fc0
};

struct Ctx { int x; int Get(); };          // Get = 0x4807b0
struct Owner { char pad_0[0x70]; Ctx ctx; };

struct StateRef {
  int h;
  Obj* Resolve(int c);        // 0x588470
  int Handle(int c);          // 0x587d40
};

namespace Adept {
struct AIInterface {
  virtual void v0();
  void Update();              // 0x50afe0 (vf33)
};
}

namespace gaia {
struct Action_Migrate : Adept::AIInterface {
  char pad_4[0x18];
  StateRef from;              // +0x1c
  char pad_20[0x30];
  bool done;                  // +0x50
  Owner* owner;               // +0x54
  StateRef to;                // +0x58
  int Class_LazyHandleFromLookup();              // 0x5b2470
  void Obj_ProcessWithPathSep(Obj* a, Obj* b);   // 0x5a96f0
  void Cache_ForEach(Obj* a, Obj* b, int h);     // 0x5a9b30
  void TransitionChildren(Obj* a, Obj* b, int h);// 0x5a9a80
  void Process(Obj* a, Obj* b, int h);           // 0x5a98b0
  void Update();
};

// FUNCTION: 005a9bb0
void Action_Migrate::Update()
{
  Adept::AIInterface::Update();
  if (!done) {
    HandleList480fc0 l;
    Obj* a = from.Resolve(owner->ctx.Get());
    Obj* b = to.Resolve(owner->ctx.Get());
    switch (Class_LazyHandleFromLookup()) {
    case 2:
      Obj_ProcessWithPathSep(a, b);
      break;
    case 5:
      Cache_ForEach(a, b, to.Handle(owner->ctx.Get()));
      break;
    case 6:
      TransitionChildren(a, b, to.Handle(owner->ctx.Get()));
      break;
    case 7:
      Process(a, b, to.Handle(owner->ctx.Get()));
      break;
    }
    done = true;
  }
}
}
