// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Reads the size and the points of a figure from big-endian numbers of a menu file.
// NAME: XuiFigurePoints_Read
#include <stdlib.h>
#pragma intrinsic(_byteswap_ulong)
struct Rec { unsigned v[6]; unsigned extra; };
struct U2 { unsigned a, b; };
struct Sub {
  char pad_0[0xbc];
  U2 ab;               // +0xbc
  int pad_c4;
  unsigned flags;      // +0xc8
};
struct Obj {
  int pad_0[3];
  Sub* sub;            // +0x0c
  int Reserve(int n);
  void Add(Rec* r);
};
static __forceinline unsigned BE(float f) { return _byteswap_ulong(*(unsigned*)&f); }

static __forceinline const float* ReadRec(Rec* r, const float* q) {
  r->v[0] = BE(*q++);
  r->v[1] = BE(*q++);
  r->v[2] = BE(*q++);
  r->v[3] = BE(*q++);
  r->v[4] = BE(*q++);
  r->v[5] = BE(*q++);
  return q;
}

// FUNCTION: 00b950cf
long __stdcall Parse_BigEndianRecords(Obj* o, const float* p, unsigned size, int) {
  if (size < 8) return 0x80300003;
  Sub* s = o->sub;
  size -= 8;
  U2 v;
  v.a = BE(p[0]);
  v.b = BE(p[1]);
  s->flags |= 4;
  s->ab = v;
  p += 2;
  if (size < 4) return 0x80300003;
  int n = _byteswap_ulong(*(const unsigned*)p);
  p++;
  if (size < n * 0x18 + 4) return 0x80300003;
  if (!o->Reserve(n)) return 0x8007000e;
  for (int i = 0; i < n; i++) {
    Rec r;
    r.extra = 0;
    p = ReadRec(&r, p);
    o->Add(&r);
  }
  return 0;
}
