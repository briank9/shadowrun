// FUNCTION: 0x00a4fa00
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Debug] Loads the Windows library dbghelp and finds its functions, which are used to list calling functions.
typedef void* HMODULE;
typedef void* HANDLE;
typedef int (__stdcall *FARPROC)();
typedef int (__stdcall *FnSymInitialize)(HANDLE, const char*, int);
typedef unsigned long (__stdcall *FnSymGetOptions)();
typedef unsigned long (__stdcall *FnSymSetOptions)(unsigned long);

extern "C" {
    __declspec(dllimport) HMODULE __stdcall LoadLibraryA(const char*);
    __declspec(dllimport) FARPROC __stdcall GetProcAddress(HMODULE, const char*);
    __declspec(dllimport) HANDLE __stdcall GetCurrentProcess();
}

static HMODULE g_dbghelp;
static int g_refCount;
static FnSymInitialize g_SymInitialize;
static FnSymGetOptions g_SymGetOptions;
static FnSymSetOptions g_SymSetOptions;
static FARPROC g_SymGetSymFromAddr;
static FARPROC g_StackWalk64;
static FARPROC g_SymFunctionTableAccess64;
static FARPROC g_SymGetModuleBase64;
static FARPROC g_SymGetLineFromAddr64;

static const char* s_dbghelp = "dbghelp.dll";

struct hkReferencedObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
    virtual ~hkReferencedObject();
};

struct hkStackTracer : hkReferencedObject {
    hkStackTracer();
};

hkStackTracer::hkStackTracer() {
    if (!g_dbghelp) {
        g_dbghelp = LoadLibraryA(s_dbghelp);
        g_refCount = 1;
        g_SymInitialize = (FnSymInitialize)GetProcAddress(g_dbghelp, "SymInitialize");
        g_SymGetOptions = (FnSymGetOptions)GetProcAddress(g_dbghelp, "SymGetOptions");
        g_SymSetOptions = (FnSymSetOptions)GetProcAddress(g_dbghelp, "SymSetOptions");
        g_SymGetSymFromAddr = GetProcAddress(g_dbghelp, "SymGetSymFromAddr");
        g_StackWalk64 = GetProcAddress(g_dbghelp, "StackWalk64");
        g_SymFunctionTableAccess64 = GetProcAddress(g_dbghelp, "SymFunctionTableAccess64");
        g_SymGetModuleBase64 = GetProcAddress(g_dbghelp, "SymGetModuleBase64");
        g_SymGetLineFromAddr64 = GetProcAddress(g_dbghelp, "SymGetLineFromAddr64");
        unsigned long opts = g_SymGetOptions();
        g_SymSetOptions(opts | 0x80000010u);
        g_SymInitialize(GetCurrentProcess(), 0, 1);
    } else {
        ++g_refCount;
    }
}
