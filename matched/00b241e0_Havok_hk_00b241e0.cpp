// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Creates the search structure for near bodies.
// NAME: hk3AxisSweep_Create
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsIdx;

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
};

inline hkThreadMemory& getThreadMemory() {
    return *(hkThreadMemory*)TlsGetValue(g_tlsIdx);
}

struct hkReferencedObject {
    void* vftable;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    static void* operator new(unsigned int sz) {
        hkReferencedObject* p = (hkReferencedObject*)getThreadMemory().allocateChunk(sz, 0x1f);
        p->m_memSizeAndFlags = (unsigned short)sz;
        return p;
    }
};

struct hk3AxisSweep : hkReferencedObject {
    int pad[42];
    hk3AxisSweep(int a, int b, int c);
};

// FUNCTION: 00b241e0
hk3AxisSweep* Create(int a, int b, int c) {
    return new hk3AxisSweep(a, b, c);
}
