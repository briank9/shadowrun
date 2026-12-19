// STATUS: 70.9%
// FUNCTION: 0064f590
// FLAGS: /O2 /Gy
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
    unsigned int rem = (n - a) * fn_006632f0() * 240;
    return a * 50000 + rem;
}
