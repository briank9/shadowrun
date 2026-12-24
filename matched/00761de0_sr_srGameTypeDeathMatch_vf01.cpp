// STATUS: MATCH
// DOES: [Game modes] Loads the settings of the deathmatch mode.
// NAME: sr::srGameTypeDeathMatch::Load
// sr::srGameTypeDeathMatch::vf01(stream, ver, ctx): base deserialize with the version index, then (when
// ctx->+0xc <= 0) reads the death-match state fields raw, gated on the version.
extern int DAT_0195414c;
struct Finder { int Find(unsigned* key, int table); };
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Read(void* p, int n);               // +0x18
};
struct Ctx { char pad_0[0xc]; int n; };
void __cdecl Stream_ReadU32(Stream* s, void* p);   // 0x4eaa20
struct XorVal { void Decode(void* dst); };         // 0x4ea9b0

namespace sr {
struct srGameType {
  char pad_0[0x1c];
  int f1c;
  void vf01(Stream* s, int idx, Ctx* c);           // 0x75e0e0
};
struct srGameTypeDeathMatch : srGameType {
  char pad_20[0x398 - 0x20];
  __int64 a398;
  __int64 t3a0[2];
  __int64 t3b0[6];
  char flag3e0; char pad_3e1[3];
  XorVal u3e4;
  int i3e8;
  void vf01(Stream* s, unsigned* ver, Ctx* c);
};

// FUNCTION: 00761de0
void srGameTypeDeathMatch::vf01(Stream* s, unsigned* ver, Ctx* c) {
  Finder f;
  srGameType::vf01(s, f.Find(ver, DAT_0195414c), c);
  if (c->n <= 0) {
    s->Read(&a398, 8);
    s->Read(&t3a0[0], 8);
    s->Read(&t3a0[1], 8);
    if ((*ver & 0xfff00000) >= 0x1500000) {
      s->Read(&flag3e0, 1);
      Stream_ReadU32(s, &u3e4);
    }
    if ((*ver & 0xfff00000) >= 0x1b00000) {
      s->Read(&t3b0[0], 8);
      s->Read(&t3b0[1], 8);
      s->Read(&t3b0[2], 8);
      s->Read(&t3b0[3], 8);
      s->Read(&t3b0[4], 8);
      s->Read(&t3b0[5], 8);
    }
    u3e4.Decode(&f1c);
    if ((*ver & 0xfff00000) >= 0x2200000)
      s->Read(&i3e8, 4);
  }
}
}
