// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x6a];
    short f_6a;
    void Havok_FUN_00614ec0(short);
};

// FUNCTION: 00614ec0
void S::Havok_FUN_00614ec0(short a0)
{
    f_6a = a0;
}
