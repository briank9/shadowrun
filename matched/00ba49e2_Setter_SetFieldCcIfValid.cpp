// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Rendering] Sets the colour of the shadow of texts in a drawing context.
// NAME: XuiSetTextDropShadowColor
// FUNCTION: 00ba49e2
struct Obj {
    char pad_0[0xcc];
    int field;
};
int __stdcall Setter_SetFieldCcIfValid(Obj* p, int v) {
    int r;
    if (p == 0) {
        r = 0x80070057;
    } else {
        p->field = v;
        r = 0;
    }
    return r;
}
