// STATUS: MATCH (automatch: twin of 004ef2d0)
// DOES: [Startup] Clean-up at the end of the program: deletes the lock at 012790a4, which protects the waiting messages of objects.
// NAME: Lock_Cleanup_012790a4
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_012790a4;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
// FUNCTION: 00f00e90
void StaticInit_00f00e90() {
    DeleteCriticalSection(&DAT_012790a4);
}
