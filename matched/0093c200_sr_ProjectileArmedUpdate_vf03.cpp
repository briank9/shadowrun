// STATUS: MATCH
// DOES: [Network] Packs the armed state of a projectile and sends it anew when it has changed.
// NAME: sr::ProjectileArmedUpdate::Update
#include <string.h>
#pragma intrinsic(memset)
struct IdBits { unsigned lo : 2; unsigned idx : 16; unsigned hi : 14; };
struct Proj {
  char pad_0[0x350];
  char on;                                           // +0x350
  char pad_351[0x3d8 - 0x351];
  unsigned bits3d8;                                  // +0x3d8
  char pad_3dc[0x3ea - 0x3dc];
  char kind;                                         // +0x3ea
  char pad_3eb[0x425 - 0x3eb];
  char sub;                                          // +0x425
};
// NOTE: Tn (x ? x : x) is a no-code knob: it keeps the shifted value in its own register before the mask.
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
#define IDX(p) Tn(p->bits3d8 >> 2) & 0xffff
struct BitStream {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void Reset(int a);                         // 0xc
  virtual void Begin();                              // 0x10
  virtual void End();                                // 0x14
  void Clear();                                      // 0x65d1c0
  void Seek(int pos);                                // 0x65dfc0
  void ReadBool(char* p);                            // 0x65cca0
  void WriteBool(char* p);                           // 0x65cc60
  void WriteBits(void* p, int n);                    // 0x65d700
  int mode;                                          // +4
  char pad_8[0xc];
  int size;                                          // +0x14 (this+0x1ac)
  __forceinline void Ser(char* p) { if (mode == 2) ReadBool(p); else WriteBool(p); }
};
struct Abc { char a, b, c; };
struct Blk {
  Abc abc;
  unsigned v;
  
  bool Differs(const Blk& n) const { return n.abc.a != abc.a || n.abc.b != abc.b || n.abc.c != abc.c || n.v != v; }
  void Set(Blk n) { abc.a = n.abc.a; abc.b = n.abc.b; abc.c = n.abc.c; v = n.v; }
};
struct Arg;

namespace sr {
struct ProjectileArmedUpdate {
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
  Proj* ResolveAt400();                              // 0x93bb50
  void vf03(Arg* a);
};

// FUNCTION: 0093c200
void ProjectileArmedUpdate::vf03(Arg*) {
  Blk n; n.abc.c = 0; unsigned v = 0;
  Proj* p = ResolveAt400();
  n.abc.a = p->kind;
  n.abc.b = p->on;
  if (n.abc.b) {
    n.abc.c = p->sub; int t = IDX(p); v = t;
  }
  n.v = v;
  if (blk.Differs(n) || !dirty) {
    blk.Set(n);
    bits.Clear();
    bits.Reset(0);
    bits.Seek(0);
    bits.Ser(&blk.abc.a);
    bits.Ser(&blk.abc.b);
    if (blk.abc.b) {
      bits.Ser(&blk.abc.c);
      unsigned t = blk.v;
      bits.WriteBits(&t, 7);
    }
    size_1d4 = bits.size;
    dirty = true;
    bits.Begin();
    bits.End();
    memset(stats, 0, sizeof(stats));
  }
}
}
