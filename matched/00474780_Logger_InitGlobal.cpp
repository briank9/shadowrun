// STATUS: MATCH
// DOES: [Debug] Begins a new file for the binary log.
// NAME: BinaryLog_BeginFile
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct String {
    char* p;
    String(const char*);
    long* Rc() const { return (long*)(p - 4); }
    ~String() {
        if (p != 0) { if (InterlockedDecrement(Rc()) == 0) Free(p - 4); }
    }
};
String operator+(const String&, const char*);
String Str_BuildFromWideKey();
int Path_ReplaceSepsAndAssign(const String& prefix, const String& suffix, String& out);

struct Spooler {
    char pad[0x170];
    double value;
    bool AllocBuffer(const String*);
};
struct LogChannel {
    int data[2];
    LogChannel(int level, const char* name);
    void Record(double);
};
extern Spooler* g_spooler;
extern bool g_compressed;

// FUNCTION: 00474780
void Logger_InitGlobal() {
    if (!g_spooler) return;
    String out("");
    if (g_compressed)
        Path_ReplaceSepsAndAssign(Str_BuildFromWideKey() + "\\", "cmp.blog", out);
    else
        Path_ReplaceSepsAndAssign(Str_BuildFromWideKey() + "\\", "blog", out);
    g_spooler->AllocBuffer(&out);
    static LogChannel channel(4, "logger");
    channel.Record(g_spooler->value);
}
