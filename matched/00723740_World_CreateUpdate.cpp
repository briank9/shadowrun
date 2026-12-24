// STATUS: MATCH join on the Set arg (p->Set(frame, J_(arg))) + direct Log_FormatMessage calls with field reads in both branches
// DOES: [Network] Builds an update of the world with the state of all objects and a checksum.
// World_CreateUpdate: builds a world update packet from the entity cache and the talker table, then logs it.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level;
    int Th() const { return level; }
    bool On(int lvl) const { return (a != 0 || b != 0 || c != 0) && lvl >= Th(); } };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    int Lvl() const { return cfg->level; } bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= Lvl(); }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_chHost;    // 0x1942f20
extern LogChannel* g_chClient;  // 0x1942f0c
extern char g_updateMismatch;   // 0x1942e60

struct Entry;
struct Cache;
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};

struct Packet {
    char pad_0[0x14];
    int frame;        // +0x14
    char pad_18[0x60 - 0x18];
    int arg;          // +0x60
    int crc;          // +0x64
    int ComputeCrc(); // 0x860cb0
    int Arg() const { return arg; }
    void Set(int f, int a) { frame = f; arg = a; }
    int Frame() const { return frame; }
};

struct Clock { int Frame(); };   // 0x85ed60

struct Update {
    int a;
    int b;
    int pad[4];
    Update(unsigned char x, unsigned char y, int frame);                              // 0x945f20
    ~Update();                                                      // 0x946000
    int Count();                                                    // 0x945a10
    void Add(int obj, int kind, int n, int b, int z0, int z1, int z2);   // 0x946050
    Packet* Finish(Clock* c);                                       // 0x9467d0
};

struct Talkers {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual int Count();   // +0xd0
    int Get(int i);        // 0x4e70e0
};
extern Talkers* g_talkers;   // 0x127905c

struct Settings { char pad_0[0x1c4]; unsigned char b; unsigned char a; };
extern Settings* g_settings; // 0x1277b7c

struct World {
    char pad_0[0x10d];
    char host;               // +0x10d
    char pad_10e[0x18c - 0x10e];
    char cache[0x10];        // +0x18c
    Clock* clock;            // +0x19c
    void AddEntity(Entry* e, Update* u, unsigned char* b);   // 0x71f550
    void CreateUpdate(unsigned char a, unsigned char b, int arg, int crc, int frame);
};

// FUNCTION: 00723740
void World::CreateUpdate(unsigned char a, unsigned char b, int arg, int crc, int frame) {
    unsigned char la = a;
    char h = host;
    unsigned char lb = b;
    if (h) {
        la = g_settings->a;
        lb = g_settings->b;
    }
    if (frame == -1) frame = clock->Frame();
    Update upd(la, lb, frame);
    __declspec(align(8)) CacheIter it((Cache*)cache);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        AddEntity(e, &upd, &lb);
    }
    volatile int n = upd.Count();
    Talkers* t = g_talkers;
    for (int i = 0; i < t->Count(); i++)
    {
        int o = t->Get(i);
        upd.Add(o, 0xb, n, upd.b, 0, 0, 0);
    }
    Packet* p = upd.Finish(clock);
    p->Set(frame, J_(arg));
    p->crc = p->ComputeCrc();
    if (host) {
        LogChannel* ch = g_chHost;
        if (!ch) {
            LogLock();
            ch = g_chHost;
            if (!ch) {
                static LogChannel s_host(1, "worldupdatecreate");
                ch = &s_host;
                g_chHost = ch;
            }
            LogUnlock();
        }
        if (ch->Enabled())
            Log_FormatMessage(ch, "ObjectManager::CreateWorldUpdate: Server has created server world update with debug=%d, bandwidth=%d, magic_number=%d, version=%d", la, lb, p->arg, p->frame);
    } else {
        LogChannel* ch = g_chClient;
        if (!ch) {
            LogLock();
            ch = g_chClient;
            if (!ch) {
                static LogChannel s_client(1, "worldupdatecreate");
                ch = &s_client;
                g_chClient = ch;
            }
            LogUnlock();
        }
        if (ch->Enabled())
            Log_FormatMessage(ch, "ObjectManager::CreateWorldUpdate: Client has created server world update with debug=%d, bandwidth=%d, magic_number=%d, version=%d", la, lb, p->arg, p->frame);
        if (p->crc != crc) g_updateMismatch = 1;
    }
}
