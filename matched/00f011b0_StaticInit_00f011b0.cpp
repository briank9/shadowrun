// STATUS: MATCH (automatch: twin of 004ef2d0)
// DOES: [Startup] Clean-up at the end of the program: deletes the lock at 0195ae80, which protects the orders of the sound engine.
// NAME: Lock_Cleanup_0195ae80
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_0195ae80;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
// FUNCTION: 00f011b0
void StaticInit_00f011b0() {
    DeleteCriticalSection(&DAT_0195ae80);
}
