// STATUS: MATCH
// DOES: [Memory] Gets the first argument times 32 bytes from the Havok memory of the thread and returns the new memory.
// NAME: Havok_Mem_Get_00aac360
// FUNCTION: 00aac360
struct Pool2 { void Destroy(int sz, int b); };
extern void* g_h_b754;
__declspec(dllimport) Pool2* __stdcall Imp_aac184(void*);
void __cdecl FUN_00aac360(int a, int b) {
    Pool2* p = Imp_aac184(g_h_b754);
    p->Destroy(a << 5, b);
}
