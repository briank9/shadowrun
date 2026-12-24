// STATUS: MATCH
// DOES: [AI] Saves the order "whom to fight" for a character.
// NAME: sr::ThreatObeyCommand::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);          // slot 7 (0x1c)
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};
void __cdecl Wrap_ArchiveWriteWString(Stream* s, void* p);

struct BaseState {
  void vf02(Stream* s, Info* info);
};
struct ThreatObeyCommand : BaseState {
  char pad_0[0x10];
  char field_10[0x2c];
  int field_3c;
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 00832740
void ThreatObeyCommand::vf02(Stream* s, Info* info) {
  BaseState::vf02(s, info);
  if (info->version <= 0) {
    Wrap_ArchiveWriteWString(s, field_10);
    s->Serialize(&field_3c, 4);
  }
}
