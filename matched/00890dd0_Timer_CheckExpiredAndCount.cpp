// STATUS: 45.5% x87 compare: original does fld1 + fcompi on 1.0, ours fcomp with memory constant; flags tried /O2 /Gy /EHsc
// FLAGS: /O2 /Gy /EHsc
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

// FUNCTION: 00890dd0
bool Timer::CheckExpiredAndCount() {
    double diff = g_clock->Now() - last;
    if (1.0 <= diff) return Tick() > 0;
    return false;
}
