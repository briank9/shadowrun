// STATUS: MATCH
// COMPILER: 1310
// NAME: Wwise::Audio_BuildAndPostEventParams
// FLAGS: /O2 /Gy
// DOES: [Audio] Plays the sound object of an action with a fade; reports an error when the object is unknown.
// FUNCTION: 009c1ef0

struct NineWords {
    unsigned int w[9];
};

struct Big { unsigned int w[17]; };
struct FourWords {
    unsigned int w[4];
};

struct HandleObj {
    virtual void vf00();
    virtual void vf04();
    virtual void Release(); // +0x08
    virtual void vf0c();
    virtual void vf10();
    virtual int Invoke(unsigned int p34, int* pOutPair, FourWords* pFour, Big* pNine, int z, unsigned int p10); // +0x14
};

struct HashSub {
    HandleObj* FindAndRef(unsigned int id); // 0x0098ca80
};
struct HashTbl { unsigned int pad00; HashSub sub; };
extern HashTbl* g_pHashTbl; // 0x0195ae2c

extern "C" {
    unsigned int __cdecl Rand_OffsetRange(void* p); // 0x009a9740
    void __cdecl Event_AllocQueueAndSignal(unsigned int p28, unsigned int id, FourWords fw, int code, NineWords nw, unsigned int id2, int z); // 0x0098e850
    void __cdecl Cmd_QueueAndSignal(int code); // 0x0098e790
}

struct EventParam {
    unsigned char pad00[0x10];
    unsigned int m_10;  // +0x10
    unsigned int pad14;
    FourWords m_four;   // +0x18
    unsigned int m_28;  // +0x28
    unsigned char pad2c[0x08];
    unsigned int m_34;  // +0x34

    unsigned int GetSubobjectIdOrNeg1(); // 0x0098fcc0
};

struct AudioObj {
    unsigned char pad00[0x10];
    unsigned int m_id;     // +0x10
    unsigned char pad14[0x10];
    unsigned char m_24[12];// +0x24
    int m_30;              // +0x30

    int BuildAndPostEventParams(EventParam* p);
};

int AudioObj::BuildAndPostEventParams(EventParam* p) {
    HandleObj* h = g_pHashTbl->sub.FindAndRef(m_id);
    if (h) {
        int pair[2];
        pair[0] = (int)Rand_OffsetRange(m_24);
        pair[1] = (m_30 << 0x1b) >> 0x1b;
        Big nw; nw.w[0] = 0;
        unsigned a34 = p->m_34; int res = h->Invoke(a34, pair, &p->m_four, &nw, 0, p->m_10);
        h->Release();
        return res;
    }
    NineWords nw; nw.w[0] = 0;
    Event_AllocQueueAndSignal(p->m_28, p->GetSubobjectIdOrNeg1(), p->m_four, 0x13, nw, m_id, 0);
    Cmd_QueueAndSignal(0x3ec);
    return 0xf;
}
