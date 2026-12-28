// STATUS: MATCH
// FUNCTION: 009a0020
// FLAGS: /O2 /Gy
// DOES: [Audio] Moves all fades of a list on to the given time by their state (start, pause, resume, run) and destroys the finished ones.
// NAME: Wwise::TransitionMgr_UpdateList
// COMPILER: 1310

namespace AK {
namespace MemoryMgr {
    long __cdecl Free(long in_poolId, void* in_pvMemAddress);
}
}

struct TimedEntry {
    virtual ~TimedEntry();
    void operator delete(void*) {}

    void Obj_FreeBufferAndReset();
    bool Anim_UpdateFraction(unsigned long uTime);

    unsigned char pad4[0x14];
    float m_fElapsed;
    unsigned char pad1c[0x8];
    unsigned long m_uLastTime;
    unsigned char pad28[0xc];
    int m_eState;
    unsigned char pad38[2];
    unsigned char m_bFlag3a;
};

struct EntryList {
    unsigned long m_0;
    TimedEntry** m_pFirst;
    TimedEntry** m_pLast;

    void EraseSwap(TimedEntry** it) {
        if ((unsigned long)(m_pLast - m_pFirst) > 1) {
            *it = *(m_pLast - 1);
        }
        --m_pLast;
    }
};

struct SoundMgr {
    unsigned char pad0[0x20];
    long m_poolId;

    void Sound_UpdateTimedEntries(unsigned long uTime, EntryList* pList);
};

void SoundMgr::Sound_UpdateTimedEntries(unsigned long uTime, EntryList* pList) {
    TimedEntry** it = pList->m_pFirst;
    while (it != pList->m_pLast) {
        TimedEntry* pEntry = *it;
        if (pEntry->m_eState == 6) {
            pEntry->Obj_FreeBufferAndReset();
            delete pEntry;
            AK::MemoryMgr::Free(m_poolId, pEntry);
            pList->EraseSwap(it);
        } else {
            switch (pEntry->m_eState) {
            case 2:
                pEntry->m_uLastTime = uTime;
                pEntry->m_eState = 3;
                break;
            case 4:
                pEntry->m_fElapsed += (float)(uTime - pEntry->m_uLastTime);
                pEntry->m_eState = 1;
                break;
            }
            if (pEntry->m_eState == 1 && pEntry->Anim_UpdateFraction(uTime)) {
                if (pEntry->m_bFlag3a) {
                    pEntry->m_eState = 5;
                } else {
                    pEntry->Obj_FreeBufferAndReset();
                    pList->EraseSwap(it);
                    delete pEntry;
                    AK::MemoryMgr::Free(m_poolId, pEntry);
                    continue;
                }
            }
            ++it;
        }
    }
}
