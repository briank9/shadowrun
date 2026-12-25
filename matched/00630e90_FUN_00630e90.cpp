// STATUS: MATCH (automatch: template stores)
// DOES: [Network] Sets the byte at offset 0xa of the object to 1.
struct S {
    char pad_0[0xa];
    char f_a;
    void FUN_00630e90();
};

// FUNCTION: 00630e90
void S::FUN_00630e90()
{
    f_a = 1;
}
