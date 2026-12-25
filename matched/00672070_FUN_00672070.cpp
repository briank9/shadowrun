// STATUS: MATCH (automatch: twin of 004ef2d0)
// DOES: [Core] Sets up the critical section at the address of a global variable (0x193da4c).
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_0193da4c;
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
// FUNCTION: 00672070
void FUN_00672070() {
    InitializeCriticalSection(&DAT_0193da4c);
}
