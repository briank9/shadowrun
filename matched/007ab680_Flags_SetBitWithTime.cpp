// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct GlobalTime {
  char pad_0[0x30];
  double t30;
};

extern GlobalTime* g_126deec;

struct TimedFlags {
  char pad_0[0x9ac];
  int bits;
  double times[8];
  void SetBitWithTime(int idx, bool on);
};

// FUNCTION: 007ab680
void TimedFlags::SetBitWithTime(int idx, bool on) {
  if (on) {
    bits |= 1 << idx;
    times[idx] = g_126deec->t30;
  }
}
