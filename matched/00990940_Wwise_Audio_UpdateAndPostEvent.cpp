// STATUS: MATCH (cl 13.10; one marked filler)
// DOES: [Audio] Resumes a paused, delayed audio command: moves its start time by the length of the pause, puts it back in the waiting list and posts an event.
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
    GameObj* pGameObj; int Shift(int d) { iTime += d; return iTime; } void Shift2(int now) { iTime += now - iPauseTime; }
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

template<class T> inline T Keep(T x) { return x ? x : x; }   // emits no code

// FUNCTION: 00990940
int AudioMgr::Resume(PendingItem* pItem) {
    PendingItem* p = Keep(pItem);   // FILLER: keeps the item pointer in ebx from the start instead of rereading the parameter slot
    p->iTime += m_iTime - p->iPauseTime;
    int ret = m_pending.Insert(p->iTime, pItem);
    unsigned int uPlay = p->pCtx->uPlayingID;
    ContextArray hist;
    PostEvent(p->f28, p->pGameObj ? p->pGameObj->uID : 0xffffffff, p->ids, 4, hist, uPlay, 0);
    return ret;
}
