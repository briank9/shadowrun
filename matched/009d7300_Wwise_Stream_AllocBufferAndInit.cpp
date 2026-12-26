// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009d7300
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gets memory for the unpacked samples (4096 bytes per channel) and starts the stream.
// NAME: Wwise::SourceStreamADPCM_Start

namespace AK { namespace MemoryMgr {
    void* Malloc(long pool, unsigned long size);
}}

extern long g_pool;

struct VObj {
    virtual void v0();
    virtual long Init();
};

struct Stream {
    int pad0[5];
    VObj* m_pVObj;
    void* m_pBuf;
    int pad1[2];
    unsigned int m_flags;

    long AllocBufferAndInit();
};

long Stream::AllocBufferAndInit() {
    if (!m_pVObj)
        return 2;
    m_pBuf = AK::MemoryMgr::Malloc(g_pool, (m_flags & 0xf) << 12);
    if (!m_pBuf)
        return 2;
    return m_pVObj->Init();
}
