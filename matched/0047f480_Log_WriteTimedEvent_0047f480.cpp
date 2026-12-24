// STATUS: MATCH
// DOES: [Debug] Writes a line with its times to the event log in memory.
// NAME: EventLog::Write
extern "C" __declspec(dllimport) unsigned __cdecl strnlen(const char*, unsigned);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
#pragma intrinsic(memcpy)

struct Stamp {
    unsigned lo;
    unsigned hi;
    Stamp(const Stamp& o) : lo(o.lo), hi(o.hi) {}
};

struct WS { char* s; char* Str() const { return s; } char* const& Ref() const { return s; } };
struct CritSecExt {
    void CritSec_EnterWithTimestamp();
    void Leave();
};

__int64 w_QueryPerformanceCounter();
double Math_ScaleInt64ToFloat(const __int64* p);
Stamp w_timeGetTime();
Stamp NetValue_GetPairOrDefault();
bool w_memcpy(int base, unsigned* used, const void* src, int n);

struct LogBuf {
    char* buf;
    int pad_4;
    CritSecExt cs;
    char pad_9[0x3f];
    double start;
    unsigned len;
    bool enabled;
    bool Ok() const { return enabled && buf != 0; }
    char* Buf() const { return buf; }
    unsigned* Used() { return &len; }
    LogBuf* Self() { return this; }
    double Elapsed() { __int64 c = w_QueryPerformanceCounter(); return Math_ScaleInt64ToFloat(&c) - start; }
};

struct ClockObj { char pad[0x30]; double now; };

extern LogBuf* g_log;
extern ClockObj* g_clock;


__forceinline bool PutStr(WS* w)
{
    unsigned n = strnlen(w->Str(), 0x7fffffff) + 1;
    return w_memcpy((int)g_log->buf, &g_log->len, w->Str(), n);
}

__forceinline bool Put(int base, unsigned* used, const void* src, int n)
{
    unsigned u = *used;
    bool ok = false;
    if (u < 0x80000) {
        if ((int)(0x80000 - u) >= n) {
            memcpy((void*)(base + u), src, n);
            *used = *used + n;
            ok = true;
        }
    }
    return ok;
}

// FUNCTION: 0047f480
void Log_WriteTimedEvent_0047f480(WS* a, WS* b)
{
    if (!g_log->Ok())
        return;
    g_log->cs.CritSec_EnterWithTimestamp();
    int one = 1;
    unsigned t = w_timeGetTime().lo;
    unsigned n = NetValue_GetPairOrDefault().lo;
    double d = g_log->Elapsed();
    double now = g_clock->now;
    unsigned saved = g_log->len;
    if (!Put((int)g_log->buf, &g_log->len, &one, 4)
        || !Put((int)g_log->buf, &g_log->len, &d, 8)
        || !Put((int)g_log->buf, &g_log->len, &t, 4)
        || !Put((int)g_log->buf, &g_log->len, &n, 4)
        || !Put((int)g_log->buf, &g_log->len, &now, 8)
        || !PutStr(a)
        || !PutStr(b))
        g_log->len = saved;
    g_log->cs.Leave();
}
