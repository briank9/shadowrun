// STATUS: PARTIAL 7.5%
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009bd7f0
// NAME: Wwise::Player_StartVoiceSynchronized

struct _RTL_CRITICAL_SECTION;
extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION*);
}

struct ParamMgr {
    void SetValueTyped(void* pObj, unsigned int flags, float val, int a, int b); // 0x0099fa00
};
extern ParamMgr* g_pParamMgr;

struct VoiceReq {
    int m_a;
    int m_b;
};

struct Player {
    virtual void vf00();
    virtual void vf04();
    virtual int Vf08(int flag); // +0x08

    unsigned char pad04[0x50];
    void* m_pObj;             // +0x54
    unsigned char pad58[0x50];
    int m_a8;                 // +0xa8
    unsigned char padac[0x24];
    int m_counter;            // +0xd0
    unsigned char padd4[0x44];
    unsigned char m_cs[0x18]; // +0x118

    void StartVoice(int a, unsigned int flags, int b, int c, int d); // 0x009bcb00
    int StartVoiceSynchronized(VoiceReq* pReq);
};

int Player::StartVoiceSynchronized(VoiceReq* pReq) {
    _RTL_CRITICAL_SECTION* pCS = (_RTL_CRITICAL_SECTION*)m_cs;
    EnterCriticalSection(pCS);
    ++m_counter;
    if (pReq->m_a != 0) {
        StartVoice(0, 0x4000000, pReq->m_a, pReq->m_b, 1);
        LeaveCriticalSection(pCS);
        return 1;
    }
    if (m_a8 == 0) {
        int res = Vf08(0);
        LeaveCriticalSection(pCS);
        return res;
    }
    if (m_pObj == 0) {
        int res = Vf08(1);
        LeaveCriticalSection(pCS);
        return res;
    }
    g_pParamMgr->SetValueTyped(m_pObj, 0x4000000, -96.3f, 0, 0);
    LeaveCriticalSection(pCS);
    return 1;
}
