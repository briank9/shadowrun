// STATUS: MATCH
// DOES: [Rendering] Saves a model with joints.
// NAME: Adept::RootJointElement::Save
// Adept::RootJointElement::vf02: base serialize, then (old data version) stream two 8-byte fields, a ushort
// count, the count 8-byte entries of the array at +0x1f8, and the 8-byte field at +0x210.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};
struct Entry { int a; int b; };

namespace Adept {
struct JointElement {
  void vf02(Stream* s, Info* info);
};
struct RootJointElement : JointElement {
  char pad_0[0x1f8];
  Entry* entries;                                      // +0x1f8
  unsigned short count;                                // +0x1fc
  char pad_1fe[0x12];
  int f210[2];                                         // +0x210
  int f218[2];                                         // +0x218
  int f220[2];                                         // +0x220
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 005142c0
void Adept::RootJointElement::vf02(Stream* s, Info* info) {
  JointElement::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(f218, 8);
    s->Serialize(f220, 8);
    unsigned short n = count;
    s->Serialize(&n, 2);
    for (int i = 0; i < n; ++i) {
      Entry e = entries[i];
      s->Serialize(&e, 8);
    }
    s->Serialize(f210, 8);
  }
}
