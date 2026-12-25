// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the bytes at offsets 0 and 1 of the object to zero.
struct S {
    char f_0;
    char f_1;
    void FUN_0097cc40();
};

// FUNCTION: 0097cc40
void S::FUN_0097cc40()
{
    f_0 = 0;
    f_1 = 0;
}
