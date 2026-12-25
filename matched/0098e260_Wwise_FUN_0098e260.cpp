// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the 32-bit value at offset 8 of the object plus 4.
struct S {
    char pad_0[0x8];
    char* f_8;
    char* Wwise_FUN_0098e260();
};

// FUNCTION: 0098e260
char* S::Wwise_FUN_0098e260()
{
    return f_8 + 4;
}
