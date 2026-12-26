// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x0099ffb0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes a listener off a running fade; without listeners the fade is marked as finished.
// NAME: Wwise::TransitionMgr_RemoveTransitionUser

struct AkArray {
    unsigned int* m_pItems;
    unsigned int* m_pEnd;

    __forceinline void EraseSwap(unsigned int* it) {
        if ((unsigned int)(m_pEnd - m_pItems) > 1) {
            *it = *(m_pEnd - 1);
        }
        --m_pEnd;
    }
};

struct Obj {
    char pad[0x2c];
    AkArray m_arr;
    int m_state34;
    unsigned char m_b38;
    unsigned char m_uCount39;
    unsigned char m_bFlag3a;
};

int __stdcall List_RemoveValueAndUpdate(Obj* pObj, unsigned int val) {
    int res = 0x1d;
    for (unsigned int* it = pObj->m_arr.m_pItems; it != pObj->m_arr.m_pEnd; ++it) {
        if (*it == val) {
            res = 1;
            pObj->m_arr.EraseSwap(it);
            --pObj->m_uCount39;
            if (!pObj->m_bFlag3a && pObj->m_uCount39 == 0) {
                pObj->m_state34 = 6;
            }
            break;
        }
    }
    return res;
}
