// STATUS: MATCH
// DOES: [Debug] Writes a text to its log channel and to every place that listens to it.
// NAME: LogSlot::Print
#include <stdarg.h>
extern "C" __declspec(dllimport) int __cdecl _vscprintf(const char*, va_list);
extern "C" __declspec(dllimport) int __cdecl _vsnprintf_s(char*, unsigned, unsigned, const char*, va_list);
#include <stddef.h>
extern "C" __declspec(dllimport) size_t __cdecl strnlen(const char* s, size_t maxlen);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    WS(const char* p);   // 0x00467360
    __forceinline ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) { long* ptr = Rc(); Mem_FreeOrRelease(ptr, DAT_011e86d8); } }
};

struct StrSink {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Set(const char* s, size_t n);   // slot 7 (0x1c)
};

struct LogCfg {
    char pad_0[9];
    bool a, b, c;      // +9..+0xb
    char pad_c[0x20]; char name[0x40];
    const char* Name() const { return name; }
    int threshold;     // +0x6c
};

struct Log {
    LogCfg* cfg;
    int level;
    StrSink* Begin(int kind);      // 0x00472250
    void End(StrSink* s);          // 0x004721c0
};

extern int g_enabled;
extern int g_logAllocator;
void* operator new[](size_t, int&);
struct Time {
    int lo, hi;
    Time() {}
    int Value() const { return lo == 0 && hi == int(0x80000000) ? 0 : lo; }
};
Time Now();
Time GetPair();
struct EventString {
    char* data;
    EventString(const char*);
    ~EventString() throw();
};
void Log_WriteTimedEvent(const EventString&, const EventString&);
void Log_Debug(Log*, const char*, ...);
__forceinline void WriteText(StrSink* s, const WS& value) {
    size_t n = strnlen(value.s, 0x7fffffff);
    s->Set(value.s, n + 1);
}

// FUNCTION: 00472900
void Log_PrintFormatted(Log* log, const char* fmt, ...) {
    bool enabled = log->cfg->a;
    if (!(enabled || log->cfg->b || log->cfg->c)) return;
    int threshold = log->cfg->threshold;
    if (log->level < threshold) return;
    StrSink* out = log->Begin(1);
    va_list args;
    va_start(args, fmt);
    int size = _vscprintf(fmt, args) + 1;
    if (size > 0) {
        char* text = new (g_logAllocator) char[size];
        if (text) {
            _vsnprintf_s(text, size, size, fmt, args);
            Time now = Now();
            Time stamp = GetPair();
            bool event = log->cfg->c;
            if (event) {
                int minimum = log->cfg->threshold;
                if (log->level >= minimum && g_enabled)
                    Log_WriteTimedEvent(log->cfg->Name(), text);
            }
            Log_Debug(log, "%d:%d:%s: %s", now.lo, stamp.Value(), log->cfg->Name(), text);
            if (out) {
                WriteText(out, log->cfg->Name());
                WriteText(out, text);
            }
            Mem_FreeOrRelease(text, DAT_011e86d8);
        }
    }
    va_end(args);
    log->End(out);
}
