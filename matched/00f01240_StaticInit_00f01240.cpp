// STATUS: MATCH (automatch: twin of 004ef2d0)
// DOES: [Startup] Clean-up at the end of the program: deletes the lock at 0195af58, which protects the sound engine (used by playing sounds).
// NAME: Lock_Cleanup_0195af58
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_0195af58;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
// FUNCTION: 00f01240
void StaticInit_00f01240() {
    DeleteCriticalSection(&DAT_0195af58);
}
