// STATUS: MATCH (automatch: template fieldeq)
// DOES: [Menus] Returns whether the 32-bit value at offset 0xd8 of the object differs from the 32-bit value at offset 0xd4 of the object.
struct S {
    char pad_0[0xd4];
    int f_d4;
    int f_d8;
    bool FUN_0073b830();
};

// FUNCTION: 0073b830
bool S::FUN_0073b830()
{
    return f_d8 != f_d4;
}
