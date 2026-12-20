// STATUS: 10.2% (/O2 /Gy /arch:SSE2 /fp:fast; original uses xmm0 cvtpd2ps return convention)
// FLAGS: /O2 /Gy /arch:SSE2 /fp:fast
typedef int (__stdcall *GetSystemMetricsFn)(int index);
extern GetSystemMetricsFn g_GetSystemMetrics;

// FUNCTION: 006f4e00
float w_GetSystemMetrics() {
    float a = (float)g_GetSystemMetrics(0);
    float b = (float)g_GetSystemMetrics(1);
    return (float)((double)a / (double)b);
}
