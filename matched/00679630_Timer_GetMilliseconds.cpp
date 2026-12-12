// STATUS: 49.4% Cast calls _ftol instead of inline x87 control-word save and restore
__int64 QueryCounter();
double Math_ScaleInt64ToFloat(const __int64* ticks);
extern unsigned g_start;

// FUNCTION: 00679630
unsigned Timer_GetMilliseconds()
{
    __int64 ticks = QueryCounter();
    double seconds = Math_ScaleInt64ToFloat(&ticks);
    volatile unsigned delta = (unsigned)(__int64)(seconds * -1000.0);
    return g_start - delta;
}
