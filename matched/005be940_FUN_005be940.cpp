// STATUS: MATCH (automatch: template getteradd)
// DOES: [AI] Returns the bits 0x1 of the first 32-bit value of the object.
struct S {
    int f_0;
    int FUN_005be940();
};

// FUNCTION: 005be940
int S::FUN_005be940()
{
    return f_0 & 1;
}
