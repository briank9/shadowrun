// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Orders the end of the lowered volume on other buses: creates an action of type 0x50100 with the recovery time of this bus and puts it into the queue.
// NAME: Wwise::Bus_QueueEndOfDucking
// FUNCTION: 009b3040

extern long g_poolId;

void* __cdecl operator new(unsigned int size, long poolId);

struct EventObj {
    EventObj(unsigned long a, unsigned long b);
    virtual void V0();
    virtual void V4();
    virtual void Release();
    virtual void Vc();
    virtual void V10();
    virtual void V14(unsigned long);
    virtual void V18(unsigned long, unsigned long, unsigned long);
    unsigned char pad4[0x20];
};

struct SoundInst {
    SoundInst(unsigned long a);
    unsigned long m_0;
    unsigned long m_4;
    EventObj* m_8;
    unsigned long m_c;
    unsigned long m_10;
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_1c;
    unsigned long m_20;
    unsigned long m_24;
    unsigned long m_28;
    unsigned long m_2c;
    unsigned long m_30;
    unsigned long m_34;
};

struct AudioMgr {
    void ProcessSoundInstance(SoundInst* pInst);
};

extern AudioMgr* g_pAudioMgr;

struct SoundNode {
    unsigned long pad0[3];
    unsigned long m_c;
    unsigned char pad10[0x60];
    unsigned long m_70;

    int Audio_CreateSoundInstance();
};

int SoundNode::Audio_CreateSoundInstance() {
    int res = 2;
    EventObj* pEv = new (g_poolId) EventObj(0x50100, 0);
    if (pEv) {
        pEv->V18(m_70, 0, 0);
        pEv->V14(m_c);
        SoundInst* pInst = new (g_poolId) SoundInst(0);
        if (pInst) {
            pInst->m_8 = pEv;
            pInst->m_18 = 0;
            pInst->m_1c = 0;
            pInst->m_20 = 0;
            pInst->m_28 = 0;
            g_pAudioMgr->ProcessSoundInstance(pInst);
            res = 1;
        }
        pEv->Release();
    }
    return res;
}
