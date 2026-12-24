// STATUS: MATCH
// DOES: [Magic] Loads the settings of any magic from the game data.
// NAME: sr::Magic::Model::Load
struct Table;
extern Table* DAT_01957cb0;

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
extern Pair8 DAT_01277b08;

union FU { float f; unsigned u; };

namespace sr {
struct EquipmentModel {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);   // 0x007e49e0
  char pad_4[0xc];
  unsigned f10;
  char pad_14[0x64];
};
struct MagicModel : EquipmentModel {
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
  unsigned f_78;
  unsigned f_7c;
  int f_80;
  unsigned f_84;
  int f_88;
  int f_8c;
  unsigned f_90;
  char f_94;
  char pad_95[3];
  int f_98;
  int f_9c;
  int f_a0;
  int f_a4;
  __int64 f_a8;
  __int64 f_b0;
  __int64 f_b8;
  __int64 f_c0;
  __int64 f_c8;
  __int64 f_d0;
  __int64 f_d8;
  __int64 f_e0;
  __int64 f_e8;
  Pair8 f_f0;
};

// FUNCTION: 007e3fe0
void MagicModel::vf01(Stream* s, const Id& id, Ctx* c)
{
  EquipmentModel::vf01(s, Id(id, DAT_01957cb0), c);
  if (c->count <= 0) {
    unsigned k = f10;
    if ((id.v & 0xfff00000) >= 0xa00000) {
      s->Read(&f_78, 4);
      s->Read(&f_7c, 4);
      s->Read(&f_84, 4);
    } else {
      unsigned t;
      s->Read(&t, 4);
      f_78 = (~t & k) | (~k & t);
      float tf;
      s->Read(&tf, 4);
      FU a; a.f = tf;
      f_7c = (~a.u & k) | (~k & a.u);
      unsigned t3;
      s->Read(&t3, 4);
      f_84 = (~t3 & k) | (~k & t3);
    }
    s->Read(&f_88, 4);
    s->Read(&f_8c, 4);
    if ((id.v & 0xfff00000) >= 0xa00000) {
      s->Read(&f_90, 4);
    } else {
      float tf;
      s->Read(&tf, 4);
      FU a; a.f = tf;
      f_90 = (~k & a.u) | (~a.u & k);
    }
    s->Read(&f_a8, 8);
    s->Read(&f_b0, 8);
    s->Read(&f_b8, 8);
    s->Read(&f_c0, 8);
    s->Read(&f_c8, 8);
    s->Read(&f_d8, 8);
    s->Read(&f_e0, 8);
    s->Read(&f_94, 1);
    s->Read(&f_98, 4);
    s->Read(&f_9c, 4);
    s->Read(&f_e8, 8);
    s->Read(&f_a0, 4);
    s->Read(&f_a4, 4);
    if ((id.v & 0xfff00000) >= 0x500000) {
      s->Read(&f_f0, 8);
    } else {
      f_f0 = DAT_01277b08;
    }
    if ((id.v & 0xfff00000) >= 0x800000) {
      s->Read(&f_80, 4);
      s->Read(&f_d0, 8);
    }
  }
}
}
