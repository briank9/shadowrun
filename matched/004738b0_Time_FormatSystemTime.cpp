// STATUS: MATCH
// DOES: [Core] Gives the universal date and time as text.
// NAME: Time_UtcToText
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();
extern int g_heap;
typedef struct _SYSTEMTIME {
    unsigned short wYear, wMonth, wDayOfWeek, wDay, wHour, wMinute, wSecond, wMilliseconds;
} SYSTEMTIME;
extern "C" __declspec(dllimport) void __stdcall GetSystemTime(SYSTEMTIME* t);
struct String {
    char* p;
    String(const char* s);
    long* Rc() const { return (long*)(p - 4); }
    ~String() {
        if (p != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(Rc(), g_heap);
    }
    void Format(const char* fmt, ...);
};
extern const char g_empty[];
// FUNCTION: 004738b0
String Time_FormatSystemTime() {
    String s(g_empty);
    SYSTEMTIME t;
    GetSystemTime(&t);
    s.Format("%d/%d/%d %d:%2.2d:%2.2d", t.wMonth, t.wDay, t.wYear, t.wHour, t.wMinute, t.wSecond);
    return s;
}
