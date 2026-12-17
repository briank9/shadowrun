// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    short* f_8;
    short* FUN_004ce560(int);
};

// FUNCTION: 004ce560
short* S::FUN_004ce560(int i)
{
    return &f_8[i];
}
