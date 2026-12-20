// TARGET: 0x009bb160
// FUNCTION: 0x009bb160
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::Net_DeserializeMessageHeader

struct IRef {
    virtual void m00() = 0;
    virtual void m04() = 0;
    virtual void Release() = 0; // 0x08
    virtual void m0c() = 0;
    virtual void m10() = 0;
    virtual void m14() = 0;
    virtual void m18() = 0;
    virtual void m1c() = 0;
    virtual void m20() = 0;
    virtual void m24() = 0;
    virtual void m28() = 0;
    virtual void m2c() = 0;
    virtual void m30() = 0;
    virtual void m34() = 0;
    virtual void m38() = 0;
    virtual void m3c() = 0;
    virtual void m40() = 0;
    virtual void m44() = 0;
    virtual void m48() = 0;
    virtual void m4c() = 0;
    virtual void m50() = 0;
    virtual void m54() = 0;
    virtual int SetTarget(int t) = 0; // 0x58
};

IRef* HashTable_FindAndRef(int id);

struct NetMsg {
    virtual int DeserializeBase(unsigned char** ppData, int* pSize, char flag) = 0; // 0x110 (placeholder)
    int pad04[2];
    int m_target; // 0x0c

    void Net_DeserializeMessageHeader(unsigned char** ppData, int* pSize, char flag);
};

void NetMsg::Net_DeserializeMessageHeader(unsigned char** ppData, int* pSize, char flag) {
    if (DeserializeBase(ppData, pSize, flag) == 1 && flag == 0) {
        int id0 = *(int*)(*ppData);
        *ppData += 4;
        *pSize -= 4;
        if (id0 != 0) {
            IRef* obj = HashTable_FindAndRef(id0);
            if (obj) {
                if (obj->SetTarget(m_target) != 1) return;
                obj->Release();
            }
        }
        int id1 = *(int*)(*ppData);
        *ppData += 4;
        *pSize -= 4;
        if (id1 != -1) {
            IRef* obj = HashTable_FindAndRef(id1);
            if (obj) {
                if (obj->SetTarget(m_target) != 1) return;
                obj->Release();
            }
        }
        unsigned char b0 = **ppData; (*ppData)++; (*pSize)--;
        char b1 = (char)**ppData; (*ppData)++; (*pSize)--;
        char b2 = (char)**ppData; (*ppData)++; (*pSize)--;
        unsigned char b3 = **ppData; (*ppData)++; (*pSize)--;
        (void)b0; (void)b1; (void)b2; (void)b3;
    }
}
