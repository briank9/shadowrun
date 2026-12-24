// STATUS: MATCH
// DOES: [HUD] Loads the settings of the single player hint line: place, font and colour.
// NAME: sr::HUDSinglePlayer::Load
struct Table;
extern Table* g_IdTable;   // 0x0195a164

struct Id {
  unsigned v;
  Id(const Id& src, Table* t);   // 0x0048dec0 Table_FindIndexBinary
};

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

namespace sr {
struct HUDElement {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);   // 0x0079e9a0
};

struct HUDSinglePlayer : HUDElement {
  char pad_4[0xc4];
  int f_c8;          // +0xc8
  int f_cc[2];       // +0xcc
  int f_d4;
  int f_d8;
  int pad_dc;
  char f_e0[0x10];
  int f_f0;
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 00901b40
void HUDSinglePlayer::vf01(Stream* s, const Id& id, Ctx* c)
{
  HUDElement::vf01(s, Id(id, g_IdTable), c);
  if (c->count <= 0 && (id.v & 0xfff00000) >= 0x200000) {
    s->Read(&f_c8, 4);
    s->Read(&f_cc, 8);
    s->Read(&f_d4, 4);
    s->Read(&f_d8, 4);
    s->Read(&f_f0, 4);
    s->Read(&f_e0, 0x10);
  }
}
}
