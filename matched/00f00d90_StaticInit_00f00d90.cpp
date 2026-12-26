// STATUS: MATCH (automatch: twin of 004ef2d0)
// DOES: [Startup] Clean-up at the end of the program: deletes the lock at 01268d7c, which protects the list of all file request queues.
// NAME: Lock_Cleanup_01268d7c
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_01268d7c;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
// FUNCTION: 00f00d90
void StaticInit_00f00d90() {
    DeleteCriticalSection(&DAT_01268d7c);
}
