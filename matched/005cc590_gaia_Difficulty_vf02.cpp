// STATUS: MATCH
// DOES: [Files] Saves the settings of a difficulty level.
// NAME: gaia::Difficulty::Save
struct Stream;
struct Info { char pad_0[0xc]; int version; };
struct Range { void Serialize(Stream* stream, Info* info); };

namespace gaia {
struct Base {
  char pad_0[0x10];
  void vf02(Stream* stream, Info* info);
};
struct Difficulty : Base {
  Range* ranges[5];
  void vf02(Stream* stream, Info* info);
};

// FUNCTION: 005cc590
void Difficulty::vf02(Stream* stream, Info* info) {
  Base::vf02(stream, info);
  if (info->version <= 0) {
    ranges[0]->Serialize(stream, info);
    ranges[1]->Serialize(stream, info);
    ranges[2]->Serialize(stream, info);
    ranges[3]->Serialize(stream, info);
    ranges[4]->Serialize(stream, info);
  }
}
}
