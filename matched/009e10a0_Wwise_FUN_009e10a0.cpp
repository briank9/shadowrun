// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /fp:fast
// DOES: [Math] Adds a constant to a number and takes it away again, which turns extremely small numbers into zero.
// NAME: Float_FlushSmall_009e10a0
extern const float g_c;
// FUNCTION: 009e10a0
void Wwise_FUN_009e10a0(float* p) { *p = (*p + g_c) - g_c; }
