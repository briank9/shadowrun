// STATUS: 58.7% register/load order of the 7 pushed args differs (original loads P6 float, then P5, P3, P2, P4)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
void __stdcall F_789fc0(int, const void*, int, int, int, int, float);
extern char g_1102150[];
// FUNCTION: 0079d590
void __stdcall W_0079d590(int a, int b, int c, int d, int e, float f) { F_789fc0(a, g_1102150, d, b, c, e, f); }
