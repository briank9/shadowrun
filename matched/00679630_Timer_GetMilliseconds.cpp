// STATUS: 54.1% - old hacks removed, natural source form; Cast calls _ftol instead of inline x87 control-word save and restore
// FLAGS: /O2 /Gy
__int64 QueryCounter();
double Math_ScaleInt64ToFloat(const __int64* ticks);
extern unsigned g_start;

// FUNCTION: 00679630
unsigned Timer_GetMilliseconds()
{
    __int64 ticks = QueryCounter();
    double seconds = Math_ScaleInt64ToFloat(&ticks);
    volatile unsigned delta = (unsigned)(seconds * -1000.0);
    return g_start - delta;
}
