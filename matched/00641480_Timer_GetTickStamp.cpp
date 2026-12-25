// STATUS: MATCH
// DOES: [Network] Returns the shared time of the session: the own clock plus the difference to the host; empty when the connection is not up (state 7).
struct TimeStamp {
    unsigned time, high;
    TimeStamp() : time(0), high(0x80000000) {}
};
TimeStamp w_timeGetTime();
struct Timer {
    char pad_0[0x68];
    int state;
    char pad_6c[0x71c - 0x6c];
    int skew;
    TimeStamp GetTickStamp();
};

// FUNCTION: 00641480
TimeStamp Timer::GetTickStamp() {
    TimeStamp result;
    if (state == 7) {
        TimeStamp now = w_timeGetTime();
        result.time = now.time + skew;
        result.high = 0;
    }
    return result;
}
