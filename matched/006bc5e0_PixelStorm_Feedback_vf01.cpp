// STATUS: MATCH
// DOES: [Effects] Loads the settings of a shock that the player feels.
// NAME: PixelStorm::Feedback::Load
// PixelStorm::Feedback::vf01: serialization. Maps the id, runs the base vf01, then for old records reads the
// resource ids and parameters (some depend on the id's version bits) and re-resolves every non-null resource id.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual Stream& Read(void* dst, int n);
};
struct Params { char pad_0[0xc]; int field_c; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
struct ResId {
  unsigned a, b;
  unsigned A() const { return *(const volatile unsigned*)&a; }
  unsigned B() const { return *(const volatile unsigned*)&b; }
};
extern ResId DAT_01277b08;
extern void* DAT_01941a90;
extern void* DAT_019420bc;
inline bool operator!=(const ResId& x, const ResId& y) { return x.A() != y.a || x.B() != y.b; }
struct Ref {
  int h;
  void AssignNodeRef(unsigned v);
};
inline void Load(Ref& h, ResId* r, Params* p);
struct Res { int f0; int f4; };
unsigned __cdecl Resource_LoadAndPublish(ResId* p, Params* c);
Res* __cdecl IO_ConstructStreamAndCall(void* dst, Params* c, int n, void* ctx);

inline void Load(Ref& h, ResId* r, Params* p) {
  if (*r != DAT_01277b08)
    h.AssignNodeRef(Resource_LoadAndPublish(r, p));
}

namespace PixelStorm {
struct Base {
  void vf01(Stream* s, int id, Params* p);
  char pad_0[0x10];
};
struct Feedback : Base {
  ResId r10;
  ResId r18;
  ResId r20;
  ResId r28;
  char f30;
  char f31;
  char f32;
  char pad_33[9];
  int f3c, f40, f44, f48, f4c, f50, f54, f58, f5c;
  ResId r60;
  int f68, f6c, f70;
  float f74;
  float f78;
  int pad_7c;
  ResId r80;
  float f88;
  char pad_8c[0xd0 - 0x8c];
  Ref hd0;
  Ref hd4;
  int fd8;
  Ref hdc;
  Ref he0;
  Ref he4;
  void vf01(Stream* s, unsigned* id, Params* p);
};

// FUNCTION: 006bc5e0
void Feedback::vf01(Stream* s, unsigned* id, Params* p) {
  Finder f;
  Base::vf01(s, f.Table_FindIndexBinary(id, DAT_01941a90), p);
  if (p->field_c <= 0) {
    ResId* q10 = &r10;
    s->Read(q10, 8).Read(&r18, 8);
    s->Read(&r20, 8);
    s->Read(&r28, 8);
    s->Read(&f31, 1);
    if ((*id & 0xfff00000) >= 0x600000)
      s->Read(&f32, 1);
    s->Read(&f3c, 4).Read(&f40, 4);
    s->Read(&f44, 4).Read(&f48, 4);
    s->Read(&f4c, 4).Read(&f50, 4);
    s->Read(&f54, 4).Read(&f58, 4);
    if ((*id & 0xfff00000) >= 0x500000)
      s->Read(&f5c, 4);
    s->Read(&f68, 4);
    s->Read(&f6c, 4);
    if ((*id & 0xfff00000) >= 0x700000) {
      s->Read(&f70, 4);
      s->Read(&f30, 1);
    }
    s->Read(&r60, 8);
    s->Read(&f74, 4);
    f78 = f74;
    ResId* q80 = &r80;
    s->Read(q80, 8);
    if (*q10 != DAT_01277b08)
      hd0.AssignNodeRef(Resource_LoadAndPublish(q10, p));
    Load(hd4, &r18, p);
    ResId* q20 = &r20;
    if (*q20 != DAT_01277b08) {
      Res* r = IO_ConstructStreamAndCall(q20, p, 4, DAT_019420bc);
      if (r) fd8 = r->f4;
      else fd8 = 0;
    }
    Load(hdc, &r28, p);
    Load(he0, &r60, p);
    if (*q80 != DAT_01277b08)
      he4.AssignNodeRef(Resource_LoadAndPublish(q80, p));
    f88 = 1.0f;
  }
}
}
