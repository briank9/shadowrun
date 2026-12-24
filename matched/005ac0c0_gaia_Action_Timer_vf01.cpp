// STATUS: MATCH
// DOES: [Game logic] Loads the settings of the mission script action for timers.
// NAME: gaia::Action_Timer::Load
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { __declspec(noalias) int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* g_1279d34;
void __cdecl Stream_ReadWStringTemp(Stream* s, void* dst);

namespace gaia {
struct Action {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x58];
};
struct Action_Timer : Action {
  char name[0x2c];
  int value;
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 005ac0c0
void Action_Timer::vf01(Stream* s, unsigned* id, Header* h) {
  Finder f;
  Action::vf01(s, f.Table_FindIndexBinary(id, g_1279d34), h);
  if (h->version <= 0) {
    if ((*id & 0xfff00000) < 0x200000) {
      int oldId;
      s->Read(&oldId, 4);
    } else {
      Stream_ReadWStringTemp(s, name);
    }
    s->Read(&value, 4);
  }
}
}
