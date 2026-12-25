// STATUS: MATCH (automatch: template stores)
// DOES: [App] Sets the byte at offset 0x65 of the object to 1 and sets the 32-bit value at offset 0x68 of the object to zero.
struct S {
    char pad_0[0x65];
    char f_65;
    char pad_66[0x2];
    int f_68;
    void FUN_004ca1f0(int);
};

// FUNCTION: 004ca1f0
void S::FUN_004ca1f0(int a0)
{
    f_65 = 1;
    f_68 = 0;
}
