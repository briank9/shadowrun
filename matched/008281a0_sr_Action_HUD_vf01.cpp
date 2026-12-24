// STATUS: MATCH
// DOES: [HUD] Loads the settings of the mission script action for the HUD.
// NAME: sr::Action_HUD::Load
// sr::Action_HUD::vf01: base load with the table index, then versioned field reads; version >= 5 reads a
// counted list of string objects into the vector at +0x160.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int d; int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* DAT_01959630;

struct Obj {
  int d[11];
  Obj();    // 0x586510
  ~Obj();   // 0x5865e0
};
void __cdecl Stream_ReadWStringTemp(Stream* s, Obj* dst);

struct ObjVec {
  void Reserve(int n);              // 0x827f20
  void EmplaceBack(Obj& o);         // 0x5a7fd0
};

namespace gaia {
struct Action {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x58];
};
}
namespace sr {
struct Action_HUD : gaia::Action {
  int field_58;
  int field_5c;
  int field_60;
  int field_64;
  int field_68;
  int field_6c;
  int field_70;
  int field_74;
  float field_78[3];
  Obj str_84;
  Obj str_b0;
  Obj str_dc;
  Obj str_108;
  Obj str_134;
  ObjVec vec_160;
  char pad_161[0xf];
  float field_170[4];
  float field_180[4];
  float field_190[4];
  float field_1a0[4];
  int field_1b0;
  int field_1b4;
  int field_1b8;
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 008281a0
void Action_HUD::vf01(Stream* s, unsigned* id, Header* h) {
  Finder f;
  gaia::Action::vf01(s, f.Table_FindIndexBinary(id, DAT_01959630), h);
  if (h->version <= 0) {
    if ((*id & 0xfff00000) >= 0x200000) {
      s->Read(&field_5c, 4);
    }
    if ((*id & 0xfff00000) >= 0x300000) {
      s->Read(field_170, 0x10);
      s->Read(&field_68, 4);
      s->Read(&field_6c, 4);
      s->Read(&field_70, 4);
      s->Read(&field_74, 4);
      s->Read(&field_1b0, 4);
      s->Read(&field_1b4, 4);
    }
    if ((*id & 0xfff00000) >= 0x400000) {
      Stream_ReadWStringTemp(s, &str_84);
      Stream_ReadWStringTemp(s, &str_b0);
      s->Read(&field_60, 4);
      s->Read(field_180, 0x10);
      s->Read(field_78, 0xc);
    }
    if ((*id & 0xfff00000) >= 0x500000) {
      Stream_ReadWStringTemp(s, &str_dc);
      s->Read(&field_64, 4);
      Stream_ReadWStringTemp(s, &str_108);
      int n;
      s->Read(&n, 4);
      vec_160.Reserve(n);
      for (int i = 0; i < n; i++) {
        Obj o;
        Stream_ReadWStringTemp(s, &o);
        vec_160.EmplaceBack(o);
      }
    }
    if ((*id & 0xfff00000) >= 0x600000) {
      s->Read(&field_58, 4);
    }
    if ((*id & 0xfff00000) >= 0x700000) {
      s->Read(field_190, 0x10);
      s->Read(field_1a0, 0x10);
      s->Read(&field_1b8, 4);
    }
    if ((*id & 0xfff00000) >= 0x800000) {
      Stream_ReadWStringTemp(s, &str_134);
    }
  }
}
}
