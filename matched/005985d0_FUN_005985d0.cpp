// STATUS: MATCH (automatch: template setter)
// DOES: [AI] Writes the given value to the byte at offset 0x159 of the object.
struct S {
    char pad_0[0x159];
    char f_159;
    void FUN_005985d0(char);
};

// FUNCTION: 005985d0
void S::FUN_005985d0(char a0)
{
    f_159 = a0;
}
