// STATUS: MATCH
// DOES: [AI] Returns the byte at offset 0x16a of the object behind the pointer at offset 0x1d8.
struct Obj_GetNestedFlag16A_Inner {
    char pad_0[0x16a];
    unsigned char flag_16a;
};

struct Obj_GetNestedFlag16A_Obj {
    char pad_0[0x1d8];
    Obj_GetNestedFlag16A_Inner* inner;
    unsigned char GetNestedFlag16A();
};

// FUNCTION: 00770150
unsigned char Obj_GetNestedFlag16A_Obj::GetNestedFlag16A() {
    return inner->flag_16a;
}
