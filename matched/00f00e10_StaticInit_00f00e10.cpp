// STATUS: MATCH (automatch: twin of 004ef2d0)
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_01277ba4;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
// FUNCTION: 00f00e10
void StaticInit_00f00e10() {
    DeleteCriticalSection(&DAT_01277ba4);
}
