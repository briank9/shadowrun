// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Network] Sets the number of ticks per second of a traffic measurement, works out a twentieth of it and the length of a tick in milliseconds, and starts anew.
// NAME: Netlib::TrafficStatistics::SetRate
struct TickTimer {
  char pad_0[0x28];
  unsigned rate;
  unsigned div20;
  float per;
  void ResetStateBlock();
  void SetTickRate(unsigned v);
};
// FUNCTION: 0066a020
void TickTimer::SetTickRate(unsigned v) {
  rate = v;
  div20 = v / 20;
  per = (float)(1000.0 / (float)v);
  ResetStateBlock();
}
