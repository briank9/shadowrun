// STATUS: MATCH
// DOES: [Menus] Returns the 32-bit value at offset 0xc of the object behind the pointer at offset 0x24, or zero when the 32-bit value at offset 0x24 of the object is zero.
struct Obj_GetChildField0C_Child {
    char pad_0[0xc];
    int field_c;
};

struct Obj_GetChildField0C_Obj {
    char pad_0[0x24];
    Obj_GetChildField0C_Child* child;
    int GetChildField0C();
};

// FUNCTION: 00731870
int Obj_GetChildField0C_Obj::GetChildField0C() {
    int r = 0;
    if (child != 0) {
        r = child->field_c;
    }
    return r;
}
