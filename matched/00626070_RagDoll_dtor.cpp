// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS /MD
// DOES: [Physics] Ragdoll destructor: frees the owned Havok objects (ragdoll, its bodies, constraint and phantom references, file container) and the parameter arrays.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkMemoryTlsIndex;                  // 0x0195b754
extern void* g_gameHeap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw(); // 0x466680
void __cdecl ReleaseOwnedPtr8(void* p);                   // 0x62e010

struct hkThreadMemory {
    char pad0[0x34];
    int m_limit;                    // 0x34
    char pad38[0x28];
    void* m_head;                   // 0x60
    int m_count;                    // 0x64
    void growPool(int row, int n);  // 0xa49bd0
    __forceinline void Free(void* p) {
        if (m_count >= m_limit) growPool(5, 0);
        m_count++;
        *(void**)p = m_head;
        m_head = p;
    }
};

struct hkRefObj {
    virtual ~hkRefObj();
    unsigned short m_size;
    short m_ref;
    __forceinline void removeReference() {
        if (m_size != 0) {
            --m_ref;
            if (m_ref == 0) delete this;
        }
    }
};

struct RagdollBody {
    virtual ~RagdollBody();
    char pad4[0x0c];
    void* m_ptr;                    // 0x10
};
struct Skeleton { char pad0[0x10]; int m_count; };
struct RagdollInstance : hkRefObj {
    RagdollBody** m_bodies;         // 0x08
    char pad0c[0x14];
    Skeleton* m_skel;               // 0x20
};
struct PoolObj {
    ~PoolObj();                     // 0xb44650
    void operator delete(void* p) { ((hkThreadMemory*)TlsGetValue(g_hkMemoryTlsIndex))->Free(p); }
};
struct SubBuf {
    ~SubBuf();                      // 0x620710
    void operator delete(void* p) { Mem_FreeOrRelease(p, g_gameHeap); }
};
struct Phantom : hkRefObj { };
struct World1 { void removeFromWorld(); };   // 0xac1820
struct Buf { void* p; int n; ~Buf() { if (p) Mem_FreeOrRelease(p, g_gameHeap); } };

struct GlueBase { virtual ~GlueBase(); char pad04[0x14]; };   // 0x46dee0

struct RagDoll : GlueBase {
    hkRefObj* m_container;          // 0x18
    RagdollInstance* m_ragdoll;     // 0x1c
    char pad20[0x10];
    PoolObj* m_pool;                // 0x30
    SubBuf* m_buf34;
    SubBuf* m_buf38;
    SubBuf* m_buf3c;
    char pad40[0x50];
    World1* m_h90;
    World1* m_h94;
    hkRefObj* m_ref98;
    hkRefObj* m_ref9c;
    char pada0[0x3c];
    Buf m_dc, m_e4, m_ec, m_f4, m_fc, m_104;
    virtual ~RagDoll();
};

// FUNCTION: 0x00626070
RagDoll::~RagDoll() {
    delete m_pool;
    if (m_ragdoll) {
        for (int i = 0; i < m_ragdoll->m_skel->m_count; ++i) {
            RagdollBody* b = m_ragdoll->m_bodies[i];
            void* q = b->m_ptr; ReleaseOwnedPtr8(q);
            b->~RagdollBody();
        }
        m_ragdoll->removeReference();
    }
    if (m_container) m_container->removeReference();
    ReleaseOwnedPtr8(m_ref98);
    ReleaseOwnedPtr8(m_ref9c);
    m_h90->removeFromWorld();
    m_ref98->removeReference();
    m_h94->removeFromWorld();
    m_ref9c->removeReference();
    delete m_buf34;
    delete m_buf3c;
    delete m_buf38;
}
