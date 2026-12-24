// STATUS: MATCH
// DOES: [Files] Builds the path of a log file with the date and time in its name.
// NAME: LogFile_BuildPath
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
inline void Free(void* q) { Mem_FreeOrRelease(q, g_heap); }
struct String {
    char* p;
    long* Rc() const { return (long*)(p - 4); }
    ~String() { if (p != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), g_heap); }
    String& operator=(const String& o) {
        if (p != 0) { if (InterlockedDecrement(Rc()) == 0) Free(p - 4); }
        p = o.p;
        if (p != 0) InterlockedIncrement(Rc());
        return *this;
    }
    void ReplaceChar(char a, char b);
};
String operator+(const String& a, const String& b);
String operator+(const String& a, const char* b);
String Time_FormatSystemTime();
extern const char g_sep[];
// FUNCTION: 004745f0
int Path_ReplaceSepsAndAssign(const String& prefix, const String& suffix, String& out) {
    String t = Time_FormatSystemTime();
    t.ReplaceChar(' ', '_');
    t.ReplaceChar('/', '-');
    t.ReplaceChar(':', '-');
    out = prefix + t + g_sep + suffix;
    return 0;
}
