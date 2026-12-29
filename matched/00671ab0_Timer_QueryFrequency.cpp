// STATUS: 59.1% x87 control-word instructions represented by external precision helpers
// DOES: [Time] Asks Windows for the speed of the precise clock and keeps it, together with its inverse, for the timers.
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(__int64*);
extern unsigned g_savedControl;
extern __int64 g_timerFrequency;
extern double g_inverseFrequency;
extern void __stdcall saveControlWord();
extern void restoreControlWord();
extern void __fastcall loadControlWord(unsigned);

// FUNCTION: 00671ab0
void Timer_QueryFrequency() {
    saveControlWord();
    volatile unsigned precision = g_savedControl | 0x300;
    loadControlWord(precision);
    __int64 frequency = 0;
    QueryPerformanceFrequency(&frequency);
    g_timerFrequency = frequency;
    g_inverseFrequency = 1.0 / (double)frequency;
    restoreControlWord();
}
