// STATUS: 8.5% original returns float in xmm0 (cvtpd2ps) not x87; unresolved
typedef int (__stdcall *GetSystemMetricsFn)(int index);
extern GetSystemMetricsFn g_GetSystemMetrics;

// FUNCTION: 006f4e00
float w_GetSystemMetrics() {
    double a = (double)(float)g_GetSystemMetrics(0);
    double b = (double)(float)g_GetSystemMetrics(1);
    return (float)(a / b);
}
