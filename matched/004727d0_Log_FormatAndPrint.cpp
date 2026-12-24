// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Debug] Writes a line of a log channel to the event log in memory.
// NAME: LogChannel_WriteToEventLog
#include <stdarg.h>
#include <string.h>
extern "C" __declspec(dllimport) int _vsnprintf_s(char* buf, unsigned int size, unsigned int count, const char* fmt, va_list ap);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_strHeap;
extern int g_logEnabled;

struct WS {
    char* s;
    void Assign(const char* p);
    WS(const char* p) { Assign(p); }
    ~WS() {
        if (s != 0) {
            if (InterlockedDecrement((long volatile*)(s - 4)) == 0)
                Mem_FreeOrRelease(s - 4, g_strHeap);
        }
    }
};
void Log_AppendLineLocked(WS* str);

struct LogChannel {
    char pad_0[0xb];
    bool enabled;
    char pad_c[0x60];
    int minLevel;
    int MinLevel() const { return minLevel; }
    bool On(int lvl) const { if (!enabled) return false; return minLevel <= lvl; }
};
struct LogCtx {
    LogChannel* ch;
    int level;
    bool Enabled() const { return ch->enabled && level >= ch->minLevel; }
};

// FUNCTION: 004727d0
void Log_FormatAndPrint(LogCtx* ctx, const char* fmt, ...)
{
    bool e = ctx->ch->enabled;
    if (e && ctx->level >= ctx->ch->MinLevel() && g_logEnabled) {
        char buf[0x400];
        memset(buf, 0, 0x400);
        va_list ap;
        va_start(ap, fmt);
        int n = _vsnprintf_s(buf, 0x3fe, 0x3fe, fmt, ap);
        n = n < 0 ? 0 : n;
        buf[n] = 0;
        WS str(buf);
        Log_AppendLineLocked(&str);
    }
}
