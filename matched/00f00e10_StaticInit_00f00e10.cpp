// STATUS: MATCH (automatch: twin of 004ef2d0)
// DOES: [Startup] Clean-up at the end of the program: deletes the lock at 01277ba4, which protects the application.
// NAME: Lock_Cleanup_01277ba4
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_01277ba4;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
// FUNCTION: 00f00e10
void StaticInit_00f00e10() {
    DeleteCriticalSection(&DAT_01277ba4);
}
