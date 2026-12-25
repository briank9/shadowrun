// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0x128 of the object to 1.
struct S {
    char pad_0[0x128];
    char f_128;
    void FUN_0074be80();
};

// FUNCTION: 0074be80
void S::FUN_0074be80()
{
    f_128 = 1;
}
