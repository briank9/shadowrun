// STATUS: MATCH
// FUNCTION: 0x00bdbf60
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// DOES: [Physics] Constructor of the table that chooses what to do with a pair of near objects by their kinds; at first all 64 places do nothing.
// NAME: hkTypedBroadPhaseDispatcher_ctor

extern char g_00ff6b58[];
extern char g_0195b754[];
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int type);
};

struct hkReferencedObject {
    void* vf;
    short m_memSizeAndFlags;
    short m_refCount;
};

struct hkNullBroadPhaseListener {
    hkReferencedObject* m_entries[64];
    hkReferencedObject* m_default;
    hkNullBroadPhaseListener();
};

hkNullBroadPhaseListener::hkNullBroadPhaseListener() {
    hkThreadMemory* tm = (hkThreadMemory*)TlsGetValue(*(DWORD*)g_0195b754);
    hkReferencedObject* p = (hkReferencedObject*)tm->allocateChunk(8, 0x1f);
    p->m_memSizeAndFlags = 8;
    p->m_refCount = 1;
    p->vf = (void*)g_00ff6b58;
    m_default = p;
    for (int i = 0; i < 64; i += 8) {
        m_entries[i + 0] = m_default;
        m_entries[i + 1] = m_default;
        m_entries[i + 2] = m_default;
        m_entries[i + 3] = m_default;
        m_entries[i + 4] = m_default;
        m_entries[i + 5] = m_default;
        m_entries[i + 6] = m_default;
        m_entries[i + 7] = m_default;
    }
}
