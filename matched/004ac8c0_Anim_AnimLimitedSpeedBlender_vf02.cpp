// STATUS: MATCH
// NAME: Anim::AnimLimitedSpeedBlender::Save
// DOES: [Animation] Writes the blender with limited speed to a stream.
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
  char pad_0[0x54];
  int field_54;                                        // +0x54
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 004ac8c0
void AnimLimitedSpeedBlender::vf02(Stream* s, Info* info) {
  Base::vf02(s, info);
  if (info->version <= 0)
    SerializeField(s, &field_54);
}
