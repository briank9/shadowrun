// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009d30a0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Ends the effect step of a voice and destroys its effect.
// NAME: Wwise::FxNode_Term

namespace AK { namespace MemoryMgr {
    long Free(long pool, void* p);
}}

extern long g_pool;

struct Sub {
    virtual void Destroy(int flag);
};

struct Handle {
    int f0;
    Sub sub;
};

struct Obj {
    int pad[5];
    Handle* m_pHandle;

    void SoundSlot_Release();
    long Obj_FreeOwnedHandle();
};

long Obj::Obj_FreeOwnedHandle() {
    SoundSlot_Release();
    if (m_pHandle) {
        m_pHandle->sub.Destroy(1);
        AK::MemoryMgr::Free(g_pool, m_pHandle);
        m_pHandle = 0;
    }
    return 1;
}
