// STATUS: 88.5% loop pointer bias differs (ours on stamp +0x58, original on flag +0xc) and DAT_010f6750 is loaded after the stamp; logic/flow/frame match
struct Hd { unsigned lo; unsigned hi; void Clear() { lo = 0; hi = 0x80000000; } };
extern unsigned DAT_010f6750;
struct Inner {
  char flag;      // 0x0c
  char padd[3];
  int pad10[16];
  Hd hd;          // 0x44 -> slot 0x50
  unsigned stamp; // 0x4c
  int y;          // 0x50
  bool Alive(unsigned __int64 t) const { return !((unsigned __int64)(DAT_010f6750 + stamp) < t); }
  void Reset() { hd.lo = 0; hd.hi = 0x80000000; flag = 0; stamp = 0; y = 0; }
};
struct Slot {
  int a;          // 0x00
  int count;      // 0x04
  int pad8;       // 0x08
  Inner in;
};
void w_timeGetTime(unsigned __int64* out);
struct Slots {
  char pad0[0x68];
  int state;            // 0x68
  char pad6c[0x88 - 0x6c];
  Slot slots[16];       // 0x88
  char pad[0x71c - 0x88 - 16 * 0x60];
  unsigned offset;      // 0x71c
  int PurgeExpiredCount();
};

// FUNCTION: 0064a020
int Slots::PurgeExpiredCount() {
  int total = 0;
  int i = 0;
  do {
    Slot* s = &slots[i];
    Inner* in = &s->in; int n = s->count;
    if (n != 0) {
      unsigned __int64 t = 0x8000000000000000ULL;
      if (state == 7) {
        unsigned __int64 now;
        w_timeGetTime(&now);
        t = (unsigned)(offset + (unsigned)now);
      }
      if ((unsigned __int64)(DAT_010f6750 + in->stamp) < t) {
        s->a = 0;
        s->count = 0;
        in->hd.lo = 0; in->hd.hi = 0x80000000; in->flag = 0; in->stamp = 0; in->y = 0;
      } else {
        total += n;
      }
    }
    ++i;
  } while (i < 16);
  return total;
}
