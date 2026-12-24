// STATUS: MATCH
// DOES: [AI] Adds a platoon to an encounter and enters it under its full name.
// NAME: gaia::Encounter::AddPlatoon
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() {}
  void Init(const WS& o) { s = o.s; if (s) InterlockedIncrement(Rc()); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); }
  void Assign(const char* p);   // 0x004010fa
};

extern char DAT_00f29dd8[];

struct GameState { char pad_0[0x20]; bool flag; bool Paused() const { return flag; } };
extern GameState* DAT_0126de9c;

struct Entity;
struct Registry {
  void Replace(Entity* e, WS* s);   // 0x004b8060
};
extern Registry* DAT_01277b18;

namespace gaia { struct Encounter; }

struct Entity {
  char pad_0[0x16c];
  const char* name;                       // +0x16c
  void DrainAndSet(gaia::Encounter* e);   // 0x005a3040
  void NotifyRebuild();                   // 0x005a2d90
};

struct MissCineCoreAI {
  virtual void vf00();
  char pad_4[0x164];
  WS name;                                // +0x168
  void vf4F_base(Entity* e);              // 0x005caea0
};

namespace gaia {
struct Encounter : MissCineCoreAI {
  void vf4F(Entity* e);
};

// FUNCTION: 0059b590
void Encounter::vf4F(Entity* e)
{
  if (!DAT_0126de9c->Paused()) {
    e->DrainAndSet(this);
    WS s;
    s.Init(name);
    s.Assign(DAT_00f29dd8);
    s.Assign(e->name);
    DAT_01277b18->Replace(e, &s);
    e->NotifyRebuild();
    vf4F_base(e);
  }
}
}
