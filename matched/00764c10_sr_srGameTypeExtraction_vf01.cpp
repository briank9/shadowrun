// STATUS: MATCH
// DOES: [Game modes] Loads the settings of the extraction mode.
// NAME: sr::srGameTypeExtraction::Load
// sr::srGameTypeExtraction::vf01(stream, ver, ctx): base deserialize with the version index, then (when
// ctx->+0xc <= 0) reads the extraction state fields, gated on the version (old versions read into dummies),
// and decodes the xor values.
extern int DAT_01954164;
struct Finder { int Find(unsigned* key, int table); };
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Read(void* p, int n);               // +0x18
};
struct Ctx { char pad_0[0xc]; int n; };
void __cdecl Stream_ReadU32(Stream* s, void* p);   // 0x4eaa20
struct XorVal { int v; void Decode(void* dst); };  // 0x4ea9b0

__forceinline int VersionIndex(unsigned* ver) {
  Finder f;
  return f.Find(ver, DAT_01954164);
}

namespace sr {
struct srGameType {
  char pad_0[0x1c];
  int f1c;
  void vf01(Stream* s, int idx, Ctx* c);           // 0x75e0e0
};
struct srGameTypeExtraction : srGameType {
  char pad_20[0x398 - 0x20];
  int i398;
  int p39c;
  __int64 t3a0[10];
  char pad_3f0[0x42c - 0x3f0];
  XorVal u42c, u430, u434, u438;
  char pad_43c[0x444 - 0x43c];
  int i444;
  void vf01(Stream* s, unsigned* ver, Ctx* c);
};

// FUNCTION: 00764c10
void srGameTypeExtraction::vf01(Stream* s, unsigned* ver, Ctx* c) {
  srGameType::vf01(s, VersionIndex(ver), c);
  if (c->n > 0)
    return;
  if ((*ver & 0xfff00000) < 0x300000) {
    int dummy;
    s->Read(&dummy, 4);
    s->Read(&dummy, 4);
    s->Read(&dummy, 4);
    s->Read(&dummy, 4);
  }
  s->Read(&i444, 4);
  s->Read(&i398, 4);
  if ((*ver & 0xfff00000) < 0xd00000) {
    __int64 t = 0;
    s->Read(&t, 8);
  }
  if ((*ver & 0xfff00000) >= 0x1d00000) {
    s->Read(&t3a0[0], 8);
    s->Read(&t3a0[1], 8);
    s->Read(&t3a0[2], 8);
    s->Read(&t3a0[3], 8);
    s->Read(&t3a0[4], 8);
    s->Read(&t3a0[5], 8);
    if ((*ver & 0xfff00000) >= 0x2200000) {
      s->Read(&t3a0[6], 8);
      s->Read(&t3a0[7], 8);
    }
  } else {
    s->Read(&t3a0[0], 8);
    s->Read(&t3a0[1], 8);
    s->Read(&t3a0[2], 8);
    s->Read(&t3a0[3], 8);
    __int64 t = 0;
    s->Read(&t, 8);
  }
  if ((*ver & 0xfff00000) >= 0x2500000) {
    s->Read(&t3a0[8], 8);
    s->Read(&t3a0[9], 8);
  }
  if ((*ver & 0xfff00000) >= 0xe00000) {
    Stream_ReadU32(s, &u42c);
    Stream_ReadU32(s, &u430);
    Stream_ReadU32(s, &u434);
    Stream_ReadU32(s, &u438);
  }
  u42c.Decode(&f1c);
  u430.Decode(&f1c);
  u434.Decode(&f1c);
  u438.Decode(&f1c);
}
}
