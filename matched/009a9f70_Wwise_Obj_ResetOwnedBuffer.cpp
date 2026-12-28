// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes a sound source play a file given by its id: frees the old data and stores id and format.
// NAME: Wwise::Source_SetFileId
namespace AK {
namespace MemoryMgr {
int Free(long in_poolId, void* in_pMemAddress);
}
}

namespace Wwise {

extern long g_poolId;
extern char g_tag;

struct OwnedObj {
    virtual void Vf0();
    virtual void Vf4();
    virtual void Vf8();
    virtual void Release(void* tag);
};

struct BufHolder {
    int m_f0;
    void* m_pBuf;
    int m_f8;
    int m_fc;
    int m_f10;
    int m_f14;
    int m_f18;
    unsigned int m_flags;
    int m_f20;
    int m_f24;

    void Obj_ResetOwnedBuffer(int a, int b, int c, int d);
};

// FUNCTION: 009a9f70
void BufHolder::Obj_ResetOwnedBuffer(int a, int b, int c, int d) {
    m_f20 = c;
    m_f24 = d;
    if (m_pBuf != 0) {
        switch (m_flags & 0x1f) {
        case 1:
            AK::MemoryMgr::Free(g_poolId, m_pBuf);
            break;
        case 2:
            static_cast<OwnedObj*>(m_pBuf)->Release(&g_tag);
            break;
        case 3:
            AK::MemoryMgr::Free(g_poolId, m_pBuf);
            break;
        default:
            break;
        }
    }
    m_f10 = 0;
    m_f14 = 0;
    m_pBuf = 0;
    m_f8 = 0;
    m_fc = a;
    m_flags = (m_flags & ~0x5eu) | 0x1;
    m_f18 = b;
}

} // namespace Wwise
