// STATUS: MATCH (automatch: twin of 004ef2d0)
// DOES: [Startup] Clean-up at the end of the program: deletes the lock at 019874c8, which protects the handle table of the menu library.
// NAME: Lock_Cleanup_019874c8
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_019874c8;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
// FUNCTION: 00f0136e
void StaticInit_00f0136e() {
    DeleteCriticalSection(&DAT_019874c8);
}
