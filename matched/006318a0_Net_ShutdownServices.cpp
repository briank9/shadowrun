// STATUS: MATCH
// DOES: [Network] Runs all parts of the network code for one step.
// NAME: Netlib_UpdateServices
void __cdecl Network_CheckLockHoldTime();

struct CritSec { void EnterWithTimestamp(); };
extern CritSec g_netCritSec;   // 0x127a000

struct LockGuard {
    LockGuard() { g_netCritSec.EnterWithTimestamp(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

struct LiveCtx { void SetUserContext(); };
extern LiveCtx* g_liveCtx;     // 0x153cb1c

struct UserIdentifier { void Reset(); };
extern UserIdentifier g_userId;    // 0x10f91c0
struct PendingQueue { void Pump(); };
extern PendingQueue g_pending;     // 0x10fc768
struct BitstreamOnce { void Init(); };
extern BitstreamOnce g_bsOnce;     // 0x153e260
struct SlotTable { void Update(); };
extern SlotTable g_slots;          // 0x10fc7f0
void __cdecl Table_InitStride0x4C8();

// FUNCTION: 006318a0
void __cdecl Net_ShutdownServices()
{
    LockGuard lock;
    if (g_liveCtx != 0)
        g_liveCtx->SetUserContext();
    g_userId.Reset();
    g_pending.Pump();
    g_bsOnce.Init();
    g_slots.Update();
    Table_InitStride0x4C8();
}
