// STATUS: MATCH
// DOES: [Network] Waits three seconds and then uploads a log file.
// NAME: LogUpload_UploadDelayed
// WS copied from sister 00474380 (named r_ in the inlined AddRef) and Path_Combine written as WS operator+ (0x46a2d0).
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* addend);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                                   // 0x11e86d8

struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS(const WS& o) : s(o.s) { if (s) { long* r_ = (long*)(Rc()); InterlockedIncrement(r_); } }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
  WS& operator=(const WS& o) {
    if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap);
    s = o.s;
    if (s) { long* r_ = (long*)(Rc()); InterlockedIncrement(r_); }
    return *this;
  }
  void StripDirectoryPrefix();                        // 0x469300
};
int Str_SanitizePathChars(WS& s);                      // 0x473750
WS operator+(const WS& a, const WS& b);              // 0x46a2d0

struct ISessionObj {
    virtual void v00();
    virtual bool Start(void* mgr);                     // +0x04
};
struct ISession {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05();
    virtual void v06();                                // +0x18
    virtual void v07(); virtual void v08();
    virtual void v09(int n);                           // +0x24
    virtual void v0a();
    virtual void v0b();                                // +0x2c
    virtual void v0c();                                // +0x30
    virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13();
    virtual ISessionObj* Create(const char* n, const char* a, const char* b, int z, int f); // +0x50
};
extern ISession* g_sessionMgr;                         // 0x1268d44

// FUNCTION: 00473960
bool Session_StartWithDelay(WS name)
{
    ISession* s = g_sessionMgr;
    if (s != 0) {
    s->v0c();
    s->v06();
    Sleep(3000);
    s->v0b();
    s->v09(0x1f400);
    WS path(name);
    path.StripDirectoryPrefix();
    WS tmp;
    Str_SanitizePathChars(tmp);
    path = tmp + path;
    return s->Create("Shadowrun", name.s, path.s, 0, 0)->Start(s);
    }
    return false;
}
