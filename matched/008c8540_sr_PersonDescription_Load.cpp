// STATUS: MATCH
// DOES: [Characters] Loads the description of a character.
// NAME: sr::PersonDescription::Load
// sr::PersonDescription::Load: base load with the index looked up in the global table (Id temp built by 0x48dec0
// in the dead arg slot), then the fields through the stream's virtual Read (slot 6) if the version is <= 0.
struct Table;
extern Table* g_1959e84;

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual void Read(void* dst, unsigned n);            // slot 6 (+0x18)
};
struct Rec { int pad[3]; int version; };
struct Table;
struct Id { unsigned v; Id(const Id& src, Table* t); };   // 0x48dec0 Table_FindIndexBinary

struct Vec3 { float x, y, z; };
struct Pair8 { int a, b; };

struct Arrays {
  int count;          // 0x18
  int pad_1c;
  Pair8* a20;         // 0x20
  int pad_24;
  int* a28;           // 0x28
  int pad_2c;
  void Resize(int n); // 0x8c83a0
};

struct Resource {
  void LoadStreamPos(Stream* s, const Id& id, Rec* r);      // 0x46d8a0
  int pad_0[4];
};

namespace sr {
struct PersonDescription : Resource {
  Pair8 field_10;   // 0x10
  Arrays arr;       // 0x18
  Vec3 field_30;    // 0x30
  Vec3 field_3c;    // 0x3c
  void Load(Stream* s, const Id& key, Rec* r);
};

// FUNCTION: 008c8540
void PersonDescription::Load(Stream* s, const Id& key, Rec* r)
{
  int n;
  LoadStreamPos(s, Id(key, g_1959e84), r);
  if (r->version <= 0) {
    s->Read(&field_30, 0xc);
    s->Read(&field_3c, 0xc);
    s->Read(&field_10, 8);
    s->Read(&n, 4);
    arr.Resize(n);
    for (int i = 0; i < n; i++) {
      s->Read(&arr.a28[i], 4);
      s->Read(&arr.a20[i], 8);
    }
  }
}
}
