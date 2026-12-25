// STATUS: MATCH (automatch: twin of 004ef2d0)
// DOES: [Core] Deletes the critical section at the address of a global variable (0x195aa80).
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_0195aa80;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
// FUNCTION: 00987d00
void FUN_00987d00() {
    DeleteCriticalSection(&DAT_0195aa80);
}
