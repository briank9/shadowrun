// STATUS: MATCH (automatch: template setter)
// DOES: [AI] Writes the given value to the byte at offset 0x29c of the object.
struct S {
    char pad_0[0x29c];
    char f_29c;
    void FUN_0089d600(char);
};

// FUNCTION: 0089d600
void S::FUN_0089d600(char a0)
{
    f_29c = a0;
}
