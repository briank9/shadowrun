// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// FUNCTION: 00674970
extern "C" void __cdecl Apply_989840(int a, int b, int c);
struct O { int L(int key, int* out); bool F(int a1, int a2, int a3); };
bool O::F(int a1, int a2, int a3) { int r = L(a1, &a1); if (r == 0 || a3 != r) return false; Apply_989840(a2, a1, a3); return true; }
