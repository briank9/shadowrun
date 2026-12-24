// STATUS: MATCH
// DOES: [Loading] Loads the basic part of a mission script condition: what it is about.
// NAME: gaia::Condition::Load
// gaia::Condition::vf01: serialization. Maps the type id through the binary table, runs the base
// Adept::AICoreObject::vf01, then for old records (h->version <= 0) reads its fields and a name.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(int key, void* table); };
struct Settings { char pad_0[0x20]; char flag_20; };
extern void* DAT_01279d64;
extern Settings* DAT_0126de9c;
void __cdecl Stream_ReadWStringTemp(Stream* s, void* dst);

namespace Adept {
struct AICoreObject {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x20];
};
}
namespace gaia {
struct Condition : Adept::AICoreObject {
  char field_20;
  char field_21;
  char pad_22[2];
  char field_24[0x2c];
  int field_50;
  char pad_54[0xc];
  char field_60[8];
  void vf01(Stream* s, int id, Header* h);
};

// FUNCTION: 005b2b50
void Condition::vf01(Stream* s, int id, Header* h) {
  Finder f;
  Adept::AICoreObject::vf01(s, f.Table_FindIndexBinary(id, DAT_01279d64), h);
  if (h->version <= 0) {
    s->Read(&field_21, 1);
    s->Read(&field_50, 4);
    s->Read(field_60, 8);
    s->Read(&field_20, 1);
    Stream_ReadWStringTemp(s, field_24);
    if (!DAT_0126de9c->flag_20) {
      field_21 = field_20;
    }
  }
}
}
