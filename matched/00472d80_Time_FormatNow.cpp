// STATUS: MATCH
// DOES: [Core] Gives the local date and time as text.
// NAME: Time_LocalToText
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();
extern int g_heap;
typedef struct _SYSTEMTIME {
    unsigned short wYear, wMonth, wDayOfWeek, wDay, wHour, wMinute, wSecond, wMilliseconds;
} SYSTEMTIME;
extern "C" __declspec(dllimport) void __stdcall GetLocalTime(SYSTEMTIME* t);
struct String467360 {
    char* p;
    String467360(const char* s);
    long* Rc() const { return (long*)(p - 4); }
    ~String467360() {
        if (p != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(Rc(), g_heap);
    }
    void Format(const char* fmt, ...);
};
extern const char g_empty[];
// FUNCTION: 00472d80
String467360 Time_FormatNow() {
    String467360 s(g_empty);
    SYSTEMTIME t;
    GetLocalTime(&t);
    s.Format("%d:%2.2d:%2.2d", t.wHour, t.wMinute, t.wSecond);
    return s;
}
