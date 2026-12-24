// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Loads the facial expression of a character with its list of poses.
// NAME: Adept::BipedFacialExpression::Load
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
extern void* DAT_011e86d8;
extern int DAT_01959e78;

struct Item {
  int a[8];
  float f20[3];
  float f2c[3];
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
template<> inline void std::allocator<Item*>::deallocate(Item** p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
  virtual Stream* Read(void* p, int n);              // 0x18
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
namespace sr {
struct FacialBase {
  void vf01(Stream* s, int idx, Rec* r);             // 0x46d8a0
};
struct BipedFacialExpression : FacialBase {
  int pad_0[0xc / 4];
  std::vector<Item*> items;                          // +0xc
  int f1c;                                           // +0x1c
  void vf01(Stream* s, unsigned* ver, Rec* r);
};

// FUNCTION: 008c79f0
void BipedFacialExpression::vf01(Stream* s, unsigned* ver, Rec* r) {
  FacialBase::vf01(s, BinTable().FindIndexBinary(ver, DAT_01959e78), r);
  if (r->count > 0) return;
  s->Read(&f1c, 4);
  int n;
  s->Read(&n, 4);
  items.reserve(n);
  for (int i = 0; i < n; i++) {
    Item* p = new Item;
    for (int j = 0; j < 8; j++)
      s->Read(&p->a[j], 4);
    s->Read(p->f2c, 0xc)->Read(p->f20, 0xc);
    items.push_back(p);
  }
}
}
