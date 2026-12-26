// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Hands out the four clipping planes of a drawing context.
// NAME: XuiGetClipPlanes
struct Obj {
    int CopyBlock(int a, int b);
};
// FUNCTION: 00ba4d7a
int __stdcall Wrap_NullCheckCopyBlock16(Obj* p, int a, int b) {
    if (p == 0) {
        return 0x80070057;
    }
    return p->CopyBlock(a, b);
}
