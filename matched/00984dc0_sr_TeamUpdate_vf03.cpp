// STATUS: MATCH
// DOES: [Network] Collects the value at offset 0x54 of a team and packs it in 16 bits if it has changed since the last time.
#include <string.h>
#pragma intrinsic(memset)
struct Obj { char pad_0[0x54]; int value; };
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
struct TeamUpdate {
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
  int value;                                         // +0x278
  void vf03(int a);
};

// FUNCTION: 00984dc0
void TeamUpdate::vf03(int a) {
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  int v = o->value;
  if (v != value || !dirty) {
    value = v;
    bits.Clear();
    bits.Reset(0);
    bits.Seek(0);
    int w = value;
    bits.Write(&w, 0x10);
    size_1d4 = bits.size;
    dirty = true;
    bits.Begin();
    bits.End();
    memset(stats, 0, sizeof(stats));
  }
}
}
