// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes the next order from the queue of the loading thread and loads or unloads the sound bank, with care for orders that were cancelled meanwhile; then tells the program the result.
// NAME: Wwise::BankMgr_ExecuteCommand

typedef void* LPCRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection);

struct CRITICAL_SECTION_DATA {
    unsigned char data[0x18];
};

struct AkBankQueueItem {
    unsigned long uBankId;
    unsigned long u1;
    unsigned long u2;
    unsigned long u3;
    int eType;
    unsigned long u5;
    unsigned long u6;
    unsigned long u7;
};

struct AkQueueNode {
    AkQueueNode* pNext;
    AkBankQueueItem item;
};

struct AkBankQueue {
    AkQueueNode* m_pFirst;
    AkQueueNode* m_pLast;
    AkQueueNode* m_pFree;
    unsigned long m_ulNumItems;

    void RemoveItem(AkQueueNode* pNode, AkQueueNode* pPrev);

    void RemoveFirst() {
        if (m_pFirst) {
            RemoveItem(m_pFirst, 0);
        }
    }
};

struct AkBankSlot {
    void Cleanup1();
    void Cleanup2();
    void Destroy(int flag);
};

struct AkBankMap {
    int Set(unsigned long key, AkBankSlot* val);
};

struct CAkBankMgr {
    unsigned char pad0[0x70];
    CRITICAL_SECTION_DATA m_cs;       // +0x70
    unsigned char pad1[0x50];
    unsigned long m_uCurBankId;       // +0xd8
    bool m_bCancel;                   // +0xdc
    unsigned char pad2[3];
    AkBankQueue m_queue;              // +0xe0
    unsigned char pad3[0x10];
    AkBankMap m_bankMap;              // +0x100

    int LoadBank(AkBankQueueItem item, AkBankSlot*& out_pSlot);
    int UnloadBank(AkBankQueueItem item);
    void NotifyCompletion(AkBankQueueItem* pItem, int eResult);

    int ExecuteCommand();
};

template<class T> inline T J_(T x) { return x ? x : x; }
// FUNCTION: 00999bb0
int CAkBankMgr::ExecuteCommand() {
    int eResult = 1;
    EnterCriticalSection(&m_cs);
    if (m_queue.m_ulNumItems != 0) {
        AkBankQueueItem item = m_queue.m_pFirst->item;
        m_queue.RemoveFirst();
        LeaveCriticalSection(&m_cs);

        switch (item.eType) {
        case 0:
            {
                AkBankSlot* pSlot;
                int eCallbackRes = 0;
                EnterCriticalSection(&m_cs);
                m_uCurBankId = item.uBankId;
                m_bCancel = false;
                LeaveCriticalSection(&m_cs);

                pSlot = 0;
                eResult = LoadBank(item, pSlot);
                AkBankSlot* pLoaded = J_(pSlot);

                if (eResult == 0x45) {
                    eResult = 1;
                    eCallbackRes = 1;
                } else if (eResult == 1) {
                    if (!m_bankMap.Set(item.uBankId, pLoaded)) {
                        eResult = 2;
                    }
                }

                EnterCriticalSection(&m_cs);
                m_uCurBankId = 0;
                bool bCanceled = m_bCancel;
                m_bCancel = false;
                LeaveCriticalSection(&m_cs);

                if (bCanceled || eResult != 1) {
                    if (pLoaded) {
                        pLoaded->Cleanup1();
                        pLoaded->Cleanup2();
                        pLoaded->Destroy(1);
                    }
                    eCallbackRes = bCanceled ? 2 : 1;
                }

                NotifyCompletion(&item, eCallbackRes);
            }
            break;
        case 1:
            eResult = UnloadBank(item);
            break;
        }
    } else {
        LeaveCriticalSection(&m_cs);
    }
    return eResult;
}
