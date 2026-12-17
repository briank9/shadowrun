// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009d2e00
// STATUS: 18.5%
struct Param {
    int f0;
    short f4;
    unsigned short f6;
};
struct Sub {
    void SetTargetLevel(int v);
    void CallNoDenormal(Param* p);
};
struct Obj {
    char pad[0x10];
    Sub m_sub;
    int FlushIfActive(Param* p, int level);
};
int Obj::FlushIfActive(Param* p, int level) {
    int res = 1;
    if (p->f6 > 0) {
        if (p->f0 == 0)
            return 2;
        m_sub.SetTargetLevel(level);
        m_sub.CallNoDenormal(p);
    }
    return res;
}
