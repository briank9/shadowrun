// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets the 32-bit value at offset 0x10 of the object to 1, sets the 32-bit value at offset 0x18 of the object to 0x10, sets the 32-bit value at offset 0x1c of the object to zero and returns the object.
struct S {
    char pad_0[0x10];
    int f_10;
    char pad_14[0x4];
    int f_18;
    int f_1c;
    S* Havok_FUN_0060b790();
};

// FUNCTION: 0060b790
S* S::Havok_FUN_0060b790()
{
    f_10 = 1;
    f_18 = 0x10;
    f_1c = 0;
    return this;
}
