// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009f6470
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Takes over all values of the equalizer from a data block, under the lock, and marks all three bands as changed.
// NAME: Wwise::EQParams_SetBlock

struct RecordObj {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0c();
    virtual void Vf10();
    virtual void Vf14();
    virtual void Vf18();

    unsigned int pad04[6];
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    unsigned char m_2c;
    unsigned char pad2d[3];
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    unsigned char m_40;
    unsigned char pad41[3];
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    unsigned char m_54;
    unsigned char pad55[3];
    int m_58;
    unsigned char m_5c;
    unsigned char m_5d;
    unsigned char m_5e;

    int CopyRecordFields(void* pData, unsigned int uSize);
};

int RecordObj::CopyRecordFields(void* pData, unsigned int uSize) {
    Vf14();
    unsigned char* p = (unsigned char*)pData;
    m_1c = *(int*)p; p += 4;
    m_20 = *(int*)p; p += 4;
    m_24 = *(int*)p; p += 4;
    m_28 = *(int*)p; p += 4;
    m_2c = *(unsigned char*)p; p += 1;
    m_30 = *(int*)p; p += 4;
    m_34 = *(int*)p; p += 4;
    m_38 = *(int*)p; p += 4;
    m_3c = *(int*)p; p += 4;
    m_40 = *(unsigned char*)p; p += 1;
    m_44 = *(int*)p; p += 4;
    m_48 = *(int*)p; p += 4;
    m_4c = *(int*)p; p += 4;
    m_50 = *(int*)p; p += 4;
    m_54 = *(unsigned char*)p; p += 1;
    m_58 = *(int*)p; p += 4;
    m_5c = 1;
    m_5d = 1;
    m_5e = 1;
    Vf18();
    return 1;
}
