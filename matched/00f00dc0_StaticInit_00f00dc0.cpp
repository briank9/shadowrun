// STATUS: MATCH (automatch: twin of 004ef2d0)
// DOES: [Startup] Clean-up at the end of the program: deletes the lock at 01268e60, which protects the lists of object references.
// NAME: Lock_Cleanup_01268e60
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_01268e60;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
// FUNCTION: 00f00dc0
void StaticInit_00f00dc0() {
    DeleteCriticalSection(&DAT_01268e60);
}
