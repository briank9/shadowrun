// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
struct Ramp {
    int pad0;
    volatile float step;
    float target;
    volatile float cur;
    unsigned int idx;
    unsigned int len;
    float Wwise_FUN_009de7d0();
};
// FUNCTION: 009de7d0
float Ramp::Wwise_FUN_009de7d0() {
    if (idx >= len) {
        cur = target;
        return cur;
    }
    cur = step + cur;
    ++idx;
    return cur;
}
