// STATUS: 79.1% same length; left: pItem is loaded into ebx at once and the time is kept in ebp in the original
// DOES: [Audio] Resumes a paused, delayed audio command: moves its start time by the length of the pause, puts it back in the waiting list and posts an event.
// NOTE: PRI (an if with an empty barrier in both branches) is a no-code knob that sets the register priority; not from the original.
// FUNCTION: 00990940
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Ctx { unsigned int pad00[3]; unsigned int uPlayingID; };
struct GameObj { unsigned int pad00[0x34]; unsigned int uID; };
struct EventIds { unsigned int a, b, c, d; };
struct ContextArray {
    unsigned int uCount;
    unsigned char aIndex[32];
    ContextArray() : uCount(0) {}
};
struct PendingItem {
    unsigned int pad00[2];
    Ctx* pCtx;            // +0x08
    int iTime;            // +0x0c
    unsigned int f10;
    int iPauseTime;       // +0x14
    EventIds ids;         // +0x18
    unsigned int f28;
    unsigned int pad2c[2];
    GameObj* pGameObj;    // +0x34
};
struct PendingList { int Insert(int iTime, PendingItem* const& rItem); };   // 0x9904c0
void __cdecl PostEvent(unsigned int a, unsigned int id, EventIds ids, int kind, ContextArray hist, unsigned int u, unsigned int z); // 0x98e850

struct AudioMgr {
    unsigned char pad00[0x38];
    PendingList m_pending;
    unsigned char pad39[0x3f];
    int m_iTime;          // +0x78
    int Resume(PendingItem* pItem);
};

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define PRI(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
template<class T> inline T Tn(T x) { return x ? x : x; }
inline int SetT(PendingItem* p, int t) { p->iTime = t; return t; }
int AudioMgr::Resume(PendingItem* pItem) {
    PendingItem* p = pItem;
    int t = p->iTime;
    t += m_iTime - p->iPauseTime;
    p->iTime = t;
    int ret = m_pending.Insert(t, pItem); PRI(ret)
    unsigned int uPlay = p->pCtx->uPlayingID;
#define UPLAY uPlay

    ContextArray hist;
#ifndef UPLAY
#define UPLAY p->pCtx->uPlayingID
#endif
#ifndef UOBJ
#define UOBJ p->pGameObj ? p->pGameObj->uID : 0xffffffff
#endif
    PostEvent(p->f28, UOBJ, p->ids, 4, hist, UPLAY, 0);
    return ret;
}
