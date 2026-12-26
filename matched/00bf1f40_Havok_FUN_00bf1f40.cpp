// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Physics] Marks a solver row as contact of kind 0x0F, 0x10 or later, by a number.
// NAME: hkSolverSchema_SetContact
// Havok-style x87 float bump: float += 2^-23 (double add, stored as float), then the low byte is overwritten with c+15.
struct S {
    float f;
    void Bump(int unused, unsigned char c);
};

// FUNCTION: 00bf1f40
void S::Bump(int unused, unsigned char c)
{
    f = (float)((double)f + 1.1920928955078125e-07);
    *(unsigned char*)this = (unsigned char)(c + 15);
}
