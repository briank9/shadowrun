// STATUS: MATCH
// DOES: [Loading] Loads a shape that is kept in memory, with its corner points.
// NAME: Elemental::SortedPrimitive::Load
// Elemental::SortedPrimitive::vf01 (Load): base load with the class index looked up in the global table,
// then (record count <= 0) reads two shorts and two bytes, then the sort buffer at +0xe0 (0x573350).
extern int DAT_01279b98;

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual Stream& Read(void* dst, int n);            // slot 6 (0x18)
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

struct SortBuf {
  void* data;
  int count;
};
Stream& operator>>(Stream& s, SortBuf& b);           // 0x573350

struct PrimBase {
  void vf01(Stream* s, int idx, Rec* r);             // 0x565060
  void* vptr;
  int pad_4[0x37];
};

namespace Elemental {
struct SortedPrimitive : PrimBase {
  SortBuf sortBuf;                                   // +0xe0
  short sortKey0;                                    // +0xe8
  short sortKey1;                                    // +0xea
  unsigned char flag0;                               // +0xec
  unsigned char flag1;                               // +0xed
  void vf01(Stream* s, unsigned* ver, Rec* r);
};

// FUNCTION: 005735e0
void SortedPrimitive::vf01(Stream* s, unsigned* ver, Rec* r) {
  PrimBase::vf01(s, BinTable().FindIndexBinary(ver, DAT_01279b98), r);
  if (r->count > 0) return;
  s->Read(&sortKey0, 2).Read(&sortKey1, 2).Read(&flag0, 1).Read(&flag1, 1);
  *s >> sortBuf;
}
}
