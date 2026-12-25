// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Menus] Returns the address of the part at offset 0x258 of the object.
struct S {
    char pad_0[0x258];
    int f_258;
    int* FUN_00711af0();
};

// FUNCTION: 00711af0
int* S::FUN_00711af0()
{
    return &f_258;
}
