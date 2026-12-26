// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stops a child of a switch container, given by its id, for a game object: removes its waiting actions, then stops it at once or lets it end by itself.
// NAME: Wwise::SwitchCntr_StopNode
// FUNCTION: 0x009afd40

struct GameObj;

struct ActionParams {
    unsigned long u0;
    GameObj* pGameObj;
    unsigned long u8;
    unsigned long u0c;
    unsigned char b10;
    unsigned char b11;
    unsigned char b12;
    unsigned char pad;
    unsigned long pad2;
};

struct AudioNode {
    virtual void V0();
    virtual void V4();
    virtual void Release();
    virtual void Vc();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual int ExecuteAction(ActionParams*);
    virtual void V20();
    virtual void ExecuteOther(GameObj*, unsigned long);
};

struct NodeIndex {
    AudioNode* GetNodePtrAndAddRef(unsigned long);
};

struct GlobalIndex {
    unsigned long pad;
    NodeIndex m_nodes;
};

struct PlayingMgr {
    void Cancel(unsigned long, GameObj*);
};

extern GlobalIndex* g_pIndex;
extern PlayingMgr* g_pPlayingMgr;

struct ActionInfo {
    unsigned long u0;
    unsigned long u4;
    unsigned long u8;
};

struct ActionObj {
    unsigned char pad[0xc];
    unsigned long m_u0c;

    int Dispatch_VirtualByType(unsigned long in_id, ActionInfo* in_pInfo, GameObj* in_pGameObj);
};

int ActionObj::Dispatch_VirtualByType(unsigned long in_id, ActionInfo* in_pInfo, GameObj* in_pGameObj) {
    int eResult = 1;
    AudioNode* pNode = g_pIndex->m_nodes.GetNodePtrAndAddRef(in_id);
    if (pNode) {
        g_pPlayingMgr->Cancel(in_id, in_pGameObj);
        if (in_pInfo->u4 == 1) {
            ActionParams params;
            params.u8 = in_pInfo->u8;
            params.b10 = 0;
            params.b12 = 0;
            params.u0c = 4;
            params.u0 = 0;
            params.pGameObj = in_pGameObj;
            params.b11 = 0;
            eResult = pNode->ExecuteAction(&params);
        } else {
            pNode->ExecuteOther(in_pGameObj, m_u0c);
        }
        pNode->Release();
    }
    return eResult;
}
