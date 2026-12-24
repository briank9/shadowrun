// STATUS: MATCH
// DOES: [Debug] Opens a debug log file under the first number that is still free.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) void __stdcall SetLastError(unsigned long e);
struct SYSTEMTIME_ {
    unsigned short wYear, wMonth, wDayOfWeek, wDay, wHour, wMinute, wSecond, wMilliseconds;
};
extern "C" __declspec(dllimport) void __stdcall GetLocalTime(SYSTEMTIME_* st);
extern "C" void __debugbreak();
#pragma intrinsic(__debugbreak)
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct String {
    char* p;
    String() : p(0) {}
    String(const String& o) : p(o.p) { if (p != 0) InterlockedIncrement(Rc()); }
    long* Rc() const { return (long*)(p - 4); }
    ~String() {
        if (p != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(Rc(), DAT_011e86d8);
    }
    static void Free(void* q) { Mem_FreeOrRelease(q, DAT_011e86d8); }
    String& operator=(const String& o) {
        if (p != 0) {
            if (InterlockedDecrement(Rc()) == 0)
                Free(Rc());
        }
        p = o.p;
        if (p != 0) InterlockedIncrement(Rc());
        return *this;
    }
    __declspec(noalias) void Format(const char* fmt, ...);   // 0x4123b0
    String& StripFileExtension();                           // 0x469160
    String& ExtractExtension();                             // 0x469110
    String& operator+=(const char* s);                      // 0x45cc40
};

struct WString {
    wchar_t* s;
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WString() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), DAT_011e86d8); }
};
WString String_AssignFromUtf8(const String& src);   // 0x469880
void* w_CreateFileW(const WString& name, unsigned long access, unsigned long share, void* sec,
                    unsigned long disposition, unsigned long flags, void* tmpl);   // 0x48b410
int Stub_ReturnZero_004811e0(const wchar_t* fmt, ...);   // 0x4811e0

struct Timer { double GetSeconds(); };   // 0x671f90
extern Timer* g_timer;                   // 0x126dee8
struct SpewSource;
void __cdecl Spew_WriteRecord(int cat, SpewSource* src, int unused, const char* fmt, ...);   // 0x4f61f0

extern char g_spewEnabled;               // 0x12790d5
extern void* g_spewFile;                 // 0x12791e0
extern double g_spewStartTime;           // 0x12791e8
extern SpewSource* g_spewSource;         // 0x12791f0

// FUNCTION: 004f65c0
void Spew_OpenFile(const String& path)
{
    if (g_spewEnabled)
        return;
    String base(path);
    base.StripFileExtension();
    String ext(path);
    ext.ExtractExtension();
    String num;
    String name;
    for (int i = 0; i < 0x100; i++) {
        num.Format("_%d", i);
        name = base;
        name += num.p;
        name += ext.p;
        g_spewFile = w_CreateFileW(String_AssignFromUtf8(name), 0x40000000, 1, 0, 2, 0x8000080, 0);
        if (g_spewFile != (void*)-1)
            break;
    }
    if (g_spewFile == (void*)-1) {
        if (Stub_ReturnZero_004811e0(L"Unable to open Spew file '%hs'", name.p))
            __debugbreak();
    }
    if (g_spewFile != (void*)-1) {
        SetLastError(0);
        g_spewEnabled = 1;
        SYSTEMTIME_ st;
        GetLocalTime(&st);
        double t = g_timer->GetSeconds();
        g_spewStartTime = t;
        Spew_WriteRecord(0, g_spewSource, 0, "Open Spew File : %d:%d:%d %d-%d-%d  - base time %f",
                         st.wHour, st.wMinute, st.wSecond, st.wMonth, st.wDay, st.wYear, t);
    }
}
