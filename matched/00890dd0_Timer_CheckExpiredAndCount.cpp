// STATUS: 57.7% /O2 /Gy /EHsc /arch:SSE2
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 00890dd0
// NAME: Timer_CheckExpiredAndCount

struct Clock {
    double Now();
};
extern Clock* g_clock;

struct Timer {
    char pad_0[0x470];
    double last;
    int Tick();
    bool CheckExpiredAndCount();
};

bool Timer::CheckExpiredAndCount() {
    double diff = g_clock->Now() - last;
    if (1.0 <= diff) return Tick() > 0;
    return false;
}
