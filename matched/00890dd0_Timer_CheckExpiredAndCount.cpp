// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// NAME: Timer_CheckExpiredAndCount
struct Clock { double Now(); };
extern Clock* g_clock;
struct Timer { char pad_0[0x470]; double last; int Tick(); bool F(); };
// FUNCTION: 00890dd0
bool Timer::F() { double d = g_clock->Now() - last; if (1.0 > d) return false; return Tick() > 0 ? true : false; }
