// STATUS: 46.4%
// FUNCTION: 0x00990940
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Sub08 {
    unsigned int pad00[3];
    unsigned int f0c;
};

struct Sub34 {
    unsigned int pad00[0x34];
    unsigned int fD0;
};

struct Struct10 {
    unsigned int a, b, c, d;
};

struct Struct24 {
    unsigned int f00;
    unsigned int f04[8];
    Struct24() { f00 = 0; }
};

struct InfoObj {
    unsigned int pad00[2];
    Sub08* p08;
    int f0c;
    unsigned int f10;
    int f14;
    Struct10 f18;
    unsigned int f28;
    unsigned int pad2c[2];
    Sub34* p34;
};

struct Sub38 {
    int Update(int val, InfoObj* const& rInfo);
};

void __cdecl Event_AllocQueueAndSignal(
    unsigned int a, unsigned int b, Struct10 s10, int c, Struct24 s24, unsigned int d, unsigned int e);

struct AudioMgr {
    unsigned char pad00[0x38];
    Sub38 m_sub38;
    unsigned char pad39[0x3f];
    int m_78;

    int UpdateAndPostEvent(InfoObj* pInfo);
};

int AudioMgr::UpdateAndPostEvent(InfoObj* pInfo) {
    InfoObj* p = pInfo;
    int t = p->f0c;
    t += m_78 - p->f14;
    int ret = m_sub38.Update(t, pInfo);
    p->f0c = t;
    unsigned int u08 = p->p08->f0c;
    Struct24 s24;
    Event_AllocQueueAndSignal(
        p->f28,
        p->p34 ? p->p34->fD0 : 0xffffffff,
        p->f18,
        4,
        s24,
        u08,
        0);
    return ret;
}
