// STATUS: MATCH
// DOES: [Network] Notes a match that cannot be joined and removes it from the results.
// NAME: Netlib::CGameSearchBase::MarkUnjoinable
void __cdecl Network_EnterLock();          // 0x631550
void __cdecl Network_CheckLockHoldTime();  // 0x631560

struct LockGuard {
    LockGuard() { Network_EnterLock(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

extern LogObj* g_gsLog;                          // 0x153dbb4

__forceinline LogObj* GsLog()
{
    LogObj* p = g_gsLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_gsLog;
        if (p == 0) {
            static LogObj s(1, "network:GameSearch");
            p = &s;
            g_gsLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

#pragma pack(push, 2)
struct SessionInfo {
    short kind;
    unsigned __int64 id;                         // +2
};
#pragma pack(pop)

struct Ring {
    unsigned cap;                                // +0
    bool full;                                   // +4
    unsigned head;                               // +8
    unsigned tail;                               // +0xc
    SessionInfo* data;                           // +0x10
    bool Find(const SessionInfo* s);             // 0x656270
    __forceinline void Push(const SessionInfo& s)
    {
        if (!full && head == tail) {
            unsigned t = (*(volatile unsigned*)&tail + 1) % cap;
            tail = t;
            full = (head == t);
        }
        data[head] = s;
        full = false;
        head = (head + 1) % cap;
    }
};

struct PeerList {
    int FindMatchingEntry(const SessionInfo* s);   // 0x656190
    void RemoveMatchingEntries(const SessionInfo* s); // 0x656d60
};

struct Listener {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void OnResult(int e);                // +0xc
};

struct NetSearch {
    char pad_0[8];
    PeerList peers;                              // +8
    char pad_9[0x24 - 9];
    Ring ring;                                   // +0x24
    char pad_38[0x90 - 0x38];
    Listener* listener;                          // +0x90
    char pad_94[0xa0 - 0x94];
    int resultCount;                             // +0xa0
    void HandleSessionResult(const SessionInfo* s);
};

// FUNCTION: 00656e30
void NetSearch::HandleSessionResult(const SessionInfo* s)
{
    LockGuard lock;
    LogObj* p = GsLog();
    int lvl = p->cfg->level;
    if (p->level >= lvl) {
        Log_FormatMessage(p, "session %I64x was unjoinable", s->id);
    }
    Listener* l = listener;
    if (l) {
        int e = peers.FindMatchingEntry(s);
        if (e) {
            l->OnResult(e);
            resultCount++;
        }
    }
    if (!ring.Find(s)) {
        ring.Push(*s);
    }
    peers.RemoveMatchingEntries(s);
}
