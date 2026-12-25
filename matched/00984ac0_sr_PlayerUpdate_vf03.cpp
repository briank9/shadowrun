// STATUS: MATCH
// DOES: [Network] Collects the money of a player and packs it if something has changed since the last time.
#include <string.h>
#pragma intrinsic(memset)
#pragma pack(push, 4)
struct Obj {
  char pad_0[0x440];
  unsigned a;                                        // +0x440
  char useId;                                        // +0x444
  char pad_445[7];
  unsigned __int64 id;                               // +0x44c
  unsigned b;                                        // +0x454
  char pad_458[0x480 - 0x458];
  int value;                                         // +0x480
};
#pragma pack(pop)
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

int __stdcall Ordinal_5020(unsigned __int64 id, unsigned* out);

struct BitStream {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void Reset(int a);                         // 0xc
  virtual void Begin();                              // 0x10
  virtual void End();                                // 0x14
  void Clear();                                      // 0x65d1c0
  void Seek(int pos);                                // 0x65dfc0
  void Write(void* p, int bits);                     // 0x65da80
  char pad_4[0x10];
  int size;                                          // +0x14 (this+0x1ac)
};

namespace sr {
struct PlayerUpdate {
  void* vfptr;
  char pad_4[0x70 - 4];
  int stats[8];                                      // +0x70
  char pad_90[0x190 - 0x90];
  unsigned handle;                                   // +0x190
  char pad_194[4];
  BitStream bits;                                    // +0x198
  char pad_1b0[0x1d4 - 0x1b0];
  int size_1d4;                                      // +0x1d4
  char pad_1d8[0x272 - 0x1d8];
  bool dirty;                                        // +0x272
  char pad_273[0x278 - 0x273];
  unsigned key;                                      // +0x278
  int value;                                         // +0x27c
  void vf03(int a);
};

// FUNCTION: 00984ac0
void PlayerUpdate::vf03(int a) {
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  unsigned k;
  if (o->useId) {
    unsigned t;
    Ordinal_5020(o->id, &t);
    k = t;
  } else
    k = ~o->a & o->b | ~o->b & o->a;
  int v = o->value;
  if (k != key || v != value || !dirty) {
    value = v;
    key = k;
    bits.Clear();
    bits.Reset(0);
    bits.Seek(0);
    unsigned w1 = key;
    bits.Write(&w1, 0x18);
    int w2 = value;
    bits.Write(&w2, 0x18);
    size_1d4 = bits.size;
    dirty = true;
    bits.Begin();
    bits.End();
    memset(stats, 0, sizeof(stats));
  }
}
}
