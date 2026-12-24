// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
unsigned __int64 QueryCounter();
double Math_ScaleInt64ToFloat(const __int64* t);
extern unsigned g_start;
// DOES: [Time] Milliseconds of the performance counter plus the start offset.
// FUNCTION: 00679630
unsigned Timer_GetMilliseconds() {
    __int64 t = QueryCounter();
    return g_start - (unsigned)(Math_ScaleInt64ToFloat(&t) * -1000.0);
}
