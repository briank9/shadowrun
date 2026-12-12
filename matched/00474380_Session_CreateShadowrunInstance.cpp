// STATUS: 20.1% structure/calls/EH states right; cl keeps 0 in esi (xor esi,esi; cmp reg,esi) and caches the vptr, shifting all registers/bytes (static globals, inline helpers, ctor forms, LTCG all keep it)
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* addend);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                                   // 0x11e86d8

struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    WS() : s(0) {}
    WS(const WS& o) : s(o.s) { AddRef(); }
    void AddRef() const { if (s) InterlockedIncrement(Rc()); }
    void Release() { if (s != 0) { long r = InterlockedDecrement((long volatile*)(s - 4)); if (r == 0) Mem_FreeOrRelease(s - 4, g_heap); } }
    ~WS() { Release(); }
    WS& operator=(const WS& o) { Release(); s = o.s; AddRef(); return *this; }
    void StripDirectoryPrefix();                       // 0x469300
    void Assign(const char* p);                        // 0x45cc40
};

int Str_SanitizePathChars(WS& s);                      // 0x473750
WS Path_Combine(const WS& a, const WS& b);             // 0x46a2d0

struct ISession {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void Start(int h);                         // +0x10
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
    virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c();
    virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13();
    virtual int Create(const char* n, const char* a, const char* b, int z, int f); // +0x50
};
extern ISession* g_sessionMgr;                         // 0x1268d44
extern bool g_sessionLog;                              // 0x1268d4d

// FUNCTION: 00474380 ?Session_CreateShadowrunInstance@@YGXUWS@@@Z
void __stdcall Session_CreateShadowrunInstance(WS name)
{
    ISession* s = g_sessionMgr;
    if (s != 0) {
        WS path(name);
        path.StripDirectoryPrefix();
        WS tmp;
        Str_SanitizePathChars(tmp);
        path = Path_Combine(tmp, path);
        if (g_sessionLog) path.Assign("cmp.blog");
        s->Start(s->Create("Shadowrun", name.s, path.s, 0, g_sessionLog));
    }
}
