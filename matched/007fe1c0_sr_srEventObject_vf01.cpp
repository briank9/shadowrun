// STATUS: MATCH
// DOES: [Effects] Loads the record of an object that an effect throws out: its resource, directions and speeds.
// NAME: sr::srEventObject::Load
extern void* g_table;                                  // 0x1959554
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);                 // slot 6 (+0x18)
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };  // 0x48dec0

namespace sr {
struct Base {
  void vf01(Stream* s, int id, Header* h);             // 0x0046d8a0
  char pad_0[0x10];
};
struct srEventObject : Base {
  char f10[8];       // +0x10
  char f18[0xc];     // +0x18
  char f24[0xc];     // +0x24
  int f30;           // +0x30
  int f34;           // +0x34
  int f38;           // +0x38
  char f3c[0xc];     // +0x3c
  char f48;          // +0x48
  void vf01(Stream* s, unsigned* key, Header* h);
};

// FUNCTION: 007fe1c0
void srEventObject::vf01(Stream* s, unsigned* key, Header* h) {
  Finder f;
  Base::vf01(s, f.Table_FindIndexBinary(key, g_table), h);
  if (h->version <= 0) {
    s->Read(f10, 8);
    s->Read(f18, 0xc);
    s->Read(&f30, 4);
    s->Read(f24, 0xc);
    s->Read(&f34, 4);
    s->Read(&f38, 4);
    if ((*key & 0xfff00000) >= 0x100000) {
      s->Read(f3c, 0xc);
      s->Read(&f48, 1);
    }
  }
}
}
