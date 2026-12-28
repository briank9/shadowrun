// STATUS: MATCH
// FUNCTION: 009b4080
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads the effect of a bus from bank data: its id, whether it is switched off, and its settings.
// NAME: Wwise::Bus_ReadEffect
// COMPILER: 1310

struct GlobalState {
    unsigned char pad[0x30];
    bool m_30;
};

extern GlobalState* g_pGlobalState;

template <typename T>
inline T ReadBankData(unsigned char*& rpData, unsigned long& ruSize) {
    T val = *(T*)rpData;
    rpData += sizeof(T);
    ruSize -= sizeof(T);
    return val;
}

struct BankNode {
    void Obj_SetFlag20AndNotify(int a, bool b);
    int State_ResolveAndSetCurrent(unsigned long id, int a, unsigned char* pData, unsigned long len);

    int Stream_ParseTaggedRecord(unsigned char*& rpData, unsigned long& ruSize, int p3);
};

int BankNode::Stream_ParseTaggedRecord(unsigned char*& rpData, unsigned long& ruSize, int p3) {
    int eResult = 1;
    unsigned long count = ReadBankData<unsigned long>(rpData, ruSize);
    if (count > 0) {
        unsigned long id = ReadBankData<unsigned long>(rpData, ruSize);
        unsigned char flag = ReadBankData<unsigned char>(rpData, ruSize);
        if (id == (unsigned long)-2) {
            g_pGlobalState->m_30 = (flag != 0);
        }
        Obj_SetFlag20AndNotify(0, flag != 0);
        ReadBankData<unsigned char>(rpData, ruSize);
        unsigned long len = ReadBankData<unsigned long>(rpData, ruSize);
        if (id != (unsigned long)-1) {
            eResult = State_ResolveAndSetCurrent(id, 0, rpData, len);
        }
        rpData += len;
        ruSize -= len;
    }
    return eResult;
}
