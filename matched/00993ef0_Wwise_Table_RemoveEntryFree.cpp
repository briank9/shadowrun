// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the curve that fits three values from a list, frees its points and tells the game parameters about it.
// NAME: Wwise::RtpcCurves_Remove
// FUNCTION: 00993ef0

namespace AK {
namespace MemoryMgr {
int __cdecl Free(long poolId, void* pMem);
}
}

extern long g_poolId;

void __cdecl Class_LockedForward(unsigned long a, unsigned long b, unsigned long c);

struct Entry {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_c;
    void* m_10;
    unsigned long m_14;
    unsigned long m_18;
};

struct Table {
    unsigned char pad0[0x28];
    Entry* m_pItems;
    Entry* m_pEnd;

    int Table_RemoveEntryFree(unsigned long p1, unsigned long p2, unsigned long p3);
};

int Table::Table_RemoveEntryFree(unsigned long p1, unsigned long p2, unsigned long p3) {
    Entry* it = m_pItems;
    Entry* pEnd = m_pEnd;
    for (; it != pEnd; ++it) {
        if (it->m_0 == p1 && it->m_c == p2 && it->m_8 == p3) {
            if (it->m_10) {
                AK::MemoryMgr::Free(g_poolId, it->m_10);
                it->m_10 = 0;
            }
            it->m_14 = 0;
            it->m_18 = 0;
            Entry* pLast = m_pEnd - 1;
            while (it < pLast) {
                *it = *(it + 1);
                ++it;
            }
            --m_pEnd;
            break;
        }
    }
    Class_LockedForward(p1, p2, p3);
    return 1;
}
