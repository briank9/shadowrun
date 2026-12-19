// STATUS: 17.8%
// FUNCTION: 0x009c2930
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct RefObj {
    virtual void Dtor();
    virtual void AddRef();
    virtual void Release();

    void Obj_CallVtbl1cWithRecord(void* in_pGameObj);
    void Obj_SendInitMessage(void* in_pGameObj);
    void Msg_SendHeaderRecord(void* in_pGameObj);
};

struct ActionItem {
    unsigned char pad00[0x0c];
    unsigned int m_uId0c;
    unsigned int m_uTargetId;
    unsigned int m_uType;
};

struct EventObj {
    virtual void Dtor();
    virtual void AddRef();
    virtual void Release();

    unsigned char pad04[0x10];
    ActionItem** m_pBegin;
    ActionItem** m_pEnd;
};

struct IdxNodes {
    int dummy;
    RefObj* FindAndRef(unsigned int in_uId);
};

struct IdxEvents {
    int dummy;
    EventObj* FindAndRef(unsigned int in_uId);
};

struct IndexMgr {
    unsigned int pad00;
    IdxNodes m_idxNodes;
    unsigned char pad08[0x12c];
    IdxEvents m_idxEvents;
};

struct AudioMgr {
    void Audio_RemoveMatchingEvents(unsigned int in_uId, void* in_pGameObj);
    void Lists_FilterMoveNodes(unsigned int in_uId, void* in_pGameObj, int in_bFlag);
    void Voice_RemoveMatchingEntries(unsigned int in_uId, void* in_pGameObj, int in_bFlag);
    void Audio_ForEachMatching5011(unsigned int in_uId, void* in_pGameObj, int in_bFlag);
    void AK_RemoveEntriesByOwner(unsigned int in_uId);
    void List_RemoveByOwnerId(unsigned int in_uId);
    void Queue_RemoveMatchingNodes(unsigned int in_uId);
};

extern IndexMgr* g_pIndex;
extern AudioMgr* g_pAudioMgr;

struct MsgParam {
    unsigned char pad00[0x34];
    void* pGameObj;
};

struct ActionEvent {
    unsigned char pad00[0x14];
    unsigned int m_uType;
    unsigned char pad18[0x0c];
    unsigned int m_uEventId;

    int Msg_DispatchByType(MsgParam* in_pParam);
};

int ActionEvent::Msg_DispatchByType(MsgParam* in_pParam) {
    EventObj* pEvent = g_pIndex->m_idxEvents.FindAndRef(m_uEventId);
    if (pEvent != 0) {
        void* pGameObj = in_pParam->pGameObj;
        for (ActionItem** it = pEvent->m_pBegin; it != pEvent->m_pEnd; ++it) {
            ActionItem* pAction = *it;
            if (pAction->m_uType == 0x4011) {
                RefObj* pNode = g_pIndex->m_idxNodes.FindAndRef(pAction->m_uTargetId);
                if (m_uType == 0x20081) {
                    g_pAudioMgr->Audio_RemoveMatchingEvents(pAction->m_uTargetId, pGameObj);
                    if (pNode != 0) {
                        pNode->Obj_CallVtbl1cWithRecord(pGameObj);
                    }
                } else if (m_uType == 0x30081) {
                    g_pAudioMgr->Lists_FilterMoveNodes(pAction->m_uTargetId, pGameObj, 1);
                    if (pNode != 0) {
                        pNode->Obj_SendInitMessage(pGameObj);
                    }
                } else {
                    g_pAudioMgr->Voice_RemoveMatchingEntries(pAction->m_uTargetId, pGameObj, 0);
                    g_pAudioMgr->Audio_ForEachMatching5011(pAction->m_uTargetId, pGameObj, 0);
                    if (pNode != 0) {
                        pNode->Msg_SendHeaderRecord(pGameObj);
                    }
                }
                if (pNode != 0) {
                    pNode->Release();
                }
            } else if (m_uType == 0x20081) {
                g_pAudioMgr->AK_RemoveEntriesByOwner(pAction->m_uId0c);
            } else if (m_uType == 0x30081) {
                g_pAudioMgr->List_RemoveByOwnerId(pAction->m_uId0c);
            } else {
                g_pAudioMgr->Queue_RemoveMatchingNodes(pAction->m_uId0c);
            }
        }
        pEvent->Release();
    }
    return 1;
}
