// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sets or clears the mark 8 of a menu element (images set it when they are created; exact meaning not known).
// NAME: XuiElement_SetFlag8_00b81704
extern int g_xuiGlobalHandle;
int __stdcall Xui_FindObject(int h, int g);
struct XuiFlagObj {
    char pad_0[0xec];
    unsigned flags;
};
// FUNCTION: 00b81704
int __stdcall Xui_SetFlagOnObject(int h, int on) {
    XuiFlagObj* o = (XuiFlagObj*)Xui_FindObject(h, g_xuiGlobalHandle);
    if (o == 0) {
        return 0x80300016;
    }
    if (on != 0) {
        o->flags |= 8;
    } else {
        o->flags &= ~8u;
    }
    return 0;
}
