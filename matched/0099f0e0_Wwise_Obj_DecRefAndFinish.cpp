// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0099f0e0
// STATUS: MATCH
typedef unsigned char u8;
struct Item {
    u8 pad0[0x30];
    u8 m_30;
    u8 m_31;
};
struct Mgr {
    int Finish(Item* p);
    int DecRefAndFinish(Item* p);
};
int Mgr::DecRefAndFinish(Item* p) {
    if (p->m_30 != 0)
        p->m_30--;
    if (p->m_30 == 0 && p->m_31 == 0)
        return Finish(p);
    return 1;
}
