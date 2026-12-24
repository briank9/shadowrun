// STATUS: MATCH
// DOES: [Magic] Loads the settings of the smartlink tech (number 16) from the game data.
// NAME: sr::Smartlink::Model::Load
struct Table;
extern Table* DAT_01957c98;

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
struct WS { char* s; };
void Stream_ReadString(Stream* s, WS* str);   // 0x490350

namespace sr {
struct TechModel {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);   // 0x007e46b0
};
struct SmartlinkModel : TechModel {
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
  char pad_4[0xb8 - 4];
  int f_b8;
  float f_bc;
  int f_c0;
  int f_c4;
  int f_c8;
  int f_cc;
  char f_d0[8];
  char f_d8[8];
  WS f_e0;
  int f_e4;
  int f_e8;
  int f_ec;
  int f_f0;
  int f_f4;
  int f_f8;
  int f_fc;
  int f_100;
  int f_104;
  char f_108[8];
  char f_110[8];
  char f_118[0xc];
};

// FUNCTION: 007e14d0
void SmartlinkModel::vf01(Stream* s, const Id& id, Ctx* c)
{
  TechModel::vf01(s, Id(id, DAT_01957c98), c);
  if (c->count <= 0) {
    s->Read(&f_b8, 4);
    if ((id.v & 0xfff00000) >= 0x300000)
      s->Read(&f_bc, 4);
    else
      f_bc = 1.0f;
    s->Read(f_d0, 8);
    s->Read(&f_e4, 4);
    s->Read(&f_e8, 4);
    s->Read(&f_ec, 4);
    s->Read(&f_100, 4);
    s->Read(&f_104, 4);
    s->Read(f_d8, 8);
    Stream_ReadString(s, &f_e0);
    s->Read(f_108, 8);
    s->Read(&f_f4, 4);
    s->Read(&f_f0, 4);
    s->Read(f_110, 8);
    s->Read(f_118, 0xc);
    s->Read(&f_f8, 4);
    s->Read(&f_fc, 4);
    if ((id.v & 0xfff00000) >= 0x500000) {
      s->Read(&f_c0, 4);
      s->Read(&f_c4, 4);
      s->Read(&f_c8, 4);
      s->Read(&f_cc, 4);
    }
  }
}
}
