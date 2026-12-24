// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Debug] Starts the text log file and writes "Log Start" with date and time.
// NAME: TextLog_Start
#include <new>

struct SystemTime {
    unsigned short year, month, dayOfWeek, day;
    unsigned short hour, minute, second, milliseconds;
};
extern "C" __declspec(dllimport) int __stdcall CreateDirectoryA(const char*, void*);
extern "C" __declspec(dllimport) void __stdcall GetLocalTime(SystemTime*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_tlsHeap;
extern void* g_heap;

struct String {
    char* p;
    String() : p(0) {}
    void Assign(const char* s);
    String(const char* s) { Assign(s); }
    String& operator+=(const char* s);
    long* Rc() const { return (long*)(p - 4); }
    ~String() {
        if (p && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(Rc(), g_heap);
    }
};
String GetLogDirectory();
int BuildLogPath(const String& prefix, const String& suffix, String& out);
__declspec(noalias) void Format(String* out, const char* fmt, ...);
__declspec(noalias) void LogWriteLine(const String& message);

typedef unsigned long (__stdcall *Worker)(void*);
extern int g_priority;
unsigned long __stdcall RunTaskWithTls(void* arg);
namespace Generic {
struct Spooler {
    virtual ~Spooler();
    char pad[0x170 - 4];
    Spooler(const char* name, const char* path, const void* data, unsigned size, bool noFile) throw();
    void Start(int priority, int a, int b, Worker worker);
};
struct TextLogger : Spooler {
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    TextLogger(const char* path) : Spooler("TextLogger", path, 0, 0, false) {}
    virtual ~TextLogger();
};
}
extern Generic::TextLogger* g_logger;

// FUNCTION: 0047f750
void InitTextLogger(const char* extension)
{
    String path("");
    String directory = GetLogDirectory();
    CreateDirectoryA(directory.p, 0);
    directory += "\\";
    String suffix(extension ? extension : "txt");
    BuildLogPath(directory, suffix, path);
    g_logger = new Generic::TextLogger(path.p);
    g_logger->Start(g_priority, 0, 0, RunTaskWithTls);

    SystemTime time;
    GetLocalTime(&time);
    String message;
    Format(&message, "Log Start: %d:%d:%d %d/%d/%d", time.hour, time.minute, time.second,
           time.day, time.month, time.year);
    LogWriteLine(message);
}
