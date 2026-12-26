// STATUS: MATCH
// DOES: [Rendering] Calls 00bd8286 on the first argument with 8 arguments.
// NAME: Call_00bd8286_00bd1280
int __stdcall Callee8(int a, int b, int c, int d, int e, int f, int g, int h);
// FUNCTION: 00bd1280
void FUN_00bd1280(int a, int b) { Callee8(a, 0, 0, b, 0, 0, 1, 0); }
