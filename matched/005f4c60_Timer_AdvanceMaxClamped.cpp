// STATUS: MATCH
// FUNCTION: 005f4c60
struct Clock {
  char pad_0[0x30];
  double t;
};
struct Timer {
  char pad_0[0x14];
  Clock* clk;
  char pad_18[0x1c8 - 0x18];
  double maxv;
  void AdvanceMaxClamped(double param_1);
};
void Timer::AdvanceMaxClamped(double param_1)
{
  double t = clk->t + param_1;
  if (t > maxv) {
    maxv = t;
  }
}
