// STATUS: MATCH
// DOES: [Loading] Loads the basic part of an AI behaviour.
// NAME: gaia::State::Load
// gaia::State::vf01: serialization. Maps the type id through the binary table, runs the base
// Adept::AICoreObject::vf01, then for old records reads the name (and a skipped dword for old ids).
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* DAT_01279d74;
struct WStr {
  void* s;
  bool IsBlank();
  void Assign(void* src);
};
void __cdecl Stream_ReadWString(Stream* s, WStr* dst);

namespace Adept {
struct AICoreObject {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[8];
  char* field_8;
  char pad_c[0x10];
};
}
namespace gaia {
struct State : Adept::AICoreObject {
  WStr field_1c;
  char pad_20[0x10];
  int field_30;
  void vf01(Stream* s, unsigned* id, Header* h);
};

inline int MapId(unsigned* id) { Finder f; return f.Table_FindIndexBinary(id, DAT_01279d74); }

// FUNCTION: 005b8050
void State::vf01(Stream* s, unsigned* id, Header* h) {
  Adept::AICoreObject::vf01(s, MapId(id), h);
  if (h->version <= 0) {
    Stream_ReadWString(s, &field_1c);
    if ((*id & 0xfff00000) < 0x200000) {
      int tmp;
      s->Read(&tmp, 4);
    }
    if ((*id & 0xfff00000) >= 0x100000)
      s->Read(&field_30, 4);
    if (field_1c.IsBlank())
      field_1c.Assign(field_8 + 4);
  }
}
}
