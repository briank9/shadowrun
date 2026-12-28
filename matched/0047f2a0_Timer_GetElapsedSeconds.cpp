// STATUS: MATCH
// FUNCTION: 0047f2a0
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Returns the seconds since the timer was started.
// NAME: Timer_GetElapsedSeconds
extern long long __cdecl GetTicks();
extern double __cdecl TicksToSec(long long* t);
struct Timer {
    unsigned char pad[0x48];
    double start;
    double GetElapsed();
};
double Timer::GetElapsed() {
    long long now = GetTicks();
    return TicksToSec(&now) - start;
}
