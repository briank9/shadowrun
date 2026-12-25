// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x2e0 of the object.
struct S {
    char pad_0[0x2e0];
    int f_2e0;
    int* FUN_00711fc0();
};

// FUNCTION: 00711fc0
int* S::FUN_00711fc0()
{
    return &f_2e0;
}
