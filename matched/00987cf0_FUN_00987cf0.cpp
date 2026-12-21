// STATUS: MATCH (automatch: twin of 004ef2d0)
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_0195aa80;
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
// FUNCTION: 00987cf0
void FUN_00987cf0() {
    InitializeCriticalSection(&DAT_0195aa80);
}
