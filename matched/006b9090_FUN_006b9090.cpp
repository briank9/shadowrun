// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x60];
    short f_60;
    void FUN_006b9090(short);
};

// FUNCTION: 006b9090
void S::FUN_006b9090(short a0)
{
    f_60 = a0;
}
