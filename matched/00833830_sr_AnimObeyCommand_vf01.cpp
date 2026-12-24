// STATUS: MATCH
// DOES: [AI] Loads the order "play an animation" for a character.
// NAME: sr::AnimObeyCommand::Load
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { unsigned* Table_FindIndexBinary(unsigned* key, void* table); };
inline unsigned* Find(unsigned* key, void* table) { Finder f; return f.Table_FindIndexBinary(key, table); }
extern void* DAT_019596a4;
extern void* DAT_0195968c;
extern int DAT_01277b08;
extern int DAT_01277b0c;

namespace sr {
struct Base {
  void vf01(Stream* s, unsigned* id, Header* h);
  char pad_0[0x10];
};
struct AnimObeyCommand : Base {
  int field_10;   // 0x10
  int field_14;   // 0x14
  char field_18;  // 0x18
  char field_19;  // 0x19
  char pad_1a[2];
  int field_1c;   // 0x1c
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 00833830
void AnimObeyCommand::vf01(Stream* s, unsigned* id, Header* h) {
  unsigned* k = Find(id, DAT_019596a4);
  Base::vf01(s, Find(k, DAT_0195968c), h);
  if (h->version <= 0) {
    if ((*id & 0xfff00000) >= 0x100000)
      s->Read(&field_10, 8);
    if ((*id & 0xfff00000) >= 0x200000)
      s->Read(&field_18, 1);
    if ((*id & 0xfff00000) >= 0x300000)
      s->Read(&field_19, 1);
    if ((*id & 0xfff00000) >= 0x400000)
      s->Read(&field_1c, 4);
    if ((*id & 0xfff00000) < 0x500000) {
      field_10 = DAT_01277b08;
      field_14 = DAT_01277b0c;
    }
  }
}
}
