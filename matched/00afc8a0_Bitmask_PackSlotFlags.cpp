// STATUS: 19.5% logic and per-branch code shape match; our loop is strength-reduced (pointer IV, mask spilled), original indexes [h+4*i] with i stored to the a slot each iteration and h reloaded
struct Tile { unsigned char kind; unsigned char val; unsigned char pad[2]; };
struct Hand {
  Tile t[8];
  unsigned char count2;   // +0x20
  unsigned char count;    // +0x21
  unsigned char res;      // +0x22
};

static __forceinline int Mode(int v) {
  v >>= 4;
  if (v & 8) return 0;
  return (v & 4) ? 1 : 2;
}

static __forceinline int Idx(int c) {
  int lo = c & 0xf;
  int hi = c >> 4;
  int x = ~(hi >> 3) & 1;
  int y = ~(hi >> 2) & 1;
  int z = ~(hi >> 1) & 1;
  if (lo == 0) return y + 2 * z;
  if (lo == 1) return x + 2 * z + 4;
  return x + 2 * y + 8;
}

static __forceinline int Add(int mask, int idx) {
  int b = 1 << (idx * 2);
  if (!(mask & (b * 2))) mask += b;
  return mask;
}

// FUNCTION: 00afc8a0
void __stdcall Bitmask_PackSlotFlags(Hand* h, int a, int b)
{
  if (h->count < 3) return;
  if (h->count2 >= 4) { h->res = 1; return; }
  int ma = Mode(a);
  b = Mode(b);
  int m1 = 0;
  int m2 = 0;
  for (a = 0; a < h->count; a++) {
    unsigned char k = h->t[a].kind;
    if (k <= 2) {
      unsigned v = h->t[a].val >> 4;
      int x = ~(v >> 3) & 1;
      int y = ~(v >> 2) & 1;
      int z = ~(v >> 1) & 1;
      if (b != 0) m2 = Add(m2, y + 2 * z);
      if (b != 1) m2 = Add(m2, x + 2 * z + 4);
      if (b != 2) m2 = Add(m2, x + 2 * y + 8);
    } else if (k <= 6) {
      unsigned v = h->t[a].val >> 4;
      int x = ~(v >> 3) & 1;
      int y = ~(v >> 2) & 1;
      int z = ~(v >> 1) & 1;
      if (ma != 0) m1 = Add(m1, y + 2 * z);
      if (ma != 1) m1 = Add(m1, x + 2 * z + 4);
      if (ma != 2) m1 = Add(m1, x + 2 * y + 8);
    } else {
      m1 = Add(m1, Idx(k));
      m2 = Add(m2, Idx(h->t[a].val));
    }
  }
  bool any;
  if ((m1 & 0x555555) > 0 || (m2 & 0x555555) > 0) any = true;
  else any = false;
  h->res = !any;
}
