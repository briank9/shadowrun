// STATUS: MATCH (automatch: template getteradd)
// DOES: [Math] Returns the value at +0x08 of the object minus 4.
// NAME: Get_Computed_00bc6ef0
struct S {
    char pad_0[0x8];
    int f_8;
    int FUN_00bc6ef0();
};

// FUNCTION: 00bc6ef0
int S::FUN_00bc6ef0()
{
    return f_8 - 4;
}
