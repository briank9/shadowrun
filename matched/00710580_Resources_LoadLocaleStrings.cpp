// STATUS: 99.0% scratch register rotation (eax/ecx/edx) at the String_AssignFromWide and operator+ argument leas
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS {
    char* s;
    WS* Assign(const char* c);
    WS(const char* c) { Assign(c); }
    WS() : s(0) {}
    long* Rc() const { return (long*)(s - 4); }
    ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Free(s - 4); }
    WS& operator=(WS rhs);
};

struct WSC : WS {
    WSC(const char* c);
};

struct WStr {
    wchar_t* s;
    WStr* Assign(const wchar_t* c);
    WStr(const wchar_t* c) { Assign(c); }
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WStr() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((char*)s - 4, g_heap); }
};

WS String_AssignFromWide(const WStr& w);
WS operator+(const WS& a, const WS& b);

struct LocaleEntry {
    const wchar_t* name;
    int pad[4];
};
extern LocaleEntry g_locales[];
extern unsigned char g_language;

struct ParamError { void Init(); };
struct Registry { ParamError* Create(const WS& name, int a, int b, int c); };
extern Registry* g_registry;
extern const char g_name[];
extern const char g_prefix[];
bool Global_IsNotSet();
bool Tls_IsEntryRegistered(float f);

struct Res {
    char pad_0[0x148];
    ParamError* m_148;
    ParamError* m_14c;
    void LoadLocaleStrings();
};

// FUNCTION: 00710580
void Res::LoadLocaleStrings()
{
    m_148 = g_registry->Create(WS(g_name), 1, 0, 1);
    m_148->Init();
    while (!Global_IsNotSet())
        Tls_IsEntryRegistered(1.0f);
    WS name(g_name);
    name = WSC(g_prefix) + String_AssignFromWide(WStr(g_locales[g_language].name));
    m_14c = g_registry->Create(name, 1, 1, 1);
    m_14c->Init();
    while (!Global_IsNotSet())
        Tls_IsEntryRegistered(1.0f);
}
