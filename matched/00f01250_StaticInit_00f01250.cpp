// STATUS: MATCH (automatch: twin of 004ef2d0)
// DOES: [Startup] Clean-up at the end of the program: deletes the lock at 0195b018, which protects the sound engine (used by one enter and one leave function).
// NAME: Lock_Cleanup_0195b018
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_0195b018;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
// FUNCTION: 00f01250
void StaticInit_00f01250() {
    DeleteCriticalSection(&DAT_0195b018);
}
