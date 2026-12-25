// STATUS: MATCH (automatch: template getteradd)
// DOES: [Core] Returns the top 5 bits of the packed key in the object.
struct S {
    unsigned int f_0;
    unsigned int FUN_0050d190();
};

// FUNCTION: 0050d190
unsigned int S::FUN_0050d190()
{
    return f_0 >> 0x1b;
}
