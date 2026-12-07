// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct GlobalTime {
  char pad_0[0x30];
  double t30;
};

extern GlobalTime* g_126deec;

struct TimedFlags3 {
  char pad_0[0xae0];
  int bits;
  double times[8];
  void MarkTimestampBit(int idx, bool on);
};

// FUNCTION: 007ab6e0
void TimedFlags3::MarkTimestampBit(int idx, bool on) {
  if (on) {
    bits |= 1 << idx;
    times[idx] = g_126deec->t30;
  }
}
