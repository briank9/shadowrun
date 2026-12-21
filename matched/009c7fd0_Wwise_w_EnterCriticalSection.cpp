// STATUS: MATCH
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_0195b018;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
// FUNCTION: 009c7fd0
void w_EnterCriticalSection() {
    EnterCriticalSection(&DAT_0195b018);
}
