// STATUS: MATCH (automatch: template stores)
// DOES: [Menus] Sets the byte at offset 4 of the object to zero and returns the object.
struct S {
    char pad_0[0x4];
    char f_4;
    S* FUN_00412360(int);
};

// FUNCTION: 00412360
S* S::FUN_00412360(int a0)
{
    f_4 = 0;
    return this;
}
