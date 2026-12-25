// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to -1, sets the 32-bit value at offset 0x80 of the object to zero and returns the object.
struct S {
    int f_0;
    char pad_4[0x7c];
    int f_80;
    S* Wwise_FUN_0098e020();
};

// FUNCTION: 0098e020
S* S::Wwise_FUN_0098e020()
{
    f_0 = 0xffffffff;
    f_80 = 0;
    return this;
}
