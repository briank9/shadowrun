// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Loads an animation, which can hold up to two clips, from a file.
// NAME: FasaAnim::CachableAnim::Load
// FasaAnim::CachableAnim::vf01 (Load): base load with the index from the global table, then (current
// version only) a new Resource over the stream, the element count and each 200-byte element.
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_resHeap;                                // DAT_01268e30
extern int g_anim_table;                               // DAT_01277b54

struct Stream {
  virtual void s0();
  virtual void* Data();                                // slot 1 (+0x04)
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void Read(void* dst, unsigned n);            // slot 6 (+0x18)
};

struct Rec {
  char pad_0[0xc];
  int count;                                           // +0x0c
};

struct BinTable {
  int d;
  int FindIndexBinary(int key, int table);             // Table_FindIndexBinary (0x48dec0)
};

struct Resource {
  int pad_0[0xe];
  Resource(void* id, int a, int b);                    // 0x489c90
  static void* operator new(unsigned int size) {
    void* p = Mem_AllocWithTlsHeap(size, g_resHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p);
};

struct WStr { char* s; };
void Stream_ReadWString(Stream* s, WStr* w);           // 0x490460

struct AnimElem {
  char pad_0[0xc0];
  WStr name;                                           // +0xc0
  int pad_c4;
};

struct ElemList {
  AnimElem e[2];                                       // +0x00
  int count;                                           // +0x190
  unsigned maxCount;                                   // +0x194
  void SetCount(int n) { if ((unsigned)n <= maxCount) count = n; }
};

struct ResBase {
  virtual void vf00();
  virtual void vf01(Stream* s, int key, Rec* r);
  void LoadStreamPos(Stream* s, int idx, Rec* r);      // Resource_LoadStreamPos (0x49b0e0)
  int pad_4[0xf];
};

namespace FasaAnim {
struct CachableAnim : ResBase {
  ElemList list;                                       // +0x40
  Resource* res;                                       // +0x1d8
  void LoadElem(AnimElem* e, Stream* s, int key, Rec* r);   // 0x4bbad0
  virtual void vf01(Stream* s, int key, Rec* r);
};

// FUNCTION: 004bc4d0
void CachableAnim::vf01(Stream* s, int key, Rec* r) {
  {
    BinTable t;
    LoadStreamPos(s, t.FindIndexBinary(key, g_anim_table), r);
  }
  if (r->count > 0) return;
  int n = list.count;
  res = new Resource(s->Data(), 1, 1);
  s->Read(&n, 4);
  list.SetCount(n);
  AnimElem* e = list.e;
  for (int i = 0; i < n; i++, e++) {
    Stream_ReadWString(s, &e->name);
    LoadElem(e, s, key, r);
    if (r->count > 0) return;
  }
}
}
