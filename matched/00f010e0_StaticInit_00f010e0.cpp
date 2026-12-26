// STATUS: MATCH (automatch: twin of 004ef2d0)
// DOES: [Startup] Clean-up at the end of the program: deletes the lock at 01941a38, which protects the list of particle groups.
// NAME: Lock_Cleanup_01941a38
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_01941a38;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
// FUNCTION: 00f010e0
void StaticInit_00f010e0() {
    DeleteCriticalSection(&DAT_01941a38);
}
