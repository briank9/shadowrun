// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Adds 1 to the 32-bit value at offset 0x1dc of the object.
struct S {
    char pad_0[0x1dc];
    int f_1dc;
    void FUN_0085bf90();
};

// FUNCTION: 0085bf90
void S::FUN_0085bf90()
{
    f_1dc += 1;
}
