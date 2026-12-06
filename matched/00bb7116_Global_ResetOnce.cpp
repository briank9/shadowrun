// STATUS: 0.0% (not yet checked)
// FLAGS: /O1 /Gy
extern int g_resetFlag;
void __cdecl Obj_ReleaseListsAndFree();
// FUNCTION: 00bb7116
void Global_ResetOnce() {
    int old = g_resetFlag; if (old == 0) return;
    {
        g_resetFlag = -1;
        Obj_ReleaseListsAndFree();
        g_resetFlag = 0;
    }
}
