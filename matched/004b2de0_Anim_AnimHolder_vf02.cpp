// STATUS: MATCH
// DOES: [Animation] Saves the holder of one animation to a file.
// NAME: Anim::AnimHolder::Save
// Anim::AnimHolder::vf02: base serialize, then (old data version) stream +0x08 (8), +0x14/+0x15/+0x16 (1 each)
// and run the cdecl field serializer on +0x18.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};
void SerializeField(Stream* s, void* field);

struct Base {
  void vf02(Stream* s, Info* info);
};
struct AnimHolder : Base {
  char pad_0[0x8];
  double f08;                                          // +0x08
  int pad_10;
  char f14, f15, f16;                                  // +0x14
  char pad_17;
  int f18;                                             // +0x18
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 004b2de0
void AnimHolder::vf02(Stream* s, Info* info) {
  Base::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&f08, 8);
    s->Serialize(&f14, 1);
    s->Serialize(&f15, 1);
    s->Serialize(&f16, 1);
    SerializeField(s, &f18);
  }
}
