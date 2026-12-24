// STATUS: MATCH
// DOES: [Bots] Creates a bot player for a team and notes this in the log.
// NAME: sr::botPlayer::CreateBot
// The id pointer is taken as an unsigned and read volatile at its use: /GS makes no shadow copy of a non-pointer param, so it is loaded late from its own arg slot.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
void* operator new(unsigned int size, int align);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;
void ExtUseW(const wchar_t**); struct Id; void ExtUseV(void*); struct IdP { const Id* p; };
int CheckBreak(const wchar_t* message);
struct Id; void ExtUse(Id*);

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
    __forceinline bool Enabled() const {
        LogConfig* o = config;
        if (o->a || o->b || o->c) {
            int lv = o->level;
            if (level >= lv) return true;
        }
        return false;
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
    void SetIdR(const Id& value) {
        id = value;
        Notify(&g_nullId);
    }
    void SetIdV(Id v) {
        id = v;
        if (0) ExtUse(&v);
        Notify(&g_nullId);
    }
    void SetIdT(const Id& v) {
        Id t = v;
        id = t;
        if (0) ExtUse(&t);
        Notify(&g_nullId);
    }
    void SetIdU(const Id& v) {
        Id t = v;
        if (0) ExtUse(&t);
        id.low = t.low;
        id.high = t.high;
        Notify(&g_nullId);
    }
    void SetId2(const Id& value) {
        id = value;
        Id saved = id;
        if (0) ExtUse(&saved);
        Notify(&g_nullId);
    }
};

// FUNCTION: 008fbd40
botPlayer* CreateBot(const PlayerIdentifier* player, const wchar_t* name, unsigned id, int index) {
    const wchar_t* nm = name;
    if (0) ExtUseW(&nm);
    botPlayer* bot = new (4) botPlayer(g_playerClass);
    const Id* pid = player;
    bot->player = *pid;
    { bool& q = bot->flag; q = false; }
    bot->SetName(name);
    bot->SetIdT(*(const Id*)*(volatile unsigned*)&id);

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
        LogPrint(channel, "%S,%d", nm, index);
    {
        NetworkGuard lock;
        bot->PlayerAdded(J_(&g_network->players));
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
