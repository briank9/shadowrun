// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Plays the timeline of a menu element: start frame, first frame, last frame, repeat, and whether everything below it plays too.
// NAME: XuiElementPlayTimeline
extern int g_xuiGlobalHandle;
int __stdcall Xui_FindObject(int h, int g);
struct XuiObj {
    int Propagate(int a, int b, int c, int d, int e);
};
// FUNCTION: 00b81691
int __stdcall Xui_PropagateToChildrenChecked(int h, int a, int b, int c, int d, int e) {
    XuiObj* o = (XuiObj*)Xui_FindObject(h, g_xuiGlobalHandle);
    if (o == 0) {
        return 0x80300016;
    }
    return o->Propagate(a, b, c, d, e);
}
