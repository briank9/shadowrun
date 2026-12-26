// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009ae620
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Probably: sets the group of switches or states that a switch container follows, and signs up for it when it is a new one.
// NAME: Wwise::SwitchCntr_SetGroup

struct Sub {
    long Call(int a, int b);
};

struct Obj {
    int pad[43];
    Sub m_sub;
    int m_fB0;
    int m_fB4;

    long Set(int a, int b);
};

long Obj::Set(int a, int b) {
    long res = 1;
    if (a != m_fB4 || b != m_fB0) {
        m_fB4 = a;
        m_fB0 = b;
        res = m_sub.Call(a, b);
    }
    return res;
}
