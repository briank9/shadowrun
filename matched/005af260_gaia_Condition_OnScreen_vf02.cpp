// STATUS: MATCH
// DOES: [Game logic] Saves the settings of the mission script condition about what can be seen.
// NAME: gaia::Condition_OnScreen::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};
struct Field80 { int v; };
void SerializeField80(Stream* s, Field80* f);          // 0x5f59e0

namespace gaia {
struct Condition {
  void vf02(Stream* s, Info* info);                    // 0x5b2bf0
};
struct Condition_OnScreen : Condition {
  char pad_0[0x68];
  char field_68;                                       // +0x68
  char field_69;                                       // +0x69
  char pad_6a[2];
  int field_6c;                                        // +0x6c
  int field_70;                                        // +0x70
  int field_74;                                        // +0x74
  int field_78;                                        // +0x78
  char field_7c;                                       // +0x7c
  char pad_7d[3];
  Field80 field_80;                                    // +0x80
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 005af260
void Condition_OnScreen::vf02(Stream* s, Info* info) {
  Condition::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&field_6c, 4);
    s->Serialize(&field_68, 1);
    s->Serialize(&field_70, 4);
    s->Serialize(&field_74, 4);
    s->Serialize(&field_7c, 1);
    s->Serialize(&field_78, 4);
    s->Serialize(&field_69, 1);
    SerializeField80(s, &field_80);
  }
}
}
