// STATUS: 17.0% hkExtendedMeshShape base + array reserve/copy; regalloc/member order differ
// FUNCTION: 00a5a430
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tlsIndex;

struct hkMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    void* allocateChunk(int nbytes, int cls);
};

struct hkExtendedMeshShape {
    char pad[0x40];
    hkExtendedMeshShape(float r, int type);
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08(const void* subpart);
    virtual void vf09(const void* subpart);
};

struct ExtMeshInfo {
    char pad0[0x8];
    int m_8;
    char padc[0x8];
    char m_14;
    char pad15[0xb];
    float m_20, m_24, m_28, m_2c;
    int m_30;
    const char* m_34;
    int m_38;
    int m_3c;
    const char* m_40;
    int m_44;
    int m_48;
    const short* m_4c;
    int m_50;
    int m_54;
    char m_58;
    char pad59[0x3];
    float m_5c;
};

struct hkStorageExtendedMeshShape : public hkExtendedMeshShape {
    char pad40[0xc];
    short* m_4c;
    int m_50;
    int m_54;
    char m_58;
    char pad59[0x7];
    int m_60, m_64, m_68;
    int m_6c, m_70, m_74;

    hkStorageExtendedMeshShape(const ExtMeshInfo& info);
};

hkStorageExtendedMeshShape::hkStorageExtendedMeshShape(const ExtMeshInfo& info)
    : hkExtendedMeshShape(info.m_5c, info.m_30) {
    m_60 = 0; m_64 = 0; m_68 = 0x80000000;
    m_6c = 0; m_70 = 0; m_74 = 0x80000000;
    *(float*)((char*)this + 0x20) = info.m_20;
    *(float*)((char*)this + 0x24) = info.m_24;
    *(float*)((char*)this + 0x28) = info.m_28;
    *(float*)((char*)this + 0x2c) = info.m_2c;
    *(int*)((char*)this + 0x8) = info.m_8;
    *((char*)this + 0x14) = info.m_14;
    for (int i = 0; i < info.m_38; ++i) {
        vf08(info.m_34 + i * 0x38);
    }
    for (int i = 0; i < info.m_44; ++i) {
        vf09(info.m_40 + i * 0x70);
    }
    int cap = m_54 & 0x3fffffff;
    if (cap < info.m_50) {
        if ((m_54 & 0x80000000) == 0) {
            hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
            mem->deallocateChunk(m_4c, cap * 2, 0x15);
        }
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
        m_4c = (short*)mem->allocateChunk(info.m_50 * 2, 0x15);
        m_54 = (m_54 & 0x40000000) | info.m_50;
    }
    m_50 = info.m_50;
    for (int i = 0; i < info.m_50; ++i) {
        m_4c[i] = info.m_4c[i];
    }
    m_58 = info.m_58;
}
