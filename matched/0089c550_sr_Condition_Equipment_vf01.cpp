// STATUS: MATCH
// DOES: [Game logic] Loads the settings of the mission script condition about magic, tech and items.
// NAME: sr::Condition_Equipment::Load
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* g_1959dc8;

namespace gaia {
struct Condition {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x68];
};
}
namespace sr {
struct Condition_Equipment : gaia::Condition {
  int field_68;
  int field_6c;
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 0089c550
void Condition_Equipment::vf01(Stream* s, unsigned* id, Header* h) {
  {
    Finder f;
    gaia::Condition::vf01(s, f.Table_FindIndexBinary(id, g_1959dc8), h);
  }
  if (h->version <= 0) {
    if ((*id & 0xfff00000) >= 0x300000) {
      s->Read(&field_68, 4);
      s->Read(&field_6c, 4);
      return;
    }
    char b;
    s->Read(&b, 1);
    if (b) field_68 = 0;
    s->Read(&field_6c, 4);
    if ((*id & 0xfff00000) >= 0x200000) {
      s->Read(&b, 1);
      if (b) field_68 = 1;
    }
  }
}
}
