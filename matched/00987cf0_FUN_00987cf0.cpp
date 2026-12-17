// STATUS: MATCH (automatch: twin of 004ef2d0)
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_012790a4;
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
// FUNCTION: 00987cf0
void FUN_00987cf0() {
    LeaveCriticalSection(&DAT_012790a4);
}
