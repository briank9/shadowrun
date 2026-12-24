// STATUS: MATCH
// DOES: [Debug] Begins a binary log entry with its kind and the current times.
// NAME: BinaryLog_BeginEntry
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(const void* p, int n);
};

struct Stamp {
    unsigned lo;
    unsigned hi;
    Stamp(const Stamp& o) : lo(o.lo), hi(o.hi) {}
};

struct TimerObj { char pad[0x170]; double start; };
struct ClockObj { char pad[0x30]; double now; };

extern TimerObj* g_timer;      // 0x1268d40
extern ClockObj* g_clock;      // 0x126deec

Stream* Log_CreateStreamIfEnabled();
__int64 w_QueryPerformanceCounter();
double Math_ScaleInt64ToFloat(const __int64* p);
Stamp w_timeGetTime();
Stamp NetValue_GetPairOrDefault();

template<class T> inline void Put(Stream* s, T v) { s->Write(&v, sizeof(T)); }

// FUNCTION: 00472250
Stream* __stdcall Timer_SerializeTimestamps(unsigned id)
{
    Stream* s = Log_CreateStreamIfEnabled();
    if (s) {
        Put(s, id);
        TimerObj* t = g_timer;
        __int64 c = w_QueryPerformanceCounter();
        Put(s, Math_ScaleInt64ToFloat(&c) - t->start);
        Put(s, w_timeGetTime().lo);
        Put(s, NetValue_GetPairOrDefault().lo);
        Put(s, g_clock->now);
    }
    return s;
}
