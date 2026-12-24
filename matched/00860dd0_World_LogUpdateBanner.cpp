// STATUS: MATCH
// DOES: [Debug] Writes a whole world update to the log: players, players who left and all entries.
// NAME: sr::NewWorldUpdate::DumpContents
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900

#define LOG_UPDATE(...) do {                                          \
    static LogChannel* s_channel;                                     \
    LogChannel* ch = s_channel;                                       \
    if (!ch) {                                                        \
        LogLock();                                                    \
        ch = s_channel;                                               \
        if (!ch) {                                                    \
            static LogChannel channel(3, "worldupdatechange");        \
            ch = &channel;                                            \
            s_channel = ch;                                           \
        }                                                             \
        LogUnlock();                                                  \
    }                                                                 \
    LogCfg* cfg = ch->cfg;                                            \
    char enabled = cfg->a;                                            \
    if (enabled || cfg->b || cfg->c) {                                \
        int minimum = cfg->level;                                     \
        if (ch->level >= minimum) Log_FormatMessage(ch, __VA_ARGS__); \
    }                                                                 \
} while (0)

struct Biped { int unused; unsigned short id; };
union HandleEntry { struct { Biped* obj; unsigned tag; }; unsigned __int64 key; };
extern HandleEntry g_HandleTable[];                   // 0x11e8cf0

struct Name {
    virtual void Format();
    char text[0x40];
    const char* Get() {
        if (!*text) Format();
        return text;
    }
};
struct Player {
    char pad0[0x10];
    Name name;
    char pad54[0x11c - 0x54];
    unsigned handle;
    char pad120[0x224 - 0x120];
    const wchar_t* displayName;
    const wchar_t* DisplayName() const { return displayName; }
    __forceinline unsigned short BipedId() const {
        unsigned short id = 0;
        volatile HandleEntry* entry = &g_HandleTable[handle & 0xffff];
        Biped* obj = entry->obj;
        unsigned tag = entry->tag;
        volatile HandleEntry e;
        e.obj = obj;
        unsigned h = handle;
        e.tag = tag;
        unsigned __int64 a = e.tag, b = h;
        if (a == b) {
            Biped* body = e.obj;
            if (body) id = body->id;
        }
        return id;
    }
};
struct Cache { char data[0x20]; };
struct CacheIter {
    union {
        struct { Cache* cache; int pos; };
        unsigned __int64 key;
    };
    CacheIter(Cache* c) : cache(c), pos(0) { Reset(); }
    void Reset();                                    // 0x480c70
    Player* Next();                                  // 0x480de0
    void Release();                                  // 0x480d20
};
struct World {
    char pad[0x9c];
    Cache players, abandoned;
};
extern World* g_world;                               // 0x1279074

struct Node;
struct Slot;
struct Range {
    Slot* slot;
    Node** current;
    Node** end;
};
struct Slot { void GetRange(Range*); };             // 0x85ed80

struct NewWorldUpdate {
    Slot** slots;
    int count;
    char pad08[0x14 - 8];
    int version;
    char pad18[0x5c - 0x18];
    int connectionId;
    int magic;
    int pad64;
    bool debug;
    int ConnectionId() const { return connectionId; }
    bool Debug() const { return debug; }
    void DumpNode(Node*);                            // 0x85dab0
    void World_LogUpdateBanner();
};

// FUNCTION: 00860dd0
void NewWorldUpdate::World_LogUpdateBanner() {
    LOG_UPDATE("-----------------------------");
    LOG_UPDATE("-----------------------------");
    LOG_UPDATE("-----------------------------");
    LOG_UPDATE("-----------------------------");
    LOG_UPDATE("STARTING DUMP VERSION NewWorldUpdate@0x%x, version=%d, debug=%d connectionID=%d, magic number=%d-----------------------------",
               unsigned(this), version, Debug(), ConnectionId(), magic);
    LOG_UPDATE("PLAYERS IN GAME -----------------------------");
    CacheIter players(&g_world->players);
    for (Player* p = players.Next(); p; p = players.Next()) {
        players.Release();
        unsigned short id = p->BipedId();
        LOG_UPDATE("%S \t %s \t biped_id %d", p->DisplayName(), p->name.Get(), id);
    }

    LOG_UPDATE("Abandonded PLAYERS IN GAME -----------------------------");
    CacheIter abandoned(&g_world->abandoned);
    for (Player* p = abandoned.Next(); p; p = abandoned.Next()) {
        abandoned.Release();
        unsigned short id = p->BipedId();
        LOG_UPDATE("%S \t %s \t biped_id %d", p->DisplayName(), p->name.Get(), id);
    }

    for (int i = 0; i < count; ++i) {
        LOG_UPDATE("SLOT %d -----------------------------", i);
        Range range;
        slots[i]->GetRange(&range);
        Node** cur = range.current;
        Node** end = range.end;
        if (cur != end) {
            do {
                Node* n = *cur++;
                DumpNode(n);
            } while (cur != end);
            range.current = cur;
        }
    }
    LOG_UPDATE("FINISHED -------------------------");
}

#undef LOG_UPDATE
