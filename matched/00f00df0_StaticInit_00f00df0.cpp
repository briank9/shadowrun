// STATUS: MATCH (automatch: twin of 004ef2d0)
// DOES: [Startup] Clean-up at the end of the program: deletes the lock at 01277934, which protects resource records.
// NAME: Lock_Cleanup_01277934
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_01277934;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
// FUNCTION: 00f00df0
void StaticInit_00f00df0() {
    DeleteCriticalSection(&DAT_01277934);
}
