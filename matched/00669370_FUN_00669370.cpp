// STATUS: MATCH (automatch: template stores)
// DOES: [Network] Sets the 32-bit value at offset 0x30 of the object to zero and sets the 32-bit value at offset 0x34 of the object to 0x80000000.
struct S {
    char pad_0[0x30];
    int f_30;
    int f_34;
    void FUN_00669370();
};

// FUNCTION: 00669370
void S::FUN_00669370()
{
    f_30 = 0;
    f_34 = 0x80000000;
}
