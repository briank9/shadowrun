// STATUS: MATCH (automatch: twin of 004ef2d0)
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_01988bb8;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
// FUNCTION: 00f0154d
void StaticInit_00f0154d() {
    DeleteCriticalSection(&DAT_01988bb8);
}
