// STATUS: MATCH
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

struct OperationNode {
    Operation* value;
    OperationNode* next;
    OperationNode* prev;
    static void operator delete(void* p) { Allocator* a = g_allocator; a->Free(p, MemTag(0x18)); }
};
struct OperationList {
    int pad_0;
    OperationNode* first;
    int pad_8;
    OperationNode end;
    int count;
    Operation*& Front() { return first->value; }
    __declspec(noinline) void Remove(Operation* const& value);
};
__declspec(noinline) void OperationList::Remove(Operation* const& value) {
    OperationNode* n = first;
    while (n != &end && n->value != value)
        n = n->next;
    OperationNode* prev = n->prev;
    OperationNode* next = n->next;
    prev->next = next;
    next->prev = prev;
    delete n;
    --count;
}

inline void Operation::operator delete(void* p) {
    Allocator* a = g_allocator;
    a->Free(p, MemTag(0x67));
}

struct GameSession {
    OperationList operations;
    char pad1c[0x20 - 0x1c];
    Overlapped op;
    char pad21[0x50 - 0x21];
    int* playerCount;
    void OnPlayerJoinLeave();
};

// FUNCTION: 00636250
void GameSession::OnPlayerJoinLeave() {
    int err = op.GetResult();
    Operation* player = operations.Front();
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
op.Reset(); operations.Remove(player); delete player;
}
