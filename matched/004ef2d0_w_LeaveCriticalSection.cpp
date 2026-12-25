// STATUS: MATCH
// DOES: [Core] Leaves the critical section at the address of a global variable (0x12790a4).
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_012790a4;
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
// FUNCTION: 004ef2d0
void w_LeaveCriticalSection() {
    LeaveCriticalSection(&DAT_012790a4);
}
