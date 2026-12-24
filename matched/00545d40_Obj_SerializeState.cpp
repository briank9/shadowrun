// STATUS: MATCH
// DOES: [Loading] Loads the common part of a texture: size, format and number of sizes.
// NAME: Elemental::BaseTexture::Load
extern int g_table;                                    // DAT_01279a70

struct Stream {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual Stream& Read(void* dst, unsigned n);         // slot 6 (+0x18)
};

struct Rec {
  char pad_0[0xc];
  int count;                                           // +0x0c
};

struct BinTable {
  int FindIndexBinary(unsigned* key, int table);       // Table_FindIndexBinary (0x48dec0)
};

struct Resource {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void Update(int);                            // +0x40
  void LoadStreamPos(Stream* s, int idx, Rec* r);      // Resource_LoadStreamPos (0x49b0e0)
};

struct Obj : Resource {
  char pad_4[0x48 - 4];
  int f48[2];                                          // +0x48
  __int64 f50;                                         // +0x50
  int f58;                                             // +0x58
  short f5c, f5e, f60, f62, f64;                       // +0x5c..+0x64
  void Load(Stream* s, unsigned* key, Rec* r);
};

// FUNCTION: 00545d40
void Obj::Load(Stream* s, unsigned* key, Rec* r) {
  BinTable t;
  LoadStreamPos(s, t.FindIndexBinary(key, g_table), r);
  if (r->count <= 0) {
    s->Read(&f58, 4).Read(&f5c, 2).Read(&f5e, 2).Read(&f60, 2).Read(&f62, 2);
    s->Read(&f64, 2).Read(&f48, 4).Read(&f50, 8);
    Update(0);
  }
}
