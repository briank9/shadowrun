// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Lets an action reach the effect of a bus: stop, or bring back, the delayed sounds of the main bus or of another one, then passes the action on to the children.
// NAME: Wwise::Bus_ExecuteEffectAction
// FUNCTION: 0x009b3c90

void __cdecl PauseMaster(unsigned long);
void __cdecl PauseBus(unsigned long, unsigned long);
void __cdecl ResumeMaster(unsigned long);
void __cdecl ResumeBus(unsigned long, unsigned long);

struct ActionParams {
    unsigned long m_type;
    unsigned long m_u4;
    unsigned char m_b8;
    unsigned char pad[7];
    unsigned long m_u10;
};

struct ChildNode {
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
    virtual void ExecuteAction(ActionParams*);
};

struct ChildEntry {
    unsigned long key;
    ChildNode* pChild;
};

struct BusObj;
extern BusObj* g_pMasterBus;

struct BusObj {
    unsigned char pad0[0xc];
    unsigned long m_id;
    unsigned char pad1[0x48 - 0x10];
    unsigned long m_u48;
    unsigned char pad2[0x68 - 0x4c];
    ChildEntry* m_pBegin;
    ChildEntry* m_pEnd;

    void Audio_DispatchBankCallback(ActionParams* io_pParams);
};

void BusObj::Audio_DispatchBankCallback(ActionParams* io_pParams) {
    io_pParams->m_b8 = 1;
    if (io_pParams->m_type == 0 && m_u48 != 0xFFFFFFFF) {
        if (this == g_pMasterBus) {
            PauseMaster(io_pParams->m_u10);
        } else {
            PauseBus(m_id, io_pParams->m_u10);
        }
        return;
    }
    if (io_pParams->m_type == 3 && m_u48 != 0xFFFFFFFF) {
        if (this == g_pMasterBus) {
            ResumeMaster(io_pParams->m_u10);
        } else {
            ResumeBus(m_id, io_pParams->m_u10);
        }
        return;
    }
    for (ChildEntry* it = m_pBegin; it != m_pEnd; ++it) {
        it->pChild->ExecuteAction(io_pParams);
    }
}
