// STATUS: MATCH (automatch: template getteradd)
// DOES: [Core] Returns the low 15 bits of the packed key in the object.
struct S {
    int f_0;
    int FUN_0050d180();
};

// FUNCTION: 0050d180
int S::FUN_0050d180()
{
    return f_0 & 0x7fff;
}
