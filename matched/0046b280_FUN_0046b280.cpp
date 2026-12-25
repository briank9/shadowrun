// STATUS: MATCH (automatch: twin of 004ef2d0)
// DOES: [Core] Deletes the critical section at the address of a global variable (0x11e86f8).
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_011e86f8;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
// FUNCTION: 0046b280
void FUN_0046b280() {
    DeleteCriticalSection(&DAT_011e86f8);
}
