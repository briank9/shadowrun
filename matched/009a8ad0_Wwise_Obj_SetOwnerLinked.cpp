// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gives a play action another fade: signs the action off from the old one and on to the new one (second of its two fades).
// NAME: Wwise::PlayAndContinue_SetStopFade

struct Mgr {
    void Remove(void* handle, void* owner);
    void AddRef(void* handle);
    int Register(void* handle, void* owner);
    void Release(void* handle);
};

extern Mgr* g_pMgr;

struct OwnedObj {
    char pad0[0x38];
    void* m_pHandle;
    unsigned char m_bOwned1 : 1;
    unsigned char m_bOwned2 : 1;
    char pad3d[0x67];
    void* m_pOwner;

    void SetOwnerLinked(void* pHandle, unsigned char bOwned, void* pOwner);
};

// FUNCTION: 009a8ad0
void OwnedObj::SetOwnerLinked(void* pHandle, unsigned char bOwned, void* pOwner) {
    m_pOwner = pOwner;
    if (m_pHandle && pOwner) {
        g_pMgr->Remove(m_pHandle, pOwner);
    }
    m_pHandle = 0;
    m_bOwned2 = 0;
    if (pHandle) {
        g_pMgr->AddRef(pHandle);
        if (g_pMgr->Register(pHandle, m_pOwner) != 1) {
            g_pMgr->Release(pHandle);
            return;
        }
    }
    m_pHandle = pHandle;
    m_bOwned2 = bOwned;
}
