// STATUS: MATCH
// DOES: [Resources] Loads the resource package "core" and waits until it is ready, then does the same with the package for the chosen game language, "core_" plus the locale name.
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
    WS& operator+=(const char* p);                          // 0x45cc40
    const char* c_str() const { return s; }
};

struct LocaleNarrowString : WS {
    LocaleNarrowString(const char* c);
};

struct LocaleWideString {
    wchar_t* s;
    LocaleWideString(const wchar_t* c);                                 // 0x467320
    long* Rc() const { return (long*)((char*)s - 4); }
    ~LocaleWideString() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((char*)s - 4, g_heap); }
};

WS String_AssignFromWide(const LocaleWideString& w);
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
    name += (LocaleNarrowString(g_prefix) + String_AssignFromWide(g_locales[g_language].name)).c_str();
    m_14c = g_registry->Create(name, 1, 1, 1);
    m_14c->Init();
    while (!Global_IsNotSet())
        Tls_IsEntryRegistered(1.0f);
}
