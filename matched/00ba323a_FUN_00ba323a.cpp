// STATUS: MATCH (automatch: twin of 004ef2d0)
// DOES: [UI] Destroys the lock of the menu library (01988bb8).
// NAME: Xui_Obj_Destroy_00ba323a
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_01988bb8;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
// FUNCTION: 00ba323a
void FUN_00ba323a() {
    DeleteCriticalSection(&DAT_01988bb8);
}
