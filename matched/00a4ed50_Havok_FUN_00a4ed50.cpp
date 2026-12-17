// STATUS: MATCH
extern unsigned long g_tlsIdx;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
struct TM { int F(int a, int b, int c); };
// FUNCTION: 00a4ed50
int Havok_FUN_00a4ed50(int a, int b, int c) { TM* t = (TM*)TlsGetValue(g_tlsIdx); return t->F(a, b, c); }
