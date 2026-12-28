// STATUS: MATCH
// FUNCTION: 0x0062fd50
// 0062fd50  FUN_0062fd50
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Network] Handles four notices of the LIVE library: 9 sets a mark, 10 sets another one, 0x15 looks for an update of the game, 0x16 starts the update.
// NAME: XLive_OnNotification_0062fd50

extern char g_0153b580[];
struct Mgr {
    void f1();
    void f2();
};

void __cdecl FUN_0062fd50(char* obj, int id, int a, int b)
{
    if (id == 9) {
        obj[0x278] = (b != 0);
    } else if (id == 10) {
        obj[0] = 1;
    } else if (id == 0x15) {
        ((Mgr*)g_0153b580)->f1();
    } else if (id == 0x16) {
        ((Mgr*)g_0153b580)->f2();
    }
}
