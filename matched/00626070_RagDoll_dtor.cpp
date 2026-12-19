// FUNCTION: 0x00626070
// STATUS: 20.9% (RagDoll dtor partial)
// FLAGS: /O2 /Gy /EHsc

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkMemoryTlsIndex;
extern void* g_gameHeap;
extern void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void __cdecl ReleaseOwnedPtr8(void* p);

struct hkTempAlloc {
    char pad0[0x34];
    int m_limit;
    char pad1[0x28];
    void* m_head;
    int m_count;
    void growPool(int cls, int flags);
};

struct hkRefObj {
    virtual void dtor(int flags);
    unsigned short m_size;
    signed short m_ref;
    inline void removeReference() {
        if (m_size != 0 && --m_ref == 0) {
            dtor(1);
        }
    }
};

struct ChildElem {
    virtual void dtor(int flags);
    char pad[0x0c];
    void* m_ptr; // 0x10
};

struct SkelInfo {
    char pad[0x10];
    int m_count;
};

struct RigObj : public hkRefObj {
    ChildElem** m_elems; // 0x08
    char pad[0x14];
    SkelInfo* m_skel;    // 0x20
};

struct PoolObj {
    void destroy();
};

struct SubBuf {
    void releaseThree();
};

struct RefHolder {
    void release();
};

struct RagDollBase {
    ~RagDollBase();
};

struct RagDoll : public RagDollBase {
    void* m_vt;              // 0x00
    char pad0[0x14];
    hkRefObj* m_ref18;       // 0x18
    RigObj* m_rig;           // 0x1c
    char pad1[0x10];
    PoolObj* m_pool30;       // 0x30
    SubBuf* m_buf34;         // 0x34
    SubBuf* m_buf38;         // 0x38
    SubBuf* m_buf3c;         // 0x3c
    char pad2[0x50];
    RefHolder* m_h90;        // 0x90
    RefHolder* m_h94;        // 0x94
    hkRefObj* m_ref98;       // 0x98
    hkRefObj* m_ref9c;       // 0x9c
    char pad3[0x3c];
    void* m_pdc;             // 0xdc
    int pad_e0;
    void* m_pe4;             // 0xe4
    int pad_e8;
    void* m_pec;             // 0xec
    int pad_f0;
    void* m_pf4;             // 0xf4
    int pad_f8;
    void* m_pfc;             // 0xfc
    int pad_100;
    void* m_p104;            // 0x104

    ~RagDoll();
};

extern void* g_ragDollVft;

RagDoll::~RagDoll() {
    m_vt = &g_ragDollVft;
    if (m_pool30) {
        m_pool30->destroy();
        hkTempAlloc* mem = (hkTempAlloc*)TlsGetValue(g_hkMemoryTlsIndex);
        if (mem->m_count >= mem->m_limit) mem->growPool(5, 0);
        mem->m_count++;
        *(void**)m_pool30 = mem->m_head;
        mem->m_head = m_pool30;
    }
    if (m_rig) {
        for (int i = 0; i < m_rig->m_skel->m_count; i++) {
            ChildElem* e = m_rig->m_elems[i];
            ReleaseOwnedPtr8(e->m_ptr);
            e->dtor(0);
        }
        m_rig->removeReference();
    }
    if (m_ref18) m_ref18->removeReference();
    ReleaseOwnedPtr8(m_ref98);
    ReleaseOwnedPtr8(m_ref9c);
    m_h90->release();
    m_ref98->removeReference();
    m_h94->release();
    m_ref9c->removeReference();
    if (m_buf34) { m_buf34->releaseThree(); Mem_FreeOrRelease(m_buf34, g_gameHeap); }
    if (m_buf3c) { m_buf3c->releaseThree(); Mem_FreeOrRelease(m_buf3c, g_gameHeap); }
    if (m_buf38) { m_buf38->releaseThree(); Mem_FreeOrRelease(m_buf38, g_gameHeap); }
    if (m_p104) Mem_FreeOrRelease(m_p104, g_gameHeap);
    if (m_pfc) Mem_FreeOrRelease(m_pfc, g_gameHeap);
    if (m_pf4) Mem_FreeOrRelease(m_pf4, g_gameHeap);
    if (m_pec) Mem_FreeOrRelease(m_pec, g_gameHeap);
    if (m_pe4) Mem_FreeOrRelease(m_pe4, g_gameHeap);
    if (m_pdc) Mem_FreeOrRelease(m_pdc, g_gameHeap);
}
