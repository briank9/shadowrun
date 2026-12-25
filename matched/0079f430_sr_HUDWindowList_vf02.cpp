// STATUS: MATCH
// NAME: sr::HUDWindowList::Save
// DOES: [HUD] Saves the list of windows of the HUD: its version and, when that is 0 or less, the array at offset 0xc; virtual function 2 of sr::HUDWindowList.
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
  char pad_0[0xc];
  int field_54;                                        // +0xc
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 0079f430
void AnimLimitedSpeedBlender::vf02(Stream* s, Info* info) {
  Base::vf02(s, info);
  if (info->version <= 0)
    SerializeField(s, &field_54);
}
