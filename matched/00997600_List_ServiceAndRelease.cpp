// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gives up the objects a bank has created; an event stays, but its actions that belong to this bank are removed.
// NAME: Wwise::Bank_ReleaseItems
// FUNCTION: 0x00997600

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
}

extern unsigned char g_lock[0x18];

struct Pair8 {
    int a;
    int b;
};

struct SubAC {
    unsigned char pad00[0x2c];
    Pair8* m_pItems;
    Pair8* m_pEnd;

    void Process(int in_val);
    void Cleanup();
};

struct ListItem {
    virtual void V0();
    virtual void V1();
    virtual void Release();
    virtual int GetType();

    unsigned char pad04[0xa8];
    SubAC m_sub;
};

struct ServiceObj {
    unsigned char pad00[0x3c];
    ListItem** m_pItems;
    ListItem** m_pEnd;
    int m_u44;

    void List_ServiceAndRelease();
};

void ServiceObj::List_ServiceAndRelease() {
    ListItem** it = m_pItems;
    while (it != m_pEnd) {
        ListItem* pItem = *it;
        if (pItem->GetType() == 4) {
            pItem->m_sub.Process(m_u44);
            if ((pItem->m_sub.m_pEnd - pItem->m_sub.m_pItems) == 0) {
                pItem->m_sub.Cleanup();
            }
            ++it;
        } else {
            EnterCriticalSection(&g_lock);
            pItem->Release();
            LeaveCriticalSection(&g_lock);
            if ((unsigned int)(m_pEnd - m_pItems) > 1) {
                *it = *(m_pEnd - 1);
            }
            --m_pEnd;
        }
    }
}
