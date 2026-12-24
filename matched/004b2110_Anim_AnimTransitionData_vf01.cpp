// STATUS: MATCH
// DOES: [Animation] Loads the data of a transition from a file.
// NAME: Anim::AnimTransitionData::Load
// Anim::AnimTransitionData::vf01: serialization. Maps the type id through the binary table, runs the base
// vf01, then for old records (h->version <= 0) reads five dwords, two strings and two bytes.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(int key, void* table); };
struct WStr { void* p; };
void __cdecl Stream_ReadWString(Stream* s, WStr* dst);
extern void* DAT_01277a50;

namespace Anim {
struct AnimDataBase {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x8];
};
struct AnimTransitionData : AnimDataBase {
  int field_8;
  int field_c;
  int field_10;
  int field_14;
  int field_18;
  WStr field_1c;
  WStr field_20;
  char field_24;
  char field_25;
  void vf01(Stream* s, int id, Header* h);
};

// FUNCTION: 004b2110
void AnimTransitionData::vf01(Stream* s, int id, Header* h) {
  Finder f;
  AnimDataBase::vf01(s, f.Table_FindIndexBinary(id, DAT_01277a50), h);
  if (h->version <= 0) {
    s->Read(&field_8, 4);
    s->Read(&field_c, 4);
    s->Read(&field_10, 4);
    s->Read(&field_14, 4);
    s->Read(&field_18, 4);
    Stream_ReadWString(s, &field_1c);
    Stream_ReadWString(s, &field_20);
    s->Read(&field_24, 1);
    s->Read(&field_25, 1);
  }
}
}
