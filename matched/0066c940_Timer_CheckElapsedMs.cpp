// STATUS: MATCH
// DOES: [Network] Tells whether the last time mark of an open connection is less than a second old.
// NAME: Netlib::Conduit::WasActiveRecently
struct TimeStamp {
    volatile unsigned lo;
    volatile unsigned hi;
};
extern TimeStamp* w_timeGetTime(TimeStamp*);
struct Timer {
    char pad[0x170];
    int state;
    char pad2[0x1748 - 0x174];
    TimeStamp start;
    bool checkElapsedMs();
};

// FUNCTION: 0066c940
bool Timer::checkElapsedMs() {
    TimeStamp now;
    const TimeStamp* p = w_timeGetTime(&now);
    unsigned low = p->lo;
    now.hi = p->hi;
    bool result = false;
    if (state == 2) {
        unsigned lo = start.lo;
        unsigned hi = start.hi;
        if (lo != 0 || hi != 0x80000000) {
            unsigned __int64 delta = (unsigned __int64)low - lo;
            delta &= 0xffffffff;
            result = delta < 1000;
        }
    }
    return result;
}
