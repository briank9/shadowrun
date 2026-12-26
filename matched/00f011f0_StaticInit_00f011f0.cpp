// STATUS: MATCH (automatch: twin of 004ef2d0)
// DOES: [Startup] Clean-up at the end of the program: deletes the lock at 0195af04, which protects the sound engine (used where queues are filled and orders are given out).
// NAME: Lock_Cleanup_0195af04
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_0195af04;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
// FUNCTION: 00f011f0
void StaticInit_00f011f0() {
    DeleteCriticalSection(&DAT_0195af04);
}
