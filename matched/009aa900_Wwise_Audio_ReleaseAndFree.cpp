// STATUS: MATCH (cl 13.10 + inlined inner Enter/LeaveCriticalSection on g_mgr+4)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Counts one user less for a sound object; the last one takes it out of the table, tells parent and mixer bus and frees it.
// NAME: Wwise::Node_Release
// FUNCTION: 0x009aa900

struct CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);

namespace AK {
    namespace MemoryMgr {
        int Free(int pool, void* ptr);
    }
}
extern int g_poolId;

struct Registry {
    void RemoveById(int id);
};

struct GlobalMgr {
    int pad0;
    char cs[0x18];
    Registry m_reg;
};
extern GlobalMgr* g_mgr;

struct Listener {
    virtual void v0() = 0;
    virtual void v4() = 0;
    virtual void v8() = 0;
    virtual void vc() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual void v18() = 0;
    virtual void v1c() = 0;
    virtual void v20() = 0;
    virtual void v24() = 0;
    virtual void v28() = 0;
    virtual void v2c() = 0;
    virtual void v30() = 0;
    virtual void v34() = 0;
    virtual void v38() = 0;
    virtual void v3c() = 0;
    virtual void v40() = 0;
    virtual void v44() = 0;
    virtual void v48() = 0;
    virtual void v4c() = 0;
    virtual void v50() = 0;
    virtual void v54() = 0;
    virtual void v58() = 0;
    virtual void OnRemove(int id) = 0;
};

struct Audio {
    int m_ref;
    int m_pad;
    int m_id;
    Listener* m_l1;
    Listener* m_l2;
    virtual ~Audio();
    int Audio_ReleaseAndFree();
};

int Audio::Audio_ReleaseAndFree() {
    CRITICAL_SECTION* cs1 = (CRITICAL_SECTION*)((char*)g_mgr + 4);
    EnterCriticalSection(cs1);
    int r = --m_ref;
    if (r == 0) {
        CRITICAL_SECTION* cs2 = (CRITICAL_SECTION*)((char*)g_mgr + 4);
        int id = m_id;
        EnterCriticalSection(cs2);
        ((Registry*)((char*)cs2 + 0x18))->RemoveById(id);
        LeaveCriticalSection(cs2);
        if (m_l1) m_l1->OnRemove(m_id);
        if (m_l2) m_l2->OnRemove(m_id);
        delete this;
        AK::MemoryMgr::Free(g_poolId, this);
    }
    LeaveCriticalSection(cs1);
    return r;
}
