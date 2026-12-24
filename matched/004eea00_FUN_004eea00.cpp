// STATUS: MATCH
// DOES: [Debug] Creates the thread that watches whether the game still runs.
// NAME: Adept::WatchdogThread::WatchdogThread
// FUNCTION: 004eea00
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void*, int, int, const char*);
extern char g_evtVtbl[];
extern void* g_evtInst;

struct EvtBase {
    virtual ~EvtBase();
    void Init(const char* name);
};

struct Evt : EvtBase {
    char pad_4[0x18];
    unsigned char a;
    unsigned char b;
    char pad_1e[2];
    void* h;
    Evt* Make();
};

Evt* Evt::Make() {
    EvtBase::Init("Watchdog");
    *(void**)this = (void*)&g_evtVtbl;
    g_evtInst = this;
    b = 0;
    *(volatile unsigned char*)&a = 0;
    h = CreateEventA(0, 0, 0, 0);
    return this;
}
