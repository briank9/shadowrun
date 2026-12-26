// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Mixes the output of a bus into the last mixing step, by its number of channels (2 or 6); returns 0x2e for others.
// NAME: Wwise::FinalMix_MixBuffer

struct Msg {
    int f00;
    unsigned short w04;
    unsigned short w06;
};

struct Sub20 {
    int d[4];
};

void __stdcall PrepMsg(Msg* pMsg, Sub20* pSub);

struct Sub0c {
    unsigned char pad[0x14];
    void Handle2(Msg* pMsg, Sub20* pSub);
    void Handle6(Msg* pMsg, Sub20* pSub);
};

struct Dispatcher {
    int m_f00;
    int m_f04;
    int m_f08;
    Sub0c m_sub0c;
    Sub20 m_sub20;

    int Dispatch_ByMsgType(Msg* pMsg);
};

// FUNCTION: 009d09f0
int Dispatcher::Dispatch_ByMsgType(Msg* pMsg) {
    int res = 1;
    if (pMsg->w06 > 0) {
        m_f04 = 1;
        PrepMsg(pMsg, &m_sub20);
        switch (pMsg->w04) {
        case 2:
            m_sub0c.Handle2(pMsg, &m_sub20);
            break;
        case 6:
            m_sub0c.Handle6(pMsg, &m_sub20);
            break;
        default:
            res = 0x2e;
            break;
        }
    }
    return res;
}
