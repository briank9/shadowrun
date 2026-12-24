// STATUS: MATCH
// DOES: [Loading] Opens the resource package "game" on first use and waits until it is ready, before the menu or a match is loaded.
// NAME: GamePackage_Open
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct WS {
    char* s;
    void Assign(const char* c);
    WS(const char* c) { Assign(c); }
    long* Rc() const { return (long*)(s - 4); }
    ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};

struct ParamError { void Init(); };
struct Registry { ParamError* Create(const WS& name, int a, int b, int c); };
extern Registry* g_registry;
extern const char g_name[];
bool Global_IsNotSet();
bool Tls_IsEntryRegistered(float f);

struct Conn {
    char pad_0[0x150];
    ParamError* err;
    void EnsureParamError();
};

// FUNCTION: 0070fd60
void Conn::EnsureParamError()
{
    if (err == 0) {
        err = g_registry->Create(WS(g_name), 1, 2, 1);
        err->Init();
        while (!Global_IsNotSet())
            Tls_IsEntryRegistered(1.0f);
    }
}
