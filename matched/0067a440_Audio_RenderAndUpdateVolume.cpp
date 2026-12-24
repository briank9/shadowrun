// STATUS: MATCH
// DOES: [Network] Applies the bandwidth setting (unlimited, adaptive or fixed) and the send rate.
// NAME: Net_ApplyBandwidthSettings
void NetLock_Enter();            // 0x631550
void Network_CheckLockHoldTime(); // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { Network_CheckLockHoldTime(); }
};

struct Logger {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual bool IsEnabled();      // +0x3c
};
extern Logger* g_logger;         // 0x1268d44
void Logger_SetThrottleBps(unsigned bps);   // 0x473420

struct Dyconet {
  void SetFixedBandwidth(unsigned bps);     // 0x63d640
  void SetBandwidthDynamic();               // 0x63d570
  void LogBandwidthUnlimited();             // 0x63d4a0
};
extern Dyconet g_dyconet;        // 0x193e520
extern int g_sendRate;           // 0x193f3a4

struct NetSettings {
  char pad_0[0x130];
  int mode;                      // +0x130
  unsigned bandwidth;            // +0x134
  unsigned throttle;             // +0x138
  char pad_13c;
  bool customRate;               // +0x13d
  char pad_13e[2];
  int rate;                      // +0x140
  void Apply();
};

// FUNCTION: 0067a440
void NetSettings::Apply()
{
  NetLock lock;
  Logger* lg = g_logger;
  unsigned t = 0;
  if (lg && lg->IsEnabled())
    t = throttle;
  int m = mode;
  if (m == 2) {
    unsigned half = bandwidth >> 1;
    if (t > half) t = half;
    g_dyconet.SetFixedBandwidth(bandwidth - t);
  } else if (m == 1) {
    g_dyconet.SetBandwidthDynamic();
  } else if (m == 0) {
    g_dyconet.LogBandwidthUnlimited();
  }
  if (customRate)
    g_sendRate = rate;
  else
    g_sendRate = 0x1e;
  if (lg && lg->IsEnabled())
    Logger_SetThrottleBps(t);
}
