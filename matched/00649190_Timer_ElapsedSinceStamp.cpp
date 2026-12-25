// STATUS: MATCH
// DOES: [Core] Returns how many milliseconds have passed since the moment at offset 0x70.
struct Tm64 { int lo; int hi; };
Tm64* __cdecl w_timeGetTime(Tm64* out);

struct Timer {
    char pad_0[0x70];
    int stamp;
    int ElapsedSinceStamp();
};

// FUNCTION: 00649190
int Timer::ElapsedSinceStamp() {
    Tm64 t;
    Tm64 v = *w_timeGetTime(&t);
    return v.lo - stamp;
}
