// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Loads channel data from a stream.
// NAME: FasaAnim::ChannelData::Load
// FasaAnim::ChannelData::vf01 (Load): base load with the index from the global table, then (current
// version only) the header fields and a raw data block copied out of the stream buffer.
#include <new>
#include <string.h>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                                   // DAT_011e86d8
extern void* g_dataHeap;                               // DAT_0127690c
extern int g_chan_table;                               // DAT_01268d00

struct Stream {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void Read(void* dst, unsigned n);            // slot 6 (+0x18)
  int pad_4[3];
  char* cur;                                           // +0x10
  char* end;                                           // +0x14
};

inline void* AllocData(unsigned n) {
  void* p = Mem_AllocWithTlsHeap(n, g_dataHeap);
  if (p == 0) throw std::bad_alloc();
  return p;
}

struct Rec {
  char pad_0[0xc];
  int count;                                           // +0x0c
};

struct BinTable {
  int d;
  int FindIndexBinary(int key, int table);             // Table_FindIndexBinary (0x48dec0)
};

struct ResBase {
  virtual void vf00();
  virtual void vf01(Stream* s, int key, Rec* r);
  void LoadStreamPos(Stream* s, int idx, Rec* r);      // 0x46d8a0
  int pad_4[2];
};

namespace FasaAnim {
struct ChannelData : ResBase {
  int f0c, f10, f14, f18, f1c;                         // +0x0c..+0x1c
  int f20;                                             // +0x20
  void* data;                                          // +0x24
  int size;                                            // +0x28
  int f2c, f30, f34, f38, f3c;                         // +0x2c..+0x3c
  virtual void vf01(Stream* s, int key, Rec* r);
};

// FUNCTION: 00471a90
void ChannelData::vf01(Stream* s, int key, Rec* r) {
  {
    BinTable t;
    LoadStreamPos(s, t.FindIndexBinary(key, g_chan_table), r);
  }
  if (r->count > 0) return;
  if (data) Mem_FreeOrRelease(data, g_heap);
  s->Read(&size, 4);
  s->Read(&f0c, 4);
  s->Read(&f10, 4);
  s->Read(&f14, 4);
  s->Read(&f18, 4);
  s->Read(&f1c, 4);
  s->Read(&f2c, 4);
  s->Read(&f30, 4);
  s->Read(&f34, 4);
  s->Read(&f38, 4);
  s->Read(&f3c, 4);
  f20 = 0;
  void* p = AllocData(size);
  data = p;
  memcpy_s(p, size, s->cur, size);
  s->cur += size;
  if (s->cur > s->end) s->end = s->cur;
}
}
