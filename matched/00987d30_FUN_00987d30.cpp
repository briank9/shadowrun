// STATUS: MATCH (automatch: twin of 004ef2d0)
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_0195aa80;
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
// FUNCTION: 00987d30
void FUN_00987d30() {
    LeaveCriticalSection(&DAT_0195aa80);
}
