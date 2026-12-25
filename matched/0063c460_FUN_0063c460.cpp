// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the byte at offset 0x28 of the object to zero.
struct S {
    char pad_0[0x28];
    char f_28;
    void FUN_0063c460();
};

// FUNCTION: 0063c460
void S::FUN_0063c460()
{
    f_28 = 0;
}
