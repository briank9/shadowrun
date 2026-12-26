// STATUS: MATCH
// Wwise_FUN_009b2ea0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the low-pass filter of a bus; when the value is in use, the change is passed on first.
// NAME: Wwise::Bus_SetLowPass_009b2ea0

struct Obj {
    unsigned char pad[0x56];
    unsigned char cur;

    bool HasFlag(int f);
    void Notify(float delta, int a2, int a3);
    void SetVal(float v);
};

// FUNCTION: 009b2ea0
void Obj::SetVal(float v) {
    if (HasFlag(0x2000)) {
        Notify(v - (float)cur, 0, 0);
    }
    cur = (unsigned char)v;
}
