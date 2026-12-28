// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Turns off the own positioning of a sound object: gives up its path and frees the settings.
// NAME: Wwise::Node_FreePositioning
namespace AK {
namespace MemoryMgr {
int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}
extern long g_poolId;

struct Owned {
    virtual ~Owned();
    void Term();
};

struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void vf50(bool bHasOwned);
    char pad_4[0x78];
    Owned* m_pOwned;
    char pad_80[0x8];
    unsigned char m_flags;
    void ReleaseOwnedBufferFreeOwned();
};

// FUNCTION: 009b6390
void Obj::ReleaseOwnedBufferFreeOwned() {
    m_flags &= ~1;
    vf50(m_pOwned != 0);
    if (m_pOwned) {
        m_pOwned->Term();
        if (m_pOwned) delete m_pOwned;
        AK::MemoryMgr::Free(g_poolId, m_pOwned);
        m_pOwned = 0;
    }
}
