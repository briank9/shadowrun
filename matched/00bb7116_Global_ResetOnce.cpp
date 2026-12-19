// STATUS: 65.7% 35/33B; volatile g_resetFlag matches entry load/test/je (mov eax, [g_resetFlag]; test eax, eax; je), but changes or/and to mov -1/0 and drops unused esi save
// FLAGS: /O1 /Gy
extern volatile int g_resetFlag;
void __cdecl Obj_ReleaseListsAndFree();
// FUNCTION: 00bb7116
void Global_ResetOnce() {
    if (g_resetFlag == 0) return;
    g_resetFlag = -1;
    Obj_ReleaseListsAndFree();
    g_resetFlag = 0;
}
