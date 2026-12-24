// STATUS: MATCH
// DOES: [Magic] Loads the settings of the glider tech (number 11) from the game data.
// NAME: sr::Glider::Model::Load
struct Table;
extern Table* DAT_01957c9c;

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
struct TechModel {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);   // 0x007e46b0
};
struct GliderModel : TechModel {
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
  char pad_4[0xb8 - 4];
  float fb8;
  float fbc;
  float fc0[3];
  float fcc;
  float fd0;
  float fd4;
  float fd8;
  float fdc;
  float fe0;
  float fe4;
  float fe8;
  char pad_ec[4];
  char ff0[8];
};

// FUNCTION: 007e1ed0
void GliderModel::vf01(Stream* s, const Id& id, Ctx* c)
{
  TechModel::vf01(s, Id(id, DAT_01957c9c), c);
  if (c->count <= 0) {
    s->Read(&fbc, 4);
    for (int i = 0; i < 3; i++)
      s->Read(&fc0[i], 4);
    s->Read(&fcc, 4);
    s->Read(&fd0, 4);
    s->Read(&fd4, 4);
    s->Read(&fb8, 4);
    s->Read(&fd8, 4);
    s->Read(&fdc, 4);
    if ((id.v & 0xfff00000) < 0x300000) {
      float tmp;
      s->Read(&tmp, 4);
    } else {
      s->Read(&fe0, 4);
    }
    if ((id.v & 0xfff00000) >= 0x500000) {
      s->Read(&fe4, 4);
      s->Read(&fe8, 4);
    }
    if ((id.v & 0xfff00000) >= 0x700000)
      s->Read(ff0, 8);
  }
}
}
