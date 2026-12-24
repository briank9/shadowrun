// STATUS: MATCH
// DOES: [Files] Checks a file out from Source Depot and shows its errors and warnings.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void*, const char*, const char*, unsigned);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct String {
    char* p;
    String() : p(0) {}
    __declspec(noalias) void Format(const char* fmt, ...);
    String& operator=(const char* text);
    String& operator=(const String& text);
    String& operator+=(const char* text);
    const char* Get() const { return p; }
    long* Rc() const { return (long*)(p - 4); }
    ~String() {
        if (p && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(Rc(), g_heap);
    }
};
struct Warning { int code; String text; int extra; };
struct ClientUser {
    char pad[0x20];
    String* errors;
    int errorCount;
    char pad28[8];
    Warning* warnings;
    int warningCount;
    void Reset();
};
struct SourceDepot {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual long __stdcall Run(const char* command, ClientUser* user, int flags);
};
extern ClientUser* g_user;
extern SourceDepot* g_depot;
extern bool g_suppressWarnings;

// FUNCTION: 0048d430
bool SourceDepot_CheckOutFile(const String& file)
{
    ClientUser* user = g_user;
    SourceDepot* depot = g_depot;
    user->Reset();
    String command;
    command.Format("edit \"%s\"", file.Get());
    long hr = depot->Run(command.p, user, 0);
    if (hr != 0) {
        String title;
        String message;
        unsigned icon;
        if (user->errorCount > 0) {
            title.Format("Unable to check out file \"%hs\"", file.Get());
            for (int i = 0; i < user->errorCount; ++i)
                message += user->errors[i].p;
            icon = 0x30;
        } else if (user->warningCount > 0) {
            if (g_suppressWarnings)
                return hr >= 0;
            title.Format("Warning checking out file \"%hs\"", file.Get());
            for (int i = 0; i < user->warningCount; ++i)
                message = user->warnings[i].text;
            icon = 0x40;
        } else {
            title = "Uknown Error";
            message = "Unknown Source Depot Error";
            icon = 0x30;
        }
        MessageBoxA(0, message.p, title.p, icon | 0x1000);
    }
    return hr >= 0;
}
