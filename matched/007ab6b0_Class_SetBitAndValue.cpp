// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct GlobalTime {
  char pad_0[0x30];
  double t30;
};

extern GlobalTime* g_126deec;

struct TimedFlags2 {
  char pad_0[0xa38];
  int bits;
  double times[8];
  void SetBitAndValue(int idx, bool on);
};

// FUNCTION: 007ab6b0
void TimedFlags2::SetBitAndValue(int idx, bool on) {
  if (on) {
    bits |= 1 << idx;
    times[idx] = g_126deec->t30;
  }
}
