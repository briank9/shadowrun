// FUNCTION: 0x00b53840
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned long DWORD;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_hkMemoryTlsSlot;

struct hkMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
};

struct hkRefObj {
    void removeReference();
};

struct Elem50 {
    hkRefObj* m_obj;
    char m_pad[0x4c];
};

struct hkBaseObject {
    virtual ~hkBaseObject() {}
    int m_pad4;
};

struct hkSerializedDisplayRbTransforms : public hkBaseObject {
    Elem50* m_data;
    int m_size;
    int m_capacityAndFlags;
    virtual ~hkSerializedDisplayRbTransforms();
};

hkSerializedDisplayRbTransforms::~hkSerializedDisplayRbTransforms() {
    for (int i = 0; i < m_size; ++i) {
        m_data[i].m_obj->removeReference();
    }
    if (m_capacityAndFlags >= 0) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_hkMemoryTlsSlot);
        mem->deallocateChunk(m_data, (m_capacityAndFlags & 0x3fffffff) * sizeof(Elem50), 0x15);
    }
}
