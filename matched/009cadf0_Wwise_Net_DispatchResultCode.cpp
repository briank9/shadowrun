// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Fetches a finished frame from the final mix and passes it on to the sound output; silence is passed on when there is nothing to play.
// NAME: Wwise::LEngine_OutputFrame

struct Packet {
    unsigned int m_00;   // +0x00 (m_00 + m_02)
    unsigned short m_04; // +0x04
    unsigned short m_06; // +0x06
    unsigned short m_08; // +0x08
    unsigned short m_0a; // +0x0a
    unsigned int m_0c;   // +0x0c
    int m_10;            // +0x10
    float m_14;          // +0x14
    int m_18;            // +0x18
    int m_1c;            // +0x1c

    Packet()
        : m_10(-1), m_18(-1), m_00(0), m_06(0), m_0a(0),
          m_0c(0), m_14(1.0f), m_1c(1) { m_08 = 0x400; }
};

struct NetIface {
    virtual void fn00();
    virtual void fn04();
    virtual void fn08();
    virtual void fn0c();
    virtual void fn10();
    virtual void fn14();
    virtual void fn18();
    virtual int fn1c(Packet* p);
    virtual int fn20(unsigned int flags);
};

struct LogIface {
    virtual void fn00();
    virtual void fn04();
    virtual void fn08(Packet* p);
};

extern unsigned short g_val; // 0x195afe8
extern NetIface* g_net;      // 0x195afc0
extern LogIface* g_log;      // 0x195afdc

extern "C" int __cdecl Net_Send(Packet* p); // 0x9ca8c0

// FUNCTION: 009cadf0
int Net_DispatchResultCode(int* pCount) {
    Packet pkt;
    pkt.m_04 = g_val;
    int res = Net_Send(&pkt);
    unsigned short saved = pkt.m_06;
    switch (res) {
    case 0x11:
    case 0x2d:
        if (pkt.m_06 > 0) {
            res = g_net->fn1c(&pkt);
            pkt.m_06 = saved;
            g_log->fn08(&pkt);
        } else {
            res = g_net->fn20(0x400);
        }
        break;
    case 0x2e:
        break;
    case 0x46:
        res = g_net->fn20(0x400);
        break;
    default:
        res = 2;
        break;
    }
    (*pCount)--;
    return res;
}
