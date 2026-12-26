// STATUS: MATCH
// DOES: [Debug] Writes one entry of a world update to the log: object, name, model and, for some kinds, all magic and tech.
// NAME: sr::NewWorldUpdate::DumpEntry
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
extern LogChannel *g_nodeLog, *g_magicLog, *g_techLog, *g_smokeLog;
#define LAZY_LOG(var, g, a, n)                  \
    LogChannel* var = g;                            \
    if (var == 0) {                             \
        LogLock();                       \
        var = g;                                \
        if (var == 0) {                         \
            static LogChannel s(a, n);              \
            var = &s;                           \
            g = var;                            \
        }                                       \
        LogUnlock();                       \
    }

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct String467360 {
    char* p;
    String467360(const char*);                    // 0x467360
    String467360& operator=(const String467360&) throw(); // 0x438c00
    String467360& operator=(const char*);          // 0x467930
    bool Blank() const;                     // 0x466df0
    long* RC() const { return (long*)p - 1; }
    ~String467360() { if (p && !InterlockedDecrement(RC())) Free(RC()); }
};
struct WString {
    wchar_t* p;
    WString() : p(0) {}
    WString(const wchar_t*);                 // 0x467320
    WString& operator=(const WString&);      // 0x4012a8
    bool Blank() const;                      // 0x466dc0
    long* RC() const { return (long*)p - 1; }
    ~WString() { if (p && !InterlockedDecrement(RC())) Free(RC()); }
};
struct ClassData {
    bool IsA(ClassData*);                   // 0x488ca0
};
extern ClassData *g_nodeClass, *g_namedClass;
struct Resource { int id[2]; };
String467360 ModelName(const Resource&);          // 0x48a2b0
void Skill_NameLookupMagicTech(WString*, int); // 0x881330
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct Node {
    V4(v0) V4(v1)
    virtual const WString& Name();           // +0x20
    unsigned short id;
    ClassData* type;
    char padC[0x14];
    Resource model;
};
struct HandleEntry { Node* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Node* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Node* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
struct Change {
    V4(v0) V4(v1) V4(v2) V4(v3)
    virtual const char* Name();              // +0x40
    V4(v4)
    virtual bool Valid();                    // +0x54
    char pad4[0x60];
    int kind;                                // +0x64
    char pad68[0x190-0x68];
    unsigned handle;
    char pad194[0x1e4-0x194];
    int number;
    char pad1e8[0x282-0x1e8];
    unsigned char tech[32][10];
    char pad3c2[0x2c40-0x3c2];
    unsigned char magic[32][9];
};
struct Update {
    char pad0[0x14];
    unsigned frame;
    void Debug_DumpNodeInfo(Change*);
};

// FUNCTION: 0085dab0
void Update::Debug_DumpNodeInfo(Change* change)
{
    String467360 model("<NO NODE>");
    unsigned short id = 0;
    WString name(L"<EMPTY>");
    int number = change->number;
    Node* n = Resolve(&g_HandleTable[change->handle & 0xffff], change->handle);
    if (n && n->type->IsA(g_nodeClass)) {
        id = n->id;
        if (n->type->IsA(g_nodeClass)) {
            const Resource& r = n->model;
            model = ModelName(r);
            if (model.Blank())
                model = "<NO MODEL>";
        }
        if (n->type->IsA(g_namedClass)) {
            const WString& text = n->Name();
            if (!text.Blank()) name = text;
        }
    }
    if (!change->Valid()) {
        id = 0;
        number = 0;
    }
    LAZY_LOG(log, g_nodeLog, 3, "worldupdatechange")
    if (log->Enabled())
        Log_FormatMessage(log, "%d - %d - %s :  %S : %s : ", id, number, change->Name(), name.p, model.p);
    if (change->kind == 5) {
        for (int i = 0; i < 9; ++i) {
            WString skill;
            Skill_NameLookupMagicTech(&skill, i);
            LAZY_LOG(magic, g_magicLog, 3, "worldupdatechange")
            if (magic->Enabled())
                Log_FormatMessage(magic, "\t%d : %S: %d", i, skill.p, change->magic[frame & 31][i]);
        }
    } else if (change->kind == 9) {
        for (int j = 0; j < 10; ++j) {
            WString skill;
            Skill_NameLookupMagicTech(&skill, j + 10);
            LAZY_LOG(tech, g_techLog, 3, "worldupdatechange")
            if (tech->Enabled())
                Log_FormatMessage(tech, "\t%d : %S: %d", j + 10, skill.p, change->tech[frame & 31][j]);
        }
    } else if (change->kind == 1) {
        LAZY_LOG(smoke, g_smokeLog, 3, "worldupdatechange")
        if (smoke->Enabled())
            Log_FormatMessage(smoke, "\thasSmoke %d", &change->tech[0][7]);
    }
}
