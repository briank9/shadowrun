// STATUS: MATCH
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_01279088;
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
// FUNCTION: 004ef2e0
void w_LeaveCriticalSection() {
    LeaveCriticalSection(&DAT_01279088);
}
