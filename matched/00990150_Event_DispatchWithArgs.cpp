// STATUS: MATCH
// FUNCTION: 00990150
// FLAGS: /O2 /Gy
// DOES: [Audio] Tells the sound monitor what happens to an action (delayed, paused, stopped and so on), with the data of the action.
// NAME: Wwise::Monitor_NotifyAction
// COMPILER: 1310

struct Args9 {
    unsigned long m_data[9];
};

struct Block4 {
    unsigned long m_data[4];
};

struct EvtInfo {
    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30(Args9* pArgs);

    unsigned char pad4[8];
    unsigned long m_uc;
    unsigned char pad10[4];
    unsigned long m_uId;
    unsigned char pad18[0x88];

    bool Get_Byte0xA0();
};

struct EvtOwner {
    unsigned char pad0[0xd0];
    unsigned long m_ud0;
};

struct EvtObj {
    unsigned char pad0[8];
    EvtInfo* m_pInfo;
    unsigned char padc[0xc];
    Block4 m_block;
    unsigned long m_u28;
    unsigned char pad2c[8];
    EvtOwner* m_pOwner;
};

extern void __cdecl Event_AllocQueueAndSignal(unsigned long u28, unsigned long ud0, Block4 blk, int nCode, Args9 args, unsigned long uc, int nZero);

static __forceinline void Dispatch(EvtObj* pObj, int nCode, Args9 args) {
    unsigned long uc = pObj->m_pInfo->m_uc;
    unsigned long ud0 = pObj->m_pOwner ? pObj->m_pOwner->m_ud0 : (unsigned long)-1;
    Event_AllocQueueAndSignal(pObj->m_u28, ud0, pObj->m_block, nCode, args, uc, 0);
}

void __stdcall Event_DispatchWithArgs(EvtObj* pObj, int nCode, char bPre) {
    Args9 args;
    args.m_data[0] = 0;

    if (bPre) {
        Dispatch(pObj, 5, args);
    }

    switch (pObj->m_pInfo->m_uId) {
    case 0x5011:
        if (!pObj->m_pInfo->Get_Byte0xA0()) {
            if (nCode != 0xd)
                return;
            nCode = 8;
        }
    case 0x4011:
        pObj->m_pInfo->V30(&args);
        break;
    case 0x50100:
        return;
    }

    Dispatch(pObj, nCode, args);
}
