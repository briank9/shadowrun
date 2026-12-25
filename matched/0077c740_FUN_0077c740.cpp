// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the byte at offset 0x348 of the object.
struct S {
    char pad_0[0x348];
    char f_348;
    void FUN_0077c740(char);
};

// FUNCTION: 0077c740
void S::FUN_0077c740(char a0)
{
    f_348 = a0;
}
