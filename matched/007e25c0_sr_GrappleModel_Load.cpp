// STATUS: MATCH
// DOES: [Magic] Loads the settings of the grapple tech (number 17) from the game data.
// NAME: sr::Grapple::Model::Load
struct Table;
extern Table* g_1957ca0;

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
struct Buf { void* p; int n; };
void Vec4_Resize(Stream* s, Buf* b);        // 0x6bfce0

namespace sr {
struct TechModel {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);   // 0x007e46b0
};
struct GrappleModel : TechModel {
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
  char pad_4[0xb8 - 4];
  char fb8[8];
  float fc0, fc4, fc8, fcc, fd0, fd4, fd8;
  char fdc[12];
  char fe8[8];
  char ff0[8];
  char ff8[8];
  char f100[8];
  char f108[8];
  char f110[8];
  char f118[8];
  char f120[8];
  char f128[8];
  char f130[8];
  char f138[8];
  Buf b140;
  Buf b148;
};

// FUNCTION: 007e25c0
void GrappleModel::vf01(Stream* s, const Id& id, Ctx* c)
{
  TechModel::vf01(s, Id(id, g_1957ca0), c);
  if (c->count <= 0) {
    s->Read(fb8, 8);
    s->Read(&fc0, 4);
    s->Read(&fc4, 4);
    s->Read(&fc8, 4);
    s->Read(&fcc, 4);
    s->Read(&fd0, 4);
    s->Read(&fd4, 4);
    s->Read(&fd8, 4);
    s->Read(fdc, 12);
    s->Read(fe8, 8);
    s->Read(ff0, 8);
    s->Read(ff8, 8);
    s->Read(f100, 8);
    s->Read(f108, 8);
    s->Read(f110, 8);
    s->Read(f118, 8);
    s->Read(f120, 8);
    s->Read(f128, 8);
    s->Read(f130, 8);
    s->Read(f138, 8);
    Vec4_Resize(s, &b140);
    Vec4_Resize(s, &b148);
  }
}
}
