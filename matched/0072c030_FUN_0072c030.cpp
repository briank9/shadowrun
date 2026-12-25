// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0xab019 of the object.
struct S {
    char pad_0[0xab019];
    char f_ab019;
    void FUN_0072c030(char);
};

// FUNCTION: 0072c030
void S::FUN_0072c030(char a0)
{
    f_ab019 = a0;
}
