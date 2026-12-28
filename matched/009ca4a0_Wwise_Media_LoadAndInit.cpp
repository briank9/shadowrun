// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates a voice for a new playing instance; when that instance has a voice already, only its next source is added.
// NAME: Wwise::LEngine_AddVoice
// FUNCTION: 009ca4a0

struct SrcObj {
    void NotifyQueued();
};

struct ISub14 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int Init(void* pArg);
};

struct SubList4 {
    void Add(void* pNode);
    void Remove();
};

struct DestObj {
    int m_0;
    SubList4 m_list; // +0x04
    int m_8;
    int m_c;
    unsigned int m_10; // +0x10
    ISub14 m_sub14;    // +0x14
};

struct TargetObj {
    char pad_0[0x14];
    struct Inner {
        void Push(SrcObj* pSrc, int flag);
    } m_inner;
};

struct MediaNode {
    int m_0;
    int m_4;
    unsigned int m_8;  // +0x08
    int m_c;
    unsigned int m_10; // +0x10
    char m_14[4];      // +0x14
};

struct MediaDesc {
    SrcObj* m_pSrc;     // +0x00
    int m_4;
    int m_8;
    DestObj* m_pDest;   // +0x0c
    MediaNode* m_pNode; // +0x10
};

struct GlobalList {
    void Add(MediaNode* pNode);
};

extern GlobalList g_list_195b00c;
extern unsigned int g_uSeq_195afe0;

extern bool __cdecl TryFindTarget_9c9400(SrcObj* pSrc, int* pOut, TargetObj** ppTarget);
extern int __cdecl CreateMediaNode_9c9480(SrcObj* pSrc, int flag, MediaNode** ppNode);
extern DestObj* __cdecl CreateDest_9ca2c0(SrcObj* pSrc);
extern void __cdecl DestroyMediaNode_9c8020(MediaNode* pNode);
extern void __cdecl LogError_98e790(int code);

int __cdecl Media_LoadAndInit(MediaDesc* pDesc)
{
    SrcObj* pSrc = pDesc->m_pSrc;
    if (!pSrc || pDesc->m_pDest || pDesc->m_pNode) {
        return 0x1f;
    }

    int iDummy;
    TargetObj* pTarget = 0;
    if (TryFindTarget_9c9400(pSrc, &iDummy, &pTarget) == true) {
        pTarget->m_inner.Push(pSrc, 0);
        pSrc->NotifyQueued();
        return 5;
    }

    int eRes = CreateMediaNode_9c9480(pSrc, 0, &pDesc->m_pNode);
    if (eRes == 0x3f) {
        if (pDesc->m_pNode) {
            g_list_195b00c.Add(pDesc->m_pNode);
            return 1;
        }
    } else {
        if ((eRes == 1 || eRes == 0x2e) && pDesc->m_pNode) {
            pDesc->m_pDest = CreateDest_9ca2c0(pSrc);
            if (!pDesc->m_pDest) {
                eRes = 2;
            } else {
                pDesc->m_pNode->m_8 = pDesc->m_pDest->m_10;
                pDesc->m_pNode->m_10 = g_uSeq_195afe0++;
                pDesc->m_pDest->m_list.Add(pDesc->m_pNode);
                eRes = pDesc->m_pDest->m_sub14.Init(pDesc->m_pNode->m_14);
                if (eRes != 1) {
                    pDesc->m_pDest->m_list.Remove();
                }
            }
        }
        if (eRes == 1) {
            return eRes;
        }
    }

    if (pDesc->m_pNode) {
        DestroyMediaNode_9c8020(pDesc->m_pNode);
    }
    if (eRes != 3) {
        LogError_98e790(0x3f7);
    }
    return eRes;
}
