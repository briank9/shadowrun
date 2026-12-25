// STATUS: MATCH
// DOES: [App] Returns the time of the performance counter as a float.
// FUNCTION: 00402d70
__int64 __cdecl w_QueryPerformanceCounter(void);
void __cdecl Math_ScaleInt64ToFloat(__int64* p);
void __cdecl Time_QueryNowToFloat(void) {
    __int64 t = w_QueryPerformanceCounter();
    Math_ScaleInt64ToFloat(&t);
}
