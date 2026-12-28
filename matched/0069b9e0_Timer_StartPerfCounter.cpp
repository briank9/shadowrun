// STATUS: MATCH
// FUNCTION: 0069b9e0
// FLAGS: /O2 /Gy /EHsc
// DOES: [Network] Notes the present time as the start of a time measurement.
// NAME: PCNetworkManager_StartTimer
extern long long __cdecl GetTicks();
extern double __cdecl TicksToSec(long long* t);
struct Timer {
    unsigned char pad0[0x1e8];
    double start;
    unsigned char pad1[0x6];
    unsigned char running;
    void Start();
};
void Timer::Start() {
    running = 1;
    long long now = GetTicks();
    start = TicksToSec(&now);
}
