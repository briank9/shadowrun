// STATUS: MATCH
// DOES: [Physics] Loads the record of how strongly a force acts on certain materials.
// NAME: sr::MaterialForce::Load
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
struct Vec4List { int d[4]; };
void __cdecl Vec4_Resize(Stream* s, Vec4List* v);
extern void* DAT_01959518;

namespace sr {
struct ForceBase {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0xc];
};
struct MaterialForce : ForceBase {
  int f0c[2];
  int f14[3];
  int f20;
  int f24[3];
  char f30; char p31[3];
  int f34;
  char f38; char p39[3];
  int f3c[3];
  Vec4List list;
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 007f5e20
void MaterialForce::vf01(Stream* s, unsigned* id, Header* h) {
  Finder f;
  ForceBase::vf01(s, f.Table_FindIndexBinary(id, DAT_01959518), h);
  if (h->version <= 0) {
    s->Read(&f0c, 8);
    s->Read(&f14, 0xc);
    s->Read(&f20, 4);
    s->Read(&f24, 0xc);
    s->Read(&f30, 1);
    s->Read(&f34, 4);
    Vec4_Resize(s, &list);
    s->Read(&f38, 1);
    if ((*id & 0xfff00000) >= 0x200000)
      s->Read(&f3c, 0xc);
  }
}
}
