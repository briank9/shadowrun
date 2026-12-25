// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0xe2 of the object to 1.
struct S {
    char pad_0[0xe2];
    char f_e2;
    void FUN_0071e390();
};

// FUNCTION: 0071e390
void S::FUN_0071e390()
{
    f_e2 = 1;
}
