// STATUS: MATCH
// FLAGS: /O1 /Oy- /GS- /Gy /EHsc
int __stdcall Xui_FillBuffer(int a, int b, int c, int d, void* buf);
int __stdcall Xui_UseBuffer(int c, void* buf);
// FUNCTION: 00b8d864
int __stdcall Wrap_UiCallWithBuffer(int a, int b, int c, int d) {
    int buf[16];
    Xui_FillBuffer(a, b, c, d, buf);
    return Xui_UseBuffer(c, buf);
}
