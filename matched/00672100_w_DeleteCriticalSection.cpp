// STATUS: MATCH
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_0193da4c;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
// FUNCTION: 00672100
void w_DeleteCriticalSection() {
    DeleteCriticalSection(&DAT_0193da4c);
}
