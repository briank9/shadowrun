// STATUS: MATCH
// DOES: [Audio] CAkAudioMgr::ProcessMsgQueue: runs all queued sound engine messages (events, game parameters, switches, states, registrations, 3D positions, stops) up to the last closed frame.
// FUNCTION: 00991460
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct _RTL_CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION* cs);

inline void* operator new(unsigned int, void* p) { return p; }
extern "C" void* __cdecl AkAlloc_009c7590(unsigned int size, int pool);
extern "C" void __cdecl AkFree_009d9150(int pool, void* p);
extern int g_DefaultPoolId;

struct S16 { int a, b, c, d; };

struct GameObj {
    virtual void Destroy(int flag);
    char pad4[0xd0];
    long m_lRef;                        // 0xd4
    __forceinline void AddRef() { ++m_lRef; }
    __forceinline void Release() {
        long l = --m_lRef; if (l <= 0) {
            Destroy(1);
            AkFree_009d9150(g_DefaultPoolId, this);
        }
    }
};

struct Action {
    char pad0[0x14];
    unsigned char m_bNeedsObj : 1;      // 0x14
};

struct ActIter { Action** p; __forceinline ActIter& operator++() { ++p; return *this; } __forceinline Action*& operator*() const { return *p; } __forceinline bool operator!=(const ActIter& o) const { return p != o.p; } };
struct Event {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();             // 0x08
    char pad4[8];
    unsigned int m_id;                  // 0x0c
    int pad10;
    Action** m_pItems;                  // 0x14
    Action** m_pEnd;                    // 0x18
    __forceinline ActIter Begin() const { ActIter i; i.p = m_pItems; return i; }
    __forceinline ActIter End() const { ActIter i; i.p = m_pEnd; return i; }
};

struct __declspec(novtable) PendA { virtual void a0(); };
struct PendB { virtual void b0(); PendB() {} };
struct Pending : PendA, PendB {
    Action* m_pAction;                  // 0x08
    unsigned int m_0c, m_10, m_14;
    S16 m_18;                           // 0x18
    unsigned int m_playingId;           // 0x28
    int m_2c, m_30;
    GameObj* m_pObj;                    // 0x34
    virtual void a0();
    virtual void b0();
    __forceinline Pending(GameObj* o) : m_pObj(o) { if (m_pObj) m_pObj->AddRef(); }
};

struct Item {
    unsigned short size;                // 0x00
    unsigned short type;                // 0x02
    union {
        struct { Event* pEvent; unsigned int objId; S16 custom; unsigned int playingId; } ev;
        unsigned int u[12];
        struct { unsigned int id; unsigned char b8; unsigned char b9; unsigned char pad[2]; int data[1]; } b;
        struct { unsigned int id; unsigned int id2; unsigned char bC; } c;
    };
};

struct Ring {
    int pad0[4];
    unsigned int m_off;                 // 0x10
    char pad14[0x4c];
    Item* NextEntry(unsigned int* outLen);
    void AddToField10(unsigned int n);
};

struct Lock {
    _RTL_CRITICAL_SECTION cs;
    __forceinline void Enter() { EnterCriticalSection(&cs); }
    __forceinline void Leave() { LeaveCriticalSection(&cs); }
};

struct Registry {                       // 0x195ae38
    GameObj* FindAndAddRef(unsigned int id);
    void Reg_9a1750(unsigned int a, unsigned int b);
    void Reg_9a0b70();
    void Reg_9a1810(unsigned int a);
    void Reg_9a18a0(unsigned int a, void* p, unsigned int c);
    void Reg_9a18e0(unsigned int a, unsigned int b);
    void Reg_9a1980(unsigned int a, void* p, unsigned int c);
    void Reg_9a19e0(unsigned int a, unsigned int b);
    void Reg_9a1a40(unsigned int a, unsigned int b, unsigned int c, unsigned int d);
};
struct StateMgr {                       // 0x195ae4c
    void St_9a4e30(unsigned int a, unsigned int b, GameObj* o);
    void St_9a39c0(unsigned int a, unsigned int b, GameObj* o);
    void St_9a3be0(GameObj* o);
    void St_9a4a10(GameObj* o);
};
struct StateGroups { void Sg_99dea0(unsigned int a, unsigned int b, unsigned char c); };   // 0x195ae34
struct PlayMgr { void Pm_995ca0(unsigned int id); };                                      // 0x195ae54
struct BusMgr {                         // 0x195ae50
    void Bm_993fa0(unsigned int a, unsigned int b);
    void Bm_994010(unsigned int a, unsigned char b);
};
extern Registry* g_pRegistry;
extern StateMgr* g_pStateMgr;
extern StateGroups* g_pStateGroups;
extern PlayMgr* g_pPlayMgr;
extern BusMgr* g_pBusMgr;

extern "C" void __cdecl Fn_0098eb80(unsigned int playingId, unsigned int eventId, unsigned int objId, S16 s);
extern "C" void __cdecl Log_0098df10(const unsigned short* a, const unsigned short* b);
extern "C" void __cdecl Fn_009cb9c0(unsigned int id, void* p);
extern "C" void __cdecl Fn_009cbb40(unsigned int id, unsigned char b, void* p);

struct AudioMgr {
    int pad0;
    Lock m_lock;                        // 0x04
    Ring m_ring;                        // 0x1c
    int m_uWrite;                       // 0x7c
    int m_uRead;                        // 0x80
    void ProcessPending(Pending* p);
    int ProcessMsgQueue();
};

int AudioMgr::ProcessMsgQueue()
{
    if (m_uWrite != m_uRead) {
        bool bDone = false;
        m_lock.Enter();
        do {
            unsigned int uTotal = 0; unsigned int uDone = 0;
            Item* pItem = m_ring.NextEntry(&uTotal); m_lock.Leave(); do { Item* pCur = pItem;
                switch (pItem->type) {
                case 0:
                    ++m_uRead; bDone = m_uRead == m_uWrite;
                    break;
                case 1: {
                    Fn_0098eb80(pItem->ev.playingId, pItem->ev.pEvent->m_id, pItem->ev.objId, pItem->ev.custom);
                    GameObj* pObj = g_pRegistry->FindAndAddRef(pItem->ev.objId);
                    for (ActIter it = pItem->ev.pEvent->Begin(); it != pItem->ev.pEvent->End(); ++it) {
                        Action* pAction = *it;
                        Pending* pPend;
                        if (pAction->m_bNeedsObj) {
                            if (pObj) {
                                void* pMem = AkAlloc_009c7590(sizeof(Pending), g_DefaultPoolId);
                                pPend = pMem ? new (pMem) Pending(pObj) : 0;
                            } else {
                                Log_0098df10(L"Action not executed: ", L"Invalid or non-registered game object");
                                goto next;
                            }
                        } else {
                            void* pMem = AkAlloc_009c7590(sizeof(Pending), g_DefaultPoolId);
                            pPend = pMem ? new (pMem) Pending(0) : 0;
                        }
                        if (pPend) {
                            pPend->m_pAction = pAction;
                            { S16* s = &pItem->ev.custom; S16* d = &pPend->m_18; *d = *s; }
                            pPend->m_playingId = pItem->ev.playingId;
                            ProcessPending(pPend);
                        }
                        next: ;
                    }
                    if (pObj) pObj->Release();
                    g_pPlayMgr->Pm_995ca0(pItem->ev.playingId);
                    pItem->ev.pEvent->Release();
                    break;
                }
                case 2:
                    if (pItem->u[2] == 0xffffffff) {
                        g_pStateMgr->St_9a4e30(pItem->u[0], pItem->u[1], 0);
                    } else {
                        GameObj* pObj = g_pRegistry->FindAndAddRef(pItem->u[2]);
                        if (pObj) { g_pStateMgr->St_9a4e30(pItem->u[0], pItem->u[1], pObj); pObj->Release(); }
                    }
                    break;
                case 3:
                    g_pStateGroups->Sg_99dea0(pItem->u[0], pItem->u[1], pItem->c.bC);
                    break;
                case 4: {
                    GameObj* pObj = g_pRegistry->FindAndAddRef(pItem->u[0]);
                    if (pObj) { g_pStateMgr->St_9a39c0(pItem->u[1], pItem->u[2], pObj); pObj->Release(); }
                    break;
                }
                case 5:
                    g_pRegistry->Reg_9a1750(pItem->u[0], pItem->u[1]);
                    break;
                case 6:
                    if (pItem->u[0] == 0xffffffff) g_pRegistry->Reg_9a0b70();
                    else g_pRegistry->Reg_9a1810(pItem->u[0]);
                    break;
                case 7:
                    g_pRegistry->Reg_9a18a0(pItem->u[0], &pItem->u[1], pItem->u[10]);
                    break;
                case 8:
                    g_pRegistry->Reg_9a18e0(pItem->u[0], pItem->u[1]);
                    break;
                case 9:
                    Fn_009cb9c0(pItem->u[0], &pItem->u[1]);
                    break;
                case 10:
                    Fn_009cbb40(pItem->b.id, pItem->b.b8, pItem->b.b9 ? pItem->b.data : 0);
                    break;
                case 11:
                    g_pRegistry->Reg_9a1980(pItem->u[0], &pItem->u[2], pItem->u[1]);
                    break;
                case 12:
                    g_pRegistry->Reg_9a19e0(pItem->u[0], pItem->u[1]);
                    break;
                case 13:
                    g_pBusMgr->Bm_993fa0(pItem->u[0], pItem->u[1]);
                    break;
                case 14:
                    g_pBusMgr->Bm_994010(pItem->b.id, pItem->b.b8);
                    break;
                case 15:
                    g_pRegistry->Reg_9a1a40(pItem->u[0], pItem->u[1], pItem->u[2], pItem->u[3]);
                    break;
                case 16:
                    if (pItem->u[0] == 0xffffffff) {
                        g_pStateMgr->St_9a3be0(0);
                    } else {
                        GameObj* pObj = g_pRegistry->FindAndAddRef(pItem->u[0]);
                        if (pObj) { g_pStateMgr->St_9a3be0(pObj); pObj->Release(); }
                    }
                    break;
                case 17:
                    if (pItem->u[0] == 0xffffffff) {
                        g_pStateMgr->St_9a4a10(0);
                    } else {
                        GameObj* pObj = g_pRegistry->FindAndAddRef(pItem->u[0]);
                        if (pObj) { g_pStateMgr->St_9a4a10(pObj); pObj->Release(); }
                    }
                    break;
                }
                pItem = (Item*)((char*)pItem + pItem->size); uDone += pCur->size;
            } while (uDone < uTotal && !bDone);
            m_lock.Enter();
            m_ring.AddToField10(uDone);
        } while (!bDone);
        m_lock.Leave();
    }
    return 1;
}
