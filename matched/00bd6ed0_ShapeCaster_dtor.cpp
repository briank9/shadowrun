// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Destructor of an object that sweeps a shape through the world: lets go of the phantom and frees the matrix.
extern "C" unsigned long g_tlsIndex;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

struct hkMem {
    char pad00[0x34];
    int m_maxBlocks;
    char pad38[0x28];
    void** m_freeList;
    int m_freeCount;

    void grow(int idx, int flag);
    void freeBlock(void** p) {
        if (m_freeCount >= m_maxBlocks) {
            grow(5, 0);
        }
        ++m_freeCount;
        *p = m_freeList;
        m_freeList = p;
    }
};

struct RefObj {
    void release();
};

struct hkCdBodyPairCollector {
    ~hkCdBodyPairCollector();
};

struct ShapeCaster {
    virtual ~ShapeCaster();
    hkCdBodyPairCollector m_base;
    char pad08[0x110];
    RefObj* m_ref;
    void** m_block;
};

// FUNCTION: 00bd6ed0
ShapeCaster::~ShapeCaster() {
    m_ref->release();
    void** blk = m_block;
    hkMem* mem = (hkMem*)TlsGetValue(g_tlsIndex);
    mem->freeBlock(blk);
}
