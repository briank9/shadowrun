// STATUS: MATCH
// FUNCTION: 00b768cb
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Sets or clears the mark "Radial" of a gradient and marks its owner as changed.
// NAME: XuiGradient_SetRadial
struct Parent {
    unsigned char pad[0x84];
    unsigned int flags;
};
struct Obj {
    int pad0, pad4, pad8;
    unsigned int flags;
    Parent* parent;
    void SetEnabled(int enabled);
};
void Obj::SetEnabled(int enabled) {
    if (enabled) {
        flags |= 1;
    } else {
        flags &= ~1u;
    }
    if (parent) {
        parent->flags |= 1;
    }
}
