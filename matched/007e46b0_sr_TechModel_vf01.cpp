// STATUS: MATCH
// DOES: [Magic] Loads the settings of any tech from the game data.
// NAME: sr::Tech::Model::Load
struct Table;
extern Table* DAT_01957cb4;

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
struct Pair8 { int a; int b; };

namespace sr {
struct EquipmentModel {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);   // 0x007e49e0
  char pad_4[0xc];
  unsigned f10;
  char pad_14[0x64];
};
struct TechModel : EquipmentModel {
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
  unsigned f_78;
  char f_7c;
  char pad_7d[3];
  __int64 f_80;
  __int64 f_88;
  __int64 f_90;
  float f_98;
  float f_9c;
  __int64 f_a0;
  __int64 f_a8;
  int f_b0;
  int f_b4;
};

// FUNCTION: 007e46b0
void TechModel::vf01(Stream* s, const Id& id, Ctx* c)
{
  EquipmentModel::vf01(s, Id(id, DAT_01957cb4), c);
  if (c->count <= 0) {
    unsigned k = f10;
    unsigned t;
    if ((id.v & 0xfff00000) >= 0x800000) {
      s->Read(&f_78, 4);
    } else {
      s->Read(&t, 4);
      f_78 = (~k & t) | (~t & k);
    }
    s->Read(&f_7c, 1);
    s->Read(&f_80, 8);
    s->Read(&f_88, 8);
    s->Read(&f_90, 8);
    if ((id.v & 0xfff00000) >= 0x300000) {
      s->Read(&f_98, 4);
      s->Read(&f_9c, 4);
    } else {
      f_98 = 0.0f;
      f_9c = 0.0f;
    }
    s->Read(&f_a8, 8);
    Pair8 p;
    p.a = 0;
    p.b = 0;
    s->Read(&p, 8);
    s->Read(&t, 4);
    s->Read(&f_a0, 8);
    if ((id.v & 0xfff00000) >= 0x700000) {
      s->Read(&f_b0, 4);
      s->Read(&f_b4, 4);
    }
  }
}
}
