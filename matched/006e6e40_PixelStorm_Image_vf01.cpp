// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Particles] Loads the settings of a force on particles that is read from a picture.
// NAME: PixelStorm::Image::Load
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* DAT_011e86d8;
extern int DAT_019427a4;
struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual Stream* Ser(void* p, int n);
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
inline void* Alloc(unsigned n) {
  void* p = Mem_AllocWithTlsHeap(n, DAT_011e86d8);
  if (!p) throw std::bad_alloc();
  return p;
}
namespace PixelStorm {
struct ImageBase {
  void vf01(Stream* s, int idx, Rec* r);             // 0x6eb340
};
struct Image : ImageBase {
  int pad_0[0x60 / 4];
  float f60;
  int f64;
  int f68;
  int f6c;
  float f70;
  char* f74;
  char* f78;
  void vf01(Stream* s, unsigned* ver, Rec* r);
};

// FUNCTION: 006e6e40
void Image::vf01(Stream* s, unsigned* ver, Rec* r) {
  ImageBase::vf01(s, BinTable().FindIndexBinary(ver, DAT_019427a4), r);
  if (r->count > 0) return;
  s->Ser(&f60, 4)->Ser(&f64, 4)->Ser(&f68, 4);
  float w = (float)f64;
  f60 = f60 / w;
  f70 = w * 0.5;
  f74 = (char*)Alloc(f68 * f64 * 4);
  f78 = f74;
  for (int i = 0; i < f68 * f64 * 4; ++i)
    s->Ser(f74 + i, 1);
}
}
