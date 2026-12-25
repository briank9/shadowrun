// STATUS: MATCH
// DOES: [Network] Returns the 32-bit value at offset 0x18 of the object plus 7 shifted right by 3 bits.
struct S {
    char pad_0[0x18];
    unsigned f_18;
    unsigned FUN_00663220();
};

// FUNCTION: 00663220
unsigned S::FUN_00663220()
{
    return (f_18 + 7) >> 3;
}
