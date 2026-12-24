// STATUS: MATCH
// DOES: [Objects] Deletes the objects of one kind that must vanish after a round.
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad[9]; char b9, ba, bb; char pad2[0x6c - 0xc]; int level;
    int Th() const { return level; }
    bool On(int lvl) const { return (b9 != 0 || ba != 0 || bb != 0) && lvl >= Th(); } };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled() const { return cfg->On(level); }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_cacheCleanCh;

__forceinline LogChannel* GetCacheCleanChannel(LogChannel* ch)
{
    if (!ch) {
        LogLock();
        ch = g_cacheCleanCh;
        if (!ch) {
            static LogChannel s_ch(1, "cacheclean");
            ch = &s_ch;
            g_cacheCleanCh = ch;
        }
        LogUnlock();
    }
    return ch;
}

struct Entity {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void Delete();
    char pad_4[0x24];
    unsigned flags;     // +0x28
    bool IsLocked() const { return ((flags >> 3) & 1) != 0; }
    bool CheckDeletesAfterRound();   // 0x52b6f0
};

struct EntityTable {
    char pad_0[0x2c];
    unsigned short count;   // +0x2c
};
extern EntityTable* g_entityTables[];   // 0x11e8cd8

struct TableGetter {
    int v;
    TableGetter() : v(0) {}
    Entity* Get(int type, unsigned short i);   // 0x48e500
};

// FUNCTION: 0071e7a0
void __stdcall ObjectManager_ClearEntityTable(int type)
{
    LogChannel* ch = GetCacheCleanChannel(g_cacheCleanCh);
    if (ch->Enabled())
        Log_FormatMessage(ch, "ObjectManager::ClearEntityTable");
    EntityTable* t = g_entityTables[type];
    TableGetter g;
    for (unsigned short i = 1; i < t->count; ++i) {
        Entity* e = g.Get(type, i);
        if (e != 0 && !e->IsLocked()) {
            if (e->CheckDeletesAfterRound())
                e->Delete();
        }
    }
}
