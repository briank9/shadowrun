// STATUS: MATCH
// DOES: [Network] Starts a stopped connection again after a waiting time that depends on its state.
// NAME: Netlib::Conduit::RetryStart
typedef unsigned __int64 Time;
extern void getTime(Time*);
extern unsigned g_intervals[5];
struct Throttle {
    char pad0[0x170];
    int active;
    char pad174[0x24];
    unsigned mode;
    Time last;
    void start();
    void checkInterval();
};

// FUNCTION: 0066dea0
void Throttle::checkInterval()
{
    if (!active) {
        Time now;
        getTime(&now);
        unsigned delay = mode < 5 ? g_intervals[mode] : 160;
        Time previous = last;
        if (previous == 0x8000000000000000ui64 || (unsigned)(now - previous) > delay) {
            start();
            last = now;
        }
    }
}
