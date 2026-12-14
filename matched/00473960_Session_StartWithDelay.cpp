// STATUS: 59.9% structure, EH states and calls right; scratch registers rotated one step from the Sanitize lea through the Create vcall (eax/ecx/edx order), 1 byte longer
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* addend);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                                   // 0x11e86d8

struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    char* Str() const { return s; }
    WS() : s(0) {}
    WS(const WS& o) : s(o.s) { AddRef(); }
    void AddRef() const { if (s) InterlockedIncrement(Rc()); }
    static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
    void Release() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(s - 4); } }
    ~WS() { Release(); }
    WS& operator=(const WS& o) { Release(); s = o.s; AddRef(); return *this; }
    WS& StripDirectoryPrefix();                      // 0x469300
};

void Str_SanitizePathChars(WS* s);                      // 0x473750
inline void Sanitize(WS& w) { Str_SanitizePathChars(&w); }
WS Path_Combine(const WS& a, const WS& b);             // 0x46a2d0

struct IRunner {
    virtual void v00();
    virtual bool Run(void* s);                         // +0x04
};

struct ISession {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05();
    virtual void Stop();                               // +0x18
    virtual void v07(); virtual void v08();
    virtual void SetSize(int n);                       // +0x24
    virtual void v0a();
    virtual void Reset();                              // +0x2c
    virtual void Pause();                              // +0x30
    virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13();
    virtual IRunner* Create(const char* n, const char* a, const char* b, int z, int f); // +0x50
};
extern ISession* g_sessionMgr;                         // 0x1268d44

// FUNCTION: 00473960
bool Session_StartWithDelay(WS name)
{
    ISession* s = g_sessionMgr;
    if (s != 0) {
        s->Pause();
        s->Stop();
        Sleep(3000);
        s->Reset();
        s->SetSize(0x1f400);
        WS path(name);
        path.StripDirectoryPrefix();
        WS tmp;
        Sanitize(tmp);
        path = Path_Combine(tmp, path);
        IRunner* r = s->Create("Shadowrun", name.s, path.Str(), 0, 0);
        return r->Run(s);
    }
    return false;
}
