// STATUS: MATCH twin of 005690a0
// DOES: [Loading] Loads a texture with the six sides of a cube and creates it on the graphics card.
// NAME: Elemental::CubeTexture::Load
// Elemental::CubeTexture::vf01 (Load): base load with the class index looked up in the global table, then
// (record count <= 0) reads the level count and, if > 0, creates the device texture and fills it.
extern int DAT_01279b4c;

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual void Read(void* dst, int n);               // slot 6 (0x18)
};

struct Rec {
  char pad_0[0xc];
  int count;                                         // +0xc
};

struct BinTable {
  int v;
  BinTable() {}
  int FindIndexBinary(unsigned* key, int table);     // 0x48dec0
};

namespace Elemental { struct CubeTexture; }
struct DevTex {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
  virtual void Create(Stream* s, unsigned w, unsigned h, int a, int levels, int b, unsigned fmt, int c); // 0x14
  virtual void s6();
  virtual void Fill(Elemental::CubeTexture* t);                     // 0x1c
};

struct TexBase {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11();
  virtual DevTex* GetDevTex();                       // 0x48
  void vf01(Stream* s, int idx, Rec* r);             // 0x545d40
};

namespace Elemental {
struct CubeTexture : TexBase {
  int pad_4[0xf];
  DevTex* devTex;                                    // +0x40
  int pad_44[5];
  unsigned fourcc;                                   // +0x58
  unsigned short width;                              // +0x5c
  unsigned short height;                             // +0x5e
  int pad_60;
  unsigned short levels;                             // +0x64
  void vf01(Stream* s, unsigned* ver, Rec* r);
};

// FUNCTION: 00569400
void CubeTexture::vf01(Stream* s, unsigned* ver, Rec* r) {
  TexBase::vf01(s, BinTable().FindIndexBinary(ver, DAT_01279b4c), r);
  if (r->count > 0) return;
  int n;
  s->Read(&n, 4);
  if (n > 0) {
    devTex = GetDevTex();
    devTex->Create(s, width >> (unsigned short)(levels - n), height >> (unsigned short)(levels - n), 1, n, 0, fourcc, 1);
    devTex->Fill(this);
  }
}
}
