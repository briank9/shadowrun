// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Enters an object as a listener of a switch group, either at the group itself when it follows a game parameter or in the general list.
// NAME: Wwise::RTPCMgr_RegisterSwitchListener
// FUNCTION: 009a51b0

struct CRITICAL_SECTION {
    void* pad[6];
};

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);
}

struct Pair {
    int first;
    int second;
};

struct InnerList {
    int Remove(int a1);
};

struct Node {
    Node* pNext;
    int m_id_04;
    int pad08[4];
    InnerList m_list_18;
};

struct PairList {
    int RemovePair(Pair* pPair);
};

struct AudioObj {
    int pad00[0x4b];
    PairList m_pairList_12c;
    int pad130[7];
    Node* m_pFirst_14c;
    int pad150[15];
    CRITICAL_SECTION m_cs_18c;

    void OnRemove(int a1);
    int Audio_RemoveEntryByPair(int a1, int a2, bool in_bFlag);
};

int AudioObj::Audio_RemoveEntryByPair(int a1, int a2, bool in_bFlag) {
    EnterCriticalSection(&m_cs_18c);
    if (!in_bFlag) {
        for (Node* p = m_pFirst_14c; p; p = p->pNext) {
            if (p->m_id_04 == a2) {
                int res = p->m_list_18.Remove(a1) ? 1 : 2;
                LeaveCriticalSection(&m_cs_18c);
                return res;
            }
        }
    }
    int res = 0x1f;
    if (a1) {
        OnRemove(a1);
        Pair pr;
        pr.first = a1;
        pr.second = a2;
        res = m_pairList_12c.RemovePair(&pr) ? 1 : 2;
    }
    LeaveCriticalSection(&m_cs_18c);
    return res;
}
