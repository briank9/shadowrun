// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Takes over all settings of the tone generator from a block, under the lock.
// NAME: Wwise::ToneGeneratorParams_SetBlock
// FUNCTION: 0x00a0ea40

struct ReverbParams {
    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual void V10();
    virtual void LockParams();
    virtual void UnlockParams();

    unsigned char pad[0x1c - 4];
    unsigned long m_u1c;
    unsigned long m_u20;
    unsigned long m_u24;
    unsigned long m_u28;
    unsigned long m_u2c;
    unsigned char m_b30;
    unsigned long m_u34;
    unsigned long m_u38;
    unsigned long m_u3c;
    unsigned long m_u40;
    unsigned long m_u44;
    unsigned long m_u48;
    unsigned long m_u4c;
    unsigned long m_u50;
    unsigned long m_u54;
    unsigned long m_u58;
    unsigned long m_u5c;

    int Obj_CopyStateFields(void* in_pBlock, unsigned long in_uSize);
};

int ReverbParams::Obj_CopyStateFields(void* in_pBlock, unsigned long in_uSize) {
    LockParams();
    unsigned char* pData = (unsigned char*)in_pBlock;
    m_u1c = *(unsigned long*)pData; pData += 4;
    m_u20 = *(unsigned long*)pData; pData += 4;
    m_u24 = *(unsigned long*)pData; pData += 4;
    m_u28 = *(unsigned long*)pData; pData += 4;
    m_u2c = *(unsigned long*)pData; pData += 4;
    m_b30 = *(unsigned char*)pData; pData += 1;
    m_u34 = *(unsigned long*)pData; pData += 4;
    m_u38 = *(unsigned long*)pData; pData += 4;
    m_u3c = *(unsigned long*)pData; pData += 4;
    m_u40 = *(unsigned long*)pData; pData += 4;
    m_u44 = *(unsigned long*)pData; pData += 4;
    m_u48 = *(unsigned long*)pData; pData += 4;
    m_u4c = *(unsigned long*)pData; pData += 4;
    m_u50 = *(unsigned long*)pData; pData += 4;
    m_u54 = *(unsigned long*)pData; pData += 4;
    m_u58 = *(unsigned long*)pData; pData += 4;
    m_u5c = *(unsigned long*)pData; pData += 4;
    UnlockParams();
    return 1;
}
