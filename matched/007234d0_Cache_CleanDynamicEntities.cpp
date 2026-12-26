// STATUS: MATCH (100.0%, was 56.0%) removed spurious __declspec(align(8)) on CacheIter
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Objects] Deletes the tracked objects that must vanish after a round and empties the lists that limit objects per team.
// NAME: sr::ObjectManager::ClearTrackedDynamicEntities
#define _SECURE_SCL 0
#include <vector>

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
    bool Enabled() { return (cfg->on9 || cfg->onA || cfg->onB) && level >= cfg->level; }
};
void __cdecl Log_Printf(LogObj* p, const char* fmt, ...);   // 0x472900

extern LogObj* g_cacheLog;                       // 0x1942efc

__forceinline LogObj* CacheLog()
{
    LogObj* p = g_cacheLog;
    if (p == 0) {
        Log_Lock();
        p = g_cacheLog;
        if (p == 0) {
            static LogObj s(1, "cacheclean");
            p = &s;
            g_cacheLog = p;
        }
        Log_Unlock();
    }
    return p;
}

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                             // 0x11e86d8

struct HandleList480fc0 {
    ~HandleList480fc0();                                     // 0x480fc0
};

struct Entity {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15();      // +0x54
    char pad_4[0x28 - 4];
    unsigned flags;                              // +0x28
    bool Dead() const { return ((flags >> 3) & 1) != 0; }
    bool CheckDeletesAfterRound();               // 0x52b6f0
};

struct Cache;
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entity* Next();        // 0x480de0
    void Release();        // 0x480d20
};

struct World {
    char pad_0[0x15c];
    std::vector<HandleList480fc0*> nodes;                    // +0x15c (first at +0x160)
    int current;                                 // +0x16c
    char pad_170[0x18c - 0x170];
    char cache[1];                               // +0x18c
    void CleanDynamicEntities();
};

// FUNCTION: 007234d0
void World::CleanDynamicEntities()
{
    LogObj* lg = CacheLog();
    if (lg->Enabled())
        Log_Printf(lg, "ClearTrackedDynamicEntities");
    CacheIter it((Cache*)cache);
    it.Reset();
    for (Entity* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        if (!e->Dead() && e->CheckDeletesAfterRound())
            e->v15();
    }
    std::vector<HandleList480fc0*>::iterator i = nodes.begin();
    current = -1;
    while (i != nodes.end()) {
        HandleList480fc0* n = *i;
        if (n) {
            n->~HandleList480fc0();
            Mem_FreeOrRelease(n, g_heap);
        }
        nodes.erase(i);
    }
}
