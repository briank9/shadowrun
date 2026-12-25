// STATUS: MATCH
// DOES: [AI] Returns the byte at offset 0x404 of the object behind the pointer at offset 0x1d8.
struct Class_GetNestedFlag404_Inner {
    char pad_0[0x404];
    unsigned char flag_404;
};

struct Class_GetNestedFlag404_Obj {
    char pad_0[0x1d8];
    Class_GetNestedFlag404_Inner* inner;
    unsigned char GetNestedFlag404();
};

// FUNCTION: 007701a0
unsigned char Class_GetNestedFlag404_Obj::GetNestedFlag404() {
    return inner->flag_404;
}
