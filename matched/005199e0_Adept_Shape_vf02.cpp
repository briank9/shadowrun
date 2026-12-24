// STATUS: MATCH
// DOES: [Rendering] Saves a rigid model.
// NAME: Adept::Shape::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};
struct Pair8 { int a, b; };

namespace Adept {
struct ShapeBase {
  void vf02(Stream* s, Info* info);                    // 0x51b000
};
struct Shape : ShapeBase {
  char pad_0[0x154];
  unsigned short count_154;                            // +0x154
  char pad_156[0xa];
  Pair8* items_160;                                    // +0x160
  unsigned short count_164;                            // +0x164
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 005199e0
void Adept::Shape::vf02(Stream* s, Info* info) {
  ShapeBase::vf02(s, info);
  if (info->version <= 0) {
    unsigned short a = count_154;
    s->Serialize(&a, 2);
    unsigned short n = count_164;
    s->Serialize(&n, 2);
    for (int i = 0; i < n; i++) {
      Pair8 e = items_160[i];
      s->Serialize(&e, 8);
    }
  }
}
