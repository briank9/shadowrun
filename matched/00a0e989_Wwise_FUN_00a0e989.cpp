// OLD VERSION, kept for reference, do not work on it: this address is the middle of matched/00a0e980_Wwise_GenParams_Init.cpp (148 bytes).
// STATUS: 2.2% (from twin 009e0ad0)
// DOES: [Audio] Not a function of its own: a piece from the middle of the one at 00a0e980. Starts a tone generator source: on a fresh start it resets the state and all parameters to their defaults (440 Hz, gain 1), otherwise it passes the parameter block on to the loader.
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// FUNCTION: 00a0e989
extern float g_00a0e989_f1;
extern float g_00a0e989_f2;
struct Wise_00a0e989 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int v4(int a, int b); virtual void v5(); virtual void v6();
    char pad_04[0x18];
    float f1c, f20, f24, f28;
    unsigned char b2c;
    int Fn(int a1, int a2, int a3);
};
int Wise_00a0e989::Fn(int a1, int a2, int a3) {
    if (a3 == 0) {
        this->v5();
        f1c = 0.5f; f20 = 0.0f; f24 = 50.0f; f28 = 0.0f;
        this->b2c = 0;
        this->v6();
        return 1;
    }
    return this->v4(a2, a3);
}
