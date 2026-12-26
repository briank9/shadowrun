// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009ca5f0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Starts a prepared voice: finds its mixer bus and connects the voice with it; destroys the voice and reports an error when that fails.
// NAME: Wwise::LEngine_StartVoice

struct SubNode {
    int ProcessEntriesStatus();
};

struct DispNode {
    unsigned char pad00[0x08];
    unsigned int f08;
    unsigned int f0C;
    unsigned int f10;
    SubNode sub14;
};

struct OwnerList {
    void PushFront(DispNode* pNode);
    void PopNode();
};

struct OwnerSub {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0C();
    virtual void Vf10();
    virtual void Vf14();
    virtual int Vf18(SubNode* pSub);
};

struct Owner {
    unsigned int u00;
    OwnerList list04;
    unsigned char pad08[0x08];
    unsigned int f10;
    OwnerSub sub14;
};

struct GlobalList {
    void RemoveNode(DispNode* pNode);
};

extern GlobalList g_list;
extern unsigned int g_counter;
extern void __cdecl ReleaseHandle(DispNode* pNode);
extern void __cdecl Cmd_QueueAndSignal(unsigned int in_uCode);
extern Owner* __cdecl Registry_FindAndActivate(unsigned int in_uId);

int __cdecl Obj_ResolveAndDispatchNode(unsigned int a0, DispNode* pNode, Owner** out_ppOwner) {
    int eRes = pNode->sub14.ProcessEntriesStatus();
    if (eRes == 0x3f) {
        return 0x3f;
    }
    g_list.RemoveNode(pNode);
    if (eRes != 1) {
        ReleaseHandle(pNode);
        Cmd_QueueAndSignal(0x3f7);
        return 2;
    }
    Owner* pOwner = Registry_FindAndActivate(a0);
    *out_ppOwner = pOwner;
    if (pOwner == 0) {
        eRes = 2;
    } else {
        pNode->f08 = pOwner->f10;
        pNode->f10 = g_counter++;
        (*out_ppOwner)->list04.PushFront(pNode);
        eRes = (*out_ppOwner)->sub14.Vf18(&pNode->sub14);
        if (eRes != 1) {
            (*out_ppOwner)->list04.PopNode();
        }
    }
    if (eRes != 1) {
        ReleaseHandle(pNode);
        Cmd_QueueAndSignal(0x3f7);
    }
    return eRes;
}
