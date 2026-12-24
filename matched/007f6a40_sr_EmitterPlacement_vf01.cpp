// STATUS: MATCH
// DOES: [Effects] Loads a place in the level where an effect plays: name, position, direction, pause between two runs and effect.
// NAME: Adept::EmitterPlacement::Load
// sr::EmitterPlacement::vf01: deserialization (base read, then name, vectors, pairs, flags by version id).
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* DAT_01959530;
struct WStr { void* s; };
void __cdecl Stream_ReadWString(Stream* s, WStr* dst);

namespace sr {
struct EmitterBase {
  void vf01(Stream* s, int id, Header* h);
};
struct EmitterPlacement : EmitterBase {
  void* vptr;
  int pad_4[2];
  WStr name;        // 0x0c
  float pos[3];     // 0x10
  float rot[3];     // 0x1c
  int p28[2];       // 0x28
  int f30[2];       // 0x30
  char f38;         // 0x38
  char f39;         // 0x39
  void vf01(Stream* s, unsigned* id, Header* h);
};

inline int MapId(unsigned* id) { Finder f; return f.Table_FindIndexBinary(id, DAT_01959530); }

// FUNCTION: 007f6a40
void EmitterPlacement::vf01(Stream* s, unsigned* id, Header* h) {
  EmitterBase::vf01(s, MapId(id), h);
  if (h->version <= 0) {
    Stream_ReadWString(s, &name);
    s->Read(pos, 0xc);
    s->Read(rot, 0xc);
    s->Read(p28, 8);
    s->Read(f30, 8);
    if ((*id & 0xfff00000) >= 0x100000)
      s->Read(&f38, 1);
    else
      f38 = 0;
    if ((*id & 0xfff00000) >= 0x200000)
      s->Read(&f39, 1);
  }
}
}
