// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0xe6 of the object.
struct S {
    char pad_0[0xe6];
    char f_e6;
    void FUN_008cefe0(char);
};

// FUNCTION: 008cefe0
void S::FUN_008cefe0(char a0)
{
    f_e6 = a0;
}
