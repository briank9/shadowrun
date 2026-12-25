// STATUS: MATCH
// DOES: [App] Prepares the lock for the window messages and creates the window of the game.
struct CRITICAL_SECTION_T;
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
void Window_RegisterClassEx();
extern char DAT_0193da4c[];
// FUNCTION: 006733c0
void Init_CriticalSectionAndState()
{
    InitializeCriticalSection(DAT_0193da4c);
    Window_RegisterClassEx();
}
