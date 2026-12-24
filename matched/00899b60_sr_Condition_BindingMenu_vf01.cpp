// STATUS: MATCH
// DOES: [Game logic] Loads the settings of the mission script condition about the selection wheel.
// NAME: sr::Condition_BindingMenu::Load
// gaia::Action_Encounter::vf01: look key up in the global table (empty helper in a dead arg slot), base vf01
// with (stream, index, info), then (old data version) stream the fields at +0x68 (4) and +0x6c (4) through slot 6.
extern int g_table;                                    // DAT_01279cec
struct Finder { int Find(int key, int table); };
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
struct Action_Encounter : Base {
  char pad_0[0x68];
  int field_58;                                        // +0x68
  char field_5c;                                       // +0x6c
  void vf01(Stream* s, int key, Info* info);
};

// FUNCTION: 00899b60
void Action_Encounter::vf01(Stream* s, int key, Info* info) {
  Finder f;
  Base::vf01(s, f.Find(key, g_table), info);
  if (info->version <= 0) {
    s->Serialize(&field_58, 4);
    s->Serialize(&field_5c, 4);
  }
}
