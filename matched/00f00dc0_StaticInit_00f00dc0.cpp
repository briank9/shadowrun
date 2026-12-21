// STATUS: MATCH (automatch: twin of 004ef2d0)
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_01268e60;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
// FUNCTION: 00f00dc0
void StaticInit_00f00dc0() {
    DeleteCriticalSection(&DAT_01268e60);
}
