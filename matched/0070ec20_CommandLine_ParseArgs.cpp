// STATUS: MATCH
// DOES: [App] Reads the start options of the game: -dedicated, and -dscredentials, -dslogin and -dsdelete with the account of a dedicated server.
// NAME: sr::srApplication::ParseCommandLine
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) void __cdecl free(void*);
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);

extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();     // 0x466680
__forceinline void ReleaseBuffer(void* block) { Mem_FreeOrRelease(block, g_heap); }
struct NString {
    char* text;
    NString(const char* s);                                // 0x467360
    __forceinline ~NString() {
        if (text && InterlockedDecrement((long*)(text - 4)) == 0)
            ReleaseBuffer(text - 4);
    }
};
struct WString {
    wchar_t* text;
    __forceinline long* refs() const { return (long*)((char*)text - 4); }
    __forceinline void release() {
        if (text && InterlockedDecrement(refs()) == 0)
            ReleaseBuffer(refs());
    }
    __forceinline ~WString() { release(); }
    __forceinline WString& operator=(const WString& other) {
        release();
        text = other.text;
        if (text) InterlockedIncrement(refs());
        return *this;
    }
};
WString String_AssignFromUtf8(const NString& s);             // 0x469880

struct CmdLine {
    char* argv[100];
    int argc, cur;
    char* buf;
    __declspec(noalias) CmdLine(const char* s);            // 0x70c440
    ~CmdLine() { free(buf); }
    __forceinline const char* next() { return cur < argc ? argv[cur++] : 0; }
};
struct Application {
    char pad_0[0x128];
    bool login, credentials, remove;
    WString name, password;
    char pad_134[0x1e8 - 0x134];
    bool dedicated;
    void CommandLine_ParseArgs(const char*);
};

// FUNCTION: 0070ec20
void Application::CommandLine_ParseArgs(const char* line)
{
    CmdLine args(line);
    for (const char* arg = args.next(); arg; arg = args.next()) {
        if (!_stricmp(arg, "-dedicated")) {
            dedicated = true;
        } else if (!_stricmp(arg, "-dscredentials")) {
            credentials = true;
            name = String_AssignFromUtf8(args.next());
            password = String_AssignFromUtf8(args.next());
        } else if (!_stricmp(arg, "-dslogin")) {
            login = true;
            name = String_AssignFromUtf8(args.next());
        } else if (!_stricmp(arg, "-dsdelete")) {
            remove = true;
            name = String_AssignFromUtf8(args.next());
        }
    }
}
