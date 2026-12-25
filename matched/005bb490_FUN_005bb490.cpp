// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the first byte of the object.
struct S {
    unsigned char f_0;
    int FUN_005bb490();
};

// FUNCTION: 005bb490
int S::FUN_005bb490()
{
    return f_0;
}
