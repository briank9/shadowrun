// STATUS: MATCH
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_0195aa80;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
// FUNCTION: 00987d70
void w_DeleteCriticalSection() {
    DeleteCriticalSection(&DAT_0195aa80);
}
