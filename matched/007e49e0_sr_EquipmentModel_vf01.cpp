// STATUS: MATCH
// DOES: [Magic] Loads the settings of any magic or tech from the game data.
// NAME: sr::Equipment::Model::Load
struct Table;
extern Table* DAT_01957cb8;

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

void Stream_ReadWString(Stream* s, void* p);   // 0x00490460
void Ser_74(Stream* s, void* p);               // 0x004eaa20

struct StoredValue {
  unsigned v;
  void DecodeXorAndForward(void* idx);          // 0x004ea9b0
};

namespace sr {
struct ComponentModel {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);   // 0x007e67f0
};
struct EquipmentModel : ComponentModel {
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
  char pad_4[0x44];
  int f48;
  char pad_4c[0xc];
  int f58; int f5c; int f60; int f64; int f68; int f6c; int f70;
  StoredValue f74;
};

// FUNCTION: 007e49e0
void EquipmentModel::vf01(Stream* s, const Id& id, Ctx* c)
{
  ComponentModel::vf01(s, Id(id, DAT_01957cb8), c);
  if (c->count <= 0) {
    s->Read(&f58, 4);
    Stream_ReadWString(s, &f5c);
    if ((id.v & 0xfff00000) >= 0x300000) {
      s->Read(&f60, 4);
      s->Read(&f64, 4);
      s->Read(&f68, 4);
      s->Read(&f6c, 4);
      s->Read(&f70, 4);
    }
    if ((id.v & 0xfff00000) >= 0x400000)
      Ser_74(s, &f74);
    f74.DecodeXorAndForward(&f48);
  }
}
}
