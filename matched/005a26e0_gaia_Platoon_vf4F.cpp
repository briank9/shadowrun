// STATUS: MATCH
// DOES: [AI] Adds a squad to a platoon and enters it under its full name.
// NAME: gaia::Platoon::AddSquad
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
#define V4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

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

namespace gaia { struct Platoon; }
struct Slot;

struct Entity {
  V16(0) V16(1) V16(2) V16(3) V16(4) V16(5)   // 96 slots
  V4(60) V4(61)
  virtual void s104(); virtual void s105();
  virtual void SetFlag(bool b);           // 0x1a8
  char pad_4[0x168];
  const char* name;                       // +0x16c
  void SetPtr360(Slot* s);                // 0x005a4ce0
  void SetOpt35c(gaia::Platoon* p);       // 0x005a4d10
};

struct Registry {
  void Replace(Entity* e, WS* s);         // 0x004b8060
};
extern Registry* DAT_01277b18;

struct SlotRef {
  Slot* Get();                            // 0x00591020
};

struct MissCineCoreAI {
  virtual void vf00();
  char pad_4[0xb8];
  SlotRef ref;                            // +0xbc
  char pad_c0[0xa8];
  WS name;                                // +0x168
  char pad_16c[0xc];
  bool f178;                              // +0x178
  void vf4F_base(Entity* e);              // 0x005caea0
};

namespace gaia {
struct Platoon : MissCineCoreAI {
  void vf4F(Entity* e);
};

// FUNCTION: 005a26e0
void Platoon::vf4F(Entity* e)
{
  if (!DAT_0126de9c->Paused()) {
    e->SetPtr360(ref.Get());
    e->SetOpt35c(this);
    WS s;
    s.Init(name);
    s.Assign(DAT_00f29dd8);
    s.Assign(e->name);
    DAT_01277b18->Replace(e, &s);
    e->SetFlag(f178 == false);
    vf4F_base(e);
  }
}
}
