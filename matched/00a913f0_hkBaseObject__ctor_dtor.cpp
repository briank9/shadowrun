// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Destroys the table of collision agents: gives back all contact manager factories and frees its lists.
// NAME: hkCollisionDispatcher_dtor
// FUNCTION: 00a913f0 ??1hkObj@@UAE@XZ
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_hkThreadMemoryTls;

struct hkThreadMemory {
    static inline hkThreadMemory* getInstance() {
        return (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
    }
    void deallocateChunk(void* p, unsigned int size, int classId);
};

struct Ref {
    virtual void deletingDtor(int flag);
    unsigned short m_memSize;
    short m_refCount;
    void removeReference() {
        if (m_memSize != 0) {
            if (--m_refCount == 0) deletingDtor(1);
        }
    }
};

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkObj : hkBaseObject {
    int pad04[2];
    Ref* m_cells[8][8];
    unsigned char pad10c[0x1ce4 - 0x10c];
    void* m_arrData;
    int m_arrSize;
    int m_arrCap;
    void cleanup();
    virtual ~hkObj();
};

hkObj::~hkObj() {
    cleanup();
    for (int i = 0; i < 8; ++i) {
        for (int j = 0; j < 8; ++j) {
            Ref* r = m_cells[i][j];
            if (r) r->removeReference();
        }
    }
    if ((m_arrCap & 0x80000000) == 0) {
        unsigned int n = m_arrCap & 0x3fffffff;
        hkThreadMemory::getInstance()->deallocateChunk(m_arrData, n * 8, 0x15);
    }
}
