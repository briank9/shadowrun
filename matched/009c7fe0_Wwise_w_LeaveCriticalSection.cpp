// STATUS: MATCH
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_0195b018;
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
// FUNCTION: 009c7fe0
void w_LeaveCriticalSection() {
    LeaveCriticalSection(&DAT_0195b018);
}
