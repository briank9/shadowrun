// STATUS: MATCH (automatch: twin of 004ef2d0)
// DOES: [Audio] Takes the lock at 0195af58.
// NAME: Wwise_Locked_Update_009b5f20
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_0195af58;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
// FUNCTION: 009b5f20
void Wwise_FUN_009b5f20() {
    EnterCriticalSection(&DAT_0195af58);
}
