// STATUS: 65.9% wrapper: original pre-loads a2 into edx at entry, ours loads a4; param/arg variants did not move it
extern char DAT_01102150[];
void __stdcall Callee6(int a, int b, int c, int d, int e, float f);
// FUNCTION: 0079d560
void __stdcall Wrap(int a1, int a2, int a3, int a4, float a5) { Callee6(a1, (int)DAT_01102150, a4, a2, a3, a5); }
