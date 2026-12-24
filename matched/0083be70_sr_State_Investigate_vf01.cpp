// STATUS: MATCH
// DOES: [AI] Loads the settings of the bot behaviour "look into something it noticed".
// NAME: sr::State_Investigate::Load
extern int g_table;                                    // DAT_01959560
struct Finder { int Find(const unsigned* key, int table); };
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Serialize(void* p, int size);
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};

struct Base {
  void vf01(Stream* s, int idx, Info* info);
};
struct State_Investigate : Base {
  char pad_0[0xc8];
  int f[(0x114 - 0xc8) / 4];                           // +0xc8
  char f114;                                           // +0x114
  void vf01(Stream* s, const unsigned* key, Info* info);
};

// FUNCTION: 0083be70
void State_Investigate::vf01(Stream* s, const unsigned* key, Info* info) {
  Finder fd;
  Base::vf01(s, fd.Find(key, g_table), info);
  if (info->version <= 0) {
    s->Serialize(&f[(0xc8 - 0xc8) / 4], 4);
    s->Serialize(&f[(0xcc - 0xc8) / 4], 4);
    s->Serialize(&f[(0xd0 - 0xc8) / 4], 4);
    s->Serialize(&f[(0xd4 - 0xc8) / 4], 4);
    s->Serialize(&f[(0xd8 - 0xc8) / 4], 4);
    s->Serialize(&f[(0xdc - 0xc8) / 4], 4);
    s->Serialize(&f[(0xe0 - 0xc8) / 4], 4);
    s->Serialize(&f[(0xe4 - 0xc8) / 4], 4);
    s->Serialize(&f[(0xec - 0xc8) / 4], 4);
    s->Serialize(&f[(0xf0 - 0xc8) / 4], 4);
    s->Serialize(&f[(0xfc - 0xc8) / 4], 4);
    s->Serialize(&f[(0x100 - 0xc8) / 4], 4);
    s->Serialize(&f[(0x108 - 0xc8) / 4], 4);
    s->Serialize(&f[(0x10c - 0xc8) / 4], 4);
    s->Serialize(&f[(0x110 - 0xc8) / 4], 4);
    s->Serialize(&f[(0xe8 - 0xc8) / 4], 4);
    s->Serialize(&f[(0xf4 - 0xc8) / 4], 4);
    s->Serialize(&f[(0xf8 - 0xc8) / 4], 4);
    s->Serialize(&f[(0x104 - 0xc8) / 4], 4);
    if ((*key & 0xfff00000) >= 0x100000)
      s->Serialize(&f114, 1);
  }
}
