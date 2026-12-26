// STATUS: MATCH (automatch: twin of 004ef2d0)
// DOES: [Startup] Clean-up at the end of the program: deletes the lock at 01988bb8, which protects the menu library.
// NAME: Lock_Cleanup_01988bb8
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_01988bb8;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
// FUNCTION: 00f0154d
void StaticInit_00f0154d() {
    DeleteCriticalSection(&DAT_01988bb8);
}
