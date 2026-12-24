// STATUS: MATCH
// DOES: [Audio] Loads the rule for one possible answer to a spoken line.
// NAME: sr::ReplyControlEntry::Load
// sr::ReplyControlEntry::Load: serialization. Maps the type id through the binary table, runs the base
// loader (0x46d8a0), then for old records (h->version <= 0) reads eight dwords.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* g_1959df0;

namespace sr {
struct Base {
  void Load(Stream* s, int id, Header* h);
  char pad_0[0xc];
};
struct ReplyControlEntry : Base {
  int field_0c;
  int field_10;
  int field_14;
  int field_18;
  int field_1c;
  int field_20;
  int field_24;
  int field_28;
  void Load(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 008ac650
void ReplyControlEntry::Load(Stream* s, unsigned* id, Header* h) {
  Finder f;
  Base::Load(s, f.Table_FindIndexBinary(id, g_1959df0), h);
  if (h->version <= 0) {
    s->Read(&field_0c, 4);
    s->Read(&field_10, 4);
    s->Read(&field_14, 4);
    s->Read(&field_18, 4);
    s->Read(&field_1c, 4);
    s->Read(&field_20, 4);
    s->Read(&field_24, 4);
    s->Read(&field_28, 4);
  }
}
}
