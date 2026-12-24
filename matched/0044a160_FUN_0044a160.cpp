// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Menus] Takes over the loaded file of a story picture and queues the creation of its texture.
// NAME: BaseVignette::OnPictureLoaded
// FUNCTION: 0044a160

extern "C" {
    void* __stdcall AllocFn(unsigned int size, void* heap); // 0x004665d0
    void* __cdecl MemCpyFn(void* dst, const void* src, unsigned int size); // 0x00989840
}

struct Key {
    unsigned int m_lo;
    unsigned int m_hi;
};

struct SrcItem {
    virtual void vf00();
    virtual const Key* GetKey(); // +0x04
    unsigned char pad04[0x0c];
    void* m_data;                // +0x10
    unsigned int pad14;
    unsigned int m_size;         // +0x18
};

struct Entry {
    unsigned int m_lo;  // +0x00
    unsigned int m_hi;  // +0x04
    unsigned int pad08;
    void* m_data;       // +0x0c
    unsigned int m_size;// +0x10
    unsigned int pad14;
}; // size 0x18

struct Owner {
    unsigned char pad00[0x88];
    Entry* m_begin; // +0x88
    Entry* m_end;   // +0x8c
};

struct ReqInner {
    unsigned char pad00[0x08];
    SrcItem* m_src; // +0x08
    unsigned int pad0c;
    Owner* m_owner; // +0x10
};

struct Req {
    ReqInner* m_inner;
    void Release(); // 0x00489100
};

struct Queue {
    void Post(void (*fn)(int), int arg); // 0x004802d0
};

struct Dispatcher {
    unsigned char pad00[0x1c];
    Queue m_queue; // +0x1c
};

struct GlobalMgr {
    unsigned char pad00[0x3c];
    Dispatcher* m_disp; // +0x3c
};

extern int g_enabled;       // 0x011e6760
extern void* g_heap;        // 0x011e18b8
extern GlobalMgr* g_mgr;    // 0x01279050
extern void __cdecl CallbackFn(int idx); // 0x0044a070

template<class T> __forceinline T J_(T x) { return x ? x : x; }
__forceinline bool operator==(const Key& a, const Key& b) { return a.m_lo == b.m_lo && a.m_hi == b.m_hi; }
int FUN_0044a160(Req* pReq) {
    if (!g_enabled) {
        pReq->Release();
        return 0;
    }
    ReqInner* pInner = pReq->m_inner;
    Owner* pOwner = pInner->m_owner;
    Entry* it = pOwner->m_begin;
    Entry* end = pOwner->m_end;
    SrcItem* pSrc = pInner->m_src;
    int idx = 0;
    for (int i = 0; it != end; ++it, ++i) { if (*(Key*)it == *pSrc->GetKey()) { idx = i; break; } }
    if (it != end) {
        unsigned int n = pSrc->m_size; void* pBuf = AllocFn(n, g_heap);
        unsigned int sz = pSrc->m_size;
        MemCpyFn(pBuf, pSrc->m_data, sz);
        it->m_data = pBuf;
        it->m_size = sz;
        g_mgr->m_disp->m_queue.Post(CallbackFn, idx);
    }
    pReq->Release();
    return 0;
}
