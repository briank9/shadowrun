// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Carries out a sound action according to its action code: on one sound node, or on a whole list of nodes, either in general or for one game object.
// NOTE: probably CAkActionSetValue::Execute (action codes mute, pitch, volume and similar); class and member names are guesses, no string confirms them.
struct RegisteredGameObj;
struct ActionTargetNode {
    virtual void Destroy(int flags);
    virtual int AddRef();
    virtual int Release();
};
struct NodeIndex { ActionTargetNode* GetPtrAndAddRef(unsigned int id); };
struct AudioLibIndex { int m_first; NodeIndex m_idxNodes; };
extern AudioLibIndex* g_pIndex;

struct IdListItem { IdListItem* pNextItem; unsigned int item; };
extern long g_defaultPoolId;
struct ElementIdList {
    IdListItem* m_pFirst;
    IdListItem* m_pLast;
    IdListItem* m_pFree;
    unsigned int m_ulNumListItems;
    unsigned int m_ulMaxNumListItems;
    unsigned int m_ulMinNumListItems;
    IdListItem* m_pvMemStart;
    long m_MemPoolId;
    ElementIdList() : m_ulNumListItems(0), m_ulMaxNumListItems(0), m_ulMinNumListItems(0), m_MemPoolId(-1) {}
    ~ElementIdList() { Term(); }
    int Init(unsigned int ulMin, unsigned int ulMax, long poolId);
    int Term();
    struct Iterator {
        IdListItem* pItem;
        Iterator& operator++() { pItem = pItem->pNextItem; return *this; }
        unsigned int& operator*() { return pItem->item; }
        bool operator!=(const Iterator& r) const { return pItem != r.pItem; }
    };
    Iterator Begin() { Iterator i; i.pItem = m_pFirst; return i; }
    Iterator End() { Iterator i; i.pItem = 0; return i; }
};
struct ObjectRegistry { void GetActiveIds(ElementIdList* pOut); };
extern ObjectRegistry* g_pRegistry;
struct RegisteredGameObj { void GetElementIds(ElementIdList* pOut); };
struct PendingAction { char pad00[0x34]; RegisteredGameObj* pGameObj; };

struct SetValueAction {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual void ExecSetValueOnObj(ActionTargetNode* pNode, RegisteredGameObj* pGameObj); // +0x3c
    virtual void ExecSetValue(ActionTargetNode* pNode);                               // +0x40
    virtual void ExecResetValueOnObj(ActionTargetNode* pNode, RegisteredGameObj* pGameObj); // +0x44
    virtual void ExecResetValue(ActionTargetNode* pNode);                             // +0x48
    virtual void ExecResetValueAll(ActionTargetNode* pNode);                          // +0x4c
    virtual void ExecResetValueExceptOnObj(ActionTargetNode* pNode, RegisteredGameObj* pGameObj); // +0x50
    virtual void ExecResetValueExcept(ActionTargetNode* pNode);                       // +0x54

    int pad04[3];
    unsigned int m_ulElementID;     // +0x10
    int m_eActionType;              // +0x14

    int Execute(PendingAction* in_pAction);
};

// FUNCTION: 009c7000
int SetValueAction::Execute(PendingAction* in_pAction) {
    switch (m_eActionType) {
    case 0x6010:
    case 0x8010:
    case 0xa010:
    case 0xc010:
    case 0xe010:
    {
        ActionTargetNode* pNode = g_pIndex->m_idxNodes.GetPtrAndAddRef(m_ulElementID);
        if (pNode) {
            ExecSetValue(pNode);
            pNode->Release();
        }
        break;
    }
    case 0x6011:
    case 0x8011:
    case 0xa011:
    case 0xc011:
    case 0xe011:
    {
        ActionTargetNode* pNode = g_pIndex->m_idxNodes.GetPtrAndAddRef(m_ulElementID);
        if (pNode) {
            ExecSetValueOnObj(pNode, in_pAction->pGameObj);
            pNode->Release();
        }
        break;
    }
    case 0x7010:
    case 0x9010:
    case 0xb010:
    case 0xd010:
    case 0xf010:
    {
        ActionTargetNode* pNode = g_pIndex->m_idxNodes.GetPtrAndAddRef(m_ulElementID);
        if (pNode) {
            ExecResetValue(pNode);
            pNode->Release();
        }
        break;
    }
    case 0x7011:
    case 0x9011:
    case 0xb011:
    case 0xd011:
    case 0xf011:
    {
        ActionTargetNode* pNode = g_pIndex->m_idxNodes.GetPtrAndAddRef(m_ulElementID);
        if (pNode) {
            ExecResetValueOnObj(pNode, in_pAction->pGameObj);
            pNode->Release();
        }
        break;
    }
    case 0x7021:
    case 0x9021:
    case 0xb021:
    case 0xd021:
    case 0xf021:
    {
        ElementIdList listID;
        listID.Init(8, -1, g_defaultPoolId);
        in_pAction->pGameObj->GetElementIds(&listID);
        for (ElementIdList::Iterator it = listID.Begin(); it != listID.End(); ++it) {
            ActionTargetNode* pNode = g_pIndex->m_idxNodes.GetPtrAndAddRef(*it);
            if (pNode) {
                ExecResetValueOnObj(pNode, in_pAction->pGameObj);
                pNode->Release();
            }
        }
        break;
    }
    case 0x7020:
    case 0x9020:
    case 0xb020:
    case 0xd020:
    case 0xf020:
    {
        ElementIdList listID;
        listID.Init(8, -1, g_defaultPoolId);
        g_pRegistry->GetActiveIds(&listID);
        for (ElementIdList::Iterator it = listID.Begin(); it != listID.End(); ++it) {
            ActionTargetNode* pNode = g_pIndex->m_idxNodes.GetPtrAndAddRef(*it);
            if (pNode) {
                ExecResetValueAll(pNode);
                pNode->Release();
            }
        }
        break;
    }
    case 0x7040:
    case 0x9040:
    case 0xb040:
    case 0xd040:
    case 0xf040:
    {
        ElementIdList listID;
        listID.Init(8, -1, g_defaultPoolId);
        g_pRegistry->GetActiveIds(&listID);
        for (ElementIdList::Iterator it = listID.Begin(); it != listID.End(); ++it) {
            ActionTargetNode* pNode = g_pIndex->m_idxNodes.GetPtrAndAddRef(*it);
            if (pNode) {
                ExecResetValueExcept(pNode);
                pNode->Release();
            }
        }
        break;
    }
    case 0x7041:
    case 0x9041:
    case 0xb041:
    case 0xd041:
    case 0xf041:
    {
        ElementIdList listID;
        listID.Init(8, -1, g_defaultPoolId);
        in_pAction->pGameObj->GetElementIds(&listID);
        for (ElementIdList::Iterator it = listID.Begin(); it != listID.End(); ++it) {
            ActionTargetNode* pNode = g_pIndex->m_idxNodes.GetPtrAndAddRef(*it);
            if (pNode) {
                ExecResetValueExceptOnObj(pNode, in_pAction->pGameObj);
                pNode->Release();
            }
        }
        break;
    }
    }
    return 1;
}
