// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the byte at offset 0x495 of the object.
struct S {
    char pad_0[0x495];
    char f_495;
    char FUN_005ce4a0();
};

// FUNCTION: 005ce4a0
char S::FUN_005ce4a0()
{
    return f_495;
}
