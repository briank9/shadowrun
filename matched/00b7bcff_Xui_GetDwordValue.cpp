// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Creates a menu object of a named class and returns its handle.
// NAME: XuiCreateObject
// FUNCTION: 00b7bcff
int __stdcall Node_CreateAndLinkChild(int a, int b, int c, int d, unsigned** out);
int __stdcall Xui_GetDwordValue(int a, unsigned* out) {
    unsigned* keep = out;
    if (out == 0) return 0x80070057;
    int r = Node_CreateAndLinkChild(a, 0, 0, 0, (unsigned**)&out);
    if (out != 0) {
        *keep = *out;
    } else {
        *keep = 0;
    }
    return r;
}
