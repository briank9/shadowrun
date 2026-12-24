// STATUS: MATCH
// DOES: [Game modes] Loads the settings of the capture-the-flag mode.
// NAME: sr::srGameTypeCTF::Load
// sr::srGameTypeCTF::vf01(stream, ver, ctx): base deserialize with the version index, then (when
// ctx->+0xc <= 0) reads the CTF state fields, gated on the version, and decodes the xor values.
extern int DAT_0195417c;
struct Finder { int Find(unsigned* key, int table); };
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Read(void* p, int n);               // +0x18
};
struct Ctx { char pad_0[0xc]; int n; };
void __cdecl Stream_ReadU32(Stream* s, void* p);   // 0x4eaa20
void __cdecl Archive_ReadPtr(Stream* s, void* p);  // 0x4e9230
struct XorVal { int v; void Decode(void* dst); };        // 0x4ea9b0

__forceinline int VersionIndex(unsigned* ver) {
  Finder f;
  return f.Find(ver, DAT_0195417c);
}

namespace sr {
struct srGameType {
  char pad_0[0x1c];
  int f1c;
  void vf01(Stream* s, int idx, Ctx* c);           // 0x75e0e0
};
struct srGameTypeCTF : srGameType {
  char pad_20[0x398 - 0x20];
  int i398;
  int p39c;
  __int64 t3a0[6];
  int i3d0;
  XorVal u3d4, u3d8, u3dc, u3e0, u3e4;
  char pad_3e8[0x418 - 0x3e8];
  int i418, i41c, i420;
  void vf01(Stream* s, unsigned* ver, Ctx* c);
};

// FUNCTION: 00767c50
void srGameTypeCTF::vf01(Stream* s, unsigned* ver, Ctx* c) {
  srGameType::vf01(s, VersionIndex(ver), c);
  if (c->n <= 0) {
    s->Read(&i418, 4);
    s->Read(&i41c, 4);
    s->Read(&i420, 4);
    s->Read(&i3d0, 4);
    s->Read(&i398, 4);
    Archive_ReadPtr(s, &p39c);
    if ((*ver & 0xfff00000) >= 0x1d00000) {
      s->Read(&t3a0[0], 8);
      s->Read(&t3a0[1], 8);
      s->Read(&t3a0[4], 8);
      s->Read(&t3a0[5], 8);
      s->Read(&t3a0[2], 8);
      s->Read(&t3a0[3], 8);
    } else {
      s->Read(&t3a0[0], 8);
      s->Read(&t3a0[4], 8);
      s->Read(&t3a0[5], 8);
    }
    Stream_ReadU32(s, &u3d4);
    Stream_ReadU32(s, &u3d8);
    Stream_ReadU32(s, &u3dc);
    Stream_ReadU32(s, &u3e0);
    Stream_ReadU32(s, &u3e4);
    u3d4.Decode(&f1c);
    u3d8.Decode(&f1c);
    u3dc.Decode(&f1c);
    u3e0.Decode(&f1c);
    u3e4.Decode(&f1c);
  }
}
}
