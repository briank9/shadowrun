// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0x4dd of the object to zero.
struct S {
    char pad_0[0x4dd];
    char f_4dd;
    void FUN_0076fd60();
};

// FUNCTION: 0076fd60
void S::FUN_0076fd60()
{
    f_4dd = 0;
}
