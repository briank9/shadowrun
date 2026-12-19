// STATUS: 65.7%
// FLAGS: /O1 /Gy
extern volatile int g_resetFlag;
void __cdecl Obj_ReleaseListsAndFree();
// FUNCTION: 00bb7116
void Global_ResetOnce() {
    if (g_resetFlag) {
        g_resetFlag = -1;
        Obj_ReleaseListsAndFree();
        g_resetFlag = 0;
    }
}
