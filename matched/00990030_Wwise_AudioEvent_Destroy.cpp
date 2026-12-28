// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a waiting action: tells the monitor, takes it off its action object, gives up its playing id and frees the memory.
// NAME: Wwise::AudioMgr_DestroyPendingAction_00990030
namespace AK {
namespace MemoryMgr {
int Free(long in_poolId, void* in_pMemAddress);
}
}

namespace Wwise {

extern long g_poolId_1106dd8;

struct S16 {
    int d[4];
};

struct TargetObj {
    unsigned char m_pad[0xd0];
    int m_fd0;
};

struct Owner {
    virtual void v00();
    virtual void v04();
    virtual void Release();            // 0x08
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void RemoveEvent(void* p); // 0x1c

    int m_pad04[2];                    // 0x04..0x0b
    int m_fc;                          // 0x0c
};

struct Sub04 {
    virtual void DeletingDtor(int flag); // 0x00
};

struct Mgr95ae54 {
    void ReleaseHandle(int h);
};

extern Mgr95ae54* g_pMgr95ae54;

void NotifyEvent(int h, int ownerId, int targetId, S16 s16);

struct AudioEvent {
    int m_f00;            // 0x00
    Sub04 m_sub04;        // 0x04
    Owner* m_pOwner;      // 0x08
    int m_pad0c[3];       // 0x0c..0x17
    S16 m_s16;            // 0x18
    int m_f28;            // 0x28
    int m_pad2c[2];       // 0x2c..0x33
    TargetObj* m_pTarget; // 0x34
};

// FUNCTION: 00990030
void __stdcall AudioEvent_Destroy(AudioEvent* in_pEvt) {
    int targetId = in_pEvt->m_pTarget ? in_pEvt->m_pTarget->m_fd0 : -1;
    NotifyEvent(in_pEvt->m_f28, in_pEvt->m_pOwner->m_fc, targetId, in_pEvt->m_s16);
    in_pEvt->m_pOwner->RemoveEvent(in_pEvt);
    if (in_pEvt->m_f28) {
        g_pMgr95ae54->ReleaseHandle(in_pEvt->m_f28);
    }
    in_pEvt->m_pOwner->Release();
    in_pEvt->m_sub04.DeletingDtor(1);
    AK::MemoryMgr::Free(g_poolId_1106dd8, in_pEvt);
}

} // namespace Wwise
