// STATUS: MATCH (cl 13.10: inline ~Mid() with _ReadWriteBarrier() keeps vft stores before m_buf load)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a mixer bus: ends the lowering of other buses, frees its lists and forgets it as the main bus when it was that.
// NAME: Wwise::Bus_dtor
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
namespace AK { namespace MemoryMgr { void __cdecl Free(int poolId, void* p); } }
extern int g_pool;
extern void* g_cur;
extern int g_curFlag;
struct NodeSub {
    void Release();
};
struct Node {
    Node* next;
    int pad4;
    NodeSub sub;
};
struct List {
    Node* head;
    void FreeAllNodes_009b5110();
};
struct PoolB {
    int pad;
    void DestroyEntriesB();
};
struct BaseA {
    virtual ~BaseA();
    int pad04[6]; // 0x04..0x1b
};
struct BaseB {
    virtual void b0();
};
struct Base : BaseA, BaseB {
    char pad20[0x44]; // 0x20..0x63
    int m_f64;        // 0x64
    void* m_buf;      // 0x68
    void* m_bufEnd;   // 0x6c
    int pad70[2];     // 0x70..0x77
    virtual ~Base();
};
struct Mid : Base {
    virtual ~Mid() {
        _ReadWriteBarrier();
        if (m_buf) {
            m_bufEnd = m_buf;
            AK::MemoryMgr::Free(g_pool, m_buf);
            m_buf = 0;
            m_bufEnd = 0;
            m_f64 = 0;
        }
    }
};
struct Obj : Mid {
    PoolB m_poolB;    // 0x78
    int pad7c[7];     // 0x7c..0x97
    List m_list;      // 0x98
    virtual ~Obj();
};

// FUNCTION: 009b5ad0
Obj::~Obj() {
    for (Node* p = m_list.head; p; p = p->next) {
        p->sub.Release();
    }
    m_list.FreeAllNodes_009b5110();
    m_poolB.DestroyEntriesB();
    if (this == g_cur) {
        g_cur = 0;
        g_curFlag = 0;
    }
}
