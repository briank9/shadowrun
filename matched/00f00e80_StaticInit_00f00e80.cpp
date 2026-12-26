// STATUS: MATCH (automatch: twin of 004ef2d0)
// DOES: [Startup] Clean-up at the end of the program: deletes the lock at 01279088, which protects the lists of objects that listen to events.
// NAME: Lock_Cleanup_01279088
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_01279088;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
// FUNCTION: 00f00e80
void StaticInit_00f00e80() {
    DeleteCriticalSection(&DAT_01279088);
}
