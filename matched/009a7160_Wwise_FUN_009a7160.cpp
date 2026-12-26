// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /fp:fast
// DOES: [Audio] Turns clock ticks into milliseconds.
// NAME: Wwise::Timer_ToMilliseconds_009a7160
extern float g_Wwise_195aec0;
struct S {
    __int64 f_0;
    float Wwise_FUN_009a7160();
};

// FUNCTION: 009a7160
float S::Wwise_FUN_009a7160()
{
    return f_0 / g_Wwise_195aec0;
}
