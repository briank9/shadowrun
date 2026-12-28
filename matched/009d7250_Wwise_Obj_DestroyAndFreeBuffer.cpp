// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a source for ADPCM sound from a file: frees its buffer, closes its stream and frees its memory if asked to.
// NAME: Wwise::SourceStreamADPCM_DeletingDestructor
namespace AK {
namespace MemoryMgr {
int Free(long in_poolId, void* in_pMemAddress);
}
}

extern long g_poolId;
extern void* FreeSized(void* p, unsigned int sz);

namespace Wwise {

struct Sub {
    char pad[0x20];
    ~Sub();
};

extern void* g_vtableBase;
extern void* g_vtableDerived;

struct Obj {
    void* m_vtable;
    char pad0[0x20];
    int m_f24;
    char pad1[0x30];
    Sub m_sub;
    void* m_buf;
    char pad2[0x4c];

    void Call9d60d0();
    void Call9d8140();
    void* Obj_DestroyAndFreeBuffer(unsigned int flags);
};

// FUNCTION: 009d7250
void* Obj::Obj_DestroyAndFreeBuffer(unsigned int flags) {
    m_vtable = &g_vtableDerived;
    if (m_buf) {
        AK::MemoryMgr::Free(g_poolId, m_buf);
        m_buf = 0;
    }
    m_sub.~Sub();
    m_vtable = &g_vtableBase;
    if (m_f24)
        Call9d60d0();
    Call9d8140();
    if (flags & 1)
        FreeSized(this, 0xc8);
    return this;
}

} // namespace Wwise
