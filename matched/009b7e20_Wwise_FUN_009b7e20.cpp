// STATUS: 85.8% same length; left: block that sets res = 3 sits between the two delay calls in the original, two tests read a register instead of memory
// DOES: [Audio] Finds the next sound of a continuously playing container: walks the list of open containers, asks the last one for its next item and creates the playing instance with its delay and event data, or posts the end event.
// NOTE: the volatile reads of spList.p are a no-code knob that keeps the repeated null test of the smart pointer; not from the original.
// FUNCTION: 009b7e20
// COMPILER: 1310
// FLAGS: /O2 /Gy

typedef unsigned int AkUInt32;
typedef unsigned char AkUInt8;

extern AkUInt32 g_pool;            // 0x1106dd8

struct ContextArray {
    AkUInt32 uCount;
    AkUInt8 aIndex[32];
};
struct ContextHist {
    ContextArray array;            // +0x00
    AkUInt8 aIsMulti[32];          // +0x24
    void RemoveLast() {
        --array.uCount;
    }
    void RemoveSwitches() {
        while (array.uCount != 0 && !aIsMulti[array.uCount - 1])
            --array.uCount;
    }
};

struct ContinuousPBI;
struct AkRefObj {
    virtual void v0();
    virtual void v4();
    virtual void Release();        // +0x08
    AkUInt32 pad4[2];
    AkUInt32 uID;                  // +0x0c
};

struct ContList;
struct NextItemSource {
    int GetMode();                 // 0x9ab930
    int GetTime();                 // 0x9ac350
#define V8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
    V8(a) V8(b) V8(c) V8(d) V8(e) V8(f) V8(g) V8(h) V8(i) V8(j) virtual void k0(); virtual void k1();
    virtual AkRefObj* GetNextToPlay(void* pGameObj, AkUInt32& rIndex, void*& rInfo, void*& rLoop); // +0x148
};

struct ContinuousItem {
    NextItemSource* pCntr;         // +0x00
    void* pInfo;                   // +0x04
    void* pLoop;                   // +0x08
    struct MultiList* pMulti;      // +0x0c
    void* pMultiArg;               // +0x10
    void Clear();                  // 0x9a9970
};
struct ItemArray {
    AkUInt32 uReserved;
    ContinuousItem* pItems;
    ContinuousItem* pLast;
    bool IsEmpty() const { return pLast == pItems; }
    ContinuousItem& Last() { return *(pLast - 1); }
    void RemoveLast() { (pLast - 1)->Clear(); --pLast; }
};
struct ContinuationList {
    AkUInt32 cRef;
    ItemArray m_list;              // +0x04
    void AddRef();                 // 0x9a9980
    void Release();                // 0x9a9b10
};
struct MultiList { ContinuationList* Take(void* arg); };  // 0x9b0fb0

inline bool Ok(void* p) { return p != 0; }
inline bool Ok2(void* const& p) { return p != 0; }
struct SmartPtr {
    ContinuationList* p;
    ContinuationList* operator->() { return p; }
    ContinuationList* Get() { return p; }
    operator ContinuationList*() const { return p; }
    ContinuationList** Pp() { return &p; }
    ContinuationList* Vol() const { return *(ContinuationList* const volatile*)&p; }
    bool Valid() const { return *(volatile AkUInt32*)&p != 0; }
    void Set(ContinuationList* n) {
        if (n) n->AddRef();
        if (p) p->Release();
        p = n;
    }
    void Clear() {
        if (p) p->Release();
        p = 0;
    }
};

struct TransParams { AkUInt32 v[6]; };
struct PlayHistory {
    AkUInt32 uID0;                 // +0x00
    AkUInt32 uID4;                 // +0x04
    AkUInt32 u8;                   // +0x08
    AkUInt8 b0c;                   // +0x0c
    AkUInt8 b0d;                   // +0x0d
    SmartPtr spContList;           // +0x10
    AkUInt32 u14;                  // +0x14
};

struct EventIds { AkUInt32 v[4]; };
struct EventParams {
    EventIds ids;                  // +0x00
    AkUInt32 u10;                  // +0x10
    AkUInt32 u14;                  // +0x14
};

struct PbiParams {
    AkUInt32 v0;
    AkUInt32 v4;
    void* pCtx;                    // +0x08
    AkUInt32 padC[3];
    EventParams event;             // +0x18
    AkUInt32 pad30[2];
    PbiParams(void* pGameObj);     // 0x990310
    void* operator new(unsigned int uSize, AkUInt32 pool);
    void operator delete(void*, AkUInt32) {}
};
extern "C" void* __cdecl AkMalloc(AkUInt32 size, AkUInt32 pool);  // 0x9c7590
inline void* PbiParams::operator new(unsigned int uSize, AkUInt32 pool) { return AkMalloc(uSize, pool); }

struct ChildCtx {
    virtual void v0();
    virtual void v4();
    virtual void Release();                                       // +0x08
    virtual void vc();
    virtual void v10();
    virtual void SetId(AkUInt32 id);                              // +0x14
    virtual void SetDelay(AkUInt32 uSamples, AkUInt32, AkUInt32); // +0x18
    AkUInt32 pad4[0x29];
    AkUInt32 m_a8;                                                // +0xa8
    void CopyHistory(ContextHist* h);                             // 0x9a88a0
    void Set9C(AkUInt32 v);                                       // 0x9a8940
    void SetFlagA1(AkUInt32 v);                                   // 0x9a8900
    void Set98(AkUInt32 v);                                       // 0x9a88e0
    void SetOwned(AkUInt32 id, AkUInt8 flag, PbiParams* p);      // 0x9a8a40
    void SetOwnerLinked(AkUInt32 id, AkUInt8 flag, PbiParams* p);// 0x9a8ad0
    void PairAssign(AkUInt32 v);                                  // 0x9a87f0
};
extern "C" ChildCtx* __cdecl CreateCtx(AkUInt32 uType, AkUInt32, SmartPtr* pList);  // 0x9a8d50

struct AudioMgr { void Process(PbiParams* p); };                  // 0x990780
extern AudioMgr* g_pAudioMgr;      // 0x195ae30

struct GameObj { char pad[0xd0]; AkUInt32 id; };
extern "C" void __cdecl PostEvent(AkUInt32 a, AkUInt32 id, EventIds ids, AkUInt32 uKind, ContextArray hist, AkUInt32 u, AkUInt32 z); // 0x98e850

struct ContPbi {
    AkUInt32 pad0[3];
    AkUInt32 m_0c;                 // +0x0c
    int PlayNext(GameObj* pGameObj, AkUInt32 unused, PlayHistory* pInfo, EventParams* pEvt, ContextHist* pHist,
                 AkUInt32 a6, AkUInt32 a7, AkUInt32 a8);
};

int ContPbi::PlayNext(GameObj* pGameObj, AkUInt32 unused, PlayHistory* pInfo, EventParams* pEvt, ContextHist* pHist,
                      AkUInt32 a6, AkUInt32 a7, AkUInt32 a8)
{
    int res = 2;
    pHist->RemoveSwitches();
    SmartPtr& spList = pInfo->spContList;
    AkUInt32 uIndex = 0;
    ContinuationList* pl = spList.Get(); while (pl->m_list.pLast != pl->m_list.pItems) {
        ContinuousItem& rItem = *(spList->m_list.pLast - 1);
        if (rItem.pMulti == 0) {
            AkRefObj* pNext = rItem.pCntr->GetNextToPlay(pGameObj, uIndex, rItem.pInfo, rItem.pLoop);
            if (pNext) {
                pHist->array.aIndex[pHist->array.uCount - 1] = (AkUInt8)uIndex;
                AkUInt32 nextId = pNext->uID;
                pNext->Release();
                int mode = rItem.pCntr->GetMode();
                int durMs = rItem.pCntr->GetTime();
                if (nextId != (AkUInt32)-1) {
                    ChildCtx* ctx = CreateCtx(0x5011, 0, &spList);
                    if (ctx) {
                        ctx->m_a8 = pInfo->u14;
                        ctx->CopyHistory(pHist);
                        ctx->SetId(nextId);
                        PbiParams* pbi = new (g_pool) PbiParams(pGameObj);
                        if (pbi) {
                            ctx->Set9C(a8);
                            ctx->SetFlagA1(a7);
                            ctx->Set98(a6);
                            ctx->SetOwned(pInfo->uID0, pInfo->b0c, pbi);
                            ctx->SetOwnerLinked(pInfo->uID4, pInfo->b0d, pbi);
                            ctx->PairAssign(pInfo->u8);
                            if (mode == 2)
                                ctx->SetDelay((AkUInt32)((__int64)durMs * 48000 / 1000), 0, 0);
                            else
                                ctx->SetDelay(0x400, 0, 0);
                            pbi->pCtx = ctx;
                            pbi->event = *pEvt;
                            g_pAudioMgr->Process(pbi);
                            res = 1;
                        }
                        ctx->Release();
                    }
                }
                break;
            }
            pHist->RemoveLast();
            pHist->RemoveSwitches();
            spList->m_list.RemoveLast();
        } else {
            pl->m_list.RemoveLast();
            ContinuationList* pNew = rItem.pMulti->Take(rItem.pMultiArg);
            spList.Set(pNew);
            if (!(*(ContinuationList* volatile*)&spList.p)) {
                res = 3;
                break;
            }
        }
        pl = spList.Get();
        
    }

    if (spList.Vol() != 0 && res != 1 && res != 3) spList.Clear();
    if (res != 1 && res != 3) PostEvent(pEvt->u10, pGameObj->id, pEvt->ids, 8, pHist->array, m_0c, 0);
    return res;
}
