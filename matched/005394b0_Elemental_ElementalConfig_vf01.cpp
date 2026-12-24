// STATUS: MATCH
// DOES: [Loading] Loads the file global.config: which font, brightness settings and shaders the engine uses as standard.
// NAME: Elemental::ElementalConfig::Load
struct Table;
extern Table* DAT_01279894;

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

namespace Elemental {
struct ElementalConfig {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
  void Base01(Stream* s, const Id& id, Ctx* c);   // 0x0046d8a0
  int pad_4[2];
  int f0c;
  int f10;
  int pad_14[2];
  int f1c;
  int f20;
  int f24;
  int f28[2];
  int f30[2];
  int f38[2];
  int f40[2];
  int f48[2];
  int f50[2];
};

// FUNCTION: 005394b0
void ElementalConfig::vf01(Stream* s, const Id& id, Ctx* c)
{
  Base01(s, Id(id, DAT_01279894), c);
  if (c->count <= 0) {
    s->Read(&f20, 4);
    s->Read(&f24, 4);
    s->Read(&f28, 8);
    s->Read(&f30, 8);
    if ((id.v & 0xfff00000) >= 0x900000)
      s->Read(&f38, 8);
    s->Read(&f40, 8);
    s->Read(&f0c, 4);
    s->Read(&f10, 4);
    s->Read(&f1c, 4);
    if ((id.v & 0xfff00000) >= 0x800000)
      s->Read(&f48, 8);
    if ((id.v & 0xfff00000) >= 0xa00000)
      s->Read(&f50, 8);
  }
}
}
