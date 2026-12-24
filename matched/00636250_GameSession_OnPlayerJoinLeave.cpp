// STATUS: 98.7% left: the finished operation is reloaded into esi, original ebx (2 rows); the volatile read of player only forces that reload
// DOES: [Session] Finishes adding or removing a player: logs success or the error, adjusts the player count, and frees the finished operation.
struct CS {
    void Enter();
    void Leave();
};
CS* GetCS();

struct LogCfg {
    char pad[0x20c];
    int level;
};
struct LogObj {
    int unused;
    LogCfg* volatile cfg;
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
    __declspec(noalias) void Remove(Operation* const&);
    Operation*& Pending() { return *pending; }
    void OnPlayerJoinLeave();
};

// FUNCTION: 00636250
void GameSession::OnPlayerJoinLeave() {
    int err = op.GetResult();
    Operation* const player = Pending();
    if (err == 0) {
        SESSION_LOG(p, g_successLog);
        int threshold = p->cfg->level;
        if (p->level >= threshold)
            Log_FormatMessage(p, "Successfully %s %s player", player->action == 0 ? "added" : "removed",
                              player->slot < 4 ? "local" : "remote");
        if (playerCount && player) {
            if (player->action == 0)
                ++*playerCount;
            else if (player->action == 1)
                --*playerCount;
        }
    } else {
        SESSION_LOG(p, g_errorLog);
        int threshold = p->cfg->level;
        if (p->level >= threshold)
            Log_FormatMessage(p, "Failed to %s %s player, error code %08x, extended error %08x",
                              player->action == 0 ? "added" : "removed", player->slot < 4 ? "local" : "remote",
                              err, op.GetExtendedError());
    }
    Operation* completed = *(Operation* const volatile*)&player;
    op.Reset();
    Remove(player);
    delete completed;
}
