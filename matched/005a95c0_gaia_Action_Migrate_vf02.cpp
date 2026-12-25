// STATUS: MATCH
// DOES: [AI] Saves a mission script action: runs the save step of the base class and then, if the version allows it, writes the text at offset 0x58.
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
  char pad_0[0x58];
  int field_54;                                        // +0x58
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 005a95c0
void AnimLimitedSpeedBlender::vf02(Stream* s, Info* info) {
  Base::vf02(s, info);
  if (info->version <= 0)
    SerializeField(s, &field_54);
}
