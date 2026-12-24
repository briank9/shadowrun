// STATUS: MATCH
// DOES: [Network] Starts the bandwidth control of a connection with a given bandwidth.
// NAME: Netlib::Conduit::StartBandwidthControl
struct Level {
  int value;
  Level(int n) : value(n) {}
  Level(const Level &other) : value(other.value) {}
};
struct Conduit {
  char pad[0x514];
  int state;
  char pad518[4];
  bool enabled;
  char pad51d[0x538 - 0x51d];
  int current, previous;
  char pad540[0x20];
  float high, low;
  void UpdateLatencyBackoff(Level, Level);
  void RecomputeBandwidth(int);
  void InitDefaultBounds(int value, bool enable);
};

// FUNCTION: 0066bfc0
void Conduit::InitDefaultBounds(int value, bool enable) {
  high = 2000.0f;
  state = 0;
  low = 1000.0f;
  UpdateLatencyBackoff(4, 4);
  RecomputeBandwidth(value);
  previous = value;
  current = value;
  enabled = enable;
}
