// STATUS: MATCH
// FLAGS: /O2 /Gy
// FILLER: _ReadWriteBarrier() makes no code; it keeps the second call in front of the multiplication.
// FUNCTION: 0064f590
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern int fn_0064b580();
extern int fn_006632f0();
struct Sub {
    char pad[0x1c4];
    unsigned int m_1c4;
};
struct Timer {
    char pad[0xe00];
    Sub* m_e00;
    unsigned int ComputeTimeout();
};
unsigned int Timer::ComputeTimeout() {
    unsigned int n = m_e00->m_1c4;
    if (n > 0)
        --n;
    unsigned int a = fn_0064b580();
unsigned m = fn_006632f0();  _ReadWriteBarrier(); n -= a; a *= 50000; m *= n; m *= 240; return m + a; // FILLER: see the header
}
