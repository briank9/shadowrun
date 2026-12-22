// STATUS: 94.7% success-branch player copy J_(player) (after the static log) keeps it in a callee-saved reg; this ebx vs edi and player edi vs ebx swapped, a few scratch regs rotated
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct CS {
    void Enter();
    void Leave();
};
CS* GetCS();

struct LogCfg {
    char pad[0x20c];
    volatile int level;
};
struct LogObj {
    int unused;
    LogCfg* cfg;
    int level;
    void Assign(int, const char*);
    LogObj(int n, const char* name) { Assign(n, name); }
};
void Log_FormatMessage(LogObj*, const char*, ...);
extern LogObj* g_successLog;
extern LogObj* g_errorLog;

#define SESSION_LOG(p, globalLog) \
    LogObj* p = globalLog; \
    if (!p) { \
        GetCS()->Enter(); \
        p = globalLog; \
        if (!p) { \
            static LogObj log(1, "GameSession"); \
            p = &log; \
            globalLog = p; \
        } \
        GetCS()->Leave(); \
    }

struct Operation {
    int action;
    unsigned slot;
    static void operator delete(void*);
};
struct Overlapped {
    int GetResult();
    int GetExtendedError();
    void Reset();
};
struct MemTag {
    unsigned value;
    MemTag(unsigned n) : value(n) {}
    MemTag(const MemTag& t) : value(t.value) {}
};
struct Allocator {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void Free(void*, MemTag);
};
extern Allocator* g_allocator;

inline void Operation::operator delete(void* p) {
    Allocator* a = g_allocator;
    a->Free(p, MemTag(0x67));
}

struct GameSession {
    int unused;
    Operation** pending;
    char pad8[0x20 - 8];
    Overlapped op;
    char pad21[0x50 - 0x21];
    int* playerCount;
    void Remove(Operation* const&);
    void OnPlayerJoinLeave();
};

// FUNCTION: 00636250
void GameSession::OnPlayerJoinLeave() {
    int err = op.GetResult();
    Operation* player = *pending;
    if (err == 0) {
        SESSION_LOG(p, g_successLog);
        Operation* pl = J_(player);
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "Successfully %s %s player", pl->action == 0 ? "added" : "removed",
                              pl->slot < 4 ? "local" : "remote");
        if (playerCount && pl) {
            if (pl->action == 0)
                ++*playerCount;
            else if (pl->action == 1)
                --*playerCount;
        }
    } else {
        SESSION_LOG(p, g_errorLog);
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "Failed to %s %s player, error code %08x, extended error %08x",
                              player->action == 0 ? "added" : "removed", player->slot < 4 ? "local" : "remote",
                              err, op.GetExtendedError());
    }
    Operation* completed = player;
    op.Reset();
    Remove(player);
    delete completed;
}
