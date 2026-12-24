// STATUS: MATCH
// DOES: [Weapons] Saves the settings of the mission script action for weapons.
// NAME: sr::Action_Weapon::Save
// FUNCTION: 00831530
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);
};
struct Info {
  char pad_0[0xc];
  int version;
};
struct Base {
  void vf02(Stream* s, Info* info);
};
struct Action_Weapon : Base {
  char pad_0[0x58];
  int field_58;
  char pad_5c[4];
  __int64 field_60;
  void vf02(Stream* s, Info* info);
};
void Action_Weapon::vf02(Stream* s, Info* info) {
  Base::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&field_58, 4);
    s->Serialize(&field_60, 8);
  }
}
