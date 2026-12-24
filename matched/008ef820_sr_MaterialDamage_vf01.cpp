// STATUS: MATCH
// DOES: [Combat] Loads the table of damage by material.
// NAME: sr::MaterialDamage::Load
extern void* g_table;                                  // 0x195a0f0
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);                 // slot 6 (+0x18)
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };  // 0x48dec0

struct Buf { void* p; int n; };
void Vec4_Resize(Stream* s, Buf* b);              // 0x6bfce0
void Vec_ResizeTo4ByteItems(Stream* s, Buf* b);   // 0x8ef580
void Vector_ResizeDwords(Stream* s, Buf* b);      // 0x7dd680

namespace sr {
struct Base {
  void vf01(Stream* s, int id, Header* h);             // 0x0046d8a0
  char pad_0[0xc];
};
struct MaterialDamage : Base {
  char f0c[8];       // +0x0c
  char f14[8];       // +0x14
  char f1c[8];       // +0x1c
  int f24;           // +0x24
  int f28;           // +0x28
  Buf b2c;           // +0x2c
  Buf b34;           // +0x34
  Buf b3c;           // +0x3c
  int f44;           // +0x44
  char f48[8];
  char f50[8];
  char f58[8];
  char f60[8];
  void vf01(Stream* s, unsigned* key, Header* h);
};

// FUNCTION: 008ef820
void MaterialDamage::vf01(Stream* s, unsigned* key, Header* h) {
  Finder f;
  Base::vf01(s, f.Table_FindIndexBinary(key, g_table), h);
  if (h->version <= 0) {
    s->Read(f0c, 8);
    s->Read(f14, 8);
    s->Read(&f24, 4);
    Vec4_Resize(s, &b2c);
    Vec_ResizeTo4ByteItems(s, &b34);
    Vector_ResizeDwords(s, &b3c);
    s->Read(f1c, 8);
    if ((*key & 0xfff00000) >= 0x100000)
      s->Read(&f28, 4);
    if ((*key & 0xfff00000) >= 0x200000) {
      s->Read(f48, 8);
      s->Read(f50, 8);
      s->Read(f58, 8);
      s->Read(f60, 8);
    }
  }
}
}
