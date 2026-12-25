// STATUS: MATCH
// DOES: [Network] Returns whether the 32-bit value at offset 0x174 of the object behind the pointer at offset 0x8078 is not zero.
struct Obj_HasActiveSubobjFlag_Sub {
    char pad_0[0x174];
    int flag_174;
};

struct Obj_HasActiveSubobjFlag_Obj {
    char pad_0[0x8078];
    Obj_HasActiveSubobjFlag_Sub* sub_8078;
    bool HasActiveSubobjFlag();
};

// FUNCTION: 0x0066ae70
bool Obj_HasActiveSubobjFlag_Obj::HasActiveSubobjFlag()
{
    return sub_8078->flag_174 != 0;
}
