// STATUS: MATCH
// NAME: Netlib::TrafficStatistics::GetAmountRate
// DOES: [Network] Returns the amount per second of a traffic measurement, after it has been brought up to date.
struct RateObj2 {
  char pad_0[0x180];
  long long i180;
  char pad_188[0x18c - 0x188];
  float f18c;
  void Net_UpdateRollingRate();
  float Wrap_0066a0a0();
};

// FUNCTION: 0066a2c0 ?Wrap_0066a0a0@RateObj2@@QAEMXZ
float RateObj2::Wrap_0066a0a0() {
  Net_UpdateRollingRate();
  return (float)i180 * f18c;
}
