// FUNCTION: 00b768cb
// FLAGS: /O1 /Gy /GS-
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
