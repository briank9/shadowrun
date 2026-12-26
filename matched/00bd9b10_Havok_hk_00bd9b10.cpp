// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Core] Constructor of the job queue of Havok: lock, three semaphores and the empty queues.
// NAME: hkJobQueue_ctor
typedef unsigned long DWORD;
typedef void* LPVOID;
extern "C" __declspec(dllimport) LPVOID __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex_0195b754;

struct hkMemChunkMgr {
    char pad[0x68];
    void* freeList;     // +0x68
    int freeCount;      // +0x6c
    void* AllocBucket(int bucket); // 0xa49b60
};

struct hkSubArray {
    void* data;         // +0x00
    int size;           // +0x04
    int capAndFlags;    // +0x08
    int pad0c;
    int pad10;
    void Reserve(int n); // 0xaddf40
};

struct hkInnerObj {
    void* f00;          // +0x00
    void* f04;          // +0x04
    void* f08;          // +0x08
    int f0c[20];        // +0x0c .. +0x58
};

struct hkCriticalSection {
    char pad[0x80];
    void Init(int a, int b); // 0xa4a240
};

struct hkBase_609a40 {
    char pad[0x40];
    hkBase_609a40(int x); // 0x609a40
};

struct hk_00bd9b10 : public hkBase_609a40 {
    hkInnerObj* m_inner;     // +0x40
    unsigned char m_44;      // +0x44
    unsigned char m_45;      // +0x45
    unsigned char m_46;      // +0x46
    unsigned char m_47;      // +0x47
    unsigned char m_48;      // +0x48
    unsigned char m_49;      // +0x49
    char pad4a[0x36];
    hkCriticalSection m_cs0; // +0x80
    hkCriticalSection m_cs1; // +0x100
    hkCriticalSection m_cs2; // +0x180

    hk_00bd9b10();
};

static __forceinline void* AllocBucket6() {
    hkMemChunkMgr* mgr = (hkMemChunkMgr*)TlsGetValue(g_tlsIndex_0195b754);
    void* p = mgr->freeList;
    if (p != 0) {
        mgr->freeCount -= 1;
        mgr->freeList = *(void**)p;
        return p;
    }
    return mgr->AllocBucket(6);
}

// FUNCTION: 00bd9b10
hk_00bd9b10::hk_00bd9b10() : hkBase_609a40(0) {
    m_cs0.Init(0, 1000);
    m_cs1.Init(0, 1000);
    m_cs2.Init(0, 1000);

    hkInnerObj* raw = (hkInnerObj*)AllocBucket6();
    if (raw != 0) {
        raw->f0c[0] = 0; raw->f0c[1] = 0; raw->f0c[2] = 0; raw->f0c[3] = 0;
        raw->f0c[4] = 0; raw->f0c[5] = 0; raw->f0c[6] = 0; raw->f0c[7] = 0;
        raw->f0c[8] = 0; raw->f0c[9] = 0; raw->f0c[10] = 0; raw->f0c[11] = 0;
        raw->f0c[12] = 0; raw->f0c[13] = 0; raw->f0c[14] = 0; raw->f0c[15] = 0;
        raw->f0c[16] = 0; raw->f0c[17] = 0; raw->f0c[18] = 0; raw->f0c[19] = 0;
    } else {
        raw = 0;
    }
    m_inner = raw;
    raw->f04 = 0;
    m_inner->f08 = 0;
    m_inner->f00 = 0;

    ((hkSubArray*)((char*)m_inner + 0x0c))->Reserve(0x80);
    ((hkSubArray*)((char*)m_inner + 0x20))->Reserve(0x80);
    ((hkSubArray*)((char*)m_inner + 0x34))->Reserve(0x80);
    ((hkSubArray*)((char*)m_inner + 0x48))->Reserve(0x80);

    m_45 = 0;
    m_46 = 1;
    m_44 = 2;
    m_47 = 2;
    m_48 = 1;
    m_49 = 0;
}
