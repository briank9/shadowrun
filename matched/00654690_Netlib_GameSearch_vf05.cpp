// STATUS: 72.9% only one instruction differs (cmp word [count], bx instead of cmp word [count], 0 before the property loop), which shifts the bytes behind it by one
// DOES: [Networking] Runs the Xbox Live session search: asks for the needed buffer size, allocates it, starts the search, and logs the procedure and each search property; cancels when the search cannot start.
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

extern LogObj *g_search, *g_proc, *g_prop, *g_param;

#define LAZY_LOG(var, g, lvl, name)            \
    var = g;                                   \
    if (var == 0) {                            \
        GetCS()->Enter();                      \
        var = g;                               \
        if (var == 0) {                        \
            static LogObj s(lvl, name);        \
            var = &s;                          \
            g = var;                           \
        }                                      \
        GetCS()->Leave();                      \
    }

struct Tag { int id; Tag(int n) : id(n) {} Tag(const Tag& t) : id(t.id) {} };
struct Allocator {
    virtual void f0(); virtual void f1(); virtual void f2();
    virtual void* Alloc(unsigned, Tag);
};
extern Allocator* g_alloc;
struct UserId { char storage[0x50]; };
struct Manager {
    int pad[3];
    int type;
    bool GetIndex(const UserId*, unsigned*);
};
extern Manager* g_manager;
extern const char* g_names[];
struct Overlapped {
    char storage[0x20];
    void* Prepare();
    void Reset();
};
struct Property { unsigned id; int unused[3]; int value; int tail; };
struct Context { int key, value; };
extern "C" int __stdcall XSessionSearch(unsigned, unsigned, unsigned, unsigned, unsigned,
                                       Property*, Context*, unsigned*, void*, void*);
namespace Netlib {
struct GameSearch {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void Cancel();
    char pad04[0x40 - 4];
    UserId id;
    char pad90[5];
    bool done;
    char pad96[0xac - 0x96];
    Overlapped op;
    void* results;
    unsigned bytes, procedure;
    unsigned short properties, contexts;
    Context filters[2];
    int padEc;
    Property params[1];
    bool vf05();
};

// FUNCTION: 00654690
bool GameSearch::vf05() {
    bool result = false;
    bytes = 0;
    done = false;
    unsigned index = 0;
    if (g_manager->GetIndex(&id, &index)) {
        XSessionSearch(procedure, index, 25, properties, contexts, params, filters, &bytes, 0, 0);
        Allocator* alloc = g_alloc;
        results = alloc->Alloc(bytes, Tag(127));
        int status = XSessionSearch(procedure, index, 25, properties, contexts, params, filters,
                                    &bytes, results, op.Prepare());
        if (!status) op.Reset();
        if (!status || status == 997) {
        LogObj* log;
        LAZY_LOG(log, g_search, 1, "network:GameSearch")
        int searchLevel = log->cfg->level;
        if (log->level >= searchLevel)
            Log_FormatMessage(log, "New search Started with procedure %d with %d contexts and %d properties",
                              procedure, contexts, properties);
        LAZY_LOG(log, g_proc, 1, "srm:mmproc")
        int procedureLevel = log->cfg->level;
        if (log->level >= procedureLevel) {
            const char* mode = g_names[g_manager->type];
            Log_FormatMessage(log, "%s,%d,%d,%d", mode, procedure, contexts, properties);
        }

        for (int i = 0; i < properties; ++i) {
            LAZY_LOG(log, g_prop, 1, "network:GameSearch")
            int propertyLevel = log->cfg->level;
            if (log->level >= propertyLevel)
                Log_FormatMessage(log, "Search property ID: %0x PropValue:%d", params[i].id, params[i].value);
            LAZY_LOG(log, g_param, 1, "srm:mmparm")
            int parameterLevel = log->cfg->level;
            if (log->level >= parameterLevel)
                Log_FormatMessage(log, "%0x,%d", params[i].id, params[i].value);
        }
            result = true;
        } else {
            Cancel();
            
        }
    }
    return result;
}
}
