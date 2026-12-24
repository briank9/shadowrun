// STATUS: MATCH
// DOES: [HUD] Loads the look of the hit display: the marker texture, up to four pictures and their sizes and times.
// NAME: sr::HUDHit::Load
// sr::HUDHit::vf01
struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual void Read(void* dst, int n);               // slot 6 (0x18)
};

struct Rec {
  char pad_0[0xc];
  int count;                                         // +0xc
};

struct Finder { int v; int Table_FindIndexBinary(unsigned* key, void* table); };   // 0x48dec0
extern void* DAT_0195a184;
extern void* DAT_01957920;

struct Obj;
Obj* __cdecl Serial_CreateObjectFromClass(Stream* s, Rec* h, int n, void* cls);   // 0x46dfc0
void __cdecl Cache_FindOrCreatePush(void* a, int b, void* c, void* d, void* e, void* f);   // 0x49ce70
void Callback_55fca0();

namespace sr {
struct HUDElement {
  void vf01(Stream* s, int id, Rec* r);              // 0x79e9a0
  char pad_0[0xb0];
};

inline int MapId(unsigned* id) { Finder f; return f.Table_FindIndexBinary(id, DAT_0195a184); }

struct HUDHit : HUDElement {
  char a_b0[8];                                      // +0xb0
  char a_b8[0x14];                                   // +0xb8
  int cc;                                            // +0xcc
  Obj* d0;
  Obj* d4;
  Obj* d8;
  Obj* dc;
  int e0, e4, e8, ec;
  void vf01(Stream* s, unsigned* id, Rec* r);
};

// FUNCTION: 0090af50
void HUDHit::vf01(Stream* s, unsigned* id, Rec* r) {
  HUDElement::vf01(s, MapId(id), r);
  if (r->count > 0) return;
  s->Read(a_b0, 8);
  Cache_FindOrCreatePush(a_b0, 0, this, &cc, (void*)&Callback_55fca0, a_b8);
  if ((*id & 0xfff00000) >= 0x400000) {
    d0 = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    d4 = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
  } else {
    d0 = 0;
    d4 = 0;
  }
  if ((*id & 0xfff00000) >= 0x500000) {
    s->Read(&e0, 4);
    s->Read(&e4, 4);
  }
  if ((*id & 0xfff00000) >= 0x600000) {
    d8 = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    dc = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    s->Read(&e8, 4);
    s->Read(&ec, 4);
  } else {
    d8 = 0;
    dc = 0;
  }
}
}
