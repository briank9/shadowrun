// STATUS: MATCH
// DOES: [Engine] Deletes the critical section at the address of a global variable (0x193da4c); used by Game_Run.
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_0193da4c;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
// FUNCTION: 00672100
void w_DeleteCriticalSection() {
    DeleteCriticalSection(&DAT_0193da4c);
}
