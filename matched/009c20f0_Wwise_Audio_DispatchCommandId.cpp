// STATUS: MATCH
// FUNCTION: 009c20f0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Switches the effect off or on, or back to normal, for one sound or for all (action codes 0x70010 to 0x80012), except for those on its list.
// NAME: Wwise::ActionBypass_Execute

extern long g_Pool2;

class CAkAudioNode {
public:
    virtual void v0();
    virtual void v1();
    virtual long Release();
    unsigned long m_ulID; // +0x0c? Wait: vtable(4) + 2 dwords = +0x0c!
    unsigned long m_pad1;
    unsigned long m_pad2;

    long Mute(void* in_pGameObj, unsigned char in_bIsFromBus, void* in_pTransition, unsigned long in_ulPad);
    long Unmute(void* in_pGameObj);
};

// Fix offset of m_ulID to +0x0c
struct CAkAudioNodeFixed {
    virtual void v0();
    virtual void v1();
    virtual long Release();
    unsigned long pad1;
    unsigned long pad2;
    unsigned long m_ulID; // +0x0c

    long Mute(unsigned long in_a, unsigned char in_b, void* in_pGameObj, unsigned long in_d);
    long Unmute(void* in_pGameObj);
};

struct CAkIndexItem {
    CAkAudioNodeFixed* GetPtrAndAddRef(unsigned long in_ulID);
};

struct CAkIndex {
    unsigned long pad0;
    CAkIndexItem m_idxAudioNode; // +0x04
};

extern CAkIndex* g_pIndex;

struct CAkListID {
    struct ListItem {
        ListItem* pNextListItem;
        unsigned long Item;
    };
    ListItem* m_pFirst;
    ListItem* m_pLast;
    ListItem* m_pFree;
    unsigned long m_ulNumListItems;
    unsigned long m_ulMaxNumListItems;
    unsigned long m_ulMinNumListItems;
    void* m_pvMemStart;
    long m_MemPoolId;

    __forceinline CAkListID()
        : m_ulNumListItems(0)
        , m_ulMaxNumListItems(0)
        , m_ulMinNumListItems(0)
        , m_MemPoolId(-1)
    {}

    long Init(unsigned long in_ulMin, unsigned long in_ulMax, long in_PoolId);
    void Term();
};

struct CAkRegistryMgr {
    void GetAllModifiedElements(CAkListID& io_rList);
};

extern CAkRegistryMgr* g_pRegistryMgr;

struct CAkRegisteredObj {
    void GetModifiedElements(CAkListID& io_rList);
};

struct ActionParams {
    unsigned char pad0[0x34];
    CAkRegisteredObj* pGameObj; // +0x34
};

struct CAkExceptionList {
    unsigned long* m_pItems;
    unsigned long* m_pEnd;
};

class CAkActionMute {
public:
    unsigned char pad0[0x10];
    unsigned long m_ulElementID;     // +0x10
    long m_eActionType;              // +0x14
    unsigned char pad1[0x10];
    CAkExceptionList m_listExcept;   // +0x28 (+0x28, +0x2c)
    unsigned char m_bIsFromBus;      // +0x30

    long Execute(ActionParams& in_rAction);
};

long CAkActionMute::Execute(ActionParams& in_rAction) {
    long eResult = 2;
    CAkRegisteredObj* pGameObj = in_rAction.pGameObj;

    switch (m_eActionType) {
    case 0x70010:
    case 0x70011: {
        CAkAudioNodeFixed* pNode = g_pIndex->m_idxAudioNode.GetPtrAndAddRef(m_ulElementID);
        if (pNode != 0) {
            eResult = pNode->Mute(0, m_bIsFromBus, pGameObj, 0);
            pNode->Release();
        }
        break;
    }
    case 0x80010:
    case 0x80011: {
        CAkAudioNodeFixed* pNode = g_pIndex->m_idxAudioNode.GetPtrAndAddRef(m_ulElementID);
        if (pNode != 0) {
            eResult = pNode->Unmute(pGameObj);
            pNode->Release();
        }
        break;
    }
    case 0x80020: {
        CAkListID listID;
        listID.Init(8, 0xffffffff, g_Pool2);
        g_pRegistryMgr->GetAllModifiedElements(listID);
        for (CAkListID::ListItem* pItem = listID.m_pFirst; pItem != 0; pItem = pItem->pNextListItem) {
            CAkAudioNodeFixed* pNode = g_pIndex->m_idxAudioNode.GetPtrAndAddRef(pItem->Item);
            if (pNode != 0) {
                eResult = pNode->Unmute(0);
                pNode->Release();
            }
        }
        listID.Term();
        break;
    }
    case 0x80021: {
        CAkListID listID;
        listID.Init(8, 0xffffffff, g_Pool2);
        pGameObj->GetModifiedElements(listID);
        for (CAkListID::ListItem* pItem = listID.m_pFirst; pItem != 0; pItem = pItem->pNextListItem) {
            CAkAudioNodeFixed* pNode = g_pIndex->m_idxAudioNode.GetPtrAndAddRef(pItem->Item);
            if (pNode != 0) {
                eResult = pNode->Unmute(pGameObj);
                pNode->Release();
            }
        }
        listID.Term();
        break;
    }
    case 0x80041: {
        CAkListID listID;
        listID.Init(8, 0xffffffff, g_Pool2);
        pGameObj->GetModifiedElements(listID);
        for (CAkListID::ListItem* pItem = listID.m_pFirst; pItem != 0; pItem = pItem->pNextListItem) {
            CAkAudioNodeFixed* pNode = g_pIndex->m_idxAudioNode.GetPtrAndAddRef(pItem->Item);
            if (pNode != 0) {
                unsigned long* pIt = m_listExcept.m_pItems;
                unsigned long* pEnd = m_listExcept.m_pEnd;
                bool bExcept = false;
                while (pIt != pEnd) {
                    if (*pIt == pNode->m_ulID) {
                        bExcept = true;
                        break;
                    }
                    ++pIt;
                }
                if (!bExcept) {
                    eResult = pNode->Unmute(pGameObj);
                }
                pNode->Release();
            }
        }
        listID.Term();
        break;
    }
    case 0x80040: {
        CAkListID listID;
        listID.Init(8, 0xffffffff, g_Pool2);
        g_pRegistryMgr->GetAllModifiedElements(listID);
        for (CAkListID::ListItem* pItem = listID.m_pFirst; pItem != 0; pItem = pItem->pNextListItem) {
            CAkAudioNodeFixed* pNode = g_pIndex->m_idxAudioNode.GetPtrAndAddRef(pItem->Item);
            if (pNode != 0) {
                unsigned long* pIt = m_listExcept.m_pItems;
                unsigned long* pEnd = m_listExcept.m_pEnd;
                bool bExcept = false;
                while (pIt != pEnd) {
                    if (*pIt == pNode->m_ulID) {
                        bExcept = true;
                        break;
                    }
                    ++pIt;
                }
                if (!bExcept) {
                    eResult = pNode->Unmute(0);
                }
                pNode->Release();
            }
        }
        listID.Term();
        break;
    }
    }

    return eResult;
}
