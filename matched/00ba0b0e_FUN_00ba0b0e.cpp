// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Takes the lock at 01988688, stores the argument in the global 01988a88 and releases the lock at 01988688; used by Path_ResolveRelative.
// NAME: Xui_Locked_Update_00ba0b0e
// FUNCTION: 00ba0b0e
__declspec(dllimport) void __stdcall Imp_ba27c(void*);
__declspec(dllimport) void __stdcall Imp_ba278(void*);
extern char g_obj_1988688[];
extern int g_1988a88;
void __stdcall FUN_00ba0b0e(int v) {
    Imp_ba27c(g_obj_1988688);
    g_1988a88 = v;
    Imp_ba278(g_obj_1988688);
}
