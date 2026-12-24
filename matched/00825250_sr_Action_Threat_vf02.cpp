// STATUS: MATCH twin of 005abed0
// DOES: [AI] Saves the settings of the mission script action that tells AI characters whom to fight.
// NAME: sr::Action_Threat::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};
void* __cdecl Wrap_ArchiveWriteWString(Stream* s, const void* field);

struct Base {
  void vf02(Stream* s, Info* info);
};
struct Action_Threat : Base {
  char pad_0[0x58];
  int field_58;                                        // +0x58
  char pad_5c[0x28];
  int field_84;                                        // +0x84
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 00825250
void Action_Threat::vf02(Stream* s, Info* info) {
  Base::vf02(s, info);
  if (info->version <= 0) {
    Wrap_ArchiveWriteWString(s, &field_58);
    s->Serialize(&field_84, 4);
  }
}
