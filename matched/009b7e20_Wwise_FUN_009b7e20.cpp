// FUNCTION: 009b7e20
// COMPILER: 1310
// FLAGS: /O2 /Ob2 /Gy

typedef unsigned int AkUInt32;
typedef unsigned char AkUInt8;

extern AkUInt32 g_pool_1106dd8;
extern void* g_pMgr_195ae30;

struct AkPlayParams {
    AkUInt32 u0;
    AkUInt32 u4;
    AkUInt32 u8;
    AkUInt8 b0c;
    AkUInt8 b0d;
};

struct AkHistory {
    AkUInt32 uCount;
    AkUInt32 pad[8];
    AkUInt8 flags[32];
};

struct AkStackElem {
    void* p0;
    void* p4;
    int flag;
    void* pC;
    void* p10;
};

struct AkStack {
    AkUInt32 pad[2];
    AkStackElem* pBase;
    AkStackElem* pTop;
};

struct AkContInfo {
    AkUInt32 pad[4];
    AkStack* pStack;
    AkUInt32 u14;
};

struct AkPbi {
    AkUInt32 pad0[2];
    void* p8;
    AkUInt32 uC;
    AkUInt32 pad10[2];
    AkUInt32 u18[6];
    virtual void v0();
    virtual void v4();
    virtual void ReleaseVirt();
};

struct AkChildCtx {
    AkUInt32 pad0[0x2a];
    AkUInt32 m_a8;
    void CopyHistory(AkHistory* h);
    void Set9C(AkUInt32 v);
    void SetFlagA1(AkUInt32 v);
    void Set98(AkUInt32 v);
    void SetOwned(AkUInt32 id, AkUInt32 flag, AkPbi* pbi);
    void SetOwnerLinked(AkUInt32 id, AkUInt32 flag, AkPbi* pbi);
    void PairAssign(AkUInt32 v);
    virtual void v0();
    virtual void v4();
    virtual void Release();
    virtual void vc();
    virtual void v10();
    virtual void SetId(AkUInt32 id);
    virtual void SetDur(AkUInt32 samples, AkUInt32 z1, AkUInt32 z2);
};

extern "C" void __stdcall Ak_EventAllocQueue(
    AkUInt32 a, AkUInt32 b, AkUInt32 c, AkUInt32 d, AkUInt32 e, AkUInt32 f,
    AkUInt32 g, AkHistory h, AkUInt32 k, AkUInt32 z);
extern "C" void* __cdecl Ak_Malloc9c7590(AkUInt32 size, AkUInt32 pool);
extern "C" AkChildCtx* __cdecl Ak_CreateAux(AkUInt32 type, AkUInt32 zero, AkStack** ppStack);
extern "C" void __cdecl Ak_RefRelease(void* p);
extern "C" void __cdecl Ak_RefAddRef(void* p);
extern "C" void __cdecl Ak_Slot4(void* p);
extern "C" void* __cdecl Ak_ReleaseItem(void* p, void* arg);
extern "C" int __cdecl Ak_GetLow4Bits(void* p);
extern "C" int __cdecl Ak_GetRandVal(void* p);
extern "C" AkPbi* __cdecl Ak_InitPbi(void* mem, AkUInt32 a6);
extern "C" void __cdecl Ak_ProcessSound(void* mgr, AkPbi* pbi);

struct AkContPbi {
    AkUInt32 pad0[3];
    AkUInt32 m_0c;

    int PlayNext(
        void* pNode,
        AkPlayParams* pParams,
        AkContInfo* pInfo,
        AkUInt32* pEvt,
        AkHistory* pHist,
        AkUInt32 a6,
        AkUInt32 a7);
};

int AkContPbi::PlayNext(
    void* pNode,
    AkPlayParams* pParams,
    AkContInfo* pInfo,
    AkUInt32* pEvt,
    AkHistory* pHist,
    AkUInt32 a6,
    AkUInt32 a7)
{
    int res = 2;
    while (pHist->uCount != 0 && pHist->flags[pHist->uCount - 1] == 0) {
        pHist->uCount--;
    }

    AkStack** ppStack = &pInfo->pStack;
    AkStack* pStack = *ppStack;
    AkUInt8 outFlag = 0;

    while (pStack->pTop != pStack->pBase) {
        AkStackElem* e = pStack->pTop - 1;
        if (e->flag == 0) {
            typedef AkPbi* (__stdcall *GetNextFn)(void*, AkUInt8*, void*, void*);
            void* pObj = e->p0;
            void** vtbl = *(void***)pObj;
            GetNextFn fn = (GetNextFn)vtbl[0x148 / 4];
            AkPbi* pNext = fn(pNode, &outFlag, &e->p4, &e->flag);
            if (!pNext) {
                pHist->uCount--;
                while (pHist->uCount != 0 && pHist->flags[pHist->uCount - 1] == 0) {
                    pHist->uCount--;
                }
                Ak_Slot4((*ppStack)->pTop - 1);
                (*ppStack)->pTop--;
                pStack = *ppStack;
                continue;
            }
            *((AkUInt8*)pHist + pHist->uCount + 3) = outFlag;
            AkUInt32 nextId = pNext->uC;
            pNext->ReleaseVirt();
            int mode = Ak_GetLow4Bits(e->p0);
            int durMs = Ak_GetRandVal(e->p0);
            if (nextId != (AkUInt32)-1) {
                AkChildCtx* ctx = Ak_CreateAux(0x5011, 0, ppStack);
                if (ctx) {
                    ctx->m_a8 = pInfo->u14;
                    ctx->CopyHistory(pHist);
                    ctx->SetId(nextId);
                    void* mem = Ak_Malloc9c7590(0x38, g_pool_1106dd8);
                    if (mem) {
                        AkPbi* pbi = Ak_InitPbi(mem, a6);
                        if (pbi) {
                            ctx->Set9C(a7);
                            ctx->SetFlagA1(a6);
                            ctx->Set98(outFlag);
                            ctx->SetOwned(pParams->u0, pParams->b0c, pbi);
                            ctx->SetOwnerLinked(pParams->u4, pParams->b0d, pbi);
                            ctx->PairAssign(pParams->u8);
                            if (mode == 2) {
                                AkUInt32 samples = (AkUInt32)(((__int64)durMs * 48000) / 1000);
                                ctx->SetDur(samples, 0, 0);
                            } else {
                                ctx->SetDur(0x400, 0, 0);
                            }
                            pbi->p8 = ctx;
                            pbi->u18[0] = ((AkUInt32*)pInfo)[0];
                            pbi->u18[1] = ((AkUInt32*)pInfo)[1];
                            pbi->u18[2] = ((AkUInt32*)pInfo)[2];
                            pbi->u18[3] = ((AkUInt32*)pInfo)[3];
                            pbi->u18[4] = ((AkUInt32*)pInfo)[4];
                            pbi->u18[5] = ((AkUInt32*)pInfo)[5];
                            Ak_ProcessSound(g_pMgr_195ae30, pbi);
                            res = 1;
                        }
                    }
                    ctx->Release();
                }
            }
            break;
        } else {
            Ak_Slot4(pStack->pTop - 1);
            pStack->pTop--;
            void* nextStack = Ak_ReleaseItem(e->pC, e->p10);
            if (nextStack) {
                Ak_RefAddRef(nextStack);
            }
            if (*ppStack) {
                Ak_RefRelease(*ppStack);
            }
            *ppStack = (AkStack*)nextStack;
            if (!nextStack) {
                res = 3;
                break;
            }
        }
        pStack = *ppStack;
    }

    if (*ppStack) {
        if (res == 1) return 1;
        if (res != 3) {
            Ak_RefRelease(*ppStack);
            *ppStack = 0;
        }
    }
    if (res == 1 || res == 3) {
        return res;
    }

    Ak_EventAllocQueue(pEvt[4], *(AkUInt32*)((char*)pNode + 0xd0),
        pEvt[0], pEvt[1], pEvt[2], pEvt[3], 8, *pHist, m_0c, 0);
    return res;
}
