// STATUS: MATCH (automatch: template stores)
// DOES: [Menus] Sets the byte at offset 0x5d of the object to zero.
struct S {
    char pad_0[0x5d];
    char f_5d;
    void FUN_00711b80();
};

// FUNCTION: 00711b80
void S::FUN_00711b80()
{
    f_5d = 0;
}
