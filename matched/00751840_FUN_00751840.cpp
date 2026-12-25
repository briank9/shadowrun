// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the 32-bit value at offset 0x234 of the object to zero.
struct S {
    char pad_0[0x234];
    int f_234;
    void FUN_00751840();
};

// FUNCTION: 00751840
void S::FUN_00751840()
{
    f_234 = 0;
}
