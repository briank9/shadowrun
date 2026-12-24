// STATUS: MATCH
// DOES: [Loading] Loads a game type with its bot names, texts and the id of its encounters.
// NAME: gaia::gaiaGameType::Load
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
struct Pair { int a; int b; };
extern void* DAT_01279c44;
extern void* DAT_01279c48;
extern void* DAT_01279c20;
extern Pair DAT_01277b08;
void* IO_ConstructStreamAndCall(Pair* p, Header* h, int n, void* t);

namespace Adept {
struct GameTypeRounds {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x100];
};
}

namespace gaia {
struct gaiaGameType : Adept::GameTypeRounds {
  char field_100;
  char pad_101[7];
  Pair field_108;
  Pair field_110;
  int pad_118[2];
  Pair field_120;
  void* field_128;
  int pad_12c;
  Pair field_130;
  void* field_138;
  int pad_13c;
  Pair field_140;
  int field_148;
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 00591660
void gaiaGameType::vf01(Stream* s, unsigned* id, Header* h) {
  Finder f;
  Adept::GameTypeRounds::vf01(s, f.Table_FindIndexBinary(id, DAT_01279c44), h);
  if (h->version <= 0) {
    s->Read(&field_108, 8);
    if ((*id & 0xfff00000) >= 0x900000)
      s->Read(&field_110, 8);
    if ((*id & 0xfff00000) >= 0x100000) {
      Pair* p = &field_120;
      s->Read(p, 8);
      if (p->a != DAT_01277b08.a || p->b != DAT_01277b08.b)
        field_128 = IO_ConstructStreamAndCall(p, h, 4, DAT_01279c48);
    }
    if ((*id & 0xfff00000) >= 0x200000) {
      Pair* p = &field_130;
      s->Read(p, 8);
      if (p->a != DAT_01277b08.a || p->b != DAT_01277b08.b)
        field_138 = IO_ConstructStreamAndCall(p, h, 4, DAT_01279c20);
    }
    if ((*id & 0xfff00000) >= 0x300000)
      s->Read(&field_140, 8);
    if ((*id & 0xfff00000) >= 0x800000)
      s->Read(&field_100, 1);
    if ((*id & 0xfff00000) >= 0xa00000)
      s->Read(&field_148, 4);
  }
}
}
