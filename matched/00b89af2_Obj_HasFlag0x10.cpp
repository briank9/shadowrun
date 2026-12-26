// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Tells whether the parent of a menu element is just placing its children (mark 0x10).
// NAME: XuiElement_IsParentLayouting
// Obj_HasFlag0x10: returns whether flag bit 0x10 is set on the subobject at +0x28 (0 when there is none)
struct SubObj {
    char pad_0[0xec];
    unsigned char flags;
};
struct Obj {
    char pad_0[0x28];
    SubObj* sub;
    int HasFlag0x10();
};

// FUNCTION: 00b89af2
int Obj::HasFlag0x10() {
    if (sub == 0) return 0;
    return (sub->flags & 0x10) == 0x10;
}
