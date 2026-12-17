// STATUS: MATCH
// FUNCTION: 00aac360
struct Pool2 { void Destroy(int sz, int b); };
extern void* g_h_b754;
__declspec(dllimport) Pool2* __stdcall Imp_aac184(void*);
void __cdecl FUN_00aac360(int a, int b) {
    Pool2* p = Imp_aac184(g_h_b754);
    p->Destroy(a << 5, b);
}
