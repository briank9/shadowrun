// OLD VERSION, kept for reference, do not work on it: matched/00995690_Wwise_Session_UpdateMemberStatus.cpp matches 100%.
// STATUS: 98.9% Wwise cl 1310 (633/633 bytes); 7-insn eax/ecx/edx reg swap at 1b8..1cc
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x00995690

#include <stddef.h>
inline void* operator new(size_t, void* p) { return p; }

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
}

extern long g_DefaultPoolId;
extern void* __cdecl AkAlloc(unsigned long uSize, long poolId);

struct RefObj {
    unsigned long u00;
    struct Inner4 {
        unsigned long u04;
        int CopyFrom(void* pArg);
    } m_inner4;
    struct Inner8 {
        unsigned long u00;
        unsigned long u04;
        unsigned long u08;
    }* p08;

    static RefObj* Create();
    void Release();
};

struct SmartRef {
    RefObj* m_p;
    __forceinline SmartRef() : m_p(NULL) {}
    __forceinline ~SmartRef() {
        if (m_p) {
            m_p->Release();
        }
    }
    __forceinline void Attach(RefObj* p) {
        if (m_p) {
            m_p->Release();
        }
        m_p = p;
    }
};

struct PlayStateInner {
    unsigned long u00;
    unsigned char b04;
    unsigned char pad05;
    unsigned short u06;
};

struct PlayState {
    unsigned long u00;
    PlayStateInner* p04;
    unsigned short u08;
};

struct PlayInfo {
    unsigned long u00;
    unsigned long u04;
    PlayState* p08;
};

struct ActionParams {
    unsigned long u00;
    unsigned char b04;
    unsigned char pad05[0x1f];
    unsigned char b24;
    unsigned char pad25[0x1f];
};

struct Action {
    virtual void vf00();
    virtual void vf04();
    virtual void Release();
    virtual void vf0c();
    virtual void vf10();
    virtual void SetParam14(unsigned long uVal);

    unsigned char pad04[0x3c];
    unsigned long u40;
    unsigned long u44;
    PlayInfo* p48;

    void SetParams(ActionParams* p);
    unsigned long GetA(unsigned long& out);
    unsigned long GetB(unsigned long& out);
    void SetA(unsigned long a, unsigned long b, void* pItem);
    void SetB(unsigned long a, unsigned long b, void* pItem);
    void Set40(void* p);

    static Action* Create(unsigned long uType, unsigned long uID, SmartRef* pRef);
};

struct Custom16 {
    unsigned long a, b, c, d;
};

struct QueueItem {
    unsigned long u00;
    unsigned long u04;
    Action* pAction;
    unsigned char pad0c[0x0c];
    Custom16 custom;
    unsigned long u28;
    unsigned char pad2c[0x0c];

    QueueItem(unsigned long arg);
};

struct Mgr {
    QueueItem* Find(unsigned long ulID);
    void Notify(unsigned long ulID);
    void Remove(unsigned long ulID);
    void Enqueue(QueueItem* pItem);
};
extern Mgr* g_pMgr;

struct Listener {
    virtual void vf00(int a, int b);
    virtual void vf04(unsigned long a, unsigned char b, void* c);
};

struct ListenerNode {
    ListenerNode* pNext;
    Listener* pListener;
};

struct MemberItem {
    ListenerNode* pHead;
    unsigned long u04;
    unsigned long u08;
    unsigned long uCount;
    unsigned char pad10[0x10];
    unsigned long uRefCount;
};

struct MemberNode {
    MemberNode* pNext;
    unsigned long u04;
    unsigned long ulKey;
    unsigned long u0c;
    MemberItem item;
};

struct Arg4Struct {
    unsigned long u00;
    unsigned long u04;
    unsigned short u08;
    unsigned char b0a;
};

struct SessionMgr {
    unsigned long u00;
    MemberNode* m_pHead;
    unsigned char pad08[0x1c];
    unsigned char m_cs[0x18];

    void Session_UpdateMemberStatus(unsigned long ulKey, unsigned long ulArg2, Arg4Struct* pArg3, unsigned long ulArg4, unsigned char bArg5);
};

void SessionMgr::Session_UpdateMemberStatus(unsigned long ulKey, unsigned long ulArg2, Arg4Struct* pArg3, unsigned long ulArg4, unsigned char bArg5) {
    void* pCS = m_cs;
    EnterCriticalSection(pCS);

    MemberNode* pNode = m_pHead;
    MemberItem* pItem = NULL;
    while (pNode != NULL) {
        if (pNode->ulKey == ulKey) {
            pItem = &pNode->item;
            break;
        }
        pNode = pNode->pNext;
    }

    if (pItem != NULL) {
        pItem->uRefCount++;

        QueueItem* pQ = g_pMgr->Find(ulKey);
        Action* pAct = NULL;
        if (pQ != NULL) {
            pAct = pQ->pAction;
            PlayInfo* pPI = pAct->p48;
            if (pPI != NULL && (pArg3->b0a & 1)) {
                PlayState* pPS = pPI->p08;
                unsigned short uVal = pPS->u08;
                pArg3->u08 = uVal;
                if (pPS->p04 != NULL && pPS->p04->u06 == 0 && pPS->p04->b04 != 0) {
                    pArg3->u08 = uVal + 1;
                }
            }
        }

        if (pItem->uCount != 0) {
            g_pMgr->Notify(ulKey);
            ListenerNode* pLN = pItem->pHead;
            unsigned long idx = 0;
            while (pLN != NULL) {
                if (idx < pItem->uCount - 1) {
                    pLN->pListener->vf00(2, 1);
                } else {
                    pLN->pListener->vf04(ulArg4, bArg5, pArg3);
                }
                pLN = pLN->pNext;
                idx++;
            }
        } else if (pQ != NULL) {
            SmartRef ref;
            ref.Attach(RefObj::Create());
            if (ref.m_p != NULL) {
                if (ref.m_p->m_inner4.CopyFrom(pArg3)) {
                    Action* pNewAct = Action::Create(0x5011, 0, &ref);
                    if (pNewAct != NULL) {
                        ActionParams ap;
                        ap.b24 = 1;
                        ap.b04 = bArg5;
                        ap.u00 = 1;
                        pNewAct->SetParams(&ap);
                        pNewAct->SetParam14(ulArg4);

                        void* pMem = AkAlloc(0x38, g_DefaultPoolId);
                        QueueItem* pNewQ = pMem ? new (pMem) QueueItem(ulArg2) : NULL;
                        if (pNewQ != NULL) {
                            unsigned long v = *(unsigned long*)&pAct->p48->p08->u08;
                            ref.m_p->p08->u08 = v;
                            unsigned long tmp;
                            unsigned long a = pAct->GetA(tmp);
                            pNewAct->SetA(a, tmp, pNewQ);
                            unsigned long b = pAct->GetB(tmp);
                            pNewAct->SetB(b, tmp, pNewQ);
                            pNewAct->Set40(&pAct->u40);
                            pNewQ->pAction = pNewAct;
                            pNewQ->custom = pQ->custom;
                            pNewQ->u28 = ulKey;
                            g_pMgr->Remove(ulKey);
                            g_pMgr->Enqueue(pNewQ);
                        }
                        pNewAct->Release();
                    }
                }
            }
        }

        pItem->uRefCount--;
    }

    LeaveCriticalSection(pCS);
}
// DOES: [Audio] For a playing sound that continues later (for example the next track of a playlist): builds a new continue action from the given parameters, copies the timing of the waiting one with the same key, and queues the new action in its place.
