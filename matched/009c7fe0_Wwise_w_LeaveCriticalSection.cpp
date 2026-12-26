// STATUS: MATCH
// DOES: [Audio] Releases the lock at 0195b018; used by Audio_TeardownVoice and 12 more functions.
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_0195b018;
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
// FUNCTION: 009c7fe0
void w_LeaveCriticalSection() {
    LeaveCriticalSection(&DAT_0195b018);
}
