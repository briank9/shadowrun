// STATUS: MATCH
// NAME: sr::State_Aim::Save
// DOES: [AI] Saves the state; writes the 8 bytes at offset 0xa0 too when the version is 0 or less; virtual function 2 of sr::State_Aim.
// Anim::AnimLimitedSpeedBlender::vf02: base serialize, then (old data version) the cdecl field serializer on +0x54.
struct Stream;
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};
void SerializeField(Stream* s, void* field);

struct Base {
  void vf02(Stream* s, Info* info);
};
struct AnimLimitedSpeedBlender : Base {
  char pad_0[0xa0];
  int field_54;                                        // +0xa0
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 00802610
void AnimLimitedSpeedBlender::vf02(Stream* s, Info* info) {
  Base::vf02(s, info);
  if (info->version <= 0)
    SerializeField(s, &field_54);
}
