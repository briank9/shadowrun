// STATUS: MATCH
// DOES: [Objects] Checks whether an object vanishes after a round, and writes this to the log.
// NAME: Adept::Entity::DeletesAfterRound
void __cdecl Log_Lock(void);                     // 0x471d60
void __cdecl Log_Unlock(void);                   // 0x471d80

struct LogCfg {
    char pad_0[9];
    bool on9, onA, onB;                          // +9..+0xb
    char pad_c[0x6c - 0xc];
    int level;                                   // +0x6c
};
struct LogObj {
    LogCfg* cfg;                                 // +0
    int level;                                   // +4
    LogObj(int a, const char* n);                // 0x473140
};
void __cdecl Log_Printf(LogObj* p, const char* fmt, ...);   // 0x472900

extern LogObj* g_entityLog;                      // 0x127962c

__forceinline LogObj* EntityLog()
{
    LogObj* p = g_entityLog;
    if (p == 0) {
        Log_Lock();
        p = g_entityLog;
        if (p == 0) {
            static LogObj s(1, "cacheclean");
            p = &s;
            g_entityLog = p;
        }
        Log_Unlock();
    }
    return p;
}

struct Target {
    char pad_0[0x58];
    unsigned flags;                              // +0x58
};
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Target* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Entity {
    char pad_0[0x1c];
    unsigned h;                                  // +0x1c
    int a20;                                     // +0x20
    int a24;                                     // +0x24
    char pad_28[0x30 - 0x28];
    unsigned flags;                              // +0x30
    bool CheckDeletesAfterRound();
};

// FUNCTION: 0052b6f0
bool Entity::CheckDeletesAfterRound()
{
    Target* t = Resolve(&g_HandleTable[h & 0xffff], h);
    LogObj* p = EntityLog();
    if ((p->cfg->on9 || p->cfg->onA || p->cfg->onB) && p->level >= p->cfg->level)
        Log_Printf(p, "Entity::DeletesAfterRound %016I64X, %08x : %08x", a20, a24, t, (unsigned short)(h >> 16));
    if (t == 0)
        return true;
    return ((flags & 8) ? flags >> 3 : t->flags) & 1;
}
