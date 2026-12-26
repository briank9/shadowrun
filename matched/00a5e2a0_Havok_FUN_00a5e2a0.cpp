// STATUS: MATCH (automatch: template getteradd)
// DOES: [Physics] Returns the value at +0x0c of the object masked with c0ffffff.
// NAME: Havok_Get_Computed_00a5e2a0
struct S {
    char pad_0[0xc];
    int f_c;
    int Havok_FUN_00a5e2a0();
};

// FUNCTION: 00a5e2a0
int S::Havok_FUN_00a5e2a0()
{
    return f_c & 0xc0ffffff;
}
