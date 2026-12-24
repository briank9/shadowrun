// STATUS: MATCH
// DOES: [Network] Takes the next packet out of the queue of received packets.
// NAME: Netlib::Sprocket::PopReceived
// out is __restrict: the original loads g_rqLog before the *out store (no alias with the global).
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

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

extern LogObj* g_rqLog;                          // 0x1540250

__forceinline LogObj* RqLog()
{
    LogObj* p = g_rqLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_rqLog;
        if (p == 0) {
            static LogObj s(0, "sprocket:readerWriter:read");
            p = &s;
            g_rqLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct Name {
    virtual void Format();
    char str[4];
    const char* Str() { if (!str[0]) Format(); return str; }
};

struct Packet { char pad_0[0x48]; int id; char pad_4c[0xa8 - 0x4c]; Name name; };

struct Ring {
  int head;
  int idx;
  int pad_1;
  int buf[128];
  char cs[0x18];
  int PopLocked128() {
    EnterCriticalSection((void*)cs);
    int v = buf[idx];
    idx = (idx + 1) & 0x7f;
    LeaveCriticalSection((void*)cs);
    return v;
  }
};

struct Conn {
    char pad_0[0x2564];
    Ring ring;                                   // +0x2564
    char pad_2788[0xa800 - 0x2788];
    Name name;                                   // +0xa800
    bool Pop(Packet** out);
};

// FUNCTION: 00663980
bool Conn::Pop(Packet** __restrict out)
{
    bool r = false;
    if (ring.head != ring.idx) {
        *out = (Packet*)ring.PopLocked128();
        r = true;
        LogObj* l = RqLog();
        if (l->level >= l->cfg->level) {
            Log_FormatMessage(l, "packet #%d %s->%s popped from receive queue", (*out)->id, (*out)->name.Str(), name.Str());
        }
    }
    return r;
}
