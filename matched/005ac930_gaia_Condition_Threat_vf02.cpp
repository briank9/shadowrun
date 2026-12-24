// STATUS: MATCH
// DOES: [Game logic] Saves the settings of the mission script condition about opponents that were noticed.
// NAME: gaia::Condition_Threat::Save
// gaia::Action_Misc::vf02: base serialize, then (old data version) stream the 4-byte field at +0x68 and run the
// cdecl field serializer on +0x5c.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};
void SerializeField(Stream* s, void* field);

struct Base {
  void vf02(Stream* s, Info* info);
};
struct Action_Misc : Base {
  char pad_0[0x68];
  int field_58;                                        // +0x68
  int field_5c;                                        // +0x6c
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 005ac930
void Action_Misc::vf02(Stream* s, Info* info) {
  Base::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&field_58, 4);
    SerializeField(s, &field_5c);
  }
}
