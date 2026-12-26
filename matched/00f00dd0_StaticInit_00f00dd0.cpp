// STATUS: MATCH (automatch: twin of 004ef2d0)
// DOES: [Startup] Clean-up at the end of the program: deletes the lock at 012764b0, which protects file requests.
// NAME: Lock_Cleanup_012764b0
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_012764b0;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
// FUNCTION: 00f00dd0
void StaticInit_00f00dd0() {
    DeleteCriticalSection(&DAT_012764b0);
}
