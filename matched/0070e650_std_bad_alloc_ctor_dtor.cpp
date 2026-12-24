// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [App] Start-up: registers the class sr::srApplication, creates the debug switches for network and effects, and picks the game language from the text files that are installed.
// NAME: sr::srApplication::RegisterClass
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_tlsHeap;
extern void* g_strHeap;

struct WString {
    wchar_t* p;
    WString() : p(0) {}
    void Assign(const wchar_t* s);
    WString(const wchar_t* s) { Assign(s); }
    long* Rc() const { return (long*)((char*)p - 4); }
    ~WString() {
        if (p != 0) {
            if (InterlockedDecrement(Rc()) == 0)
                { long* ptr = Rc(); Mem_FreeOrRelease(ptr, g_strHeap); }
        }
    }
};

struct ClassData {
    int pad[64 / 4];
    ClassData(const WString& name, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
extern void* g_debugHeap;         // 0x1278cc4
struct DebugFlag;
void List_InsertAfterHead(DebugFlag* flag);   // 0x4f6d50

struct DebugFlag {
    const char* name;
    bool enabled;
    bool visible;

    DebugFlag(const char* label) : name(label), enabled(false), visible(true) {
        List_InsertAfterHead(this);
    }
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_debugHeap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
extern int g_baseClass;           // 0x1277ba0
extern int g_classInfo[];         // 0xf42d18
extern ClassData* g_appClass;     // 0x1942c7c
extern void* g_app;               // 0x1277b7c
extern DebugFlag *g_packetLayout, *g_worldUpdateTime, *g_worldUpdateDetail;
extern DebugFlag *g_applicationStateChange, *g_genericDebug, *g_effectDebug, *g_worldStateChange;

struct Language {
    const wchar_t* code;
    int id;
    const wchar_t* resource;
    int unused[2];
};
extern Language g_languages[];    // 0x10f07a0
extern unsigned char g_language;  // 0x1268cf8
extern WString* g_root;          // 0x1276684
__declspec(noalias) void FormatWideStringAlloc(WString* out, const wchar_t* fmt, ...); // 0x412400
bool File_ExistsIgnoreSuffix(const wchar_t* path); // 0x48ba60

// FUNCTION: 0070e650
void Init_srApplication()
{
    g_app = 0;
    g_appClass = new ClassData(WString(L"sr::srApplication"), g_baseClass, 0x11,
                               0, 0, (int)g_classInfo, 0, 0, 0);
    g_packetLayout = new DebugFlag("NetPacketLayout");
    g_worldUpdateTime = new DebugFlag("NetWorldUpdateTime");
    g_worldUpdateDetail = new DebugFlag("NetWorldUpdateDetail");
    g_applicationStateChange = new DebugFlag("NetApplicationStateChange");
    g_genericDebug = new DebugFlag("GenericDebug");
    g_effectDebug = new DebugFlag("EffectDebug");
    g_worldStateChange = new DebugFlag("NetWorldStateChange");

    g_language = 0;
    WString path;
    for (unsigned char i = 0; i < 11; ++i) {
        if (!g_languages[i].resource)
            continue;
        FormatWideStringAlloc(&path, L"%sresources\\%s.pws", g_root->p, g_languages[i].code);
        if (File_ExistsIgnoreSuffix(path.p)) {
            g_language = i;
            break;
        }
    }
    if (g_language == 5)
        g_language = 0;
}
