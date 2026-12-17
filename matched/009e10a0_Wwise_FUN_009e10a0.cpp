// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /fp:fast
extern const float g_c;
// FUNCTION: 009e10a0
void Wwise_FUN_009e10a0(float* p) { *p = (*p + g_c) - g_c; }
