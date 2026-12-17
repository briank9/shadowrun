// STATUS: MATCH (automatch: twin of 004ef2d0)
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_012790a4;
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
// FUNCTION: 00f00e90
void StaticInit_00f00e90() {
    LeaveCriticalSection(&DAT_012790a4);
}
