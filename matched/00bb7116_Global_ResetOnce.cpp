// STATUS: 48.5% left the saved old value in esi across the call; flags /O1 /Gy match the frame, ordering does not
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
