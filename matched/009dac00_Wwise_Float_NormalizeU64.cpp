// STATUS: MATCH
// FUNCTION: 0x009dac00
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out the milliseconds from a stored start time to a given clock value.

extern float g_freq;
struct Timer {
    char pad[0x60];
    __int64 start;
    float Elapsed(const __int64& now);
};
float Timer::Elapsed(const __int64& now) {
    return (float)(now - start) / g_freq;
}
