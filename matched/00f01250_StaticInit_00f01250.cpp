// STATUS: MATCH (automatch: twin of 004ef2d0)
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_0195b018;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
// FUNCTION: 00f01250
void StaticInit_00f01250() {
    DeleteCriticalSection(&DAT_0195b018);
}
