// STATUS: MATCH
// NAME: Netlib::TrafficStatistics::GetPacketRate
// DOES: [Network] Returns the number of packets per second of a traffic measurement, after it has been brought up to date.
struct RateObj {
  char pad_0[0x178];
  int i178;
  char pad_17c[0x18c - 0x17c];
  float f18c;
  void Net_UpdateRollingRate();
  float Net_GetRollingRateScaled();
};

// FUNCTION: 0066a2a0 ?Net_GetRollingRateScaled@RateObj@@QAEMXZ
float RateObj::Net_GetRollingRateScaled() {
  Net_UpdateRollingRate();
  return (float)i178 * f18c;
}
