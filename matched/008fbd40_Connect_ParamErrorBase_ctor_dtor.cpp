// STATUS: 68.7% Hoisted int min = config->level; before flag checks in Enabled() (up from 45.0%); remaining diffs are 8B Id copy elision and setge vs jl.
void* operator new(unsigned int size, int align);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;
int CheckBreak(const wchar_t* message);

struct StrBuf {
    char* data;
    ~StrBuf();
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct MsgArray {
    StrBuf* data;
    int capacity;
    ~MsgArray() { if (data) delete[] data; }
};
struct ErrorLog {
    MsgArray messages;
    int count;
    char buffer[0x6608];
    ErrorLog();
    virtual ~ErrorLog() {}
    void Report();
};

struct LogConfig { char pad[9]; bool a, b, c; char padC[0x6c - 0xc]; int level; };
struct LogChannel {
    LogConfig* config;
    int level, flags;
    LogChannel(int on, const char* name);
    int Enabled() {
        int min = config->level;
        if (!(config->a || config->b || config->c)) return false;
        return level >= min;
    }
};
extern LogChannel* g_botAdded;
void LogLock();
void LogUnlock();
void LogPrint(LogChannel*, const char*, ...);

void EnterNetwork();
void LeaveNetwork();
struct NetworkGuard {
    NetworkGuard() { EnterNetwork(); }
    ~NetworkGuard() { LeaveNetwork(); }
};
struct Network { char pad[0x48]; int players; };
extern Network* g_network;

struct IdentifierBase { char pad[0x48]; };
struct Id {
    int low, high;
    Id& operator=(const Id& rhs) {
        low = rhs.low;
        high = rhs.high;
        return *this;
    }
};
struct PlayerIdentifier : IdentifierBase, Id {};
extern Id g_nullId;
extern int g_playerClass;

#define SLOTS4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
namespace sr {
struct botPlayer {
    botPlayer(int);
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void Load(ErrorLog*);
    SLOTS4(v04) SLOTS4(v08) SLOTS4(v0c) SLOTS4(v10)
    virtual void v14(); virtual void v15(); virtual void v16();
    virtual void Init(int);
    SLOTS4(v18) SLOTS4(v1c) SLOTS4(v20) SLOTS4(v24) SLOTS4(v28)
    virtual void v2c(); virtual void v2d();
    virtual void SetName(const wchar_t*);
    virtual void Notify(const Id*);
    char pad[0x14 - 4];
    bool flag;
    char pad15[0x58 - 0x15];
    Id player;
    char pad60[0x128 - 0x60];
    int index;
    char pad12c[0x548 - 0x12c];
    Id id;
    char pad550[0x568 - 0x550];

    void PlayerAdded(int*);
    void SetId(const Id& value) {
        id = value;
        Notify(&g_nullId);
    }
};

// FUNCTION: 008fbd40
botPlayer* CreateBot(const PlayerIdentifier* player, const wchar_t* name, const Id* id, int index) {
    botPlayer* bot = new (4) botPlayer(g_playerClass);
    const Id* pid = player;
    bot->player = *pid;
    bot->flag = false;
    bot->SetName(name);
    Id copy = *id;
    bot->SetId(copy);

    LogChannel* channel = g_botAdded;
    if (!channel) {
        LogLock();
        channel = g_botAdded;
        if (!channel) {
            static LogChannel botAdded(1, "srm:botadded");
            channel = &botAdded;
            g_botAdded = channel;
        }
        LogUnlock();
    }
    if (channel->Enabled())
        LogPrint(channel, "%S,%d", name, index);
    {
        NetworkGuard lock;
        bot->PlayerAdded(&g_network->players);
    }
    bot->index = index;
    bot->Init(0);
    ErrorLog errors;
    bot->Load(&errors);
    if (errors.count > 0) {
        errors.Report();
        if (CheckBreak(L"failed load or save, check spew log"))
            __debugbreak();
    }
    return bot;
}
}
