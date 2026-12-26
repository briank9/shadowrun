// STATUS: MATCH (automatch: twin of 004ef2d0)
// DOES: [Audio] Releases the lock at 0195ae80.
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_0195ae80;
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
// FUNCTION: 00995dc0
void Wwise_FUN_00995dc0() {
    LeaveCriticalSection(&DAT_0195ae80);
}
