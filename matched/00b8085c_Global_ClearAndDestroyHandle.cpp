// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Clears a menu element from all places that store pressed elements and focus.
// NAME: XuiPress_ForgetElement
int __stdcall Global_Lookup(int h);
void __stdcall Global_Release(int r);
extern int g_handleSingle;
extern int g_handleArr[4];
// FUNCTION: 00b8085c
void __stdcall Global_ClearAndDestroyHandle(int h) {
    int r = Global_Lookup(h);
    if (g_handleSingle == r) {
        g_handleSingle = 0;
    }
    int* p = g_handleArr;
    int n = 4;
    do {
        if (*p == r) {
            *p = 0;
        }
        p++;
    } while (--n != 0);
    Global_Release(r);
}
