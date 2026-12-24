// STATUS: MATCH
// DOES: [AI] Loads the settings of the bot behaviour "throw an anti-magic grenade".
// NAME: sr::Bot_AMGrenade::Load
// sr::State_Minion::vf01: look key up in the global table (empty helper in a dead arg slot), base vf01 with
// (stream, index, info), then (old data version, key class >= 3) stream the 0x10-byte field at +0x40 through slot 6.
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
struct State_Minion : Base {
  char pad_0[0x40];
  int field_44;                                        // +0x40
  void vf01(Stream* s, const unsigned* key, Info* info);
};

// FUNCTION: 00805d30
void State_Minion::vf01(Stream* s, const unsigned* key, Info* info) {
  Finder f;
  Base::vf01(s, f.Find(key, g_table), info);
  if (info->version <= 0 && (*key & 0xfff00000) >= 0x300000)
    s->Serialize(&field_44, 0x10);
}
