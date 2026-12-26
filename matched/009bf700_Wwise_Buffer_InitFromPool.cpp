// STATUS: MATCH (169/169B); caching `unsigned short idx = p6->idx;` and declaring static __declspec(noinline) PickIndex_() matches all 169 bytes
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets up the choice between several movement paths, in order or at random; can go on with the state of an earlier use.
// NAME: Wwise::PathList_Init
// FUNCTION: 0x009bf700

namespace AK {
    namespace MemoryMgr {
        void* Malloc(int pool, unsigned int sz);
    }
}
extern int g_poolId;

struct PoolDesc {
    unsigned short idx;
    unsigned short pad;
    void* ptr;
};

struct Buf {
    int pad0;
    int m_inited;
    int m_p1;
    void* m_data;
    int m_cur;
    unsigned short m_idx;
    unsigned short m_size;
    int pad1;
    unsigned int m_flags;
    unsigned char pad2;
    unsigned char m_p4;
    unsigned char m_p5;

    void ZeroFill();
    static __declspec(noinline) void PickIndex_();
    int Buffer_InitFromPool(int p1, unsigned int p2, unsigned int p3, unsigned char p4, unsigned char p5, PoolDesc* p6);
};

int Buf::Buffer_InitFromPool(int p1, unsigned int p2, unsigned int p3, unsigned char p4, unsigned char p5, PoolDesc* p6) {
    int res = 2;
    if (m_inited == 0) {
        m_p4 = p4;
        m_p1 = p1;
        m_size = (unsigned short)p2;
        m_flags = p3;
        m_p5 = p5;
        if (p6->ptr != 0) {
            m_data = p6->ptr;
            unsigned short idx = p6->idx;
            m_idx = idx;
            m_cur = p1 + (unsigned int)idx * 8;
            return 1;
        }
        m_idx = 0;
        m_cur = p1;
        m_data = AK::MemoryMgr::Malloc(g_poolId, p2);
        if (!m_data)
            return 2;
        ZeroFill();
        if (p3 & 1) {
            PickIndex_();
        }
        res = 1;
    }
    return res;
}
