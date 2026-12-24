// STATUS: MATCH
// DOES: [Animation] Loads an animation whose speed follows the movement from a file.
// NAME: Anim::AnimSpeedHolder::Load
// Anim::AnimSpeedHolder::vf01: serialization. Maps the type id through the binary table, runs the base
// AnimHolder::vf01, then for old records (h->version <= 0) reads four floats and copies two of them.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(int key, void* table); };
extern void* DAT_01277a58;

namespace Anim {
struct AnimHolder {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x80];
};
struct AnimSpeedHolder : AnimHolder {
  float field_80;
  float field_84;
  float field_88;
  float field_8c;
  float field_90;
  float field_94;
  void vf01(Stream* s, int id, Header* h);
};

// FUNCTION: 004b2f80
void AnimSpeedHolder::vf01(Stream* s, int id, Header* h) {
  Finder f;
  AnimHolder::vf01(s, f.Table_FindIndexBinary(id, DAT_01277a58), h);
  if (h->version <= 0) {
    s->Read(&field_80, 4);
    s->Read(&field_84, 4);
    s->Read(&field_88, 4);
    s->Read(&field_94, 4);
    field_8c = field_84;
    field_90 = field_88;
  }
}
}
