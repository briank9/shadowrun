// STATUS: MATCH
// DOES: [Particles] Loads the settings of a prepared particle layer.
// NAME: PixelStorm::BakedModule::Load
// PixelStorm::BakedModule::vf01: serialization. Runs Layer::vf01, then for old records reads the resource id
// (and re-resolves it unless it is the null id) plus a few small fields.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual Stream& Read(void* dst, int n);
};
struct Params { char pad_0[0xc]; int field_c; };
struct ResId {
  unsigned a, b;
};
extern ResId DAT_01277b08;
inline bool operator!=(const ResId& x, const ResId& y) { return x.a != y.a || x.b != y.b; }
struct Ref {
  int h;
  void AssignNodeRef(unsigned v);
};
unsigned __cdecl Resource_LoadAndPublish(ResId* p, Params* c);

namespace PixelStorm {
struct Layer {
  void vf01(Stream* s, int id, Params* p);
  char pad_0[0x48];
};
struct BakedModule : Layer {
  int f48;
  char f4c;
  char pad_4d[2];
  char f4f;
  Ref f50;
  int pad_54;
  ResId id;
  short f60;
  bool f62;
  void vf01(Stream* s, int i, Params* p);
};

// FUNCTION: 006b93b0
void BakedModule::vf01(Stream* s, int i, Params* p) {
  Layer::vf01(s, i, p);
  if (p->field_c <= 0) {
    ResId* r = &id;
    s->Read(r, 8);
    if (*r != DAT_01277b08)
      f50.AssignNodeRef(Resource_LoadAndPublish(r, p));
    s->Read(&f48, 4).Read(&f4c, 1).Read(&f4f, 1);
    s->Read(&f60, 2);
    f62 = false;
  }
}
}
