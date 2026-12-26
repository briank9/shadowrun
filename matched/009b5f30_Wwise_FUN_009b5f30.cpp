// STATUS: MATCH (automatch: twin of 004ef2d0)
// DOES: [Audio] Releases the lock at 0195af58.
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_0195af58;
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
// FUNCTION: 009b5f30
void Wwise_FUN_009b5f30() {
    LeaveCriticalSection(&DAT_0195af58);
}
