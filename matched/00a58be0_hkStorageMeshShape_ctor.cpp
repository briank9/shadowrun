// STATUS: 21.9% hkMeshShape base + array reserve/copy; regalloc/member order differ
// FUNCTION: 00a58be0
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tlsIndex;

struct hkMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    void* allocateChunk(int nbytes, int cls);
};

struct hkMeshShape {
    char pad[0x40];
    hkMeshShape(float r, int type);
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08(const void* subpart);
};

struct MeshShapeInfo {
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
    const short* m_40;
    int m_44;
    int m_48;
    char m_4c;
    char pad4d[0x3];
    float m_50;
};

struct hkStorageMeshShape : public hkMeshShape {
    short* m_40;
    int m_44;
    int m_48;
    char m_4c;
    char pad4d[0x13];
    int m_60;
    int m_64;
    int m_68;

    hkStorageMeshShape(const MeshShapeInfo& info);
};

hkStorageMeshShape::hkStorageMeshShape(const MeshShapeInfo& info)
    : hkMeshShape(info.m_50, info.m_30) {
    m_68 = 0x80000000;
    m_60 = 0;
    m_64 = 0;
    *(float*)((char*)this + 0x20) = info.m_20;
    *(float*)((char*)this + 0x24) = info.m_24;
    *(float*)((char*)this + 0x28) = info.m_28;
    *(float*)((char*)this + 0x2c) = info.m_2c;
    *(int*)((char*)this + 0x8) = info.m_8;
    *((char*)this + 0x14) = info.m_14;
    for (int i = 0; i < info.m_38; ++i) {
        vf08(info.m_34 + i * 0x34);
    }
    int cap = m_48 & 0x3fffffff;
    if (cap < info.m_44) {
        if ((m_48 & 0x80000000) == 0) {
            hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
            mem->deallocateChunk(m_40, cap * 2, 0x15);
        }
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
        m_40 = (short*)mem->allocateChunk(info.m_44 * 2, 0x15);
        m_48 = (m_48 & 0x40000000) | info.m_44;
    }
    m_44 = info.m_44;
    for (int i = 0; i < info.m_44; ++i) {
        m_40[i] = info.m_40[i];
    }
    m_4c = info.m_4c;
}
