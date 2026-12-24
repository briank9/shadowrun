// STATUS: MATCH
// DOES: [Objects] Loads a device with its two places.
// NAME: sr::Device::Load
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(int key, void* table); };
extern void* DAT_01959ea4;

namespace sr {
struct Object {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x350];
};
struct Device : Object {
  char field_350[0x30];
  char field_380[0x30];
  char field_3b0;
  char pad_3b1[3];
  float field_3b4[3];
  float field_3c0[3];
  float field_3cc[3];
  float field_3d8[3];
  float field_3e4;
  int field_3e8[2];
  void vf01(Stream* s, int id, Header* h);
};

// FUNCTION: 008ce180
void Device::vf01(Stream* s, int id, Header* h) {
  Finder f;
  Object::vf01(s, f.Table_FindIndexBinary(id, DAT_01959ea4), h);
  if (h->version <= 0) {
    s->Read(field_350, 0x30);
    s->Read(field_380, 0x30);
    s->Read(&field_3b0, 1);
    s->Read(field_3b4, 0xc);
    s->Read(field_3c0, 0xc);
    s->Read(field_3cc, 0xc);
    s->Read(field_3d8, 0xc);
    s->Read(&field_3e4, 4);
    s->Read(field_3e8, 8);
  }
}
}
