// STATUS: MATCH
// DOES: [Network] Collects which tech items of a character are switched on and packs that if something has changed since the last time.
#include <string.h>
#pragma intrinsic(memset, memcpy)
struct Item { char pad_0[0x2c]; char b; };
struct Handle {
  Item* Get(int idx);                                // 0x7d5e30
};
struct Blk {
  char b[10];
  void Set(const Blk& o) { volatile char* d = b; *(volatile int*)d = *(const int*)o.b; *(volatile int*)(d + 4) = *(const int*)(o.b + 4); *(volatile short*)(d + 8) = *(const short*)(o.b + 8); }
  bool Differs(const Blk* o);                        // 0x982190
};
struct BitStream {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void Reset(int a);                         // 0xc
  virtual void Begin();                              // 0x10
  virtual void End();                                // 0x14
  void Clear();                                      // 0x65d1c0
  void Seek(int pos);                                // 0x65dfc0
  void ReadBool(char* p);                            // 0x65cca0
  void WriteBool(char* p);                           // 0x65cc60
  int mode;                                          // +4
  char pad_8[0xc];
  int size;                                          // +0x14 (this+0x1ac)
  __forceinline void Ser(char* p) { if (mode == 2) ReadBool(p); else WriteBool(p); }
};
struct Arg { char pad_0[0x18]; int idx; };

namespace sr {
struct TechUpdate {
  void* vfptr;
  char pad_4[0x70 - 4];
  int stats[8];                                      // +0x70
  char pad_90[0x198 - 0x90];
  BitStream bits;                                    // +0x198
  char pad_1b0[0x1d4 - 0x1b0];
  int size_1d4;                                      // +0x1d4
  char pad_1d8[0x272 - 0x1d8];
  bool dirty;                                        // +0x272
  char pad_273[0x278 - 0x273];
  Blk blk;                                           // +0x278
  char tbl[0x3c4 - 0x282];                           // +0x282
  int count[0x10];                                   // +0x3c4
  Handle* ResolveHandle();                           // 0x982fc0
  void vf03(Arg* a);
};

// FUNCTION: 00983450
void TechUpdate::vf03(Arg* a) {
  Handle* h = ResolveHandle();
  Blk n;
  memset(&n, 0, sizeof(n));
  char* p = n.b;
  for (int i = 0; i < 10; i++) {
    if (tbl[a->idx * 10 + i]) {
      *p = h->Get(i + 10)->b;
      p++;
    }
  }
  if (n.Differs(&blk) || !dirty) {
    blk.Set(n);
    bits.Clear();
    bits.Reset(0);
    bits.Seek(0);
    for (int i = 0; i < count[a->idx]; i++)
      bits.Ser(&blk.b[i]);
    size_1d4 = bits.size;
    dirty = true;
    bits.Begin();
    bits.End();
    memset(stats, 0, sizeof(stats));
  }
}
}
