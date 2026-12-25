// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0x48 of the object to zero and sets the 32-bit value at offset 0x4c of the object to 0x80000000.
struct S {
    char pad_0[0x48];
    int f_48;
    int f_4c;
    void FUN_006a2030();
};

// FUNCTION: 006a2030
void S::FUN_006a2030()
{
    f_48 = 0;
    f_4c = 0x80000000;
}
