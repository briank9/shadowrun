// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Allows or forbids going from tab to tab in a tab scene.
// NAME: XuiTabSceneEnableTabbing
// FUNCTION: 00b81f69
extern int g_1987228;
struct Flags { int a; unsigned flags; };
Flags* __stdcall Callee80311(int a, int b);
int __stdcall B81f69(int p1, int p2) {
    int r;
    Flags* o = Callee80311(p1, g_1987228);
    if (!o) {
        r = 0x80300016;
    } else {
        if (p2) o->flags &= ~4u;
        else o->flags |= 4u;
        r = 0;
    }
    return r;
}
