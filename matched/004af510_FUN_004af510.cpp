// STATUS: MATCH (automatch: template stores)
// DOES: [Animation] Sets the byte at offset 0xa4 of the object to 1.
struct S {
    char pad_0[0xa4];
    char f_a4;
    void FUN_004af510();
};

// FUNCTION: 004af510
void S::FUN_004af510()
{
    f_a4 = 1;
}
