// STATUS: MATCH
// DOES: [AI] Loads the settings of the bot behaviour "go where it can shoot".
// NAME: sr::State_MoveToFire::Load
// sr::State_MoveToFire::vf01: serialization. Maps the type id through the binary table, runs gaia::State::vf01,
// then for old records (h->version <= 0) streams fields.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* g_19596d0;

namespace gaia {
struct State {
  void vf01(Stream* s, int id, Header* h);
};
}
namespace sr {
struct State_MoveToFire : gaia::State {
  char pad_0[0x70];
  int field_70;
  int field_74;
  int field_78;
  char pad_7c[8];
  char field_84[0xc];
  int field_90;
  int pad_94;
  int field_98;
  char pad_9c;
  char field_9d;
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 008388a0
void State_MoveToFire::vf01(Stream* s, unsigned* id, Header* h) {
  Finder f;
  gaia::State::vf01(s, f.Table_FindIndexBinary(id, g_19596d0), h);
  if (h->version <= 0) {
    s->Read(&field_70, 4);
    s->Read(&field_74, 4);
    s->Read(&field_78, 4);
    s->Read(field_84, 0xc);
    s->Read(&field_90, 4);
    s->Read(&field_98, 4);
    s->Read(&field_9d, 1);
  }
}
}
