// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0x470 of the object.
struct S {
    char pad_0[0x470];
    char f_470;
    void FUN_0072a060(char);
};

// FUNCTION: 0072a060
void S::FUN_0072a060(char a0)
{
    f_470 = a0;
}
