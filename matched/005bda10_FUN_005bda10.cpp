// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the 32-bit value at offset 0x358 of the object.
struct S {
    char pad_0[0x358];
    int f_358;
    int FUN_005bda10();
};

// FUNCTION: 005bda10
int S::FUN_005bda10()
{
    return f_358;
}
