// STATUS: MATCH
// DOES: [Weapons] Loads the settings of ammunition from the game data.
// NAME: sr::Ammo::Model::Load
struct Table;
extern Table* DAT_01957c68;

struct Id {
  unsigned v;
  Id(const Id& src, Table* t);   // 0x0048dec0 Table_FindIndexBinary
};

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual Stream* Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

namespace sr {
struct ComponentModel {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);   // 0x007e67f0
  char pad_4[0xc];
  unsigned key;
};
struct AmmoModel : ComponentModel {
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
  char pad_14[0x44];
  unsigned f58; unsigned f5c; unsigned f60; unsigned f64; int f68;
};

// FUNCTION: 007dd420
void AmmoModel::vf01(Stream* s, const Id& id, Ctx* c)
{
  ComponentModel::vf01(s, Id(id, DAT_01957c68), c);
  if (c->count <= 0) {
    if ((id.v & 0xfff00000) >= 0x600000) {
      s->Read(&f58, 4)->Read(&f5c, 4);
      s->Read(&f60, 4)->Read(&f64, 4);
    } else {
      unsigned a, b, cc, d;
      s->Read(&a, 4)->Read(&b, 4);
      s->Read(&cc, 4)->Read(&d, 4);
      unsigned k = key;
      f58 = (~a & k) | (~k & a);
      f5c = (~b & k) | (~k & b);
      f60 = (~cc & k) | (~k & cc);
      f64 = (~d & k) | (~k & d);
    }
    if ((id.v & 0xfff00000) < 0x300000) {
      char dummy;
      s->Read(&dummy, 1);
    }
    if ((id.v & 0xfff00000) >= 0x400000)
      s->Read(&f68, 4);
    else
      f68 = 0;
  }
}
}
