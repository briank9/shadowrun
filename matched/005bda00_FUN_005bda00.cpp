// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the byte at offset 0x281 of the object.
struct S {
    char pad_0[0x281];
    char f_281;
    char FUN_005bda00();
};

// FUNCTION: 005bda00
char S::FUN_005bda00()
{
    return f_281;
}
