// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009ccd10
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Ends and destroys the processing steps for one of the two sounds of a voice.
// NAME: Wwise::Voice_DeleteSource

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}

extern long g_poolId;

struct SlotBase {
    virtual void Vf00(unsigned int in_uFlags);
    void Audio_SetStateStopped();
};

struct Slot0 : SlotBase {
    void EnsureStateTwo();
    void ForwardCallAndFinish(void* in_pArg);
};

struct Slot1 : SlotBase {
    void FreeBufferAndReset();
};

struct Slot2 : SlotBase {
    void FreeAkBufferAndCleanup();
};

struct Slot3 : SlotBase {
    void FreeOwnedHandle();
};

struct Slot4 : SlotBase {
    void StubReturnOneB();
};

struct SlotHolder {
    Slot0* p0;
    Slot1* p1;
    Slot2* p2;
    Slot3* p3;
    Slot4* p4;
};

struct Releaser {
    int Obj_ReleaseFourSlots(SlotHolder* in_pSlots, void* in_pArg);
};

int Releaser::Obj_ReleaseFourSlots(SlotHolder* in_pSlots, void* in_pArg) {
    if (!in_pSlots) {
        return 0x1f;
    }

    if (in_pSlots->p0) {
        in_pSlots->p0->EnsureStateTwo();
        in_pSlots->p0->ForwardCallAndFinish(in_pArg);
        if (in_pSlots->p0) {
            in_pSlots->p0->Vf00(1);
        }
        AK::MemoryMgr::Free(g_poolId, in_pSlots->p0);
        in_pSlots->p0 = 0;
    }

    if (in_pSlots->p1) {
        in_pSlots->p1->Audio_SetStateStopped();
        in_pSlots->p1->FreeBufferAndReset();
        if (in_pSlots->p1) {
            in_pSlots->p1->Vf00(1);
        }
        AK::MemoryMgr::Free(g_poolId, in_pSlots->p1);
        in_pSlots->p1 = 0;
    }

    if (in_pSlots->p2) {
        in_pSlots->p2->Audio_SetStateStopped();
        in_pSlots->p2->FreeAkBufferAndCleanup();
        if (in_pSlots->p2) {
            in_pSlots->p2->Vf00(1);
        }
        AK::MemoryMgr::Free(g_poolId, in_pSlots->p2);
        in_pSlots->p2 = 0;
    }

    if (in_pSlots->p3) {
        in_pSlots->p3->Audio_SetStateStopped();
        in_pSlots->p3->FreeOwnedHandle();
        if (in_pSlots->p3) {
            in_pSlots->p3->Vf00(1);
        }
        AK::MemoryMgr::Free(g_poolId, in_pSlots->p3);
        in_pSlots->p3 = 0;
    }

    if (in_pSlots->p4) {
        in_pSlots->p4->Audio_SetStateStopped();
        in_pSlots->p4->StubReturnOneB();
        if (in_pSlots->p4) {
            in_pSlots->p4->Vf00(1);
        }
        AK::MemoryMgr::Free(g_poolId, in_pSlots->p4);
        in_pSlots->p4 = 0;
    }

    return 1;
}
